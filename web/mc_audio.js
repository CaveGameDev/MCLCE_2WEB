// web_target/web/mc_audio.js
// Browser audio bridge for the Minecraft Switch -> Web port (nn::audio HLE).
//
// C side: web_target/runtime/mc_audio.c mixes the game's 6-channel 48 kHz
// PcmInt16 voice into stereo s16 chunks of 240 frames (5 ms) per
// RequestUpdateAudioRenderer call, paced to real time (200 updates/s).
//
// Two delivery paths (chosen automatically by the C side):
//   1. Single-threaded browser build: C calls pushPCM(uint8, sampleRate, 2)
//      synchronously through EM_JS on the page main thread.  pushPCM copies
//      the chunk into this module's FIFO ring.
//   2. pthread / worker build: C cannot reach window.MCAudio, so it appends
//      chunks to a ring inside wasm memory.  Call MCAudio.attachModule(Module)
//      (or let mc_bridges.js / ui.js do it) and this module drains the ring
//      on a timer using the exported mc_audio_bridge_* functions.
//
// Playback uses WebAudio (ScriptProcessorNode pulling from the FIFO ring)
// with a jitter buffer:
//   - playback starts only after PREBUFFER_MS of audio are queued, so timer
//     jitter between the 5 ms producer chunks and the ~21 ms audio callback
//     does not chop the signal;
//   - if playback truly starves, the rest of the callback is silence and
//     playback waits for a fresh prebuffer instead of stuttering;
//   - if the queue grows past MAX_QUEUE_MS (stalled tab / throttled timer),
//     the oldest frames are dropped down to TRIM_MS so latency stays bounded.
//
// The AudioContext is created/resumed from a user gesture (global pointer /
// key / touch listeners, unlock() / resume()), as browsers require.  Before
// unlock, chunks are queued (bounded) and trimmed from the oldest end.
// In Node (no window / AudioContext) this file is inert and safe to require().
//
// Public API (window.MCAudio):
//   init(sampleRate, channels)   set stream format (48000, 2)
//   pushPCM(src, sampleRate, channels)  queue int16-LE interleaved PCM
//   unlock() / resume()          create + resume AudioContext (user gesture)
//   setMuted(bool) / isMuted() / mute(bool) / muted property
//   setVolume(0..1) / getVolume()
//   onState(open, started)       renderer state notification from C
//   attachModule(Module)         wire wasm ring polling for pthread builds
//   stats()                      { sampleRate, queuedMs, underruns, ... }
//   reset()                      clear queued audio
//   version                      2

