// web_target/web/mc_input.js
// Browser input bridge for the Minecraft Switch -> Web port (nn::hid HLE).
//
// C side: web_target/runtime/mc_input.c polls window.MCInput.get() via EM_JS
// once per input poll and mirrors the state into guest shared memory.
//
// Default keyboard map (remap with MCInput.setKeyMap({...})):
//   W/A/S/D        left stick
//   Arrow keys     D-pad
//   Space          A (jump / confirm)
//   Backspace      B (back)
//   E              X (inventory)
//   F              Y (drop)
//   Q / R          L / R
//   ShiftLeft      ZL
//   ShiftRight     ZR
//   Escape         Plus (pause / menu)
//   Tab            Minus
//   C / V          right / left stick click
//   Q / R          L / R (also cycle the hotbar left / right)
//   Digit1..9      select hotbar slot 1..9 (Numpad1..9 too)
//
// Hotbar:
//   The game reads only controller buttons (L = cycle left, R = cycle right).
//   Mouse wheel (while the pointer is locked) and Digit1..9 queue synthetic
//   L/R button steps; MCInput.gamePoll() (called by the C HID layer once per
//   game controller sample) plays them back as press/release edges.
//
// Mouse:
//   - Click the game canvas to lock the pointer. While locked: movement drives
//     the right stick (camera), left button = ZR, right button = ZL,
//     middle button = right-stick click, wheel = cycle hotbar (down = next
//     slot, up = previous slot).
//   - Press Esc to release the pointer. While unlocked, drag on the canvas to
//     emulate the Switch touch screen (touch_down + 1280x720 coordinates).
//     Double-click the canvas (or call MCInput.requestLock()) to lock again.
//
// Gamepad: first connected pad using the W3C "standard" mapping (A/B/X/Y,
// bumpers, triggers, start/back, stick clicks, D-pad, both sticks).
//
// No dependencies, no network access. Safe to load in Node (inert neutral
// state when there is no window/document).

