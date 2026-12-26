// web_target/web/mc_nex.js
// Browser page bridge for the libcurl -> switchserver NEX HLE (mc_nex.c).
//
// mc_nex.c replaces the game's libcurl stubs and needs a real WebSocket on
// the page main thread (guest pthreads cannot block on one).  C and JS share a
// 4-slot mailbox in the runtime's .bss (layout in mc_nex.h):
//
//   * C increments openSeq when curl_easy_perform runs -> JS opens a WebSocket
//     to the worker NEX endpoint (default wss://.../nex) and sets status 2
//   * C increments closeSeq on curl_easy_cleanup -> JS closes that socket
//   * WS messages from the worker go into the RX ring as [u32 len][payload]
//   * C's PRUDP Lite packets (from the game's masked WS frames) are drained
//     from the TX ring and sent as binary WebSocket messages
//
// Server address (first match wins):
//   ?nex=wss://host/nex   window.MC_NEX_SERVER   localStorage['mc_nex.server']
//   MCNex.setServer('wss://...')
// Safe to load in Node: inert until a Module with _mc_nex_shm_ptr exists.

(function (root) {
  'use strict';

  var SLOTS = 4;
  var SLOT_SIZE = 0x20000;
  var SHM_SIZE = SLOTS * SLOT_SIZE;
  var RING_CAP = 0x8000;
  var MAGIC = 0x584E434D; // 'MCNX' in memory bytes
  var DEFAULT_SERVER = 'wss://switchserver.banditplaysyt222.workers.dev/nex';

  var OFF = {
    MAGIC: 0x000, VERSION: 0x004, STATUS: 0x008, OPEN_SEQ: 0x00C,
    CLOSE_SEQ: 0x010, TX_HEAD: 0x014, TX_TAIL: 0x018, RX_HEAD: 0x01C,
    RX_TAIL: 0x020, RX_DROP: 0x024, CFG_MAGIC: 0x040, CFG_ORIGIN: 0x044,
    CFG_NAME_MAGIC: 0x0E4, CFG_NAME: 0x0E8,
    TX_DATA: 0x00100, RX_DATA: 0x10000
  };
  var CFG_MAGIC = 0x4746434D; // 'MCFG' in memory bytes
  var CFG_ORIGIN_MAX = 160;   // includes the NUL terminator
  var CFG_NAME_MAGIC = 0x4D4E434D; // 'MCNM' in memory bytes
  var CFG_NAME_MAX = 24;      // includes the NUL terminator
  var STATUS_IDLE = 0, STATUS_CONNECTING = 1, STATUS_OPEN = 2,
      STATUS_ERROR = 3, STATUS_CLOSED = 4;

  var page = root;
  var moduleRef = null;
  var attached = false;
  var shmPtr = 0;
  var heapBuf = null;
  var u8 = null;
  var i32 = null;

  var cfg = { server: DEFAULT_SERVER, intervalMs: 4 };
  var lastOrigin = null;
  var lastPlayerName = null;
  var slotStates = [];
  var notes = [];
  var tickTimer = 0;

  function mkSlot() {
    return {
      ws: null, seenOpen: 0, seenClose: 0, status: STATUS_IDLE,
      lastError: '', txCount: 0, rxCount: 0, rxDrops: 0
    };
  }
  for (var si = 0; si < SLOTS; si++) slotStates.push(mkSlot());

  function note(msg) {
    var line = String(msg);
    if (notes.length >= 40) notes.shift();
    notes.push(line);
    try { if (typeof console !== 'undefined' && console.log) console.log('[mc_nex] ' + line); } catch (e) {}
  }

  function getModule() {
    if (moduleRef) return moduleRef;
    try {
      if (page && page.Module) return page.Module;
      if (page && page.MCModule) return page.MCModule;
      if (typeof Module !== 'undefined' && Module) return Module;
    } catch (e) {}
    return null;
  }

  // ---- shared mailbox --------------------------------------------------------
  function attach() {
    if (attached) return true;
    var M = getModule();
    if (!M) return false;
    var fn = null;
    try { fn = M._mc_nex_shm_ptr || null; } catch (e) {}
    if (typeof fn !== 'function') return false;
    var ptr = 0;
    try { ptr = fn() >>> 0; } catch (e2) { return false; }
    if (!ptr) return false;
    var buf = null;
    try { buf = M.HEAPU8 && M.HEAPU8.buffer; } catch (e3) {}
    if (!buf || ptr + SHM_SIZE > buf.byteLength) return false;
    var magic = new DataView(buf, ptr, 4).getUint32(0, true);
    if (magic !== MAGIC) return false;
    moduleRef = M;
    shmPtr = ptr;
    heapBuf = buf;
    u8 = new Uint8Array(buf, ptr, SHM_SIZE);
    i32 = new Int32Array(buf, ptr, SHM_SIZE >> 2);
    attached = true;
    publishOrigin();
    publishPlayerName();
    note('attached to mailbox at 0x' + ptr.toString(16));
    return true;
  }

  // Resolved http(s) origin of the NEX server (same server the WebSocket uses).
  function serverOrigin() {
    var s = String(cfg.server || '');
    var base = s.replace(/^wss:/i, 'https:').replace(/^ws:/i, 'http:');
    var m = /^(https?:\/\/[^\/]+)/i.exec(base);
    if (m) return m[1];
    return 'https://switchserver.banditplaysyt222.workers.dev';
  }

  // Publish the origin into the shared mailbox so the guest worker's HTTP
  // helper (GET /friends, POST /friends/presence) uses the same server.
  function publishOrigin() {
    var origin = serverOrigin();
    if (origin === lastOrigin) return;
    st32(OFF.CFG_MAGIC, 0);
    var n = Math.min(origin.length, CFG_ORIGIN_MAX - 1);
    for (var i = 0; i < n; i++) u8[OFF.CFG_ORIGIN + i] = origin.charCodeAt(i) & 255;
    u8[OFF.CFG_ORIGIN + n] = 0;
    st32(OFF.CFG_MAGIC, CFG_MAGIC);
    lastOrigin = origin;
  }

  // Player name from the page preboot prompt (window.MCPreboot, shell/preboot.js).
  // Published into slot 0 so the guest worker (mc_nex_player_name) and the
  // worker friends directory use it instead of "Player".
  function prebootPlayerName() {
    try {
      var P = page && page.MCPreboot;
      if (!P || typeof P.name !== 'function') return '';
      return String(P.name() || '').replace(/[\x00-\x1f\x7f]/g, '').trim().slice(0, 20);
    } catch (e) { return ''; }
  }

  function publishPlayerName() {
    if (!attached || !u8) return;
    var name = prebootPlayerName();
    if (name === lastPlayerName) return;
    st32(OFF.CFG_NAME_MAGIC, 0);
    var n = Math.min(name.length, CFG_NAME_MAX - 1);
    var b = null;
    try { b = new TextEncoder().encode(name); } catch (e) { b = null; }
    if (b) {
      n = Math.min(b.length, CFG_NAME_MAX - 1);
      // Never cut a UTF-8 sequence in half (b[n] is the first byte left out).
      while (n > 0 && n < b.length && (b[n] & 0xC0) === 0x80) n--;
      for (var i = 0; i < n; i++) u8[OFF.CFG_NAME + i] = b[i];
    } else {
      for (var j = 0; j < n; j++) u8[OFF.CFG_NAME + j] = name.charCodeAt(j) & 255;
    }
    u8[OFF.CFG_NAME + n] = 0;
    if (n > 0) st32(OFF.CFG_NAME_MAGIC, CFG_NAME_MAGIC);
    lastPlayerName = name;
  }

  function refreshHeap() {
    var M = getModule();
    if (!M) return false;
    var buf = null;
    try { buf = M.HEAPU8 && M.HEAPU8.buffer; } catch (e) {}
    if (!buf || buf === heapBuf) return true;
    if (shmPtr + SHM_SIZE > buf.byteLength) return false;
    heapBuf = buf;
    u8 = new Uint8Array(buf, shmPtr, SHM_SIZE);
    i32 = new Int32Array(buf, shmPtr, SHM_SIZE >> 2);
    return true;
  }

  function ld32(off) { return Atomics.load(i32, off >> 2) >>> 0; }
  function st32(off, v) { Atomics.store(i32, off >> 2, v | 0); }

  function ringRead(dataOff, pos, n) {
    var out = new Uint8Array(n);
    for (var i = 0; i < n; i++) out[i] = u8[dataOff + ((pos + i) & (RING_CAP - 1))];
    return out;
  }

  function ringWriteU32(dataOff, pos, v) {
    for (var i = 0; i < 4; i++) u8[dataOff + ((pos + i) & (RING_CAP - 1))] = (v >>> (8 * i)) & 0xff;
  }

  function ringReadU32(dataOff, pos) {
    var v = 0;
    for (var i = 0; i < 4; i++) v |= u8[dataOff + ((pos + i) & (RING_CAP - 1))] << (8 * i);
    return v >>> 0;
  }

  function ringWriteBytes(dataOff, pos, src, len) {
    for (var i = 0; i < len; i++) u8[dataOff + ((pos + i) & (RING_CAP - 1))] = src[i];
  }

  // ---- websocket per slot ----------------------------------------------------
  function closeSlotWs(s, markStatus) {
    var st = slotStates[s];
    var ws = st.ws;
    st.ws = null;
    if (ws) { try { ws.close(); } catch (e) {} }
    if (markStatus) { st.status = STATUS_CLOSED; st32(s * SLOT_SIZE + OFF.STATUS, STATUS_CLOSED); }
  }

  function pushRx(s, bytes) {
    var st = slotStates[s];
    var base = s * SLOT_SIZE;
    var len = bytes.length;
    var need = 4 + ((len + 3) & ~3);
    var head = ld32(base + OFF.RX_HEAD);
    var tail = ld32(base + OFF.RX_TAIL);
    var used = (head - tail) >>> 0;
    if (used + need > RING_CAP) {
      st.rxDrops++;
      st32(base + OFF.RX_DROP, (ld32(base + OFF.RX_DROP) + 1) >>> 0);
      return;
    }
    ringWriteU32(base + OFF.RX_DATA, head, len);
    ringWriteBytes(base + OFF.RX_DATA, (head + 4) >>> 0, bytes, len);
    var pad = ((len + 3) & ~3) - len;
    for (var p = 0; p < pad; p++) u8[base + OFF.RX_DATA + ((head + 4 + len + p) & (RING_CAP - 1))] = 0;
    st32(base + OFF.RX_HEAD, (head + need) >>> 0);
    st.rxCount++;
  }

  function drainTx(s) {
    var st = slotStates[s];
    var ws = st.ws;
    if (!ws || ws.readyState !== 1) return;
    var base = s * SLOT_SIZE;
    for (var n = 0; n < 64; n++) {
      var head = ld32(base + OFF.TX_HEAD);
      var tail = ld32(base + OFF.TX_TAIL);
      var avail = (head - tail) >>> 0;
      if (avail < 4) break;
      var len = ringReadU32(base + OFF.TX_DATA, tail);
      var need = 4 + ((len + 3) & ~3);
      if (len > 0x10000 || avail < need) break;
      var payload = ringRead(base + OFF.TX_DATA, (tail + 4) >>> 0, len);
      try { ws.send(payload); } catch (e) { break; }
      st32(base + OFF.TX_TAIL, (tail + need) >>> 0);
      st.txCount++;
    }
  }

  // Session token + wanted player name for the worker's friends directory
  // (the same values the C friends HLE sends in its /friends HTTP calls).
  function identityQuery() {
    try {
      if (!moduleRef) attach();
      var M = moduleRef || getModule();
      if (!M) return '';
      var sp = typeof M._mc_nex_session_sid === 'function' ? M._mc_nex_session_sid() : 0;
      if (!sp) return '';
      var sid = M.UTF8ToString ? (M.UTF8ToString(sp) || '') : '';
      if (!sid) return '';
      var np = typeof M._mc_nex_player_name === 'function' ? M._mc_nex_player_name() : 0;
      var name = (np && M.UTF8ToString) ? (M.UTF8ToString(np) || '') : '';
      var hx = '';
      try {
        var b = new TextEncoder().encode(name);
        for (var i = 0; i < b.length; i++) hx += ('0' + b[i].toString(16)).slice(-2);
      } catch (e2) {
        for (var j = 0; j < name.length; j++) hx += ('0' + (name.charCodeAt(j) & 255).toString(16)).slice(-2);
      }
      return (cfg.server.indexOf('?') < 0 ? '?' : '&') + 'sid=' + encodeURIComponent(sid) + '&name=' + hx;
    } catch (e) { return ''; }
  }

  function openSlot(s) {
    var st = slotStates[s];
    var base = s * SLOT_SIZE;
    st.lastError = '';
    if (typeof WebSocket !== 'function') {
      st.lastError = 'no WebSocket in this environment';
      st.status = STATUS_ERROR;
      st32(base + OFF.STATUS, STATUS_ERROR);
      return;
    }
    var ws;
    var url = cfg.server;
    try { url += identityQuery(); } catch (e1) {}
    try { ws = new WebSocket(url); } catch (e) {
      st.lastError = String(e && e.message ? e.message : e);
      st.status = STATUS_ERROR;
      st32(base + OFF.STATUS, STATUS_ERROR);
      note('slot ' + s + ' connect failed: ' + st.lastError);
      return;
    }
    try { ws.binaryType = 'arraybuffer'; } catch (e0) {}
    st.ws = ws;
    st.status = STATUS_CONNECTING;
    st32(base + OFF.STATUS, STATUS_CONNECTING);

    ws.onopen = function () {
      if (st.ws !== ws) return;
      st.status = STATUS_OPEN;
      st32(base + OFF.STATUS, STATUS_OPEN);
      note('slot ' + s + ' connected to ' + cfg.server);
    };
    ws.onmessage = function (ev) {
      if (st.ws !== ws) return;
      var bytes = null;
      try {
        if (ev.data instanceof ArrayBuffer) bytes = new Uint8Array(ev.data);
        else if (ev.data && ev.data.buffer) bytes = new Uint8Array(ev.data.buffer, ev.data.byteOffset, ev.data.byteLength);
      } catch (e) { return; }
      if (bytes) pushRx(s, bytes);
    };
    ws.onerror = function () {
      if (st.ws !== ws) return;
      st.lastError = 'websocket error';
    };
    ws.onclose = function (ev) {
      if (st.ws !== ws) return;
      st.ws = null;
      st.status = STATUS_CLOSED;
      st32(base + OFF.STATUS, STATUS_CLOSED);
      note('slot ' + s + ' closed' + (ev && ev.code ? ' code=' + ev.code : ''));
    };
  }

  function serviceSlot(s) {
    var st = slotStates[s];
    var base = s * SLOT_SIZE;
    if (ld32(base + OFF.MAGIC) !== MAGIC) return;
    var openSeq = ld32(base + OFF.OPEN_SEQ);
    if (openSeq !== st.seenOpen) {
      st.seenOpen = openSeq;
      closeSlotWs(s, false);
      openSlot(s);
    }
    var closeSeq = ld32(base + OFF.CLOSE_SEQ);
    if (closeSeq !== st.seenClose) {
      st.seenClose = closeSeq;
      closeSlotWs(s, true);
    }
    if (st.ws && st.ws.readyState === 1) drainTx(s);
  }

  function tick() {
    if (!attached) {
      if (!attach()) return;
    }
    if (!refreshHeap()) return;
    publishOrigin();
    publishPlayerName();
    for (var s = 0; s < SLOTS; s++) serviceSlot(s);
  }

  function start() {
    if (tickTimer) return;
    if (typeof setInterval !== 'function') return;
    tickTimer = setInterval(function () {
      try { tick(); } catch (e) { note('tick error: ' + e); }
    }, cfg.intervalMs);
    try { if (tickTimer && tickTimer.unref) tickTimer.unref(); } catch (e2) {}
  }

  // ---- config ----------------------------------------------------------------
  function detectServer() {
    var server = '';
    try {
      if (page && page.location) {
        var q = new URLSearchParams(page.location.search || '');
        if (q.get('nex')) server = q.get('nex');
      }
    } catch (e) {}
    try { if (!server && page && page.MC_NEX_SERVER) server = String(page.MC_NEX_SERVER); } catch (e1) {}
    try {
      if (!server && page && page.localStorage) server = page.localStorage.getItem('mc_nex.server') || '';
    } catch (e2) {}
    if (server) cfg.server = String(server).trim();
  }

  function configure(opts) {
    if (!opts) return api;
    if (opts.server !== undefined) {
      var s = String(opts.server || '').trim();
      if (s) cfg.server = s;
    }
    if (opts.intervalMs !== undefined) cfg.intervalMs = Math.max(1, opts.intervalMs | 0);
    return api;
  }

  var api = {
    version: 1,
    configure: configure,
    setServer: function (url) { return configure({ server: url }); },
    attach: function (M) { if (M) moduleRef = M; return attach(); },
    tick: tick,
    config: cfg,
    status: function () {
      return {
        server: cfg.server,
        attached: attached,
        slots: slotStates.map(function (s) {
          return { status: s.status, tx: s.txCount, rx: s.rxCount, drops: s.rxDrops, lastError: s.lastError };
        }),
        notes: notes.slice()
      };
    }
  };

  if (page) {
    try { page.MCNex = api; } catch (e) {}
  }
  if (typeof module !== 'undefined' && module.exports) module.exports = api;

  detectServer();
  start();
})(typeof window !== 'undefined' ? window : (typeof globalThis !== 'undefined' ? globalThis : this));
