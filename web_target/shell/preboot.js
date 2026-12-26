/* shell/preboot.js — username prompt shown before the game boots.
 *
 * Uses the same dialog as the in-game software keyboard (nn::swkbd "Enter text"
 * overlay: #mc-swkbd markup, styles in shell/ui.css). shell/ui.js awaits
 * MCPreboot.ask() before it loads the bridges and recomp.js, so the game only
 * boots after a username is entered. The name is kept in localStorage
 * (mc_player_name) and is read by web/mc_nex.js, which gives it to the runtime
 * (mc_nex_player_name) and the worker friends directory instead of "Player".
 */
(function (root) {
  'use strict';

  var STORE = 'mc_player_name';
  var MAXLEN = 20;
  var MAXBYTES = 23; // runtime mailbox field CFG_NAME (24 bytes with the NUL)
  var state = {
    name: '', pending: null, overlay: null, input: null, keyBlock: null,
    resolve: null
  };

  function utf8Len(s) {
    try { return new TextEncoder().encode(s).length; } catch (e) { return s.length; }
  }

  function clean(s) {
    s = String(s == null ? '' : s).replace(/[\u0000-\u001f\u007f]+/g, ' ').replace(/\s+/g, ' ').trim();
    var cps = Array.from(s);
    if (cps.length > MAXLEN) cps = cps.slice(0, MAXLEN);
    var out = cps.join('').trim();
    // The name must fit the runtime mailbox as whole UTF-8 characters.
    while (out && utf8Len(out) > MAXBYTES) {
      cps.pop();
      out = cps.join('').trim();
    }
    return out;
  }

  function saved() {
    try { return clean(root.localStorage ? root.localStorage.getItem(STORE) : ''); } catch (e) { return ''; }
  }

  function store(name) {
    try { if (root.localStorage) root.localStorage.setItem(STORE, name); } catch (e) {}
  }

  function closeOverlay() {
    try {
      if (state.keyBlock) {
        root.removeEventListener('keydown', state.keyBlock, true);
        root.removeEventListener('keyup', state.keyBlock, true);
      }
    } catch (e) {}
    try {
      if (state.overlay && state.overlay.parentNode) state.overlay.parentNode.removeChild(state.overlay);
    } catch (e2) {}
    state.overlay = null;
    state.input = null;
    state.keyBlock = null;
  }

  // OK / Enter: a non-empty name is required, then the boot can continue.
  function accept() {
    var name = clean(state.input ? state.input.value : '');
    if (!name) {
      try { state.input.focus(); state.input.select(); } catch (e) {}
      return;
    }
    state.name = name;
    store(name);
    var res = state.resolve;
    state.resolve = null;
    closeOverlay();
    if (res) res(name);
  }

  // Cancel / Esc: back to the saved name (or empty); the prompt stays open.
  function resetField() {
    if (!state.input) return;
    state.input.value = saved();
    try { state.input.focus(); state.input.select(); } catch (e) {}
  }

  function build() {
    try {
      var doc = root.document;
      if (!doc || !doc.body) throw new Error('no document');
      var ov = doc.createElement('div');
      ov.id = 'mc-swkbd';
      var box = doc.createElement('div');
      box.id = 'mc-swkbd-box';
      var title = doc.createElement('div');
      title.id = 'mc-swkbd-title';
      title.textContent = 'Enter your username';
      var input = doc.createElement('input');
      input.id = 'mc-swkbd-input';
      input.type = 'text';
      input.autocomplete = 'off';
      input.autocapitalize = 'off';
      input.spellcheck = false;
      input.maxLength = MAXLEN;
      input.value = saved();
      var actions = doc.createElement('div');
      actions.id = 'mc-swkbd-actions';
      var cancelBtn = doc.createElement('button');
      cancelBtn.type = 'button';
      cancelBtn.className = 'mc-swkbd-btn';
      cancelBtn.textContent = 'Cancel';
      var okBtn = doc.createElement('button');
      okBtn.type = 'button';
      okBtn.className = 'mc-swkbd-btn';
      okBtn.textContent = 'OK';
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
          ev.preventDefault();
          if (ev.stopImmediatePropagation) ev.stopImmediatePropagation();
          accept();
          return;
        }
        if (k === 'Escape' || code === 'Escape') {
          ev.preventDefault();
          if (ev.stopImmediatePropagation) ev.stopImmediatePropagation();
          resetField();
          return;
        }
        if (ev.stopImmediatePropagation) ev.stopImmediatePropagation();
      };
      root.addEventListener('keydown', block, true);
      root.addEventListener('keyup', block, true);
      var stopPtr = function (ev) { ev.stopPropagation(); };
      ov.addEventListener('pointerdown', stopPtr);
      ov.addEventListener('mousedown', stopPtr);
      ov.addEventListener('touchstart', stopPtr, { passive: true });
      okBtn.addEventListener('click', function (ev) { ev.preventDefault(); accept(); });
      cancelBtn.addEventListener('click', function (ev) { ev.preventDefault(); resetField(); });

      state.overlay = ov;
      state.input = input;
      state.keyBlock = block;
      try {
        root.setTimeout(function () {
          if (!state.input) return;
          try { state.input.focus(); state.input.select(); } catch (e) {}
        }, 30);
      } catch (e4) { try { input.focus(); } catch (e5) {} }
    } catch (e) {
      // No DOM (e.g. loaded in a test): do not hang the boot.
      var name = saved() || 'Player';
      state.name = name;
      var res = state.resolve;
      state.resolve = null;
      if (res) res(name);
    }
  }

  // Resolves with the username. The game must not boot before this resolves.
  function ask() {
    if (state.name) return Promise.resolve(state.name);
    if (state.pending) return state.pending;
    state.pending = new Promise(function (resolve) {
      state.resolve = resolve;
      build();
    });
    return state.pending;
  }

  var api = {
    ask: ask,
    name: function () { return state.name; },
    clean: clean
  };
  if (root) { try { root.MCPreboot = api; } catch (e) {} }
  if (typeof module !== 'undefined' && module.exports) module.exports = api;
})(typeof window !== 'undefined' ? window : (typeof globalThis !== 'undefined' ? globalThis : this));
