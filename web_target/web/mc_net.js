// web_target/web/mc_net.js
// Browser page bridge for the multiplayer transport HLE (web_target/runtime/mc_net.c).
//
// The C side (mc_net.c) owns the bsd:u (UDP) and ldn:u (local wireless) IPC
// services and a 256 KiB shared mailbox in its .bss (layout in mc_net.h).
// This script runs on the page main thread and:
//
//   * connects one WebSocket to the relay worker (server/worker.js) for the
//     selected room (GET /room/<room>?name=<name> on the server)
//   * mirrors the JS -> C header (status, node id, own IP, peer table, room
//     host network info) and drains the C -> JS UDP TX ring into binary frames
//   * feeds binary frames from other players into the JS -> C RX ring
//   * publishes our local-wireless advertise data when the game creates a
//     network (ldn state 3) so other players can find it in Scan / Connect
//
// Server address (first match wins):
//   ?net=wss://switchserver.<subdomain>.workers.dev   page URL (?net=off disables)
//   window.MC_NET_SERVER
//   localStorage['mc_net.server']
//   MCNet.setServer('wss://...')
//   DEFAULT_SERVER (the live worker; same server the NEX bridge uses)
// Room: ?room=<id> | window.MC_NET_ROOM | localStorage['mc_net.room'] | 'default'
//
// The UDP relay is on by default: the game's Pia traffic (NAT check, station
// probes) only flows when the client is in the room, so joining a world fails
// when the bridge stays offline. Safe to load in Node: inert when there is no
// window/Module.

