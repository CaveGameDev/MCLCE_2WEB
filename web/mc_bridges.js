/* web_target/web/mc_bridges.js
 *
 * Page/main-thread bridge glue for the pthread browser build of the Minecraft
 * Switch -> Web port.
 *
 * Why this exists
 * ---------------
 * With -pthread the guest CPU threads (kernel.c -> wiiu_thread_create) run in
 * Web Workers.  EM_JS code inside those workers runs in the worker realm, where
 * `window.MCInput` / `window.MCAudio` / `window.MCSave` do not exist.  The page
 * main thread still owns the DOM, the audio device and IndexedDB, and has the
 * Emscripten Module object (shared linear memory, exported C functions).
 *
 * This file runs on the page (last script in shell/bridges.json) and glues the
 * two sides:
 *
 *   INPUT  - polls window.MCInput.get() on the page and pushes the state into
 *            the guest via exported C entry points on the main-thread wasm
 *            instance (mc_input_poll / mc_input_set_state[_ex]).
 *   AUDIO  - makes sure window.MCAudio is attached to the wasm PCM ring
 *            (mc_audio_bridge_{head_ptr,available,consume}); if MCAudio has no
 *            attachModule() this file drains the ring itself into pushPCM().
 *   SAVE   - Emscripten 5.x keeps one shared MEMFS tree across pthreads (tested
 *            with a two-thread write/read), so mc_save_register() on the main
 *            thread can restore /save and MCSave's auto-persist timer can see
 *            worker writes.  This file adds pagehide/visibility flush calls and
 *            reports the restored file count.  IndexedDB/localStorage stay on
 *            the page; the worker only touches /save through the shared FS.
 *
 * Also works in single-thread browser builds (calls become harmless no-ops /
 * direct pushes) and is inert in Node unless a test calls attach()/tick*()).
 */