(function (root) {
  'use strict';

  var BUTTONS = {
    A: 0, B: 1, X: 2, Y: 3,
    LSTICK: 4, RSTICK: 5, L: 6, R: 7,
    ZL: 8, ZR: 9, PLUS: 10, MINUS: 11,
    LEFT: 12, UP: 13, RIGHT: 14, DOWN: 15,
    LSTICK_L: 16, LSTICK_U: 17, LSTICK_R: 18, LSTICK_D: 19,
    RSTICK_L: 20, RSTICK_U: 21, RSTICK_R: 22, RSTICK_D: 23,
    SL: 24, SR: 25
  };

  var DEFAULT_KEY_MAP = {
    KeyW: { axis: 'ly', dir: 1 },
    KeyS: { axis: 'ly', dir: -1 },
    KeyA: { axis: 'lx', dir: -1 },
    KeyD: { axis: 'lx', dir: 1 },
    ArrowUp: { btn: BUTTONS.UP },
    ArrowDown: { btn: BUTTONS.DOWN },
    ArrowLeft: { btn: BUTTONS.LEFT },
    ArrowRight: { btn: BUTTONS.RIGHT },
    Space: { btn: BUTTONS.A },
    Backspace: { btn: BUTTONS.B },
    KeyE: { btn: BUTTONS.X },
    KeyF: { btn: BUTTONS.Y },
    KeyQ: { btn: BUTTONS.L },
    KeyR: { btn: BUTTONS.R },
    ShiftLeft: { btn: BUTTONS.ZL },
    ShiftRight: { btn: BUTTONS.ZR },
    Escape: { btn: BUTTONS.PLUS },
    Tab: { btn: BUTTONS.MINUS },
    KeyC: { btn: BUTTONS.RSTICK },
    KeyV: { btn: BUTTONS.LSTICK }
  };

  // ---- configuration / state -----------------------------------------------
  var enabled = true;
  var useGamepad = true;
  var lockOnClick = true;
  var deadzone = 0.15;
  var keyMap = {};
  for (var k in DEFAULT_KEY_MAP) keyMap[k] = DEFAULT_KEY_MAP[k];

  var installed = false;
  var canvas = null;
  var pressed = {};
  var keyBits = { lo: 0, hi: 0, mods: 0 };
  var mouseBtns = 0;           // bit0 = left, bit1 = right, bit2 = middle
  var wheelAccum = 0;
  var wheelStepAccum = 0;      // wheel delta accumulated toward hotbar steps
  var pointerLocked = false;
  var unlockedByUser = false;  // true after Esc released the pointer lock
  var lockPending = false;

  // Mouse-look -> right stick.
  var lookPendX = 0, lookPendY = 0;
  var lookRx = 0, lookRy = 0, lookUntil = 0;
  var lastGetTime = 0;

  // Touch screen emulation (pointer/touch events or manual setTouch()).
  var touchSource = null;      // 'touch' | 'mouse' | 'manual' | null
  var touchDown = false;
  var touchX = 0, touchY = 0;
  var activeTouchId = null;
  var mouseDragTouch = false;

  // Manual override (tests / API).
  var manual = null;

  // Shared-memory mirror pointer (set by C via bindShared()).
  // C passes the *guest* address of the shmem block; in the wasm build guest
  // memory is mapped at (g_guest_base + ga), so a raw guest VA must NOT be
  // written directly from JS.  Before the first write we verify the 'MCIN'
  // magic that C wrote at the block; if it is not there, JS mirror writes are
  // disabled and the C-side mirror (mc_mirror_locked) stays authoritative.
  var sharedPtr = 0;
  var sharedSeq = 0;
  var sharedFrame = 0;
  var sharedOk = 0;            // 0 = unverified, 1 = verified, -1 = disabled

  function nowMs() {
    if (typeof performance !== 'undefined' && performance && typeof performance.now === 'function') {
      return performance.now();
    }
    return Date.now();
  }

  function clamp(v, lo, hi) {
    return v < lo ? lo : (v > hi ? hi : v);
  }

  function isTypingTarget(t) {
    if (!t || !t.tagName) return false;
    var tag = String(t.tagName).toUpperCase();
    return tag === 'INPUT' || tag === 'TEXTAREA' || tag === 'SELECT' || t.isContentEditable === true;
  }

  // ---- canvas discovery ------------------------------------------------------
  function getCanvas() {
    if (canvas && canvas.isConnected !== false) return canvas;
    if (typeof document === 'undefined') return null;
    canvas = document.getElementById('mc-canvas-el')
      || document.querySelector('#mc-canvas canvas')
      || document.querySelector('canvas#mc-canvas')
      || document.getElementById('mc-canvas')
      || document.getElementById('canvas')
      || null;
    return canvas;
  }

  function isCanvasTarget(t) {
    if (!t) return false;
    var c = getCanvas();
    if (!c) return false;
    if (t === c) return true;
    if (c.contains && c.contains(t)) return true;
    if (t.id === 'mc-canvas' || t.id === 'mc-canvas-el' || t.id === 'canvas') return true;
    return false;
  }

  function touchXYFromEvent(e) {
    var c = getCanvas();
    var r = (c && typeof c.getBoundingClientRect === 'function') ? c.getBoundingClientRect() : null;
    var w = (r && r.width > 0) ? r.width : 1280;
    var h = (r && r.height > 0) ? r.height : 720;
    var left = r ? r.left : 0;
    var top = r ? r.top : 0;
    var x = Math.floor(((e.clientX - left) / w) * 1280);
    var y = Math.floor(((e.clientY - top) / h) * 720);
    return { x: clamp(x, 0, 1279), y: clamp(y, 0, 719) };
  }

  // ---- pointer lock ------------------------------------------------------------
  function requestLock() {
    var c = getCanvas();
    if (!c || typeof c.requestPointerLock !== 'function') {
      unlockedByUser = true;
      return false;
    }
    if (lockPending) return true;
    lockPending = true;
    try {
      var p = c.requestPointerLock();
      if (p && typeof p.then === 'function') {
        p.then(function () { lockPending = false; }, function () { lockPending = false; unlockedByUser = true; });
      } else {
        lockPending = false;
      }
      return true;
    } catch (err) {
      lockPending = false;
      unlockedByUser = true;
      return false;
    }
  }

  function exitLock() {
    if (typeof document !== 'undefined' && typeof document.exitPointerLock === 'function') {
      try { document.exitPointerLock(); } catch (err) { /* ignore */ }
    }
  }

  function onPointerLockChange() {
    var c = getCanvas();
    pointerLocked = !!(typeof document !== 'undefined' && document.pointerLockElement && document.pointerLockElement === c);
    lockPending = false;
    if (pointerLocked) {
      unlockedByUser = false;
    } else {
      // Released by the user (Esc) or by the page: unlocked mouse drags = touch.
      unlockedByUser = true;
      mouseBtns = 0;
      lookPendX = 0;
      lookPendY = 0;
      lookUntil = 0;
      if (touchSource === 'mouse' || mouseDragTouch) clearTouch();
    }
  }

  // ---- hotbar cycle steps (wheel / Digit1..9 -> L / R buttons) --------------------
  // The game reads only HID buttons: L cycles the hotbar left, R cycles it
  // right.  The page reports monotonic request counters (hotbar_seq_l /
  // hotbar_seq_r in the state object); the C HID layer (mc_input.c) turns each
  // counter step into a press/release L/R pulse on the game's controller
  // samples, so every step is one clean button edge.
  var hotbarSlot = 0;          // tracked selection 0..8 (slot 1 is 0)
  var hbSeqL = 0, hbSeqR = 0;  // monotonic step requests (wrapping u32)

  function hotbarStep(dir) {
    var right = dir > 0;
    if (right) hbSeqR = (hbSeqR + 1) >>> 0;
    else hbSeqL = (hbSeqL + 1) >>> 0;
    hotbarSlot = (hotbarSlot + (right ? 1 : 8)) % 9;
    return true;
  }

  // Jump to slot 0..8 by stepping the shorter way around the hotbar.
  function hotbarSelect(slot) {
    slot = ((slot | 0) % 9 + 9) % 9;
    var d = (slot - hotbarSlot + 9) % 9;
    if (d === 0) return;
    var i;
    if (d <= 4) { for (i = 0; i < d; i++) hotbarStep(1); }
    else { for (i = 0; i < 9 - d; i++) hotbarStep(-1); }
  }

  function onKeyFirstPress(code) {
    var dm = /^(?:Digit|Numpad)([1-9])$/.exec(code);
    if (dm) { hotbarSelect(parseInt(dm[1], 10) - 1); return; }
    var m = keyMap[code];
    if (m && m.btn === BUTTONS.L) hotbarSlot = (hotbarSlot + 8) % 9;
    else if (m && m.btn === BUTTONS.R) hotbarSlot = (hotbarSlot + 1) % 9;
  }

  // ---- keyboard -----------------------------------------------------------------
  function keyBitFor(code) {
    var h = 2166136261;
    for (var i = 0; i < code.length; i++) {
      h ^= code.charCodeAt(i);
      h = (h * 16777619) >>> 0;
    }
    return h & 63;
  }

  function setKeyBit(code, down) {
    var bit = keyBitFor(code);
    if (bit < 32) {
      if (down) keyBits.lo = (keyBits.lo | (1 << bit)) >>> 0;
      else keyBits.lo = (keyBits.lo & ~(1 << bit)) >>> 0;
    } else {
      var b2 = bit - 32;
      if (down) keyBits.hi = (keyBits.hi | (1 << b2)) >>> 0;
      else keyBits.hi = (keyBits.hi & ~(1 << b2)) >>> 0;
    }
  }

  function updateMods(e) {
    keyBits.mods = ((e.shiftKey ? 1 : 0) | (e.ctrlKey ? 2 : 0) | (e.altKey ? 4 : 0) | (e.metaKey ? 8 : 0)) >>> 0;
  }

  function onKeyDown(e) {
    if (!enabled) return;
    if (isTypingTarget(e.target)) return;
    if (e.ctrlKey || e.metaKey || e.altKey) return;  // keep browser shortcuts working
    var code = e.code || '';
    if (!code) return;
    updateMods(e);
    if (!pressed[code]) {
      pressed[code] = true;
      setKeyBit(code, true);
      onKeyFirstPress(code);
    }
    if (keyMap[code] || code === 'Space' || code === 'Tab' || code.indexOf('Arrow') === 0) {
      if (e.preventDefault) e.preventDefault();
    }
  }

  function onKeyUp(e) {
    var code = e.code || '';
    if (!code) return;
    if (pressed[code]) {
      delete pressed[code];
      setKeyBit(code, false);
    }
    updateMods(e);
  }

  function clearKeys() {
    pressed = {};
    keyBits.lo = 0;
    keyBits.hi = 0;
    keyBits.mods = 0;
  }

  // ---- pointer / touch ----------------------------------------------------------
  function setTouchClientXY(e) {
    var p = touchXYFromEvent(e);
    touchX = p.x;
    touchY = p.y;
  }

  function clearTouch() {
    touchDown = false;
    touchSource = null;
    activeTouchId = null;
    mouseDragTouch = false;
  }

  function onPointerDown(e) {
    if (!enabled) return;
    var pt = e.pointerType || 'mouse';
    if (pt === 'touch' || pt === 'pen') {
      if (!isCanvasTarget(e.target)) return;
      activeTouchId = e.pointerId;
      touchSource = 'touch';
      touchDown = true;
      setTouchClientXY(e);
      if (e.preventDefault) e.preventDefault();
      return;
    }
    // Mouse.
    if (!pointerLocked) {
      if (!isCanvasTarget(e.target)) return;
      if (e.button === 0) {
        if (lockOnClick && !unlockedByUser) {
          requestLock();
        } else {
          touchSource = 'mouse';
          mouseDragTouch = true;
          touchDown = true;
          setTouchClientXY(e);
        }
      } else if (e.button === 2) {
        mouseBtns |= 2;
      } else if (e.button === 1) {
        mouseBtns |= 4;
      }
    } else {
      if (e.button === 0) mouseBtns |= 1;
      else if (e.button === 2) mouseBtns |= 2;
      else if (e.button === 1) mouseBtns |= 4;
    }
    if (e.preventDefault) e.preventDefault();
  }

  function onPointerMove(e) {
    if (!enabled) return;
    var pt = e.pointerType || 'mouse';
    if (pt === 'touch' || pt === 'pen') {
      if (touchSource === 'touch' && touchDown && e.pointerId === activeTouchId) {
        setTouchClientXY(e);
        if (e.preventDefault) e.preventDefault();
      }
      return;
    }
    if (pointerLocked) {
      lookPendX += (typeof e.movementX === 'number') ? e.movementX : 0;
      lookPendY += (typeof e.movementY === 'number') ? e.movementY : 0;
    } else if (mouseDragTouch && touchSource === 'mouse' && touchDown) {
      setTouchClientXY(e);
    }
  }

  function onPointerUp(e) {
    var pt = e.pointerType || 'mouse';
    if (pt === 'touch' || pt === 'pen') {
      if (touchSource === 'touch' && e.pointerId === activeTouchId) clearTouch();
      return;
    }
    if (e.button === 0) mouseBtns &= ~1;
    else if (e.button === 2) mouseBtns &= ~2;
    else if (e.button === 1) mouseBtns &= ~4;
    if (mouseDragTouch && touchSource === 'mouse' && e.button === 0) clearTouch();
  }

  function onWheel(e) {
    if (!enabled) return;
    if (!pointerLocked && !isCanvasTarget(e.target)) return;
    var dy = (typeof e.deltaY === 'number') ? e.deltaY : 0;
    wheelAccum += dy;
    if (pointerLocked && dy) {
      // Normalise to pixels: 1 notch = 100 px.  Down (positive) = next slot.
      var px = dy * (e.deltaMode === 1 ? 33 : (e.deltaMode === 2 ? 330 : 1));
      wheelStepAccum += px;
      while (wheelStepAccum >= 50) { wheelStepAccum -= 100; hotbarStep(1); }
      while (wheelStepAccum <= -50) { wheelStepAccum += 100; hotbarStep(-1); }
    }
    if (e.preventDefault) e.preventDefault();
  }

  function onContextMenu(e) {
    if (!enabled) return;
    if (pointerLocked || isCanvasTarget(e.target)) {
      if (e.preventDefault) e.preventDefault();
    }
  }

  function onDblClick(e) {
    if (!enabled) return;
    if (pointerLocked) return;
    if (!isCanvasTarget(e.target)) return;
    // Double-click re-captures the mouse after Esc released the pointer lock.
    if (lockOnClick && unlockedByUser) requestLock();
  }

  function onBlur() {
    clearKeys();
    mouseBtns = 0;
    lookPendX = 0;
    lookPendY = 0;
    lookUntil = 0;
    clearTouch();
  }

  function onVisibility() {
    if (typeof document !== 'undefined' && document.hidden) onBlur();
  }

  // ---- gamepad -------------------------------------------------------------------
  function dz(v) {
    var a = Math.abs(v);
    if (!isFinite(a) || a < deadzone) return 0;
    var r = (a - deadzone) / (1 - deadzone);
    return v < 0 ? -r : r;
  }

  function readGamepad(out) {
    if (!useGamepad) return;
    if (typeof navigator === 'undefined' || typeof navigator.getGamepads !== 'function') return;
    var pads;
    try { pads = navigator.getGamepads(); } catch (err) { return; }
    if (!pads) return;
    var p = null;
    for (var i = 0; i < pads.length; i++) {
      if (pads[i] && pads[i].connected) { p = pads[i]; break; }
    }
    if (!p) return;
    var b = p.buttons || [];
    function btn(i) { return !!(b[i] && (b[i].pressed || b[i].value > 0.5)); }
    // Standard mapping: 0 A, 1 B, 2 X, 3 Y, 4 LB, 5 RB, 6 LT, 7 RT,
    // 8 Back, 9 Start, 10 LStick, 11 RStick, 12 Up, 13 Down, 14 Left, 15 Right.
    if (btn(0)) out.addBtn(BUTTONS.A);
    if (btn(1)) out.addBtn(BUTTONS.B);
    if (btn(2)) out.addBtn(BUTTONS.X);
    if (btn(3)) out.addBtn(BUTTONS.Y);
    if (btn(4)) out.addBtn(BUTTONS.L);
    if (btn(5)) out.addBtn(BUTTONS.R);
    if (btn(6)) out.addBtn(BUTTONS.ZL);
    if (btn(7)) out.addBtn(BUTTONS.ZR);
    if (btn(8)) out.addBtn(BUTTONS.MINUS);
    if (btn(9)) out.addBtn(BUTTONS.PLUS);
    if (btn(10)) out.addBtn(BUTTONS.LSTICK);
    if (btn(11)) out.addBtn(BUTTONS.RSTICK);
    if (btn(12)) out.addBtn(BUTTONS.UP);
    if (btn(13)) out.addBtn(BUTTONS.DOWN);
    if (btn(14)) out.addBtn(BUTTONS.LEFT);
    if (btn(15)) out.addBtn(BUTTONS.RIGHT);
    var ax = p.axes || [];
    var ax0 = ax.length > 0 ? dz(ax[0]) : 0;
    var ax1 = ax.length > 1 ? dz(ax[1]) : 0;
    var ax2 = ax.length > 2 ? dz(ax[2]) : 0;
    var ax3 = ax.length > 3 ? dz(ax[3]) : 0;
    out.lx += ax0;
    out.ly += -ax1;
    out.rx += ax2;
    out.ry += -ax3;
  }

  // ---- shared-memory mirror ------------------------------------------------------
  function writeShared(st) {
    if (!sharedPtr || sharedOk < 0) return;
    try {
      var M = (root && root.Module) || (typeof Module !== 'undefined' ? Module : null);
      if (!M || !M.HEAPU8 || !M.HEAPU8.buffer) return;
      var buf = M.HEAPU8.buffer;
      if (sharedPtr + 0x78 > buf.byteLength) return;
      if (sharedOk === 0) {
        var magic = new DataView(buf, sharedPtr, 4).getUint32(0, true);
        if (magic !== 0x4E49434D) {
          sharedOk = -1;
          return; // not the shmem block (raw guest VA or wrong buffer): C mirrors it
        }
        sharedOk = 1;
      }
      var dv = new DataView(buf, sharedPtr, 0x78);
      sharedFrame = (sharedFrame + 1) >>> 0;
      sharedSeq = (sharedSeq + 1) >>> 0;
      dv.setUint32(0x00, 0x4E49434D, true);   // 'MCIN' (0x4E49434D little-endian bytes M C I N)
      dv.setUint32(0x04, 1, true);
      dv.setUint32(0x08, 0x10000, true);
      dv.setUint32(0x0C, sharedSeq, true);
      dv.setUint32(0x10, st.buttons_lo >>> 0, true);
      dv.setUint32(0x14, st.buttons_hi >>> 0, true);
      dv.setInt32(0x18, st.lx | 0, true);
      dv.setInt32(0x1C, st.ly | 0, true);
      dv.setInt32(0x20, st.rx | 0, true);
      dv.setInt32(0x24, st.ry | 0, true);
      dv.setUint32(0x28, st.touch_down ? 1 : 0, true);
      dv.setInt32(0x2C, st.touch_x | 0, true);
      dv.setInt32(0x30, st.touch_y | 0, true);
      dv.setUint32(0x34, 1, true);
      dv.setUint32(0x38, 0x2, true);
      dv.setUint32(0x3C, 0, true);
      dv.setUint32(0x40, st.keyboard_lo >>> 0, true);
      dv.setUint32(0x44, st.keyboard_hi >>> 0, true);
      dv.setUint32(0x48, 0, true);
      dv.setUint32(0x4C, 0, true);
      dv.setUint32(0x50, 0, true);
      dv.setUint32(0x54, 0, true);
      dv.setUint32(0x58, 0, true);
      dv.setUint32(0x5C, 0, true);
      dv.setUint32(0x60, st.keyboard_mods >>> 0, true);
      dv.setInt32(0x64, st.mouse_dx | 0, true);
      dv.setInt32(0x68, st.mouse_dy | 0, true);
      dv.setInt32(0x6C, st.mouse_wheel | 0, true);
      dv.setUint32(0x70, st.mouse_buttons >>> 0, true);
      dv.setUint32(0x74, sharedFrame, true);
    } catch (err) { /* ignore */ }
  }

  // ---- state assembly --------------------------------------------------------------
  function getState() {
    var t = nowMs();
    var dt = lastGetTime ? (t - lastGetTime) : 16;
    if (dt < 0) dt = 0;
    lastGetTime = t;

    var lo = 0, hi = 0;
    function addBtn(bit) {
      if (bit < 32) lo = (lo | (1 << bit)) >>> 0;
      else hi = (hi | (1 << (bit - 32))) >>> 0;
    }

    var lx = 0, ly = 0, rx = 0, ry = 0;

    // Keyboard.
    for (var code in pressed) {
      if (!pressed[code]) continue;
      var m = keyMap[code];
      if (!m) continue;
      if (m.btn !== undefined) addBtn(m.btn);
      else if (m.axis === 'lx') lx += m.dir;
      else if (m.axis === 'ly') ly += m.dir;
      else if (m.axis === 'rx') rx += m.dir;
      else if (m.axis === 'ry') ry += m.dir;
    }

    // Gamepad.
    var gp = { addBtn: addBtn, lx: 0, ly: 0, rx: 0, ry: 0 };
    readGamepad(gp);
    lx += gp.lx;
    ly += gp.ly;
    rx += gp.rx;
    ry += gp.ry;

    // Mouse buttons (while pointer-locked or right/middle click).
    if (mouseBtns & 1) addBtn(BUTTONS.ZR);
    if (mouseBtns & 2) addBtn(BUTTONS.ZL);
    if (mouseBtns & 4) addBtn(BUTTONS.RSTICK);

    // Mouse look -> right stick with a short decaying impulse (~90 ms).
    var mdx = Math.round(lookPendX);
    var mdy = Math.round(lookPendY);
    if (lookPendX !== 0 || lookPendY !== 0) {
      lookRx = clamp(lookPendX * 140, -32767, 32767);
      lookRy = clamp(-lookPendY * 140, -32767, 32767);
      lookUntil = t + 90;
      lookPendX = 0;
      lookPendY = 0;
    }
    if (t < lookUntil) {
      var f = (lookUntil - t) / 90;
      if (f < 0) f = 0;
      rx += (lookRx / 32767) * f;
      ry += (lookRy / 32767) * f;
    }

    var mwheel = clamp(Math.round(wheelAccum), -32767, 32767);
    wheelAccum = 0;

    var st = {
      buttons_lo: lo >>> 0,
      buttons_hi: hi >>> 0,
      lx: Math.round(clamp(lx, -1, 1) * 32767),
      ly: Math.round(clamp(ly, -1, 1) * 32767),
      rx: Math.round(clamp(rx, -1, 1) * 32767),
      ry: Math.round(clamp(ry, -1, 1) * 32767),
      touch_down: touchDown ? 1 : 0,
      touch_x: touchDown ? (touchX | 0) : 0,
      touch_y: touchDown ? (touchY | 0) : 0,
      keyboard_lo: keyBits.lo >>> 0,
      keyboard_hi: keyBits.hi >>> 0,
      keyboard_mods: keyBits.mods >>> 0,
      mouse_dx: mdx | 0,
      mouse_dy: mdy | 0,
      mouse_wheel: mwheel | 0,
      mouse_buttons: mouseBtns >>> 0,
      hotbar_seq_l: hbSeqL >>> 0,
      hotbar_seq_r: hbSeqR >>> 0,
      connected: 1
    };

    // Virtual stick-direction bits (real Horizon HID sets these in buttons).
    if (st.lx < -16000) addBtn(BUTTONS.LSTICK_L);
    if (st.ly > 16000) addBtn(BUTTONS.LSTICK_U);
    if (st.lx > 16000) addBtn(BUTTONS.LSTICK_R);
    if (st.ly < -16000) addBtn(BUTTONS.LSTICK_D);
    if (st.rx < -16000) addBtn(BUTTONS.RSTICK_L);
    if (st.ry > 16000) addBtn(BUTTONS.RSTICK_U);
    if (st.rx > 16000) addBtn(BUTTONS.RSTICK_R);
    if (st.ry < -16000) addBtn(BUTTONS.RSTICK_D);
    st.buttons_lo = lo >>> 0;
    st.buttons_hi = hi >>> 0;

    if (manual) {
      for (var key in manual) {
        if (Object.prototype.hasOwnProperty.call(manual, key)) st[key] = manual[key];
      }
    }

    writeShared(st);
    return st;
  }

  // ---- listeners -------------------------------------------------------------------
  function install() {
    if (installed) return;
    var target = (typeof window !== 'undefined') ? window : null;
    if (!target || typeof target.addEventListener !== 'function') return;
    installed = true;
    target.addEventListener('keydown', onKeyDown, true);
    target.addEventListener('keyup', onKeyUp, true);
    target.addEventListener('blur', onBlur, false);
    target.addEventListener('pointerdown', onPointerDown, true);
    target.addEventListener('pointermove', onPointerMove, true);
    target.addEventListener('pointerup', onPointerUp, true);
    target.addEventListener('pointercancel', onPointerUp, true);
    target.addEventListener('wheel', onWheel, { passive: false });
    target.addEventListener('contextmenu', onContextMenu, true);
    target.addEventListener('dblclick', onDblClick, true);
    if (typeof document !== 'undefined') {
      document.addEventListener('pointerlockchange', onPointerLockChange, false);
      document.addEventListener('visibilitychange', onVisibility, false);
    }
  }

  // ---- public API ------------------------------------------------------------------
  var api = {
    version: 1,
    BUTTONS: BUTTONS,
    keyMap: keyMap,

    get: getState,
    poll: getState,
    init: install,

    // Hotbar helpers (also driven by the wheel while pointer-locked and by
    // Digit1..9).  step(-1/+1) queues one L/R cycle step, select(0..8) jumps.
    hotbar: {
      step: function (dir) { return hotbarStep(dir < 0 ? -1 : 1); },
      select: hotbarSelect,
      getSlot: function () { return hotbarSlot; },
      setSlot: function (n) { hotbarSlot = ((n | 0) % 9 + 9) % 9; },
      pending: function () { return (hbSeqL + hbSeqR) >>> 0; }
    },

    focus: function () {
      var c = getCanvas();
      if (c && typeof c.focus === 'function') {
        try { c.focus(); } catch (err) { /* ignore */ }
      }
      return !!c;
    },
    resume: function () { enabled = true; },
    pause: function () { enabled = false; onBlur(); },
    setEnabled: function (v) { enabled = !!v; if (!enabled) onBlur(); },
    isEnabled: function () { return enabled; },

    requestLock: requestLock,
    exitLock: exitLock,

    bindShared: function (ptr) { sharedPtr = (ptr >>> 0); sharedOk = 0; },
    getSharedPtr: function () { return sharedPtr; },

    setState: function (obj) {
      if (!obj) { manual = null; return; }
      if (!manual) manual = {};
      for (var key in obj) {
        if (Object.prototype.hasOwnProperty.call(obj, key)) manual[key] = obj[key];
      }
    },
    clearState: function () { manual = null; },

    setTouch: function (down, x, y) {
      if (down) {
        touchSource = 'manual';
        touchDown = true;
        touchX = clamp(x | 0, 0, 1279);
        touchY = clamp(y | 0, 0, 719);
      } else if (touchSource === 'manual') {
        touchDown = false;
        touchSource = null;
      }
    },

    setKeyMap: function (map) {
      // Replace the whole map: drop every current binding (including custom
      // codes that are not in DEFAULT_KEY_MAP), then copy the new one.
      for (var code in keyMap) delete keyMap[code];
      var src = map || DEFAULT_KEY_MAP;
      for (var c2 in src) {
        if (Object.prototype.hasOwnProperty.call(src, c2)) keyMap[c2] = src[c2];
      }
    },
    setGamepadEnabled: function (v) { useGamepad = !!v; },
    setLockOnClick: function (v) { lockOnClick = !!v; },
    setDeadzone: function (v) { deadzone = clamp(+v || 0, 0, 0.9); },

    rumble: function (low, high) {
      if (typeof api.onRumble === 'function') {
        try { api.onRumble(low, high); } catch (err) { /* ignore */ }
      }
    },
    onRumble: null,

    getDebug: function () {
      return {
        enabled: enabled,
        installed: installed,
        pointerLocked: pointerLocked,
        unlockedByUser: unlockedByUser,
        touchSource: touchSource,
        touchDown: touchDown,
        mouseBtns: mouseBtns,
        sharedPtr: sharedPtr,
        hotbarSlot: hotbarSlot,
        hotbarSeqL: hbSeqL,
        hotbarSeqR: hbSeqR,
        keys: Object.keys(pressed)
      };
    }
  };

  root.MCInput = api;
  if (typeof module !== 'undefined' && module.exports) module.exports = api;

  install();
})(typeof globalThis !== 'undefined' ? globalThis : (typeof window !== 'undefined' ? window : this));