(function (root) {
  'use strict';

  var SHM_SIZE = 0x40000;
  var RING_CAP = 0x1E000;
  var REC_HDR = 0x14;
  var MAX_PAYLOAD = 8192;
  var PEER_MAX = 8;
  var PEER_STRIDE = 0x40;
  var MAGIC = 0x544E434D; // 'MCNT' in memory bytes

  var OFF = {
    MAGIC: 0x000, VERSION: 0x004, STATUS: 0x008, SELF_NODE: 0x00C, SELF_IP: 0x010,
    PEER_COUNT: 0x014, SEQ: 0x018, ROOM_FLAGS: 0x01C, LDN_STATE: 0x020,
    CHANNEL: 0x024, ADV_LEN: 0x028, HOST_NODE: 0x02C, NETWORK_ID: 0x030,
    SEC_PARAM: 0x050, HOST_NID: 0x070, HOST_SP: 0x090, HOST_CHAN: 0x0B0,
    HOST_ADV_LEN: 0x0B4, HOST_IP: 0x0B8, HOST_MAC: 0x0BC, HOST_NAME: 0x0C4,
    SELF_NAME: 0x0E4, LDN_SEQ: 0x104, OWN_ADV: 0x180, HOST_ADV: 0x300,
    PEERS: 0x480, TX_HEAD: 0x680, TX_TAIL: 0x684, TX_DATA: 0x688,
    HOST_COUNT: 0x108, HOSTS: 0x1F000,
    RX_HEAD: 0x20000, RX_TAIL: 0x20004, RX_DATA: 0x20008
  };
  var HOST_MAX = 8;
  var HOST_STRIDE = 0x200;

  var STATUS_OFF = 0, STATUS_CONNECTING = 1, STATUS_CONNECTED = 2, STATUS_ERROR = 3;
  var LDN_AP_CREATED = 3;

  var page = root;
  var moduleRef = null;
  var attached = false;
  var shmPtr = 0;
  var heapBuf = null;
  var dv = null;
  var u8 = null;

  var DEFAULT_SERVER = 'wss://switchserver.banditplaysyt222.workers.dev';

  var cfg = {
    server: DEFAULT_SERVER,
    room: 'default',
    intervalMs: 8,
    retryMs: 3000,
    pingMs: 25000
  };

  var state = {
    enabled: false,          // a server address is configured
    ws: null,
    wsOpen: false,
    wsTries: 0,
    lastError: '',
    retryTimer: 0,
    pingTimer: 0,
    tickTimer: 0,
    node: 0,
    ip: null,
    mac: null,
    peers: {},               // node -> {node, ip, mac, name}
    peerSeq: 0,
    host: 0,
    hostInfo: null,
    hosts: [],               // all advertised LDN networks in the room
    status: STATUS_OFF,
    advSentSig: '',
    nameSent: '',
    lastLdnSeq: -1,
    txPackets: 0,
    rxPackets: 0,
    rxDrops: 0,
    notes: []
  };

  function note(msg) {
    if (state.notes.length < 40) state.notes.push(String(msg));
    try { if (typeof console !== 'undefined' && console.log) console.log('[mc_net] ' + msg); } catch (e) {}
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

  function b64FromBytes(bytes) {
    var s = '';
    for (var i = 0; i < bytes.length; i++) s += String.fromCharCode(bytes[i]);
    try { return btoa(s); } catch (e) { return ''; }
  }

  function bytesFromB64(s, len) {
    var out = new Uint8Array(len);
    if (!s) return out;
    try {
      var bin = atob(String(s));
      var n = Math.min(bin.length, len);
      for (var i = 0; i < n; i++) out[i] = bin.charCodeAt(i);
    } catch (e) {}
    return out;
  }

  function b64Len(s, max) {
    s = String(s || '');
    if (!s) return 0;
    var pad = 0;
    if (s.charAt(s.length - 1) === '=') pad++;
    if (s.charAt(s.length - 2) === '=') pad++;
    var n = ((s.length * 3) >> 2) - pad;
    if (n < 0) n = 0;
    if (max && n > max) n = max;
    return n;
  }

  // ---- shared mailbox access -------------------------------------------------
  function attach() {
    if (attached) return true;
    var M = getModule();
    if (!M) return false;
    var fn = null;
    try { fn = M._mc_net_shm_ptr || null; } catch (e) {}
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
    dv = new DataView(buf, ptr, SHM_SIZE);
    u8 = new Uint8Array(buf, ptr, SHM_SIZE);
    attached = true;
    note('attached to mailbox at 0x' + ptr.toString(16));
    return true;
  }

  function refreshHeap() {
    var M = getModule();
    if (!M) return false;
    var buf = null;
    try { buf = M.HEAPU8 && M.HEAPU8.buffer; } catch (e) {}
    if (!buf || buf === heapBuf) return true;
    if (shmPtr + SHM_SIZE > buf.byteLength) return false;
    heapBuf = buf;
    dv = new DataView(buf, shmPtr, SHM_SIZE);
    u8 = new Uint8Array(buf, shmPtr, SHM_SIZE);
    return true;
  }

  function rdU32(o) { return dv.getUint32(o, true); }
  function wrU32(o, v) { dv.setUint32(o, v >>> 0, true); }
  function wrBytes(o, bytes) { u8.set(bytes, o); }

  // ---- JS -> C header + peer table ------------------------------------------
  function publishHeader(bumpSeq) {
    if (!attached) return;
    wrU32(OFF.STATUS, state.status);
    wrU32(OFF.SELF_NODE, state.node | 0);
    wrBytes(OFF.SELF_IP, state.ip || [0, 0, 0, 0]);
    var list = [];
    var keys = Object.keys(state.peers);
    for (var i = 0; i < keys.length; i++) {
      var p = state.peers[keys[i]];
      if (p && p.node) list.push(p);
    }
    list.sort(function (a, b) { return a.node - b.node; });
    var count = Math.min(list.length, PEER_MAX);
    wrU32(OFF.PEER_COUNT, count);
    var hosts = [];
    for (var h = 0; h < state.hosts.length && hosts.length < HOST_MAX; h++) {
      var hh = state.hosts[h];
      if (hh && hh.node) hosts.push(hh);
    }
    if (!hosts.length && state.hostInfo && state.host) hosts.push(state.hostInfo);
    var hi = hosts.length ? hosts[0] : null;
    var h0 = hi ? (hi.node | 0) : 0;
    var flags = (hi ? 1 : 0) | (state.wsOpen ? 2 : 0);
    wrU32(OFF.ROOM_FLAGS, flags);
    wrU32(OFF.HOST_NODE, h0);
    if (hi) {
      wrU32(OFF.HOST_CHAN, (hi.channel | 0) & 0xffff);
      wrBytes(OFF.HOST_NID, bytesFromB64(hi.nid, 32));
      wrBytes(OFF.HOST_SP, bytesFromB64(hi.sp, 32));
      var adv = bytesFromB64(hi.adv, 0x180);
      var advLen = (typeof hi.advLen === 'number') ? (hi.advLen | 0) : b64Len(hi.adv, 0x180);
      if (advLen < 0) advLen = 0;
      if (advLen > 0x180) advLen = 0x180;
      wrU32(OFF.HOST_ADV_LEN, advLen);
      wrBytes(OFF.HOST_ADV, adv);
      wrBytes(OFF.HOST_IP, (Array.isArray(hi.ip) && hi.ip.length === 4) ? hi.ip : [0, 0, 0, 0]);
      wrBytes(OFF.HOST_MAC, (Array.isArray(hi.mac) && hi.mac.length === 6) ? hi.mac : [0, 0, 0, 0, 0, 0]);
      wrBytes(OFF.HOST_NAME, bytesFromB64(hi.name, 32));
    } else {
      wrU32(OFF.HOST_CHAN, 0);
      wrU32(OFF.HOST_ADV_LEN, 0);
    }
    // Multi-host table: up to 8 entries x 0x200 bytes (mc_net.h layout).
    for (var hz = 0; hz < HOST_MAX * HOST_STRIDE; hz++) u8[OFF.HOSTS + hz] = 0;
    var hcount = Math.min(hosts.length, HOST_MAX);
    wrU32(OFF.HOST_COUNT, hcount);
    for (var hj = 0; hj < hcount; hj++) {
      var ent = hosts[hj];
      var he = OFF.HOSTS + hj * HOST_STRIDE;
      wrU32(he + 0x00, ent.node | 0);
      wrU32(he + 0x04, (ent.channel | 0) & 0xffff);
      var al = (typeof ent.advLen === 'number') ? (ent.advLen | 0) : b64Len(ent.adv, 0x180);
      if (al < 0) al = 0;
      if (al > 0x180) al = 0x180;
      wrU32(he + 0x08, al);
      wrBytes(he + 0x10, (Array.isArray(ent.ip) && ent.ip.length === 4) ? ent.ip : [0, 0, 0, 0]);
      wrBytes(he + 0x14, (Array.isArray(ent.mac) && ent.mac.length === 6) ? ent.mac : [0, 0, 0, 0, 0, 0]);
      wrBytes(he + 0x1C, bytesFromB64(ent.name, 0x20));
      wrBytes(he + 0x3C, bytesFromB64(ent.nid, 0x20));
      wrBytes(he + 0x5C, bytesFromB64(ent.sp, 0x20));
      wrBytes(he + 0x7C, bytesFromB64(ent.adv, 0x180));
    }
    // Peer table: 8 * 0x40 bytes.
    for (var z = 0; z < PEER_MAX * PEER_STRIDE; z++) u8[OFF.PEERS + z] = 0;
    for (var k = 0; k < count; k++) {
      var pe = OFF.PEERS + k * PEER_STRIDE;
      var q = list[k];
      wrBytes(pe + 0x00, (Array.isArray(q.ip) && q.ip.length === 4) ? q.ip : [0, 0, 0, 0]);
      wrBytes(pe + 0x04, (Array.isArray(q.mac) && q.mac.length === 6) ? q.mac : [0, 0, 0, 0, 0, 0]);
      u8[pe + 0x0A] = q.node & 0xff;
      u8[pe + 0x0B] = 1;
      var nm = String(q.name || '');
      for (var c = 0; c < 0x20; c++) u8[pe + 0x0C + c] = c < nm.length ? (nm.charCodeAt(c) & 0xff) : 0;
      wrU32(pe + 0x2C, (hi && q.node === h0) ? 1 : 0);
    }
    if (bumpSeq) {
      state.peerSeq = (state.peerSeq + 1) >>> 0;
      wrU32(OFF.SEQ, state.peerSeq);
    }
  }

  // ---- C -> JS: local wireless advertise publish -----------------------------
  function serviceLdn() {
    if (!attached || !state.wsOpen) return;
    var ldnSeq = rdU32(OFF.LDN_SEQ);
    if (ldnSeq === state.lastLdnSeq) return;
    state.lastLdnSeq = ldnSeq;
    var st = rdU32(OFF.LDN_STATE);
    var msg = { t: 'adv', adv: null };
    if (st === LDN_AP_CREATED) {
      var advLen = rdU32(OFF.ADV_LEN);
      if (advLen > 0x180) advLen = 0x180;
      var nid = u8.subarray(OFF.NETWORK_ID, OFF.NETWORK_ID + 32);
      var sp = u8.subarray(OFF.SEC_PARAM, OFF.SEC_PARAM + 32);
      var nm = u8.subarray(OFF.SELF_NAME, OFF.SELF_NAME + 32);
      var adv = u8.subarray(OFF.OWN_ADV, OFF.OWN_ADV + advLen);
      msg = {
        t: 'adv',
        channel: rdU32(OFF.CHANNEL) & 0xffff,
        nid: b64FromBytes(nid),
        sp: b64FromBytes(sp),
        name: b64FromBytes(nm),
        adv: b64FromBytes(adv)
      };
    }
    var sig = JSON.stringify(msg);
    if (sig === state.advSentSig) return;
    state.advSentSig = sig;
    wsSendText(msg);
  }

  // ---- C -> JS: UDP TX ring drain -------------------------------------------
  function ringReadBytes(dataOff, pos, n) {
    var p = pos % RING_CAP;
    var first = Math.min(n, RING_CAP - p);
    var out = new Uint8Array(n);
    out.set(u8.subarray(dataOff + p, dataOff + p + first), 0);
    if (n > first) out.set(u8.subarray(dataOff, dataOff + (n - first)), first);
    return out;
  }

  function ringWriteBytes(dataOff, pos, src) {
    var p = pos % RING_CAP;
    var first = Math.min(src.length, RING_CAP - p);
    u8.set(src.subarray(0, first), dataOff + p);
    if (src.length > first) u8.set(src.subarray(first), dataOff);
  }

  // Pia traffic goes to the station address (169.254.1.1 from nifm), which is
  // not a room IP. Such datagrams use frame type 2, which carries the
  // destination address so the peer can show it as the source.
  function ipEq(a, b) {
    return !!a && !!b && a[0] === b[0] && a[1] === b[1] && a[2] === b[2] && a[3] === b[3];
  }
  function isStationIp(ip) {
    if (!ip || ip[0] !== 169 || ip[1] !== 254) return false;
    if (ipEq(ip, state.ip)) return false;
    for (var k in state.peers) {
      var p = state.peers[k];
      if (p && ipEq(p.ip, ip)) return false;
    }
    for (var i = 0; i < state.hosts.length; i++) {
      var h = state.hosts[i];
      if (h && ipEq(h.ip, ip)) return false;
    }
    if (state.hostInfo && ipEq(state.hostInfo.ip, ip)) return false;
    return true;
  }

  function drainTx() {
    if (!attached || !state.wsOpen) return;
    var ws = state.ws;
    if (!ws || ws.readyState !== 1) return;
    for (var n = 0; n < 64; n++) {
      var head = rdU32(OFF.TX_HEAD);
      var tail = rdU32(OFF.TX_TAIL);
      var avail = (head - tail) >>> 0;
      if (avail < REC_HDR) break;
      var hdr = ringReadBytes(OFF.TX_DATA, tail, REC_HDR);
      var hdv = new DataView(hdr.buffer);
      var total = hdv.getUint32(0, true);
      if (total < REC_HDR || total > RING_CAP || (total & 3) !== 0) {
        wrU32(OFF.TX_TAIL, head);
        break;
      }
      if (avail < total) break;
      var plen = Math.min(total - REC_HDR, MAX_PAYLOAD);
      var payload = plen ? ringReadBytes(OFF.TX_DATA, tail + REC_HDR, plen) : new Uint8Array(0);
      var srcPort = hdv.getUint32(4, true) & 0xffff;
      var dstPort = hdv.getUint32(8, true) & 0xffff;
      var dip = [hdr[12], hdr[13], hdr[14], hdr[15]];
      var station = isStationIp(dip);
      var flen = station ? 9 : 5;
      var frame = new Uint8Array(flen + plen);
      frame[0] = station ? 2 : 1;
      frame[1] = srcPort & 0xff;
      frame[2] = (srcPort >> 8) & 0xff;
      frame[3] = dstPort & 0xff;
      frame[4] = (dstPort >> 8) & 0xff;
      if (station) { frame[5] = dip[0]; frame[6] = dip[1]; frame[7] = dip[2]; frame[8] = dip[3]; }
      frame.set(payload, flen);
      try { ws.send(frame.buffer); state.txPackets++; } catch (e) { break; }
      tail = (tail + total) >>> 0;
      wrU32(OFF.TX_TAIL, tail);
    }
  }

  // ---- WS -> C: UDP RX ring push --------------------------------------------
  function pushRx(srcNode, srcPort, dstPort, payload, srcIp) {
    if (!attached) return;
    var plen = Math.min(payload.length, MAX_PAYLOAD);
    var total = (REC_HDR + plen + 3) & ~3;
    var head = rdU32(OFF.RX_HEAD);
    var tail = rdU32(OFF.RX_TAIL);
    var used = (head - tail) >>> 0;
    if (used + total > RING_CAP) { state.rxDrops++; return; }
    var rec = new Uint8Array(total);
    var rv = new DataView(rec.buffer);
    var peer = state.peers[srcNode];
    var sip = (srcIp && srcIp.length === 4) ? srcIp : ((peer && Array.isArray(peer.ip)) ? peer.ip : [169, 254, 1, srcNode & 0xff]);
    var dip = state.ip || [169, 254, 1, 1];
    rv.setUint32(0, total, true);
    rv.setUint32(4, srcPort, true);
    rv.setUint32(8, dstPort, true);
    rec[12] = sip[0]; rec[13] = sip[1]; rec[14] = sip[2]; rec[15] = sip[3];
    rec[16] = dip[0]; rec[17] = dip[1]; rec[18] = dip[2]; rec[19] = dip[3];
    rv.setUint32(20, 0, true);
    if (plen) rec.set(payload.subarray(0, plen), REC_HDR);
    ringWriteBytes(OFF.RX_DATA, head, rec);
    wrU32(OFF.RX_HEAD, (head + total) >>> 0);
    state.rxPackets++;
  }

  // ---- WebSocket -------------------------------------------------------------
  function wsSendText(obj) {
    var ws = state.ws;
    if (!ws || ws.readyState !== 1) return false;
    try { ws.send(JSON.stringify(obj)); return true; } catch (e) { return false; }
  }

  function wsUrl() {
    var base = String(cfg.server || '').trim();
    if (!base) return '';
    if (!/^[a-z][a-z0-9+.-]*:\/\//i.test(base)) base = 'wss://' + base;
    base = base.replace(/^http:\/\//i, 'ws://').replace(/^https:\/\//i, 'wss://');
    base = base.replace(/\/+$/, '');
    if (/\/room\/[^/]+$/.test(base)) return base;
    var nm = '';
    try { if (attached) { var b = u8.subarray(OFF.SELF_NAME, OFF.SELF_NAME + 32); for (var i = 0; i < 32 && b[i]; i++) nm += String.fromCharCode(b[i]); } } catch (e) {}
    return base + '/room/' + encodeURIComponent(cfg.room || 'default') +
      (nm ? '?name=' + encodeURIComponent(nm) : '');
  }

  function clearRoomState() {
    state.node = 0;
    state.ip = null;
    state.mac = null;
    state.peers = {};
    state.host = 0;
    state.hostInfo = null;
    state.hosts = [];
    state.advSentSig = '';
    state.lastLdnSeq = -1;
  }

  function scheduleReconnect() {
    if (!state.enabled) return;
    if (state.retryTimer) return;
    if (typeof setTimeout !== 'function') return;
    state.retryTimer = setTimeout(function () {
      state.retryTimer = 0;
      connect();
    }, cfg.retryMs);
    try { if (state.retryTimer && state.retryTimer.unref) state.retryTimer.unref(); } catch (e) {}
  }

  function connect() {
    if (!state.enabled) return false;
    var url = wsUrl();
    if (!url) return false;
    if (typeof WebSocket !== 'function') { state.lastError = 'no WebSocket in this environment'; return false; }
    if (state.ws && (state.ws.readyState === 0 || state.ws.readyState === 1)) return true;
    clearRoomState();
    state.status = STATUS_CONNECTING;
    attached && publishHeader(true);
    var ws;
    try { ws = new WebSocket(url); } catch (e) {
      state.lastError = String(e && e.message ? e.message : e);
      state.status = STATUS_ERROR;
      attached && publishHeader(true);
      scheduleReconnect();
      return false;
    }
    try { ws.binaryType = 'arraybuffer'; } catch (e0) {}
    state.ws = ws;
    state.wsOpen = false;

    ws.onopen = function () {
      if (state.ws !== ws) return;
      state.wsOpen = true;
      state.wsTries = 0;
      state.lastError = '';
      state.status = STATUS_CONNECTED;
      state.lastLdnSeq = -1;
      note('relay connected: ' + cfg.room);
      attached && publishHeader(true);
      startPing();
    };
    ws.onmessage = function (ev) {
      if (state.ws !== ws) return;
      if (typeof ev.data === 'string') onControl(ev.data);
      else if (ev.data) onBinary(ev.data);
    };
    ws.onclose = function () {
      if (state.ws !== ws) return;
      state.wsOpen = false;
      state.ws = null;
      state.wsTries++;
      clearRoomState();
      state.status = state.enabled ? STATUS_CONNECTING : STATUS_OFF;
      attached && publishHeader(true);
      stopPing();
      scheduleReconnect();
    };
    ws.onerror = function () {
      if (state.ws !== ws) return;
      state.lastError = 'websocket error';
    };
    return true;
  }

  function disconnect() {
    state.enabled = false;
    stopPing();
    if (state.retryTimer) { clearTimeout(state.retryTimer); state.retryTimer = 0; }
    var ws = state.ws;
    state.ws = null;
    state.wsOpen = false;
    if (ws) { try { ws.close(); } catch (e) {} }
    clearRoomState();
    state.status = STATUS_OFF;
    attached && publishHeader(true);
  }

  function startPing() {
    stopPing();
    if (typeof setInterval !== 'function') return;
    state.pingTimer = setInterval(function () { wsSendText({ t: 'ping' }); }, cfg.pingMs);
    try { if (state.pingTimer && state.pingTimer.unref) state.pingTimer.unref(); } catch (e) {}
  }
  function stopPing() {
    if (state.pingTimer) { clearInterval(state.pingTimer); state.pingTimer = 0; }
  }

  function onControl(text) {
    var msg = null;
    try { msg = JSON.parse(text); } catch (e) { return; }
    if (!msg || typeof msg !== 'object') return;
    switch (msg.t) {
      case 'welcome':
        state.node = msg.you && msg.you.node ? (msg.you.node | 0) : 0;
        state.ip = msg.you && Array.isArray(msg.you.ip) ? msg.you.ip : null;
        state.mac = msg.you && Array.isArray(msg.you.mac) ? msg.you.mac : null;
        state.peers = {};
        if (Array.isArray(msg.peers)) {
          for (var i = 0; i < msg.peers.length; i++) {
            var p = msg.peers[i];
            if (p && p.node) state.peers[p.node] = p;
          }
        }
        state.hosts = Array.isArray(msg.hosts) ? msg.hosts : [];
        state.host = msg.host | 0;
        state.hostInfo = msg.hostInfo || state.hosts[0] || null;
        state.status = STATUS_CONNECTED;
        publishHeader(true);
        note('room ' + msg.room + ': node ' + state.node + ' ip ' + (state.ip || []).join('.'));
        break;
      case 'join':
        if (msg.peer && msg.peer.node) {
          if (msg.peer.node !== state.node) state.peers[msg.peer.node] = msg.peer;
          publishHeader(true);
        }
        break;
      case 'leave':
        if (msg.node) {
          var left = msg.node | 0;
          delete state.peers[left];
          state.hosts = state.hosts.filter(function (x) { return x && (x.node | 0) !== left; });
          if ((state.host | 0) === left) { state.host = 0; state.hostInfo = null; }
          publishHeader(true);
        }
        break;
      case 'hosts':
        state.hosts = Array.isArray(msg.hosts) ? msg.hosts : [];
        if (state.hosts.length) {
          state.host = state.hosts[0].node | 0;
          state.hostInfo = state.hosts[0];
        } else {
          state.host = 0;
          state.hostInfo = null;
        }
        publishHeader(true);
        break;
      case 'host':
        state.host = msg.host | 0;
        state.hostInfo = msg.hostInfo || (state.hosts[0] || null);
        publishHeader(true);
        break;
      case 'pong':
        break;
      case 'error':
        state.lastError = String(msg.error || 'server error');
        note('server error: ' + state.lastError);
        break;
      default:
        break;
    }
  }

  function onBinary(buf) {
    var bytes;
    try { bytes = buf instanceof ArrayBuffer ? new Uint8Array(buf) : new Uint8Array(buf.buffer || buf); } catch (e) { return; }
    // Type 1: [0x01][node][u16 srcPort][u16 dstPort][payload]
    // Type 2: [0x02][node][u16 srcPort][u16 dstPort][u8 dstIp[4]][payload]
    if (bytes.length < 6 || (bytes[0] !== 1 && bytes[0] !== 2)) return;
    var srcNode = bytes[1];
    var srcPort = bytes[2] | (bytes[3] << 8);
    var dstPort = bytes[4] | (bytes[5] << 8);
    if (bytes[0] === 2) {
      if (bytes.length < 10) return;
      // Station-addressed datagram (Pia): show the destination station as the source.
      pushRx(srcNode, srcPort, dstPort, bytes.subarray(10), [bytes[6], bytes[7], bytes[8], bytes[9]]);
      return;
    }
    pushRx(srcNode, srcPort, dstPort, bytes.subarray(6), null);
  }

  // ---- periodic tick ---------------------------------------------------------
  function tick() {
    if (!attached) {
      if (!attach()) return;
    }
    if (!refreshHeap()) return;
    if (state.enabled) {
      if (!state.ws) {
        if (!state.wsTries || state.wsTries === 0) connect();
      }
    }
    serviceLdn();
    drainTx();
  }

  function start() {
    if (state.tickTimer) return;
    if (typeof setInterval !== 'function') return;
    state.tickTimer = setInterval(function () {
      try { tick(); } catch (e) {
        if (state.lastError !== String(e)) { state.lastError = String(e); note('tick error: ' + e); }
      }
    }, cfg.intervalMs);
    try { if (state.tickTimer && state.tickTimer.unref) state.tickTimer.unref(); } catch (e2) {}
  }

  function detectServer() {
    var server = null; // null: no override given, keep DEFAULT_SERVER
    var room = '';
    try {
      if (page && page.location) {
        var q = new URLSearchParams(page.location.search || '');
        if (q.has('net')) {
          var v = String(q.get('net') || '').trim();
          server = /^(off|none|0|local)$/i.test(v) ? '' : v;
        }
        if (q.get('room')) room = q.get('room');
      }
    } catch (e) {}
    try { if ((server === null || server === undefined) && page && page.MC_NET_SERVER) server = String(page.MC_NET_SERVER); } catch (e1) {}
    try { if (!room && page && page.MC_NET_ROOM) room = String(page.MC_NET_ROOM); } catch (e2) {}
    try {
      if ((server === null || server === undefined) && page.localStorage) {
        var ls = page.localStorage.getItem('mc_net.server');
        if (ls) server = ls;
      }
      if (!room && page.localStorage) room = page.localStorage.getItem('mc_net.room') || '';
    } catch (e3) {}
    if (server !== null && server !== undefined) {
      server = String(server).trim();
      cfg.server = /^(off|none|0|local)$/i.test(server) ? '' : server;
    }
    if (room && /^[A-Za-z0-9_-]{1,24}$/.test(room)) cfg.room = room;
  }

  function configure(opts) {
    if (!opts) return api;
    if (opts.server !== undefined) cfg.server = String(opts.server || '').trim();
    if (opts.room !== undefined && /^[A-Za-z0-9_-]{1,24}$/.test(String(opts.room))) cfg.room = String(opts.room);
    if (opts.intervalMs !== undefined) cfg.intervalMs = Math.max(2, opts.intervalMs | 0);
    if (!cfg.server) { disconnect(); return api; }
    state.enabled = true;
    if (state.ws) { try { state.ws.close(); } catch (e) {} state.ws = null; state.wsOpen = false; }
    clearRoomState();
    connect();
    return api;
  }

  var api = {
    version: 1,
    configure: configure,
    setServer: function (url) { return configure({ server: url }); },
    setRoom: function (id) { return configure({ room: id }); },
    connect: function () { state.enabled = !!cfg.server; return connect(); },
    disconnect: disconnect,
    attach: function (M) { if (M) moduleRef = M; return attach(); },
    config: cfg,
    status: function () {
      return {
        server: cfg.server,
        room: cfg.room,
        attached: attached,
        enabled: state.enabled,
        connected: state.wsOpen,
        status: state.status,
        node: state.node,
        ip: state.ip,
        peers: Object.keys(state.peers).length,
        host: state.host,
        hosts: state.hosts.length,
        hasHostInfo: !!state.hostInfo,
        txPackets: state.txPackets,
        rxPackets: state.rxPackets,
        rxDrops: state.rxDrops,
        lastError: state.lastError,
        notes: state.notes.slice()
      };
    }
  };

  if (page) {
    try { page.MCNet = api; } catch (e) {}
  }
  if (typeof module !== 'undefined' && module.exports) module.exports = api;

  detectServer();
  if (cfg.server) {
    state.enabled = true;
    state.status = STATUS_CONNECTING;
  }
  start();

  // Connect once the wasm module is up (attach happens in tick too).
  function tryAutoConnect() {
    if (!state.enabled) return;
    if (!attached) return;
    if (state.ws) return;
    connect();
  }
  if (page && typeof page.addEventListener === 'function') {
    try { page.addEventListener('mc-start', function () { setTimeout(tryAutoConnect, 1000); }); } catch (e4) {}
  }
  if (typeof setInterval === 'function' && state.enabled) {
    var bootTimer = setInterval(function () {
      if (!state.enabled) { clearInterval(bootTimer); return; }
      if (attached) { clearInterval(bootTimer); tryAutoConnect(); }
    }, 500);
    try { if (bootTimer && bootTimer.unref) bootTimer.unref(); } catch (e5) {}
  }

})(typeof window !== 'undefined' ? window : (typeof globalThis !== 'undefined' ? globalThis : this));