(function (root) {
  'use strict';

  var VERSION = 1;
  var page = root;                 // page-like global (window in the browser)
  var moduleRef = null;
  var state = {
    started: false,
    inputMode: 'auto',           // 'auto' | 'poll' | 'set'
    inputTimer: 0,
    rafId: 0,
    lastInputMs: 0,
    lastInputSent: 0,
    inputPolls: 0,
    inputSets: 0,
    inputErrors: 0,
    inputPollFails: 0,
    inputSkip: 0,
    lastButtonsLo: 0,
    lastButtonsHi: 0,
    audioAttached: false,
    audioFallback: false,
    audioTimer: 0,
    audioDrains: 0,
    audioFrames: 0,
    audioErrors: 0,
    ready: false,
    saveFlushes: 0,
    saveErrors: 0,
    saveRestoredLogged: 0,
    bootMs: nowMs(),
    notes: []
  };

  var cfg = {
    inputIntervalMs: 6,          // poll cadence for set-mode fallback (ms)
    audioIntervalMs: 10,         // fallback ring drain cadence (ms)
    pollFallbackAfter: 3         // consecutive poll errors before switch to set-mode
  };

  function nowMs() {
    try { return (typeof performance !== 'undefined' && performance.now) ? performance.now() : Date.now(); }
    catch (e) { return Date.now(); }
  }

  function note(msg) {
    if (state.notes.length < 40) state.notes.push(String(msg));
    try { if (page && page.console && console.log) console.log('[mc-bridges] ' + msg); } catch (e) {}
    try { if (typeof root !== 'undefined' && root.console && root.console.log && root !== page) root.console.log('[mc-bridges] ' + msg); } catch (e) {}
  }

  function getModule() {
    if (moduleRef) return moduleRef;
    try {
      if (page && page.Module) return page.Module;
      if (page && page.MCModule) return page.MCModule;
      if (root && root.Module) return root.Module;
      if (typeof Module !== 'undefined' && Module) return Module;
    } catch (e) {}
    return null;
  }

  function fnOf(M, name) {
    try {
      var f = M && M[name];
      return (typeof f === 'function') ? f : null;
    } catch (e) { return null; }
  }

  function toBig(lo, hi) {
    lo = (lo >>> 0); hi = (hi >>> 0);
    if (typeof BigInt === 'function') {
      try {
        var b = BigInt(lo);
        if (hi) b = b | (BigInt(hi) * BigInt(4294967296));
        return b;
      } catch (e) {}
    }
    return hi ? (hi * 4294967296 + lo) : lo;
  }

  // ---------------------------------------------------------------------------
  // INPUT
  // ---------------------------------------------------------------------------
  // Calls an exported C input setter.  The C signature starts with uint64_t
  // buttons, so the wasm export wants a BigInt when WASM_BIGINT is enabled.  If
  // the call throws (legacy legalized i64 export, runtime not initialized yet),
  // we try the other calling conventions and report success/failure.
  function callSetter5(fn, lo, hi, lx, ly, rx, ry) {
    var big = toBig(lo, hi);
    try { fn(big, lx | 0, ly | 0, rx | 0, ry | 0); return true; } catch (e0) {}
    if (typeof big === 'number') {
      try { fn(lo >>> 0, lx | 0, ly | 0, rx | 0, ry | 0); return true; } catch (e1) {}
    }
    try { fn(lo >>> 0, hi >>> 0, lx | 0, ly | 0, rx | 0, ry | 0); return true; } catch (e2) {}
    return false;
  }

  function callSetter9(fn, lo, hi, lx, ly, rx, ry, td, tx, ty, conn) {
    var big = toBig(lo, hi);
    try { fn(big, lx | 0, ly | 0, rx | 0, ry | 0, td >>> 0, tx | 0, ty | 0, conn >>> 0); return true; } catch (e0) {}
    if (typeof big === 'number') {
      try { fn(lo >>> 0, lx | 0, ly | 0, rx | 0, ry | 0, td >>> 0, tx | 0, ty | 0, conn >>> 0); return true; } catch (e1) {}
    }
    try { fn(lo >>> 0, hi >>> 0, lx | 0, ly | 0, rx | 0, ry | 0, td >>> 0, tx | 0, ty | 0, conn >>> 0); return true; } catch (e2) {}
    return false;
  }

  function pushStateWithSetters(M, st) {
    var lo = (st.buttons_lo >>> 0);
    var hi = (st.buttons_hi >>> 0);
    var lx = st.lx | 0, ly = st.ly | 0, rx = st.rx | 0, ry = st.ry | 0;
    var td = st.touch_down ? 1 : 0, tx = st.touch_x | 0, ty = st.touch_y | 0;
    var conn = (st.connected === 0) ? 0 : 1;

    var fnEx = fnOf(M, '_mc_input_set_state_ex');
    if (fnEx && callSetter9(fnEx, lo, hi, lx, ly, rx, ry, td, tx, ty, conn)) return true;

    var fn5 = fnOf(M, '_mc_input_set_state');
    if (fn5 && callSetter5(fn5, lo, hi, lx, ly, rx, ry)) return true;

    // ccall fallback (if the symbol was exported but not attached directly).
    if (M && typeof M.ccall === 'function') {
      try {
        var big = toBig(lo, hi);
        M.ccall('mc_input_set_state_ex', null,
          ['bigint', 'number', 'number', 'number', 'number', 'number', 'number', 'number', 'number'],
          [big, lx, ly, rx, ry, td, tx, ty, conn]);
        return true;
      } catch (e) {}
      try {
        var big2 = toBig(lo, hi);
        M.ccall('mc_input_set_state', null, ['bigint', 'number', 'number', 'number', 'number'],
          [big2, lx, ly, rx, ry]);
        return true;
      } catch (e2) {}
    }
    return false;
  }

  function isReady(M) {
    if (state.ready) return true;
    try {
      if (M && M.calledRun === true) return true;
      if (page && page.Module && page.Module.calledRun === true) return true;
    } catch (e) {}
    return false;
  }

  // Wrap Module.onRuntimeInitialized (set by ui.js before bridges load) so we
  // know exactly when the wasm exports become callable; avoids calling
  // makeInvalidEarlyAccess stubs during the several seconds of wasm compile.
  function hookReady(M) {
    if (!M || M.__mcBridgeHooked) return;
    try {
      M.__mcBridgeHooked = true;
      var orig = M.onRuntimeInitialized;
      M.onRuntimeInitialized = function () {
        state.ready = true;
        try { if (typeof orig === 'function') orig.apply(this, arguments); } catch (e) {}
        try { ensureAudioAttached(); } catch (e2) {}
        try { logSaveRestoreOnce(); } catch (e3) {}
      };
      if (M.calledRun === true) state.ready = true;
    } catch (e) {}
  }

  function tickInput(force) {
    var M = getModule();
    if (!M) return 0;
    if (!isReady(M)) return 0;
    var inp = page && page.MCInput;
    if (!inp || typeof inp.get !== 'function') return 0;

    var mode = state.inputMode;
    if (mode === 'auto') mode = 'poll';

    // Preferred: let the C poll run on this (main) thread.  Its EM_JS then runs
    // in the page realm, reads window.MCInput.get() and updates g_state + the
    // shared-memory mirror exactly like the single-thread build.
    if (mode === 'poll') {
      var pollFn = fnOf(M, '_mc_input_poll');
      if (pollFn) {
        try {
          pollFn();
          state.inputPolls++;
          state.inputPollFails = 0;
          state.lastInputMs = nowMs();
          return 1;
        } catch (e) {
          state.inputPollFails++;
          state.inputErrors++;
          if (state.inputPollFails >= cfg.pollFallbackAfter) {
            if (!state._pollWarned) {
              state._pollWarned = true;
              note('mc_input_poll unavailable from main thread (' + (e && e.message ? e.message : e) + '); using set_state path');
            }
          }
        }
      }
    }

    // Fallback / forced set path: compute the state in JS and call the setter.
    var st = null;
    try { st = inp.get(); } catch (e3) { state.inputErrors++; return 0; }
    if (!st) return 0;
    if (pushStateWithSetters(M, st)) {
      state.inputSets++;
      state.lastButtonsLo = st.buttons_lo >>> 0;
      state.lastButtonsHi = st.buttons_hi >>> 0;
      state.lastInputMs = nowMs();
      return 2;
    }
    state.inputErrors++;
    if (!state._setWarned) {
      state._setWarned = true;
      note('no exported input setter found (need _mc_input_poll or _mc_input_set_state[_ex] in EXPORTED_FUNCTIONS)');
    }
    return 0;
  }

  // ---------------------------------------------------------------------------
  // AUDIO
  // ---------------------------------------------------------------------------
  function drainAudioFallback() {
    var M = getModule();
    if (!M) return 0;
    var fnAvail = fnOf(M, '_mc_audio_bridge_available');
    var fnHead = fnOf(M, '_mc_audio_bridge_head_ptr');
    var fnConsume = fnOf(M, '_mc_audio_bridge_consume');
    var A = page && page.MCAudio;
    if (!fnAvail || !fnHead || !fnConsume || !A || typeof A.pushPCM !== 'function') return 0;

    var avail = 0;
    try { avail = fnAvail() | 0; } catch (e) { state.audioErrors++; return 0; }
    if (avail <= 0) return 0;
    if (avail > 32768) avail = 32768;

    var ptr = 0;
    try { ptr = fnHead() | 0; } catch (e2) { state.audioErrors++; return 0; }
    var u8 = null;
    try {
      var heap = M.HEAP16 || null;
      var buf = null;
      if (heap && heap.buffer) buf = heap.buffer;
      else if (M.HEAPU8 && M.HEAPU8.buffer) buf = M.HEAPU8.buffer;
      else if (typeof wasmMemory !== 'undefined' && wasmMemory && wasmMemory.buffer) buf = wasmMemory.buffer;
      if (!buf) return 0;
      var bytes = avail * 4; // stereo int16 frames
      if (ptr < 0 || ptr + bytes > buf.byteLength) { state.audioErrors++; return 0; }
      u8 = new Uint8Array(bytes);
      u8.set(new Uint8Array(buf, ptr, bytes));
    } catch (e3) { state.audioErrors++; return 0; }

    var rate = 48000;
    var fnRate = fnOf(M, '_mc_audio_get_sample_rate');
    if (fnRate) { try { var r = fnRate() | 0; if (r >= 8000) rate = r; } catch (e4) {} }

    var ok = false;
    try { ok = A.pushPCM(u8, rate, 2); } catch (e5) { state.audioErrors++; return 0; }
    if (ok === false) { state.audioErrors++; return 0; }
    try { fnConsume(avail); } catch (e6) {}
    state.audioDrains++;
    state.audioFrames += avail;
    return avail;
  }

  function ensureAudioAttached() {
    var M = getModule();
    if (!M) return false;
    var A = page && page.MCAudio;
    if (!A) return false;

    // Preferred: MCAudio.attachModule() owns the 10 ms wasm-ring pump (it has
    // the full resampler/queue/volume logic).  Call it explicitly in case the
    // script loaded before the Module object existed.
    if (typeof A.attachModule === 'function') {
      try {
        A.attachModule(M);
        state.audioAttached = true;
        return true;
      } catch (e) {}
    }
    // Fallback: own drain loop into MCAudio.pushPCM.
    state.audioAttached = false;
    state.audioFallback = true;
    if (!state.audioTimer && typeof setInterval === 'function') {
      state.audioTimer = setInterval(function () {
        try { drainAudioFallback(); } catch (e) {}
      }, cfg.audioIntervalMs);
      try { if (state.audioTimer && state.audioTimer.unref) state.audioTimer.unref(); } catch (e2) {}
    }
    return true;
  }

  function tickAudio() {
    if (state.audioAttached) {
      // MCAudio pumps its own timer; make sure it still has our Module.
      var M = getModule();
      var A = page && page.MCAudio;
      if (M && A && typeof A.attachModule === 'function') {
        try { A.attachModule(M); } catch (e) {}
      }
      return 0;
    }
    return drainAudioFallback();
  }

  // ---------------------------------------------------------------------------
  // SAVE
  // ---------------------------------------------------------------------------
  // mc_save.c owns boot restore + auto-persist (its EM_JS ran on the main
  // thread because main() executes there before pthreads start, and Emscripten
  // shares MEMFS across threads).  Here we only trigger an explicit flush on
  // page hide and surface restore status; calling the C flush on the main
  // thread runs its EM_JS in the page realm where window.MCSave exists.
  function flushSave(reason) {
    var M = getModule();
    if (!M) return false;
    var fnFlush = fnOf(M, '_mc_save_flush');
    if (fnFlush) {
      try { fnFlush(); state.saveFlushes++; return true; }
      catch (e) { state.saveErrors++; }
    }
    var S = page && (page.MCSave || page.MCSAVE);
    if (S && typeof S.flush === 'function') {
      try {
        var p = S.flush();
        if (p && typeof p.catch === 'function') p.catch(function () {});
        state.saveFlushes++;
        return true;
      } catch (e2) { state.saveErrors++; }
    }
    return false;
  }

  // Fast save-commit watcher: fs_wiiu.c calls mc_save_notify_changed() after
  // each successful commit (counter in wasm memory, visible across pthreads).
  // When it changes, flush the /save mirror to localStorage + IndexedDB now.
  function pollSaveChanges() {
    var M = getModule();
    if (!M) return 0;
    var fnSeq = fnOf(M, '_mc_save_change_seq');
    if (!fnSeq) return 0;
    var seq = 0;
    try { seq = fnSeq() >>> 0; } catch (e) { return 0; }
    if (state.lastSaveSeq === undefined) { state.lastSaveSeq = seq; return 0; }
    if (seq !== state.lastSaveSeq) {
      state.lastSaveSeq = seq;
      try { flushSave('commit'); } catch (e2) {}
      return 1;
    }
    return 0;
  }

  function logSaveRestoreOnce() {
    if (state.saveRestoredLogged) return;
    var M = getModule();
    if (!M) return;
    var fn = fnOf(M, '_mc_save_restored_count');
    if (!fn) return;
    try {
      var n = fn() | 0;
      state.saveRestoredLogged = 1;
      state.saveRestored = n;
      if (n > 0) note('save restore: ' + n + ' file(s) restored into /save');
    } catch (e) {}
  }

  // ---------------------------------------------------------------------------
  // LOOPS / LIFECYCLE
  // ---------------------------------------------------------------------------
  function onFrame() {
    state.rafId = 0;
    try { tickInput(false); } catch (e) {}
    if (state.started && typeof page.requestAnimationFrame === 'function') {
      state.rafId = page.requestAnimationFrame(onFrame);
    }
  }

  function startLoops() {
    if (state.started) return;
    state.started = true;

    ensureAudioAttached();
    logSaveRestoreOnce();
    note('attached (input=' + (state.inputMode || 'auto') + ', module=' + (getModule() ? 'present' : 'pending') + ')');

    // Input: requestAnimationFrame for low latency + setInterval fallback for
    // pages without rAF (or while rAF is throttled).  tickInput is cheap and
    // safe to call from both.
    if (typeof page.requestAnimationFrame === 'function') {
      state.rafId = page.requestAnimationFrame(onFrame);
    }
    try { hookReady(getModule()); } catch (e0) {}
    if (typeof setInterval === 'function') {
      state.inputTimer = setInterval(function () {
        if (nowMs() - state.lastInputMs < cfg.inputIntervalMs) return;
        try { tickInput(false); } catch (e) {}
      }, cfg.inputIntervalMs);
      try { if (state.inputTimer && state.inputTimer.unref) state.inputTimer.unref(); } catch (e2) {}
    }

    // Retry attaching audio / reporting restore once the wasm runtime is up.
    if (typeof setInterval === 'function') {
      state._audioRetry = setInterval(function () {
        if (!state.audioAttached) ensureAudioAttached();
        logSaveRestoreOnce();
      }, 500);
      try { if (state._audioRetry && state._audioRetry.unref) state._audioRetry.unref(); } catch (e3) {}
    }

    // Save mirror: poll the wasm commit counter quickly so a world save is
    // stored within ~0.7 s of the game's Commit (auto-persist stays as backup).
    if (typeof setInterval === 'function') {
      state._saveTimer = setInterval(function () {
        try { pollSaveChanges(); } catch (e4) {}
      }, 700);
      try { if (state._saveTimer && state._saveTimer.unref) state._saveTimer.unref(); } catch (e5) {}
    }

    // Audio unlock on first user gesture anywhere (ui.js also does this on the
    // canvas; this covers the drawer buttons / keyboard starts).
    if (page && typeof page.addEventListener === 'function') {
      var unlock = function () {
        try { if (page.MCAudio && typeof page.MCAudio.unlock === 'function') page.MCAudio.unlock(); } catch (e) {}
        try { if (page.MCAudio && typeof page.MCAudio.resume === 'function') page.MCAudio.resume(); } catch (e2) {}
      };
      try {
        page.addEventListener('pointerdown', unlock, { passive: true });
        page.addEventListener('keydown', unlock, { passive: true });
      } catch (e4) {}

      // Save flush on page hide / tab hidden.
      var onHide = function () {
        try { flushSave('pagehide'); } catch (e) {}
      };
      try {
        page.addEventListener('pagehide', onHide);
        page.addEventListener('beforeunload', onHide);
        if (typeof page.document !== 'undefined' && page.document && page.document.addEventListener) {
          page.document.addEventListener('visibilitychange', function () {
            if (page.document.visibilityState === 'hidden') onHide();
          });
        }
      } catch (e5) {}

      // Fullscreen / export / reset handled by ui.js; nothing to wire here.
    }
  }

  function stopLoops() {
    state.started = false;
    try { if (state.rafId && typeof page.cancelAnimationFrame === 'function') page.cancelAnimationFrame(state.rafId); } catch (e) {}
    state.rafId = 0;
    try { if (state.inputTimer) clearInterval(state.inputTimer); } catch (e2) {}
    state.inputTimer = 0;
    try { if (state.audioTimer) clearInterval(state.audioTimer); } catch (e3) {}
    state.audioTimer = 0;
    try { if (state._audioRetry) clearInterval(state._audioRetry); } catch (e4) {}
    state._audioRetry = 0;
    try { if (state._saveTimer) clearInterval(state._saveTimer); } catch (e5) {}
    state._saveTimer = 0;
  }

  // Explicit attach (used by auto-start and tests / ui.js hooks).
  function attach(M, win) {
    if (M) { moduleRef = M; hookReady(M); }
    if (win) page = win;
    // Module may not be runtime-initialized yet; loops retry safely.
    if (!moduleRef) { try { hookReady(getModule()); } catch (e) {} }
    return api;
  }

  // ---------------------------------------------------------------------------
  // SOFTWARE KEYBOARD (nn::swkbd ShowKeyboard)
  // ---------------------------------------------------------------------------
  // The guest worker calls window.MCSwkbd.show(header, initial, maxLength, cb).
  // Text input keys are swallowed in capture phase so the game's input poller
  // never sees the characters typed into this dialog.
  var swkbd = { open: false, overlay: null, input: null, keyBlock: null, done: null };

  function swkbdClose() {
    try {
      if (swkbd.keyBlock) {
        page.removeEventListener('keydown', swkbd.keyBlock, true);
        page.removeEventListener('keyup', swkbd.keyBlock, true);
      }
    } catch (e) {}
    try { if (swkbd.overlay && swkbd.overlay.parentNode) swkbd.overlay.parentNode.removeChild(swkbd.overlay); } catch (e2) {}
    swkbd.open = false;
    swkbd.overlay = null;
    swkbd.input = null;
    swkbd.keyBlock = null;
    var cb = swkbd.done;
    swkbd.done = null;
    try { if (page.MCInput && typeof page.MCInput.resume === 'function') page.MCInput.resume(); } catch (eP) {}
    try { if (page.MCInput && typeof page.MCInput.focus === 'function') page.MCInput.focus(); } catch (e3) {}
    return cb;
  }

  function swkbdSubmit() {
    if (!swkbd.open) return;
    var text = swkbd.input ? String(swkbd.input.value || '') : '';
    text = text.replace(/[\r\n]+$/g, '');
    if (swkbd.maxLength > 0 && text.length > swkbd.maxLength) text = text.slice(0, swkbd.maxLength);
    var cb = swkbdClose();
    if (cb) { try { cb(true, text); } catch (e) {} }
  }

  function swkbdCancel() {
    if (!swkbd.open) return;
    var cb = swkbdClose();
    if (cb) { try { cb(false, ''); } catch (e) {} }
  }

  function swkbdShow(header, initial, maxLength, cb) {
    try {
      var doc = page && page.document;
      if (!doc || !doc.body) return false;
      if (swkbd.open) {
        // A second request while one is open: cancel the old one first.
        swkbdCancel();
      }
      var maxLen = (typeof maxLength === 'number' && maxLength > 0) ? Math.min(maxLength, 500) : 32;
      var ov = doc.createElement('div');
      ov.id = 'mc-swkbd';
      var box = doc.createElement('div');
      box.id = 'mc-swkbd-box';
      var title = doc.createElement('div');
      title.id = 'mc-swkbd-title';
      title.textContent = (header && String(header).trim()) ? String(header) : 'Enter text';
      var input = doc.createElement('input');
      input.id = 'mc-swkbd-input';
      input.type = 'text';
      input.autocomplete = 'off';
      input.autocapitalize = 'off';
      input.spellcheck = false;
      input.maxLength = maxLen;
      input.value = (initial === null || initial === undefined) ? '' : String(initial);
      var actions = doc.createElement('div');
      actions.id = 'mc-swkbd-actions';
      var okBtn = doc.createElement('button');
      okBtn.type = 'button';
      okBtn.className = 'mc-swkbd-btn';
      okBtn.textContent = 'OK';
      var cancelBtn = doc.createElement('button');
      cancelBtn.type = 'button';
      cancelBtn.className = 'mc-swkbd-btn';
      cancelBtn.textContent = 'Cancel';
      actions.appendChild(cancelBtn);
      actions.appendChild(okBtn);
      box.appendChild(title);
      box.appendChild(input);
      box.appendChild(actions);
      ov.appendChild(box);
      doc.body.appendChild(ov);

      var block = function (ev) {
        var k = ev.key || '';
        var code = ev.code || '';
        if (k === 'Enter' || code === 'Enter' || code === 'NumpadEnter') {
          ev.preventDefault(); ev.stopImmediatePropagation();
          swkbdSubmit();
          return;
        }
        if (k === 'Escape' || code === 'Escape') {
          ev.preventDefault(); ev.stopImmediatePropagation();
          swkbdCancel();
          return;
        }
        // Stop the game input listeners from seeing this key; default text
        // editing in the focused input still runs.
        ev.stopImmediatePropagation();
      };
      page.addEventListener('keydown', block, true);
      page.addEventListener('keyup', block, true);
      var stopPtr = function (ev) { ev.stopPropagation(); };
      ov.addEventListener('pointerdown', stopPtr);
      ov.addEventListener('mousedown', stopPtr);
      ov.addEventListener('touchstart', stopPtr, { passive: true });
      okBtn.addEventListener('click', function (ev) { ev.preventDefault(); swkbdSubmit(); });
      cancelBtn.addEventListener('click', function (ev) { ev.preventDefault(); swkbdCancel(); });

      // MCInput's capture listeners are installed before this bridge, so a
      // later capture listener cannot hide keys from the game.  Pause input
      // instead (clears held keys and makes getState() return neutral).
      try { if (page.MCInput && typeof page.MCInput.pause === 'function') page.MCInput.pause(); } catch (eP) {}
      swkbd.open = true;
      swkbd.overlay = ov;
      swkbd.input = input;
      swkbd.keyBlock = block;
      swkbd.maxLength = maxLen;
      swkbd.done = (typeof cb === 'function') ? cb : null;
      try {
        page.setTimeout(function () {
          if (!swkbd.open || !swkbd.input) return;
          try { swkbd.input.focus(); swkbd.input.select(); } catch (e4) {}
        }, 20);
      } catch (e5) { try { input.focus(); } catch (e6) {} }
      return true;
    } catch (e) { return false; }
  }

  var api = {
    version: VERSION,
    attach: attach,
    start: startLoops,
    stop: stopLoops,
    tickInput: tickInput,
    flushSave: flushSave,
    pollSaveChanges: pollSaveChanges,
    tickAudio: tickAudio,
    drainAudioFallback: drainAudioFallback,
    flushSave: flushSave,
    ensureAudioAttached: ensureAudioAttached,
    config: cfg,
    status: function () {
      return {
        version: VERSION,
        started: state.started,
        module: !!getModule(),
        ready: state.ready,
        inputMode: state.inputMode,
        inputPolls: state.inputPolls,
        inputSets: state.inputSets,
        inputErrors: state.inputErrors,
        inputPollFails: state.inputPollFails,
        lastButtonsLo: state.lastButtonsLo,
        lastButtonsHi: state.lastButtonsHi,
        audioAttached: state.audioAttached,
        audioFallback: state.audioFallback,
        audioDrains: state.audioDrains,
        audioFrames: state.audioFrames,
        audioErrors: state.audioErrors,
        saveFlushes: state.saveFlushes,
        saveErrors: state.saveErrors,
        saveRestored: state.saveRestored || 0,
        notes: state.notes.slice()
      };
    }
  };

  if (page) {
    try { page.MCBridge = api; } catch (e) {}
    try {
      page.MCSwkbd = {
        show: swkbdShow,
        submit: swkbdSubmit,
        cancel: swkbdCancel,
        isOpen: function () { return swkbd.open; }
      };
    } catch (e) {}
  }
  // Hook early: ui.js already created window.Module before the bridge scripts
  // load, and recomp.js is loaded after us; wrap its onRuntimeInitialized now.
  try { hookReady(getModule()); } catch (e) {}
  if (typeof module !== 'undefined' && module.exports) module.exports = api;

  // Auto-start in a browser page once the DOM is ready.  In Node (no document)
  // this stays idle unless a test calls attach()/tick*().
  var isBrowserPage = false;
  try {
    isBrowserPage = !!(page && page.document && typeof page.addEventListener === 'function' &&
      (page.window === page || typeof page.requestAnimationFrame === 'function'));
  } catch (e6) { isBrowserPage = false; }

  if (isBrowserPage) {
    try {
      if (page.document.readyState === 'loading') {
        page.document.addEventListener('DOMContentLoaded', function () { startLoops(); }, { once: true });
      } else {
        startLoops();
      }
      page.addEventListener('mc-start', function () {
        try { if (page.MCAudio && typeof page.MCAudio.unlock === 'function') page.MCAudio.unlock(); } catch (e) {}
        logSaveRestoreOnce();
      });
    } catch (e7) {}
  }

})(typeof window !== 'undefined' ? window : (typeof globalThis !== 'undefined' ? globalThis : this));
