/* shell/ui.js — minimal game-first shell for the Minecraft Switch WebGL2 port.
 * Loaded before bridge scripts and recomp.js. No visible chrome beyond a
 * collapsed side tab that opens a small menu drawer (status, fps, log, save,
 * mute, fullscreen). Loading is one text line + a thin progress line.
 */
(function () {
  'use strict';

  var canvas = document.getElementById('canvas');
  var stage = document.getElementById('mc-canvas');
  var boot = document.getElementById('boot');
  var bootText = document.getElementById('boot-text');
  var bootBar = document.getElementById('boot-bar');
  var errEl = document.getElementById('err');
  var tab = document.getElementById('tab');
  var drawer = document.getElementById('drawer');
  var statusEl = document.getElementById('status');
  var perfEl = document.getElementById('perf');
  var btnLog = document.getElementById('btn-log');
  var btnKeys = document.getElementById('btn-keys');
  var keysEl = document.getElementById('keys');
  var keysList = document.getElementById('keys-list');
  var keysClose = document.getElementById('keys-close');
  var keysReset = document.getElementById('keys-reset');
  var btnExport = document.getElementById('btn-export');
  var btnReset = document.getElementById('btn-reset');
  var btnMute = document.getElementById('btn-mute');
  var btnFullscreen = document.getElementById('btn-fullscreen');
  var logEl = document.getElementById('log');

  // ---------------------------------------------------------------------------
  // Canvas aliases: the backend and bridges ask for "#canvas", "#mc-canvas",
  // "#mc-canvas-el" or "#mc-canvas canvas". All resolve to the one canvas.
  // ---------------------------------------------------------------------------
  (function installAliases() {
    var origQS = Document.prototype.querySelector;
    Document.prototype.querySelector = function (sel) {
      if (sel === '#canvas' || sel === 'canvas#canvas' || sel === '#mc-canvas' ||
          sel === '#mc-canvas-el' || sel === '#mc-canvas canvas') return canvas;
      return origQS.call(this, sel);
    };
    var origGEBI = Document.prototype.getElementById;
    Document.prototype.getElementById = function (id) {
      if (id === 'mc-canvas-el' || id === 'canvas') return canvas;
      return origGEBI.call(this, id);
    };
  })();

  var state = {
    running: false,
    failed: false,
    started: false,
    muted: false,
    pct: 0,
    frames: 0,
    fpsFrames: 0,
    fpsT0: (typeof performance !== 'undefined' ? performance.now() : Date.now()),
  };
  var MAX_LOG = 600;
  var logLines = [];
  var pendingLog = [];
  var flushTimer = 0;

  function nowMs() {
    return (typeof performance !== 'undefined' ? performance.now() : Date.now());
  }

  function setProgress(pct) {
    pct = Math.max(0, Math.min(100, Number(pct) || 0));
    if (pct < state.pct) pct = state.pct;
    state.pct = pct;
    bootBar.style.width = pct + '%';
  }

  function setStatus(text, pct) {
    text = String(text == null ? '' : text);
    if (pct != null) setProgress(pct);
    if (text) {
      statusEl.textContent = text;
      if (!state.running && !state.failed) bootText.textContent = text;
    }
  }

  function setIndeterminate(text) {
    if (text) {
      statusEl.textContent = String(text);
      if (!state.running && !state.failed) bootText.textContent = String(text);
    }
  }

  function flushLog() {
    flushTimer = 0;
    if (!pendingLog.length) return;
    for (var i = 0; i < pendingLog.length; i++) logLines.push(pendingLog[i]);
    pendingLog = [];
    if (logLines.length > MAX_LOG) logLines.splice(0, logLines.length - MAX_LOG);
    logEl.textContent = logLines.join('\n');
    if (!logEl.hidden) logEl.scrollTop = logEl.scrollHeight;
  }

  function addLog(kind, text) {
    String(text == null ? '' : text).split(/\r?\n/).forEach(function (ln, i, arr) {
      if (ln === '' && i === arr.length - 1) return;
      pendingLog.push(ln);
    });
    if (!flushTimer) flushTimer = setTimeout(flushLog, 30);
  }

  function getLogText() {
    var all = logLines.concat(pendingLog);
    return all.join('\n').trim();
  }

  function showError(title, detail) {
    if (state.failed) return;
    state.failed = true;
    var msg = String(title || 'Error');
    if (detail) msg += ': ' + String(detail).trim();
    errEl.textContent = msg;
    errEl.hidden = false;
    boot.classList.add('done');
    statusEl.textContent = 'Error';
    addLog('err', msg);
    flushLog();
  }

  function setPerf(frame, draws) {
    var fps = state.fps ? state.fps.toFixed(1) : '--';
    if (frame != null) state.frames = frame;
    perfEl.textContent = fps + ' fps \u00b7 frame ' + (state.frames || '--') +
      (draws != null ? ' \u00b7 draws ' + draws : '');
  }

  // Mark the game as running and hide the loading overlay.  In the pthread
  // browser build the guest renders on a worker thread, so window.onRecompFrame
  // may never fire on the page; log lines are the fallback signal.
  function markRunning(frame, draws, elapsedMs) {
    if (state.failed) return;
    var first = !state.running;
    state.running = true;
    state.started = true;
    boot.classList.add('done');
    setProgress(100);
    if (first) {
      statusEl.textContent = 'Running';
      addLog('sys', '[shell] first frame' +
        (elapsedMs != null ? ' in ' + (Number(elapsedMs || 0) / 1000).toFixed(2) + 's' : '') +
        (draws != null ? ' (draws=' + draws + ')' : ''));
    }
    setPerf(frame, draws);
  }

  function noteProgress(line) {
    if (state.failed) return;
    var fm = /\[ACNH\] HOST frame=(\d+) draws=(\d+)/.exec(line) ||
             /\[nvn-probe\] present #(\d+).*draws=(\d+)/.exec(line);
    if (fm) {
      markRunning(Number(fm[1]), Number(fm[2]));
      return;
    }
    if (state.running) return;
    if (/=== Minecraft/.test(line)) setStatus('Booting runtime', 22);
    else if (/\[mem\]/.test(line)) setStatus('Allocating guest arena', 30);
    else if (/gamelib parts registered/.test(line)) setStatus('Registering recompiled tables', 36);
    else if (/\[loader\] main\s+base=/.test(line)) setStatus('Loading main module', 44);
    else if (/\[loader\] sdk\s+base=/.test(line)) setStatus('Loading SDK module', 48);
    else if (/\[loader\] relocated sdk/.test(line)) setStatus('Relocating modules', 54);
    else if (/\[boot\] modules loaded/.test(line)) setStatus('Modules loaded', 60);
    else if (/\[boot\] main thread/.test(line)) setStatus('Entering game startup', 66);
    else if (/\[boot\] launching/.test(line)) setStatus('Running game startup', 72);
    else if (/\[nvn\/webgl2\] initialized/.test(line)) setStatus('WebGL2 backend ready', 80);
    else if (/\[boot\] reached --timeout|\[boot\] runner exiting/.test(line)) setStatus('Runner finished', 100);
  }

  function handlePrint(text) {
    addLog('out', text);
    if (typeof console !== 'undefined') console.log('[recomp]', text);
    noteProgress(String(text || ''));
  }

  function handlePrintErr(text) {
    var s = String(text == null ? '' : text);
    addLog('err', s);
    if (typeof console !== 'undefined') console.error('[recomp]', s);
    noteProgress(s);
    if (/FATAL|Uncaught|RuntimeError|abort\(/i.test(s) && !state.failed) {
      setTimeout(function () { if (!state.failed) showError('Runtime error', s); }, 50);
    }
  }

  // ---------------------------------------------------------------------------
  // Frame callback from the backend.
  // ---------------------------------------------------------------------------
  window.onRecompFrame = function (frame, draws, elapsedMs) {
    state.frames = frame;
    state.fpsFrames++;
    var t = nowMs();
    if (t - state.fpsT0 >= 500) {
      state.fps = (state.fpsFrames * 1000) / (t - state.fpsT0);
      state.fpsFrames = 0;
      state.fpsT0 = t;
    }
    markRunning(frame, draws, elapsedMs);
  };

  // ---------------------------------------------------------------------------
  // User gesture: audio unlock + input focus.
  // ---------------------------------------------------------------------------
  function resumeAudio() {
    try { if (window.MCAudio && typeof window.MCAudio.resume === 'function') window.MCAudio.resume(); } catch (e) {}
    try { if (window.MCAudio && typeof window.MCAudio.unlock === 'function') window.MCAudio.unlock(); } catch (e) {}
    try { if (window.MCInput && typeof window.MCInput.focus === 'function') window.MCInput.focus(); } catch (e) {}
    try { if (window.MCInput && typeof window.MCInput.resume === 'function') window.MCInput.resume(); } catch (e) {}
    try { if (window.romfsFetch && typeof window.romfsFetch.resume === 'function') window.romfsFetch.resume(); } catch (e) {}
    try { applyKeybinds(); } catch (e) {}
    if (!state.started) {
      state.started = true;
      window.dispatchEvent(new CustomEvent('mc-start'));
    }
  }

  function onCanvasGesture() {
    try { canvas.focus(); } catch (e) {}
    resumeAudio();
  }
  canvas.addEventListener('pointerdown', onCanvasGesture);
  canvas.addEventListener('keydown', onCanvasGesture);

  function getAudioMuted() {
    try {
      var A = window.MCAudio;
      if (A) {
        if (typeof A.isMuted === 'function') return !!A.isMuted();
        if (typeof A.muted === 'boolean') return A.muted;
      }
    } catch (e) {}
    return state.muted;
  }

  function setAudioMuted(m) {
    m = !!m;
    state.muted = m;
    try {
      var A = window.MCAudio;
      if (A) {
        if (typeof A.setMuted === 'function') A.setMuted(m);
        else if (typeof A.setMute === 'function') A.setMute(m);
        else if (typeof A.mute === 'function') A.mute(m);
        else {
          A.muted = m;
          if (typeof A.setVolume === 'function') A.setVolume(m ? 0 : 1);
        }
      }
    } catch (e) {}
    btnMute.textContent = m ? 'Unmute' : 'Mute';
  }

  function downloadBlob(blob, name) {
    var url = URL.createObjectURL(blob);
    var a = document.createElement('a');
    a.href = url;
    a.download = name;
    document.body.appendChild(a);
    a.click();
    document.body.removeChild(a);
    setTimeout(function () { URL.revokeObjectURL(url); }, 4000);
  }

  window.MCShell = {
    get running() { return state.running; },
    state: state,
    canvas: canvas,
    stage: stage,
    setStatus: setStatus,
    setProgress: setProgress,
    setIndeterminate: setIndeterminate,
    showError: showError,
    log: function (text, kind) { addLog(kind || 'sys', text); },
    getLogText: getLogText,
    resumeAudio: resumeAudio,
    launchFullscreenIfRequested: function () {},
    requestFullscreen: function () {
      if (document.fullscreenElement) {
        document.exitFullscreen();
      } else if (stage && stage.requestFullscreen) {
        stage.requestFullscreen().catch(function () {});
      }
    },
    screenshot: function () {
      if (window.Module && typeof window.Module._wgl2_take_screenshot === 'function') {
        try { window.Module._wgl2_take_screenshot(); return true; } catch (e) {}
      }
      return false;
    },
  };

  // ---------------------------------------------------------------------------
  // Side tab / drawer wiring.
  // ---------------------------------------------------------------------------
  tab.addEventListener('click', function () {
    var open = document.body.classList.toggle('open');
    tab.setAttribute('aria-expanded', open ? 'true' : 'false');
  });

  btnLog.addEventListener('click', function () {
    var show = logEl.hidden;
    logEl.hidden = !show;
    btnLog.textContent = show ? 'Hide log' : 'Log';
    if (show) {
      flushLog();
      logEl.scrollTop = logEl.scrollHeight;
    }
  });

  btnFullscreen.addEventListener('click', function () { window.MCShell.requestFullscreen(); });

  btnMute.addEventListener('click', function () { setAudioMuted(!getAudioMuted()); });

  btnExport.addEventListener('click', function () {
    var api = window.MCSave || window.MCSAVE;
    try {
      if (api && typeof api.exportAll === 'function') {
        Promise.resolve(api.exportAll()).then(function (data) {
          var blob = data instanceof Blob ? data
            : new Blob([typeof data === 'string' ? data : JSON.stringify(data, null, 2)], { type: 'application/json' });
          downloadBlob(blob, 'mc-save-export.json');
          setStatus('Save exported');
        }, function (e) { setStatus('Export failed: ' + (e && e.message ? e.message : e)); });
      } else if (api && typeof api.exportSave === 'function') {
        Promise.resolve(api.exportSave()).then(function (data) {
          var blob = data instanceof Blob ? data : new Blob([typeof data === 'string' ? data : JSON.stringify(data)], { type: 'application/octet-stream' });
          downloadBlob(blob, 'mc-save.bin');
          setStatus('Save exported');
        }, function (e) { setStatus('Export failed: ' + (e && e.message ? e.message : e)); });
      } else {
        setStatus('Save bridge not loaded yet');
      }
    } catch (e) { setStatus('Export failed: ' + e.message); }
  });

  btnReset.addEventListener('click', function () {
    var api = window.MCSave || window.MCSAVE;
    function doReset() {
      try {
        if (api && typeof api.resetAll === 'function') {
          Promise.resolve(api.resetAll()).then(function () { setStatus('Save data erased'); },
            function (e) { setStatus('Reset failed: ' + (e && e.message ? e.message : e)); });
        } else if (api && typeof api.clear === 'function') {
          Promise.resolve(api.clear()).then(function () { setStatus('Save data erased'); },
            function () { setStatus('Reset failed'); });
        } else {
          setStatus('Save bridge not loaded yet');
        }
      } catch (e) { setStatus('Reset failed: ' + e.message); }
    }
    if (api && (typeof api.resetAll === 'function' || typeof api.clear === 'function')) {
      if (window.confirm('Erase all saved Minecraft data stored in this browser?')) doReset();
    } else {
      setStatus('Save bridge not loaded yet');
    }
  });

  // ---------------------------------------------------------------------------
  // Keybinds: remap the keyboard -> controller mapping used by web/mc_input.js.
  // Assignments live in localStorage (mc_keybinds_v1) and are applied with
  // MCInput.setKeyMap() as soon as the input bridge is loaded.
  // ---------------------------------------------------------------------------
  var KEYBINDS_STORE = 'mc_keybinds_v2';
  var KEY_ACTIONS = [
    { id: 'forward',    label: 'Move forward (W)',                                   def: 'KeyW',       desc: { axis: 'ly', dir: 1 } },
    { id: 'back',       label: 'Move back (S)',                                      def: 'KeyS',       desc: { axis: 'ly', dir: -1 } },
    { id: 'left',       label: 'Strafe left (A)',                                    def: 'KeyA',       desc: { axis: 'lx', dir: -1 } },
    { id: 'right',      label: 'Strafe right (D)',                                   def: 'KeyD',       desc: { axis: 'lx', dir: 1 } },
    { id: 'jump',       label: 'Jump / fly up / confirm (Switch A)',                 def: 'Space',      desc: { btn: 'A' } },
    { id: 'sprint',     label: 'Sprint: hold W, then press this (+ double-tap W)',   def: 'ControlLeft', desc: { sprint: true } },
    { id: 'sneak',      label: 'Sneak / descend / dismount (Switch right stick click)', def: 'ShiftLeft', desc: { btn: 'RSTICK' } },
    { id: 'drop',       label: 'Drop selected item (Switch B)',                      def: 'KeyQ',       desc: { btn: 'B' } },
    { id: 'cancel',     label: 'Back / cancel (Switch B)',                           def: 'Backspace',  desc: { btn: 'B' } },
    { id: 'inventory',  label: 'Inventory (Switch X)',                               def: 'KeyE',       desc: { btn: 'X' } },
    { id: 'crafting',   label: 'Crafting (Switch Y)',                                def: 'KeyC',       desc: { btn: 'Y' } },
    { id: 'dpad-up',    label: 'D-pad up',                                           def: 'ArrowUp',    desc: { btn: 'UP' } },
    { id: 'dpad-down',  label: 'D-pad down',                                         def: 'ArrowDown',  desc: { btn: 'DOWN' } },
    { id: 'dpad-left',  label: 'D-pad left',                                         def: 'ArrowLeft',  desc: { btn: 'LEFT' } },
    { id: 'dpad-right', label: 'D-pad right',                                        def: 'ArrowRight', desc: { btn: 'RIGHT' } },
    { id: 'plus',       label: 'Pause / menu (Switch Plus)',                         def: 'Escape',     desc: { btn: 'PLUS' } },
    { id: 'minus',      label: 'Player list (Switch Minus)',                         def: 'Tab',        desc: { btn: 'MINUS' } },
    { id: 'l',          label: 'Shoulder L: hotbar previous / menu tab left',       def: 'KeyZ',       desc: { btn: 'L' } },
    { id: 'r',          label: 'Shoulder R: hotbar next / menu tab right',           def: 'KeyR',       desc: { btn: 'R' } },
    { id: 'camera',     label: 'Camera perspective (Switch left stick click)',       def: 'F5',         desc: { btn: 'LSTICK' } }
  ];
  var keyAssign = {};        // action id -> KeyboardEvent.code
  var keyCapturing = null;   // action id that waits for the next key press
  var keyButtons = {};       // action id -> button element
  var keysPausedInput = false;

  function keyActionById(id) {
    for (var i = 0; i < KEY_ACTIONS.length; i++) if (KEY_ACTIONS[i].id === id) return KEY_ACTIONS[i];
    return null;
  }

  function keyCodeForAction(id) {
    var c = keyAssign[id];
    if (c !== undefined) return c;
    var a = keyActionById(id);
    return a ? a.def : null;
  }

  function loadKeyAssign() {
    keyAssign = {};
    for (var i = 0; i < KEY_ACTIONS.length; i++) keyAssign[KEY_ACTIONS[i].id] = KEY_ACTIONS[i].def;
    try {
      var raw = window.localStorage ? window.localStorage.getItem(KEYBINDS_STORE) : null;
      if (!raw) return;
      var obj = JSON.parse(raw);
      if (!obj || typeof obj !== 'object') return;
      var used = {};
      for (var j = 0; j < KEY_ACTIONS.length; j++) {
        var a = KEY_ACTIONS[j];
        var c = (typeof obj[a.id] === 'string' && obj[a.id]) ? obj[a.id] : null;
        if (c && !used[c]) { keyAssign[a.id] = c; used[c] = true; }
        else if (!used[a.def]) { keyAssign[a.id] = a.def; used[a.def] = true; }
        else keyAssign[a.id] = null;
      }
    } catch (e) { /* broken or blocked storage: keep defaults */ }
  }

  function saveKeyAssign() {
    try {
      if (!window.localStorage) return;
      var obj = {};
      for (var i = 0; i < KEY_ACTIONS.length; i++) {
        var id = KEY_ACTIONS[i].id;
        obj[id] = keyAssign[id] || null;
      }
      window.localStorage.setItem(KEYBINDS_STORE, JSON.stringify(obj));
    } catch (e) { /* storage may be blocked */ }
  }

  function keyLabel(code) {
    if (!code) return '(none)';
    var special = {
      Space: 'Space', Backspace: 'Backspace', Tab: 'Tab', Enter: 'Enter', Escape: 'Esc',
      ShiftLeft: 'Left Shift', ShiftRight: 'Right Shift', ControlLeft: 'Left Ctrl', ControlRight: 'Right Ctrl',
      AltLeft: 'Left Alt', AltRight: 'Right Alt', CapsLock: 'Caps Lock', Backquote: '`', Minus: '-',
      Equal: '=', BracketLeft: '[', BracketRight: ']', Backslash: '\\', Semicolon: ';', Quote: "'",
      Comma: ',', Period: '.', Slash: '/', Insert: 'Insert', Delete: 'Delete', Home: 'Home', End: 'End',
      PageUp: 'Page Up', PageDown: 'Page Down', ArrowUp: 'Up', ArrowDown: 'Down', ArrowLeft: 'Left', ArrowRight: 'Right',
      NumpadEnter: 'Num Enter', NumpadAdd: 'Num +', NumpadSubtract: 'Num -', NumpadMultiply: 'Num *',
      NumpadDivide: 'Num /', NumpadDecimal: 'Num .'
    };
    if (special[code]) return special[code];
    if (code.indexOf('Key') === 0 && code.length === 4) return code.slice(3);
    if (code.indexOf('Digit') === 0 && code.length === 6) return code.slice(5);
    if (code.indexOf('Numpad') === 0 && code.length === 7) return 'Num ' + code.slice(6);
    return code;
  }

  function buildInputKeyMap() {
    var B = window.MCInput.BUTTONS;
    var map = {};
    for (var i = 0; i < KEY_ACTIONS.length; i++) {
      var a = KEY_ACTIONS[i];
      var code = keyCodeForAction(a.id);
      if (!code) continue;
      var d = a.desc;
      if (d.sprint) {
        map[code] = { sprint: true };
      } else if (d.btn !== undefined) {
        if (B[d.btn] === undefined) continue;
        map[code] = { btn: B[d.btn] };
      } else {
        map[code] = { axis: d.axis, dir: d.dir };
      }
    }
    return map;
  }

  function applyKeybinds() {
    try {
      if (window.MCInput && typeof window.MCInput.setKeyMap === 'function') {
        window.MCInput.setKeyMap(buildInputKeyMap());
        // Panel opened before the input bridge loaded: pause it now.
        if (!keysEl.hidden && !keysPausedInput && typeof window.MCInput.pause === 'function') {
          window.MCInput.pause();
          keysPausedInput = true;
        }
        return true;
      }
    } catch (e) {}
    return false;
  }

  function refreshKeyButtons() {
    for (var i = 0; i < KEY_ACTIONS.length; i++) {
      var a = KEY_ACTIONS[i];
      var b = keyButtons[a.id];
      if (!b) continue;
      var code = keyCodeForAction(a.id);
      if (keyCapturing === a.id) {
        b.textContent = 'Press a key\u2026';
        b.classList.add('capturing');
      } else {
        b.classList.remove('capturing');
        b.textContent = keyLabel(code);
      }
      if (code && code !== a.def) b.classList.add('changed');
      else b.classList.remove('changed');
    }
  }

  function endKeyCapture() {
    if (!keyCapturing) return;
    keyCapturing = null;
    refreshKeyButtons();
  }

  function assignKey(id, code) {
    var a = keyActionById(id);
    if (!a || !code) return;
    var old = keyCodeForAction(id);
    if (old === code) { refreshKeyButtons(); return; }
    // Swap when another action already uses this key; drop duplicates.
    for (var i = 0; i < KEY_ACTIONS.length; i++) {
      var other = KEY_ACTIONS[i].id;
      if (other !== id && keyCodeForAction(other) === code) keyAssign[other] = old || null;
    }
    keyAssign[id] = code;
    saveKeyAssign();
    applyKeybinds();
    refreshKeyButtons();
  }

  function resetKeybinds() {
    keyAssign = {};
    for (var i = 0; i < KEY_ACTIONS.length; i++) keyAssign[KEY_ACTIONS[i].id] = KEY_ACTIONS[i].def;
    keyCapturing = null;
    saveKeyAssign();
    applyKeybinds();
    refreshKeyButtons();
  }

  function onKeyCapture(e) {
    if (keysEl.hidden || e.repeat) return;
    var code = e.code || '';
    if (!keyCapturing) {
      if (code === 'Escape') {
        if (e.preventDefault) e.preventDefault();
        if (e.stopPropagation) e.stopPropagation();
        closeKeyPanel();
      }
      return;
    }
    if (e.preventDefault) e.preventDefault();
    if (e.stopPropagation) e.stopPropagation();
    if (!code) return;
    var id = keyCapturing;
    keyCapturing = null;
    assignKey(id, code);
  }

  function buildKeyList() {
    keysList.textContent = '';
    keyButtons = {};
    for (var i = 0; i < KEY_ACTIONS.length; i++) {
      (function (a) {
        var row = document.createElement('div');
        row.className = 'key-row';
        var lab = document.createElement('span');
        lab.className = 'key-label';
        lab.textContent = a.label;
        var b = document.createElement('button');
        b.type = 'button';
        b.className = 'key-btn';
        b.setAttribute('data-action', a.id);
        b.title = 'Click, then press a new key (click again to cancel)';
        b.addEventListener('click', function () {
          if (keyCapturing === a.id) { endKeyCapture(); return; }
          keyCapturing = a.id;
          refreshKeyButtons();
        });
        keyButtons[a.id] = b;
        row.appendChild(lab);
        row.appendChild(b);
        keysList.appendChild(row);
      })(KEY_ACTIONS[i]);
    }
    refreshKeyButtons();
  }

  function openKeyPanel() {
    try { if (window.MCInput && typeof window.MCInput.exitLock === 'function') window.MCInput.exitLock(); } catch (e) {}
    applyKeybinds();
    keyCapturing = null;
    keysEl.hidden = false;
    if (window.MCInput && typeof window.MCInput.pause === 'function') {
      try { window.MCInput.pause(); keysPausedInput = true; } catch (e) {}
    }
    refreshKeyButtons();
  }

  function closeKeyPanel() {
    endKeyCapture();
    keysEl.hidden = true;
    if (keysPausedInput && window.MCInput && typeof window.MCInput.resume === 'function') {
      try { window.MCInput.resume(); } catch (e) {}
    }
    keysPausedInput = false;
    try { if (window.MCInput && typeof window.MCInput.focus === 'function') window.MCInput.focus(); } catch (e) {}
  }

  window.MCKeybinds = {
    get: function () {
      var out = {};
      for (var i = 0; i < KEY_ACTIONS.length; i++) out[KEY_ACTIONS[i].id] = keyCodeForAction(KEY_ACTIONS[i].id);
      return out;
    },
    set: assignKey,
    reset: resetKeybinds,
    label: keyLabel,
    open: openKeyPanel,
    close: closeKeyPanel,
    isOpen: function () { return !keysEl.hidden; }
  };

  btnKeys.addEventListener('click', openKeyPanel);
  keysClose.addEventListener('click', closeKeyPanel);
  keysReset.addEventListener('click', resetKeybinds);
  keysEl.addEventListener('click', function (ev) { if (ev.target === keysEl) closeKeyPanel(); });
  window.addEventListener('keydown', onKeyCapture, true);
  loadKeyAssign();
  buildKeyList();
  applyKeybinds();

  // ---------------------------------------------------------------------------
  // Global error hooks.
  // ---------------------------------------------------------------------------
  window.addEventListener('error', function (ev) {
    if (state.failed) return;
    var msg = ev && ev.message ? ev.message : String(ev);
    if (ev && ev.filename) msg += ' (' + ev.filename + ':' + ev.lineno + ':' + ev.colno + ')';
    showError('Script error', msg);
  });
  window.addEventListener('unhandledrejection', function (ev) {
    if (state.failed) return;
    var r = ev && ev.reason;
    showError('Unhandled error', r && r.stack ? r.stack : String(r));
  });

  // ---------------------------------------------------------------------------
  // Module object + bridge/recomp script loading.
  // ---------------------------------------------------------------------------
  setProgress(5);
  setIndeterminate('Loading');

  var Module = {
    canvas: canvas,
    print: handlePrint,
    printErr: handlePrintErr,
    setStatus: function (text) {
      var s = String(text || '');
      if (s) {
        statusEl.textContent = s;
        if (!state.running && !state.failed) bootText.textContent = s;
      }
    },
    monitorRunDependencies: function (left) {
      if (left === 0 && !state.running && !state.failed) setStatus('Starting game', Math.max(state.pct, 15));
    },
    onAbort: function (what) { showError('Runtime aborted', what || 'WASM runtime abort'); },
    onRuntimeInitialized: function () {
      if (state.failed) return;
      setStatus('Starting game', 18);
    },
    locateFile: function (path) { return path; },
  };
  window.Module = Module;
  window.MCModule = Module;

  function loadScript(src) {
    return new Promise(function (resolve) {
      var s = document.createElement('script');
      s.src = src;
      s.async = false;
      s.onload = function () { resolve(true); };
      s.onerror = function () { resolve(false); };
      document.head.appendChild(s);
    });
  }

  // Same order build_wasm.sh writes to shell/bridges.json.
  var FALLBACK_BRIDGES = [
    'web/gl_helpers.js',
    'web/mc_gl.js',
    'web/romfs_fetch.js',
    'web/mc_fs.js',
    'web/mc_input.js',
    'web/mc_audio.js',
    'web/mc_save.js',
    'web/mc_net.js',
    'web/mc_bridges.js',
  ];

  function loadBridgeList() {
    if (typeof fetch !== 'function') return Promise.resolve(FALLBACK_BRIDGES);
    return fetch('shell/bridges.json', { cache: 'no-store' }).then(function (r) {
      if (!r.ok) throw new Error('no manifest');
      return r.json();
    }).then(function (arr) {
      return Array.isArray(arr) && arr.length ? arr : FALLBACK_BRIDGES;
    }).catch(function () { return FALLBACK_BRIDGES; });
  }

  (async function bootScripts() {
    // shell/sw_register.js holds the game scripts while it reloads once under
    // the service worker to get COOP/COEP (plain static / localhost hosts).
    if (window.__MCSW_WAIT_FOR_RELOAD__ && window.MCSW && window.MCSW.gate) {
      try {
        var swGate = await Promise.race([
          window.MCSW.gate,
          new Promise(function (resolve) { setTimeout(function () { resolve('continue'); }, 4500); })
        ]);
        if (swGate === 'reload') return;
      } catch (e) {}
    }
    // Preboot: ask for the username before anything boots. The game only
    // starts after a name is entered; web/mc_nex.js gives it to the runtime.
    if (window.MCPreboot && typeof window.MCPreboot.ask === 'function') {
      try {
        if (!window.MCPreboot.name()) setIndeterminate('Enter your username');
        await window.MCPreboot.ask();
        setIndeterminate('Loading');
      } catch (eP) {}
    }
    var bridges = await loadBridgeList();
    for (var i = 0; i < bridges.length; i++) await loadScript(bridges[i]);
    applyKeybinds();
    // Hosts that cannot store a 110 MiB recomp.wasm (# Cloudflare Pages 25 MiB
    // limit) ship recomp.wasm.gz instead.  Decompress it into Module.wasmBinary
    // when it exists; otherwise Emscripten fetches recomp.wasm normally.
    if (typeof DecompressionStream === 'function' && typeof fetch === 'function') {
      try {
        setStatus('Loading recomp.wasm', 6);
        var wz = await fetch('recomp.wasm.gz', { cache: 'no-store' });
        var wct = (wz.headers && wz.headers.get('content-type')) || '';
        if (wz.ok && /gzip|octet-stream/.test(wct) && wz.body && wz.body.pipeThrough) {
          var wbin = await new Response(wz.body.pipeThrough(new DecompressionStream('gzip'))).arrayBuffer();
          if (wbin && wbin.byteLength > 8) Module.wasmBinary = wbin;
        } else if (wz.body) {
          try { await wz.body.cancel(); } catch (eW2) {}
        }
      } catch (eW) {
        try { console.warn('[shell] recomp.wasm.gz load failed: ' + (eW && eW.message ? eW.message : eW)); } catch (eW2) {}
      }
    }
    setStatus('Loading recomp.js', 8);
    var ok = await loadScript('recomp.js');
    if (!ok) showError('Load failed', 'Could not load recomp.js. Did build_wasm.sh finish?');
    else if (typeof window.MCShellAfterScripts === 'function') {
      try { window.MCShellAfterScripts(); } catch (e) {}
    }
  })();
})();
