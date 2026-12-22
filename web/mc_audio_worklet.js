// web_target/web/mc_audio_worklet.js
// AudioWorklet consumer for the C mixer's stereo s16 ring in shared wasm memory.
//
// The C side (mc_audio.c, mc_ring_push) is the single producer: it writes PCM
// into g_ring[...] and then stores g_ring_w with a release atomic.  This
// processor runs on the audio render thread, reads g_ring_w / g_ring_r with
// Atomics, copies samples straight to the output, and stores the new g_ring_r.
// No main-thread timer and no ScriptProcessor callback are involved, so page
// stalls (GL proxy, sync XHR) cannot starve the audio output.
//
// processorOptions: { sab, ringPtr, wPtr, rPtr, frames }
//   sab     = wasm memory buffer (SharedArrayBuffer)
//   ringPtr = byte offset of int16 g_ring[frames * 2] (L,R interleaved)
//   wPtr    = byte offset of uint32 g_ring_w (total frames written)
//   rPtr    = byte offset of uint32 g_ring_r (total frames read)
//   frames  = ring capacity (power of two, MC_AUDIO_RING_FRAMES = 32768)

class MCRingProcessor extends AudioWorkletProcessor {
  constructor(options) {
    super();
    var o = (options && options.processorOptions) || {};
    this.frames = o.frames | 0;
    this.mask = this.frames - 1;
    this.pcm = new Int16Array(o.sab, o.ringPtr | 0, this.frames * 2);
    this.idx = new Int32Array(o.sab);
    this.wI = (o.wPtr | 0) >> 2;
    this.rI = (o.rPtr | 0) >> 2;
    this.primeFrames = Math.max(256, Math.round(sampleRate * 0.03));
    // Latency cap: if the queue grows past this, skip ahead to the newest
    // primeFrames so playback latency stays bounded (the C ring holds 32768).
    this.maxAvailFrames = Math.round(sampleRate * 0.12);
    this.trims = 0;
    this.playing = false;
    this.underruns = 0;
    this.played = 0;
    this.silence = 0;
    this.nextReport = 16384;
    // Audio may have queued while the context was locked (before a user
    // gesture).  Drop that stale backlog and start from the newest ~30 ms so
    // playback latency stays low (consumption == production rate, so the
    // backlog would otherwise never drain).
    try {
      var w0 = Atomics.load(this.idx, this.wI) >>> 0;
      var r0 = Atomics.load(this.idx, this.rI) >>> 0;
      var have = (w0 - r0) >>> 0;
      if (have > this.primeFrames * 2) {
        Atomics.store(this.idx, this.rI, ((w0 - this.primeFrames) >>> 0) | 0);
      }
    } catch (e) {}
  }

  process(inputs, outputs) {
    var out = outputs[0];
    if (!out || !out[0]) return true;
    var L = out[0];
    var R = out.length > 1 ? out[1] : L;
    var n = L.length;
    var i;

    var w = Atomics.load(this.idx, this.wI) >>> 0;
    var r = Atomics.load(this.idx, this.rI) >>> 0;
    var avail = (w - r) >>> 0;
    if (avail > this.frames) avail = this.frames; // overflow guard (wrong side)
    if (avail > this.maxAvailFrames) {
      // Too much queued: drop the oldest frames, keep the newest primeFrames.
      r = (w - this.primeFrames) >>> 0;
      avail = this.primeFrames;
      this.trims++;
    }

    if (!this.playing) {
      if (avail < this.primeFrames) {
        for (i = 0; i < n; i++) { L[i] = 0; if (R !== L) R[i] = 0; }
        return true;
      }
      this.playing = true;
    }

    if (avail < n) {
      // Starved: play what is left, zero the rest, then wait for a new prime.
      for (i = 0; i < avail; i++, r = (r + 1) >>> 0) {
        var k = (r & this.mask) * 2;
        L[i] = this.pcm[k] * 0.000030517578125;      // /32768
        if (R !== L) R[i] = this.pcm[k + 1] * 0.000030517578125;
      }
      for (; i < n; i++) { L[i] = 0; if (R !== L) R[i] = 0; }
      Atomics.store(this.idx, this.rI, r | 0);
      this.played += avail;
      this.underruns++;
      this.playing = false;
      this.report(r);
      return true;
    }

    for (i = 0; i < n; i++, r = (r + 1) >>> 0) {
      var k2 = (r & this.mask) * 2;
      L[i] = this.pcm[k2] * 0.000030517578125;
      if (R !== L) R[i] = this.pcm[k2 + 1] * 0.000030517578125;
    }
    Atomics.store(this.idx, this.rI, r | 0);
    this.played += n;
    if (this.played >= this.nextReport) this.report(r);
    return true;
  }

  report(r) {
    this.nextReport = this.played + 16384;
    var w = Atomics.load(this.idx, this.wI) >>> 0;
    this.port.postMessage({
      played: this.played,
      underruns: this.underruns,
      avail: (w - (r >>> 0)) >>> 0
    });
  }
}

registerProcessor('mc-ring', MCRingProcessor);