(function (root) {
  'use strict';

  var VERSION = 2;
  var MAX_FRAMES = 131072;         // ~2.7 s at 48 kHz; power of two
  var MAX_FRAMES_MASK = MAX_FRAMES - 1;

  var PREBUFFER_MS = 40;           // start / restart playback after this much audio
  var LOW_BUFFER_MS = 20;          // not used for gating; kept for stats only
  var MAX_QUEUE_MS = 160;          // above this, drop oldest frames
  var TRIM_MS = 90;                // ...down to this level

  var sampleRate = 48000;
  var channels = 2;

  // FIFO ring: interleaved stereo Float32 (L,R).
  var ringL = new Float32Array(MAX_FRAMES);
  var ringR = new Float32Array(MAX_FRAMES);
  var ringRIndex = 0;   // read frame index (0..MAX_FRAMES-1)
  var ringWIndex = 0;   // write frame index
  var ringCount = 0;    // queued frames

  var ctx = null;
  var gainNode = null;
  var procNode = null;
  var unlocked = false;
  var muted = false;
  var masterVolume = 1.0;
  var openState = false;
  var startedState = false;

  var playing = false;             // jitter buffer primed and streaming
  var prebufferFrames = 3840;      // recomputed from ctx.sampleRate (80 ms)
  var maxQueueFrames = 19200;      // recomputed from ctx.sampleRate (400 ms)
  var trimFrames = 7200;           // recomputed from ctx.sampleRate (150 ms)

  var statPushedFrames = 0;
  var statPlayedFrames = 0;
  var statUnderruns = 0;
  var statDroppedFrames = 0;
  var statPushCalls = 0;
  var statLastPushMs = 0;
  var statRingPulls = 0;
  var statRestarts = 0;
  var statPrefillWaits = 0;
  var statTrims = 0;
  var statBadPtr = 0;
  var statBadHeap = 0;
  var statFirstAudioMs = 0;
  var statLastLogMs = 0;
  var statUnderrunEvents = 0;
  var fadeRemain = 0;
  var loggedResume = false;

  var moduleRef = null;
  var pollTimer = null;
  var workletNode = null;
  var workletReady = false;
  var workletTried = false;
  var workletStats = { played: 0, underruns: 0, avail: 0 };

  function nowMs() {
    if (typeof performance !== 'undefined' && performance.now) return performance.now();
    return Date.now();
  }

  function logOnce(msg) {
    try { if (typeof console !== 'undefined' && console.log) console.log(msg); } catch (e) {}
  }

  function updateBufferSizes() {
    var rate = (ctx && ctx.sampleRate) ? ctx.sampleRate : sampleRate;
    prebufferFrames = Math.max(256, Math.round(rate * PREBUFFER_MS / 1000));
    maxQueueFrames = Math.max(prebufferFrames * 2, Math.round(rate * MAX_QUEUE_MS / 1000));
    trimFrames = Math.round(rate * TRIM_MS / 1000);
    if (trimFrames > maxQueueFrames) trimFrames = Math.floor(maxQueueFrames / 2);
  }

  // ---------------------------------------------------------------------------
  // FIFO helpers
  // ---------------------------------------------------------------------------
  function ringClear() {
    ringRIndex = 0;
    ringWIndex = 0;
    ringCount = 0;
    playing = false;
  }

  function ringPush(l, r) {
    if (ringCount >= MAX_FRAMES) {
      // Drop the oldest frame to make room for the new one.
      ringRIndex = (ringRIndex + 1) & MAX_FRAMES_MASK;
      ringCount--;
      statDroppedFrames++;
    }
    ringL[ringWIndex] = l;
    ringR[ringWIndex] = r;
    ringWIndex = (ringWIndex + 1) & MAX_FRAMES_MASK;
    ringCount++;
  }

  // Bound the latency: if the queue grew past maxQueueFrames (stalled consumer
  // or throttled drain timer), skip ahead so only the newest trimFrames remain.
  function ringTrim() {
    if (ringCount <= maxQueueFrames) return 0;
    var drop = ringCount - trimFrames;
    if (drop <= 0) return 0;
    ringRIndex = (ringRIndex + drop) & MAX_FRAMES_MASK;
    ringCount -= drop;
    statDroppedFrames += drop;
    statTrims++;
    fadeRemain = 96;   // short fade-in after the jump so the trim is not a click
    return drop;
  }

  // Linear resampler state for the (rare) case ctx.sampleRate != stream rate.
  // Input frames are numbered 0,1,2,...; rsNextOut is the input-frame position
  // of the next output sample, rsStep = input frames advanced per output frame
  // (= sourceRate / ctxRate).  For each new input frame i we emit every output
  // sample whose position falls in [i-1, i), linearly interpolating between
  // frame i-1 and frame i.  Handles both upsampling (step < 1) and
  // downsampling (step > 1) without phase drift or extrapolation.
  var rsStep = 1.0;
  var rsNextOut = 0.0;
  var rsFrameIdx = 0;
  var rsPrevL = 0.0;
  var rsPrevR = 0.0;
  var rsHavePrev = false;

  function resetResampler() {
    rsStep = 1.0;
    rsNextOut = 0.0;
    rsFrameIdx = 0;
    rsPrevL = 0.0;
    rsPrevR = 0.0;
    rsHavePrev = false;
  }

  function appendAtSourceRate(l, r) {
    // If the AudioContext runs at another rate, resample to ctx.sampleRate.
    if (ctx && ctx.sampleRate && ctx.sampleRate !== sampleRate) {
      rsStep = sampleRate / ctx.sampleRate;
      if (!rsHavePrev) {
        rsPrevL = l; rsPrevR = r; rsHavePrev = true;
        rsFrameIdx = 0;
        rsNextOut = 0.0;
        // Emit output samples that sit exactly on the first input frame.
        while (rsNextOut < 1.0) {
          ringPush(rsPrevL, rsPrevR);
          rsNextOut += rsStep;
        }
        return;
      }
      rsFrameIdx++;
      var lo = rsFrameIdx - 1;
      while (rsNextOut < rsFrameIdx) {
        var t = rsNextOut - lo;
        if (t < 0.0) t = 0.0;
        if (t > 1.0) t = 1.0;
        ringPush(rsPrevL + (l - rsPrevL) * t, rsPrevR + (r - rsPrevR) * t);
        rsNextOut += rsStep;
      }
      rsPrevL = l; rsPrevR = r;
    } else {
      ringPush(l, r);
    }
  }

  // ---------------------------------------------------------------------------
  // WebAudio output
  // ---------------------------------------------------------------------------
  function createProcessor() {
    var bufferSize = 1024;
    var node = null;
    try {
      node = ctx.createScriptProcessor(bufferSize, 2, 2);
    } catch (e) { node = null; }
    if (!node) {
      try { node = ctx.createJavaScriptNode(bufferSize, 2, 2); } catch (e2) { node = null; }
    }
    return node;
  }

  function onAudioProcess(ev) {
    var outBuf = ev.outputBuffer;
    var outL = outBuf.getChannelData(0);
    var outR = outBuf.numberOfChannels > 1 ? outBuf.getChannelData(1) : outL;
    var n = outL.length;
    var i;
    var t = nowMs();

    if (!playing) {
      // Wait for a full prebuffer before (re)starting so that producer/callback
      // timing jitter does not cause an underrun right away.
      if (ringCount >= prebufferFrames && ringCount >= n) {
        playing = true;
        statRestarts++;
      } else {
        for (i = 0; i < n; i++) { outL[i] = 0.0; if (outR !== outL) outR[i] = 0.0; }
        statPrefillWaits++;
        maybeLogStats(t);
        return;
      }
    }

    if (ringCount >= n) {
      for (i = 0; i < n; i++) {
        outL[i] = ringL[ringRIndex];
        if (outR !== outL) outR[i] = ringR[ringRIndex];
        ringRIndex = (ringRIndex + 1) & MAX_FRAMES_MASK;
      }
      ringCount -= n;
      statPlayedFrames += n;
    } else {
      // True underrun: play what is left, fill the rest with silence, then
      // wait for a fresh prebuffer (avoids rapid chop-chop gaps).
      var avail = ringCount;
      for (i = 0; i < avail; i++) {
        outL[i] = ringL[ringRIndex];
        if (outR !== outL) outR[i] = ringR[ringRIndex];
        ringRIndex = (ringRIndex + 1) & MAX_FRAMES_MASK;
      }
      for (; i < n; i++) { outL[i] = 0.0; if (outR !== outL) outR[i] = 0.0; }
      statPlayedFrames += avail;
      ringCount = 0;
      statUnderruns++;
      statUnderrunEvents++;
      playing = false;
    }
    if (fadeRemain > 0) {
      for (i = 0; i < n && fadeRemain > 0; i++, fadeRemain--) {
        var fg = 1.0 - fadeRemain / 96.0;
        outL[i] *= fg;
        if (outR !== outL) outR[i] *= fg;
      }
    }
    maybeLogStats(t);
  }

  function maybeLogStats(t) {
    if (!statFirstAudioMs && statPlayedFrames > 0) {
      statFirstAudioMs = t;
      logOnce('[mc-audio] playback started: ctx=' + (ctx ? ctx.state : '?') + ' @ ' +
              (ctx ? ctx.sampleRate : 0) + ' Hz, stream=' + sampleRate + ' Hz, prebuffer=' +
              Math.round(prebufferFrames * 1000 / (ctx ? ctx.sampleRate : sampleRate)) + ' ms');
    }
    if (t - statLastLogMs < 5000) return;
    statLastLogMs = t;
    if (!statPushedFrames && !statRingPulls) return;
    var rate = (ctx && ctx.sampleRate) ? ctx.sampleRate : sampleRate;
    logOnce('[mc-audio] ctx=' + (ctx ? ctx.state : 'none') + '@' + (ctx ? ctx.sampleRate : 0) +
            ' queued=' + Math.round(ringCount * 1000 / rate) + 'ms' +
            ' pushed=' + statPushedFrames + ' pulls=' + statRingPulls +
            ' played=' + statPlayedFrames + ' underruns=' + statUnderruns +
            ' restarts=' + statRestarts + ' prefillWaits=' + statPrefillWaits +
            ' dropped=' + statDroppedFrames + ' trims=' + statTrims);
  }

  function ensureAudioGraph() {
    if (ctx) return true;
    if (typeof root === 'undefined' || !root.AudioContext && !root.webkitAudioContext) return false;
    var AC = root.AudioContext || root.webkitAudioContext;
    try {
      ctx = new AC({ sampleRate: sampleRate, latencyHint: 'interactive' });
    } catch (e) {
      try { ctx = new AC({ sampleRate: sampleRate }); } catch (e1) {
        try { ctx = new AC(); } catch (e2) { ctx = null; return false; }
      }
    }
    try {
      if (ctx.sampleRate !== sampleRate) {
        // Ring contents (if any) are at the stream rate; drop them and restart
        // cleanly through the resampler.
        ringClear();
        resetResampler();
      }
      updateBufferSizes();
      gainNode = ctx.createGain();
      gainNode.gain.value = muted ? 0.0 : masterVolume;
      gainNode.connect(ctx.destination);
      // Start the AudioWorklet path when available. ScriptProcessor is only the
      // fallback; it is detached as soon as the worklet is running.
      setupWorklet();
      if (!workletReady) {
        procNode = createProcessor();
        if (!procNode) { ctx = null; return false; }
        procNode.onaudioprocess = onAudioProcess;
        procNode.connect(gainNode);
      }
    } catch (e3) {
      try { ctx = null; } catch (e4) {}
      return false;
    }
    return true;
  }

  // AudioWorklet consumer: reads the C mixer ring directly on the audio thread.
  function setupWorklet() {
    if (workletReady || workletTried) return;
    if (!ctx || !ctx.audioWorklet || typeof AudioWorkletNode === 'undefined') return;
    var M = moduleRef;
    if (!M || typeof M._mc_audio_bridge_ring_ptr !== 'function' ||
        typeof M._mc_audio_bridge_w_ptr !== 'function' ||
        typeof M._mc_audio_bridge_r_ptr !== 'function' ||
        typeof M._mc_audio_bridge_ring_frames !== 'function') return;
    if (!M.HEAPU8 || !M.HEAPU8.buffer) return;
    workletTried = true;
    try {
      ctx.audioWorklet.addModule('web/mc_audio_worklet.js').then(function () {
        if (!ctx) return;
        var node = new AudioWorkletNode(ctx, 'mc-ring', {
          numberOfInputs: 0,
          outputChannelCount: [2],
          processorOptions: {
            sab: M.HEAPU8.buffer,
            ringPtr: M._mc_audio_bridge_ring_ptr(),
            wPtr: M._mc_audio_bridge_w_ptr(),
            rPtr: M._mc_audio_bridge_r_ptr(),
            frames: M._mc_audio_bridge_ring_frames()
          }
        });
        node.port.onmessage = function (ev) {
          var d = ev && ev.data;
          if (!d) return;
          if (typeof d.played === 'number') workletStats.played = d.played;
          if (typeof d.underruns === 'number') workletStats.underruns = d.underruns;
          if (typeof d.avail === 'number') workletStats.avail = d.avail;
        };
        node.connect(gainNode);
        // The worklet is now the only consumer of the wasm ring.
        if (pollTimer) { clearInterval(pollTimer); pollTimer = null; }
        if (procNode) {
          try { procNode.disconnect(); } catch (e) {}
          procNode.onaudioprocess = null;
          procNode = null;
        }
        workletNode = node;
        workletReady = true;
        logOnce('[mc-audio] AudioWorklet mc-ring active (direct wasm-ring consumer)');
      }).catch(function (e) {
        workletTried = false;
        logOnce('[mc-audio] AudioWorklet unavailable, keeping ScriptProcessor: ' + (e && e.message ? e.message : e));
      });
    } catch (e) {
      workletTried = false;
    }
  }

  function applyGain() {
    if (gainNode) {
      try {
        gainNode.gain.value = muted ? 0.0 : masterVolume;
      } catch (e) {}
    }
  }

  function resumeAudio() {
    if (!ensureAudioGraph()) return false;
    unlocked = true;
    try {
      if (ctx.state === 'suspended' && ctx.resume) {
        var p = ctx.resume();
        if (p && typeof p.catch === 'function') {
          p.catch(function () {
            // Autoplay policy may still block; retry on the next gesture.
            try {
              if (ctx && ctx.state !== 'running') {
                var g = (typeof document !== 'undefined' && document.documentElement);
                if (g) g.addEventListener('pointerdown', resumeAudio, { once: true, capture: true });
              }
            } catch (e) {}
          });
        }
      }
    } catch (e) {}
    if (!loggedResume) {
      loggedResume = true;
      logOnce('[mc-audio] AudioContext ' + ctx.state + ' @ ' + ctx.sampleRate + ' Hz (stream ' + sampleRate + ' Hz)');
    }
    return true;
  }

  // ---------------------------------------------------------------------------
  // PCM input (little-endian interleaved int16 from the wasm mixer)
  // ---------------------------------------------------------------------------
  function pushPCM(src, inRate, inChannels) {
    if (!src) return false;
    var rate = (typeof inRate === 'number' && inRate >= 8000) ? inRate : sampleRate;
    var ch = (typeof inChannels === 'number' && inChannels >= 1) ? (inChannels | 0) : 2;
    statPushCalls++;
    statLastPushMs = nowMs();

    var u8 = null;
    if (src instanceof Uint8Array) {
      u8 = src;
    } else if (typeof ArrayBuffer !== 'undefined' && src instanceof ArrayBuffer) {
      u8 = new Uint8Array(src);
    } else if (src instanceof Int16Array) {
      u8 = new Uint8Array(src.buffer, src.byteOffset, src.byteLength);
    } else if (src.buffer && typeof src.byteLength === 'number') {
      u8 = new Uint8Array(src.buffer, src.byteOffset || 0, src.byteLength);
    } else {
      return false;
    }

    var bytesPerFrame = 2 * ch;
    var frames = Math.floor(u8.byteLength / bytesPerFrame);
    if (frames <= 0) return true;

    var dv = new DataView(u8.buffer, u8.byteOffset, frames * bytesPerFrame);
    var i, off;
    if (ch === 1) {
      for (i = 0; i < frames; i++) {
        off = i * 2;
        var m = dv.getInt16(off, true) / 32768.0;
        appendAtSourceRate(m, m);
      }
    } else if (ch === 2) {
      for (i = 0; i < frames; i++) {
        off = i * 4;
        var l = dv.getInt16(off, true) / 32768.0;
        var r = dv.getInt16(off + 2, true) / 32768.0;
        appendAtSourceRate(l, r);
      }
    } else {
      // Downmix extra channels to stereo (channel 0/1 + center/backs weights).
      for (i = 0; i < frames; i++) {
        var base = i * bytesPerFrame;
        var sl = dv.getInt16(base, true) / 32768.0;
        var sr = dv.getInt16(base + 2, true) / 32768.0;
        if (ch >= 3) {
          var c = dv.getInt16(base + 4, true) / 32768.0 * 0.7071;
          sl += c; sr += c;
        }
        if (ch >= 4) {
          var lf = dv.getInt16(base + 6, true) / 32768.0 * 0.25;
          sl += lf; sr += lf;
        }
        if (ch >= 5) {
          var bl = dv.getInt16(base + 8, true) / 32768.0 * 0.5;
          var br = (ch >= 6 ? dv.getInt16(base + 10, true) / 32768.0 : dv.getInt16(base + 8, true) / 32768.0) * 0.5;
          sl += bl; sr += br;
        }
        appendAtSourceRate(sl, sr);
      }
    }
    statPushedFrames += frames;
    ringTrim();
    return true;
  }

  // ---------------------------------------------------------------------------
  // wasm ring polling (pthread browser builds where EM_JS runs in a worker)
  // ---------------------------------------------------------------------------
  function heap16View(M) {
    if (M.HEAP16 && M.HEAP16.buffer) return M.HEAP16;
    var buf = null;
    if (M.HEAPU8 && M.HEAPU8.buffer) buf = M.HEAPU8.buffer;
    else if (typeof wasmMemory !== 'undefined' && wasmMemory && wasmMemory.buffer) buf = wasmMemory.buffer;
    if (!buf || !buf.byteLength) return null;
    return new Int16Array(buf);
  }

  function drainWasmRing() {
    var M = moduleRef;
    if (!M || typeof M._mc_audio_bridge_available !== 'function' ||
        typeof M._mc_audio_bridge_head_ptr !== 'function' ||
        typeof M._mc_audio_bridge_consume !== 'function') return 0;
    var total = 0;
    for (var pass = 0; pass < 8; pass++) {
      var avail = M._mc_audio_bridge_available() | 0;
      if (avail <= 0) break;
      if (avail > MAX_FRAMES) avail = MAX_FRAMES;
      var ptr = M._mc_audio_bridge_head_ptr() | 0;
      if (ptr <= 0) { statBadPtr++; break; }
      var h16 = heap16View(M);
      if (!h16) { statBadHeap++; break; }
      var base = ptr >> 1;
      if (base < 0 || base + avail * 2 > h16.length) { statBadHeap++; break; }
      var i;
      for (i = 0; i < avail; i++) {
        var l = h16[base + i * 2] / 32768.0;
        var r = h16[base + i * 2 + 1] / 32768.0;
        ringPush(l, r);
      }
      M._mc_audio_bridge_consume(avail);
      statPushedFrames += avail;
      statRingPulls += avail;
      total += avail;
      if (avail < 32) break;
    }
    if (total > 0) ringTrim();
    return total;
  }

  function attachModule(M) {
    if (!M) return;
    moduleRef = M;
    if (ctx && unlocked && !workletReady) setupWorklet();
    if (workletReady || workletTried || pollTimer) return;
    try {
      pollTimer = setInterval(function () {
        try { drainWasmRing(); } catch (e) {}
      }, 8);
      // Do not keep a Node process alive because of the poll timer.
      if (pollTimer && typeof pollTimer.unref === 'function') pollTimer.unref();
    } catch (e) {}
  }

  function autoAttach() {
    try {
      var M = (typeof Module !== 'undefined' && Module) ? Module : root.Module;
      if (M) {
        if (typeof M.then === 'function' && M.catch) {
          // MODULARIZE promise; attach when resolved.
          M.then(function (mod) { attachModule(mod); }).catch(function () {});
        } else if (typeof M === 'object') {
          attachModule(M);
        }
      }
    } catch (e) {}
  }

  // ---------------------------------------------------------------------------
  // Public API
  // ---------------------------------------------------------------------------
  var api = {
    version: VERSION,

    init: function (rate, ch) {
      if (typeof rate === 'number' && rate >= 8000 && rate <= 192000) sampleRate = rate | 0;
      if (typeof ch === 'number' && ch >= 1 && ch <= 8) channels = ch | 0;
      updateBufferSizes();
      if (ctx && ctx.sampleRate && ctx.sampleRate !== sampleRate) {
        resetResampler();
      }
      return true;
    },

    pushPCM: pushPCM,

    unlock: resumeAudio,
    resume: resumeAudio,

    onState: function (openFlag, startedFlag) {
      var wasOpen = openState;
      openState = !!openFlag;
      startedState = !!startedFlag;
      if (openState && !wasOpen) {
        // New renderer: reset resampler state.
        resetResampler();
      }
      if (!openState) {
        // Renderer closed: flush what is left to avoid replaying stale audio.
        ringClear();
        resetResampler();
      }
    },

    setMuted: function (m) {
      muted = !!m;
      applyGain();
    },
    isMuted: function () { return muted; },
    setMute: function (m) { api.setMuted(m); },
    mute: function (m) { api.setMuted(m); },
    setVolume: function (v) {
      v = Number(v);
      if (!isFinite(v)) return;
      if (v < 0) v = 0;
      if (v > 1) v = 1;
      masterVolume = v;
      applyGain();
    },
    getVolume: function () { return masterVolume; },

    attachModule: attachModule,

    stats: function () {
      var rate = (ctx && ctx.sampleRate) ? ctx.sampleRate : sampleRate;
      var qFrames = workletReady ? workletStats.avail : ringCount;
      if (workletReady && moduleRef && typeof moduleRef._mc_audio_bridge_available === 'function') {
        try { qFrames = moduleRef._mc_audio_bridge_available() | 0; } catch (e) {}
      }
      return {
        sampleRate: sampleRate,
        channels: channels,
        worklet: workletReady,
        ctxState: ctx ? ctx.state : 'none',
        ctxSampleRate: ctx ? ctx.sampleRate : 0,
        queuedFrames: qFrames,
        queuedMs: (qFrames / rate) * 1000,
        prebufferMs: (prebufferFrames / rate) * 1000,
        maxQueueMs: (maxQueueFrames / rate) * 1000,
        playing: workletReady ? true : playing,
        pushedFrames: statPushedFrames,
        playedFrames: workletReady ? workletStats.played : statPlayedFrames,
        underruns: workletReady ? workletStats.underruns : statUnderruns,
        underrunEvents: workletReady ? workletStats.underruns : statUnderrunEvents,
        restarts: statRestarts,
        prefillWaits: statPrefillWaits,
        trims: statTrims,
        droppedFrames: statDroppedFrames,
        pushCalls: statPushCalls,
        ringPulls: statRingPulls,
        badPtr: statBadPtr,
        badHeap: statBadHeap,
        open: openState,
        started: startedState,
        muted: muted,
        volume: masterVolume,
        lowWaterMs: LOW_BUFFER_MS
      };
    },

    reset: function () {
      ringClear();
      resetResampler();
    },

    // Helpers exposed for tests / UI.
    _drainWasmRing: drainWasmRing,
    _onAudioProcess: onAudioProcess,
    _getRingSnapshot: function (maxFrames) {
      var n = Math.min(ringCount, maxFrames || ringCount);
      var out = new Float32Array(n * 2);
      var idx = ringRIndex;
      for (var i = 0; i < n; i++) {
        out[i * 2] = ringL[idx];
        out[i * 2 + 1] = ringR[idx];
        idx = (idx + 1) & MAX_FRAMES_MASK;
      }
      return out;
    },
    _resetStats: function () {
      statPushedFrames = 0; statPlayedFrames = 0; statUnderruns = 0;
      statDroppedFrames = 0; statPushCalls = 0; statRingPulls = 0;
      statRestarts = 0; statPrefillWaits = 0; statTrims = 0;
      statBadPtr = 0; statBadHeap = 0; statUnderrunEvents = 0;
      statFirstAudioMs = 0; statLastLogMs = 0;
    }
  };

  try {
    Object.defineProperty(api, 'muted', {
      get: function () { return muted; },
      set: function (m) { api.setMuted(m); },
      enumerable: true
    });
  } catch (e) {}

  api.autoAttach = autoAttach;

  if (root) {
    try { root.MCAudio = api; } catch (e) {}
  }
  if (typeof module !== 'undefined' && module.exports) {
    module.exports = api;
  }
  // Try to bind the wasm ring immediately if a Module already exists.
  if (typeof document !== 'undefined') {
    try {
      if (document.readyState === 'loading') {
        document.addEventListener('DOMContentLoaded', autoAttach, { once: true });
      } else {
        autoAttach();
      }
    } catch (e) {}
    // Unlock audio on the first user gesture anywhere on the page (canvas
    // handlers in ui.js call resume()/unlock() too; this covers the drawer).
    try {
      var gesture = function () { resumeAudio(); };
      if (document.addEventListener) {
        document.addEventListener('pointerdown', gesture, { capture: true, passive: true });
        document.addEventListener('keydown', gesture, { capture: true, passive: true });
        document.addEventListener('touchstart', gesture, { capture: true, passive: true });
      }
    } catch (e) {}
    try {
      // Drain promptly when the tab becomes visible again.
      if (typeof document.addEventListener === 'function') {
        document.addEventListener('visibilitychange', function () {
          if (typeof document.visibilityState === 'string' && document.visibilityState === 'visible') {
            try { drainWasmRing(); } catch (e) {}
            try { if (ctx && ctx.state === 'suspended' && unlocked) resumeAudio(); } catch (e2) {}
          }
        });
      }
    } catch (e) {}
  }
})(typeof window !== 'undefined' ? window : (typeof globalThis !== 'undefined' ? globalThis : this));
