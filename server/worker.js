// server/worker.js - lightweight WebSocket relay for the Minecraft Switch web port.
//
// Deploy with wrangler (see server/README.md):
//   cd server && npx wrangler deploy
// The Worker is named "switchserver", so Cloudflare hosts it at
//   https://switchserver.<your-subdomain>.workers.dev
//
// Routes:
//   GET /                      -> browser: live server list page (HTML)
//   GET /servers               -> live hosted worlds (JSON) for the page
//   GET /health                -> {"ok":true,...}
//   GET /room/<id>?name=<name>  -> WebSocket upgrade (room id: 1..24 of [A-Za-z0-9_-])
//   GET /nex (or /)             -> WebSocket upgrade, NEX 4.0.3 auth + secure login
//                                  (PRUDP Lite, switch only; see NEX section below)
//
// NEX section (thin broker, free-plan friendly): the worker only does the
// NEX 4.0.3 login handshake so the game gets a user id (PID) and the name
// Player{N}. It does NOT host game sessions or game protocols: the auth
// reply points the secure stream back at this same worker (sid 2, same
// websocket or a new one), SecureConnection.Register gets a minimal answer,
// and every other RMC call is logged and answered with Core::NotImplemented.
// Gameplay data still uses the room relay (/room/<id>) above.
//
// One Durable Object per room. A room holds up to 32 players and binary
// datagrams up to 60000 bytes payload. (The Switch local-wireless LDN layer
// itself still exposes at most 8 peers per console.) The protocol matches
// web_target/web/mc_net.js:
//
//   Text frames are JSON control messages.
//     server -> client:
//       {"t":"welcome","room":..,"you":{"node":N,"ip":[a,b,c,d],"mac":[..]},
//        "peers":[{node,ip,mac,name}...],"host":N,"hostInfo":{...}|null,
//        "hosts":[{...}...]}
//       {"t":"join","peer":{node,ip,mac,name}}
//       {"t":"leave","node":N}
//       {"t":"host","host":N,"hostInfo":{...}|null}
//       {"t":"hosts","hosts":[{...}...]}
//       {"t":"pong"}
//     client -> server:
//       {"t":"adv","channel":C,"nid":"<base64 32B>","sp":"<base64 32B>",
//        "name":"<base64 32B>","adv":"<base64 <=0x180B>"}  (or "adv":null)
//       {"t":"name","name":"<utf8>"}
//       {"t":"ping"}
//
//   Binary frames carry one UDP datagram (little-endian ports):
//     client -> server: [0x01][u16 srcPort][u16 dstPort][payload...]
//     server -> client: [0x01][u8 srcNode][u16 srcPort][u16 dstPort][payload...]
//   The server stamps the sender's node id and sends the frame to every other
//   player in the room. Receivers put it into their bsd:u UDP sockets.
//
// Every player that creates a local-wireless network (ldn CreateNetwork) is
// advertised. "hosts" lists all of them sorted by node id; "hostInfo" keeps the
// lowest-numbered one for older clients. Players see every entry in Scan and
// connect to the one they pick through the ldn:u HLE in web_target/runtime/mc_net.c.

const ROOM_RE = /^[A-Za-z0-9_-]{1,24}$/;
const MAX_PLAYERS = 32;
const MAX_NAME = 31;
const MAX_PAYLOAD = 60000;
const MAX_ADV_B64 = 512;   // base64 of 0x180 bytes = 512 chars
const MAX_KEY_B64 = 64;    // base64 of 32 bytes = 44 chars

function json(obj, status) {
  return new Response(JSON.stringify(obj), {
    status: status || 200,
    headers: { 'content-type': 'application/json; charset=utf-8', 'cache-control': 'no-store' },
  });
}

function cleanName(s) {
  let out = '';
  for (const ch of String(s == null ? '' : s)) {
    const c = ch.codePointAt(0);
    if (c < 32 || c === 127) continue;
    out += ch;
    if (out.length >= MAX_NAME) break;
  }
  return out || 'player';
}

function roomSlug(url) {
  const m = /^\/room\/([^/]+)\/?$/.exec(url.pathname);
  if (!m) return null;
  const id = decodeURIComponent(m[1]);
  return ROOM_RE.test(id) ? id : null;
}

function roomAddress(room) {
  // Link-local 169.254.a.x, one /24 per room (a = 1..254).
  let h = 2166136261;
  for (let i = 0; i < room.length; i++) {
    h ^= room.charCodeAt(i);
    h = Math.imul(h, 16777619) >>> 0;
  }
  const a = (h % 254) + 1;
  return { a, ipFor: (node) => [169, 254, a, node] };
}

function macFor(node) {
  return [0x02, 0x4c, 0x47, 0x50, 0x00, node & 0xff];
}

function b64lenOk(v, max) {
  return typeof v === 'string' && v.length > 0 && v.length <= max && /^[A-Za-z0-9+/=]+$/.test(v);
}

// Live server list page at GET /.  Plain HTML + a few lines of script; the
// script polls /servers every 2 s and draws one box per hosted world.
function serversPageHtml() {
  return `<!doctype html>
<html lang="en">
<head>
<meta charset="utf-8">
<meta name="viewport" content="width=device-width, initial-scale=1">
<title>switchserver - live servers</title>
<style>
  :root { color-scheme: dark; }
  * { box-sizing: border-box; }
  body { margin: 0; background: #0f131a; color: #dbe4f0; font: 15px/1.45 "Segoe UI", system-ui, sans-serif; }
  header { padding: 18px 22px 10px; border-bottom: 1px solid #232c3b; display: flex; flex-wrap: wrap; align-items: baseline; gap: 8px 18px; }
  h1 { margin: 0; font-size: 20px; font-weight: 650; letter-spacing: .3px; }
  #count { font-size: 16px; color: #7fd3a2; font-weight: 600; }
  #note { margin: 0 22px; padding: 10px 0 0; color: #7c8799; font-size: 13px; }
  main { padding: 16px 22px 30px; display: grid; grid-template-columns: repeat(auto-fill, minmax(330px, 1fr)); gap: 14px; }
  .box { background: #171d28; border: 1px solid #2b3648; border-radius: 10px; padding: 12px 14px; box-shadow: 0 2px 10px rgba(0,0,0,.25); }
  .line { white-space: pre-wrap; word-break: break-word; }
  .title { font-size: 16px; font-weight: 650; color: #f2f6fc; margin-bottom: 6px; }
  .title .world { color: #ffcf6b; }
  .stats { color: #9fb0c8; font-size: 13.5px; margin-bottom: 8px; }
  .players { margin: 0; padding: 0; }
  .player { font-family: ui-monospace, Consolas, "Courier New", monospace; font-size: 13px; color: #b9d6ff; }
  .player .host { color: #7fd3a2; }
  .empty { color: #7c8799; font-style: italic; padding: 8px 0; }
  .err { color: #ff9c8a; font-size: 13px; }
</style>
</head>
<body>
<header>
  <h1>switchserver \u00b7 live servers</h1>
  <div id="count">Live servers: \u2026</div>
</header>
<p id="note">Worlds hosted by game clients and linked through this worker. Refreshes every 2 seconds.</p>
<main id="list"></main>
<script>
(function () {
  var listEl = document.getElementById('list');
  var countEl = document.getElementById('count');
  function line(cls, text) {
    var d = document.createElement('div');
    d.className = 'line ' + cls;
    d.textContent = text;
    return d;
  }
  function fmtUp(sec) {
    sec = Math.max(0, sec | 0);
    var h = Math.floor(sec / 3600), m = Math.floor((sec % 3600) / 60), s = sec % 60;
    if (h) return h + 'h ' + m + 'm';
    if (m) return m + 'm ' + s + 's';
    return s + 's';
  }
  function render(data) {
    var servers = (data && data.servers) || [];
    countEl.textContent = 'Live servers: ' + (data && data.count != null ? data.count : servers.length);
    if (!servers.length) {
      var e = document.createElement('div');
      e.className = 'empty';
      e.textContent = 'No live servers right now.';
      listEl.replaceChildren(e);
      return;
    }
    var boxes = servers.map(function (s) {
      var box = document.createElement('article');
      box.className = 'box';
      var title = document.createElement('div');
      title.className = 'line title';
      title.appendChild(document.createTextNode('(- '));
      var w = document.createElement('span'); w.className = 'world'; w.textContent = s.worldName || 'World'; title.appendChild(w);
      title.appendChild(document.createTextNode('; ' + s.sessionId + '/'));
      box.appendChild(title);
      var st = s.stats || {};
      var parts = [];
      parts.push('players ' + (st.players != null ? st.players : 0) + '/' + (st.max != null ? st.max : '?'));
      parts.push(st.open ? 'open' : 'closed');
      if (st.gameMode != null) parts.push('mode ' + st.gameMode);
      if (st.attribs && st.attribs.length) parts.push('attribs ' + st.attribs.join(','));
      if (st.uptimeSec != null) parts.push('up ' + fmtUp(st.uptimeSec));
      box.appendChild(line('stats', '(stats: ' + parts.join(' \u00b7 ') + ')'));
      var players = s.players || [];
      if (!players.length) box.appendChild(line('player', '(no players'));
      players.forEach(function (p, i) {
        var name = p.name || ('Player' + (i + 1));
        var id = p.userId || p.pidHex || '';
        var t = '(' + name + ' \u2014 user id ' + id;
        var pl = line('player', t);
        if (p.host) { var h = document.createElement('span'); h.className = 'host'; h.textContent = ' (host)'; pl.appendChild(h); }
        box.appendChild(pl);
      });
      return box;
    });
    listEl.replaceChildren.apply(listEl, boxes);
  }
  var busy = false;
  function tick() {
    if (busy) return;
    busy = true;
    fetch('/servers', { cache: 'no-store' }).then(function (r) { return r.json(); }).then(render).catch(function (err) {
      countEl.textContent = 'Live servers: ?';
      listEl.replaceChildren(line('err', 'Cannot reach /servers: ' + err));
    }).then(function () { busy = false; });
  }
  tick();
  setInterval(tick, 2000);
})();
</script>
</body>
</html>
`;
}

export default {
  async fetch(request, env) {
    const url = new URL(request.url);
    const upgrade = (request.headers.get('upgrade') || '').toLowerCase();
    if (url.pathname === '/' || url.pathname === '/health') {
      if (upgrade === 'websocket') return nexHubUpgrade(request, env);
      if (url.pathname === '/' && request.method === 'GET' && url.searchParams.get('format') !== 'json') {
        return new Response(serversPageHtml(), {
          headers: { 'content-type': 'text/html; charset=utf-8', 'cache-control': 'no-store' },
        });
      }
      if (url.pathname === '/') return nexServersHttp(request, env, url);
      return json({
        ok: true,
        service: 'switchserver',
        rooms: ['/room/<id>?name=<name>'],
        nex: ['/nex', '/'],
        friends: ['/friends?sid=<sid>&name=<name>', '/friends/presence'],
        worldName: ['POST /worldname?sid=<sid>'],
        servers: ['/servers'],
        page: ['/'],
        maxPlayers: MAX_PLAYERS,
        maxPayload: MAX_PAYLOAD,
      });
    }
    if (url.pathname === '/servers' || url.pathname === '/servers.json' || url.pathname === '/api/servers') {
      return nexServersHttp(request, env, url);
    }
    const room = roomSlug(url);
    if (room) {
      if (upgrade !== 'websocket') {
        return json({ ok: true, service: 'switchserver', hint: 'connect with a WebSocket to /room/<id>' });
      }
      const id = env.ROOMS.idFromName(room);
      return env.ROOMS.get(id).fetch(request);
    }
    if (url.pathname === '/friends' || url.pathname.startsWith('/friends/')) return nexFriendsHttp(request, env, url);
    if (url.pathname === '/worldname') return nexWorldNameHttp(request, env, url);
    if (upgrade === 'websocket') return nexHubUpgrade(request, env);
    return json({ ok: false, error: 'bad room' }, 400);
  },
};

// ===========================================================================
// NEX 4.0.3 spoof (Switch, PRUDP Lite over WebSocket, thin broker)
// Formats follow Kinnay NintendoClients (prudp.py, kerberos.py, rmc.py,
// authentication.py, secure.py) and the Pretendo wiki for Switch NEX 4.
// All integers are little endian. PIDs are 8 bytes on Switch. Struct headers
// are used when the negotiated PRUDP Lite minor version is >= 3.
// ===========================================================================

const NEX_SERVER_NAME = 'switchserver';
const NEX_SECRET = 'switchserver-nex-4.0.3';
const NEX_RESULT_OK = 0x00010001;          // Core::Unknown (success)
const NEX_ERR_NOT_IMPLEMENTED = 0x80010002; // Core::NotImplemented | error bit
const NEX_FRAGMENT_SIZE = 1300;
const NEX_TARGET_PID = 2;                  // Quazal Rendez-Vous (secure endpoint)

const TP_SYN = 0, TP_CONNECT = 1, TP_DATA = 2, TP_DISCONNECT = 3, TP_PING = 4;
const FL_ACK = 1, FL_RELIABLE = 2, FL_NEED_ACK = 4, FL_HAS_SIZE = 8, FL_MULTI_ACK = 0x200;

const nexTE = new TextEncoder();
const nexTD = new TextDecoder();

function nexCat(...parts) {
  let len = 0;
  for (const p of parts) len += p.length;
  const out = new Uint8Array(len);
  let o = 0;
  for (const p of parts) { out.set(p, o); o += p.length; }
  return out;
}

function nexRand(n) {
  const b = new Uint8Array(n);
  crypto.getRandomValues(b);
  return b;
}

function nexRandInt(max) {
  const a = new Uint32Array(1);
  crypto.getRandomValues(a);
  return a[0] % max;
}

function nexHex(bytes) {
  let s = '';
  for (let i = 0; i < bytes.length; i++) s += (bytes[i] < 16 ? '0' : '') + bytes[i].toString(16);
  return s;
}

// ---- MD5 / HMAC-MD5 / RC4 (WebCrypto has neither MD5 nor RC4) ----
let nexMd5K = null;
function nexMd5(data) {
  const bytes = data instanceof Uint8Array ? data : new Uint8Array(data);
  const len = bytes.length;
  const total = (((len + 8) >> 6) + 1) << 6;
  const msg = new Uint8Array(total);
  msg.set(bytes);
  msg[len] = 0x80;
  let bits = BigInt(len) * 8n;
  for (let i = 0; i < 8; i++) { msg[total - 8 + i] = Number(bits & 255n); bits >>= 8n; }
  const S = [7,12,17,22,7,12,17,22,7,12,17,22,7,12,17,22,
             5,9,14,20,5,9,14,20,5,9,14,20,5,9,14,20,
             4,11,16,23,4,11,16,23,4,11,16,23,4,11,16,23,
             6,10,15,21,6,10,15,21,6,10,15,21,6,10,15,21];
  if (!nexMd5K) {
    nexMd5K = new Uint32Array(64);
    for (let i = 0; i < 64; i++) nexMd5K[i] = Math.floor(Math.abs(Math.sin(i + 1)) * 4294967296) >>> 0;
  }
  const K = nexMd5K;
  let a0 = 0x67452301, b0 = 0xefcdab89, c0 = 0x98badcfe, d0 = 0x10325476;
  const view = new DataView(msg.buffer);
  for (let off = 0; off < total; off += 64) {
    const M = new Uint32Array(16);
    for (let i = 0; i < 16; i++) M[i] = view.getUint32(off + i * 4, true);
    let A = a0, B = b0, C = c0, D = d0;
    for (let i = 0; i < 64; i++) {
      let F, g;
      if (i < 16) { F = (B & C) | (~B & D); g = i; }
      else if (i < 32) { F = (D & B) | (~D & C); g = (5 * i + 1) & 15; }
      else if (i < 48) { F = B ^ C ^ D; g = (3 * i + 5) & 15; }
      else { F = C ^ (B | ~D); g = (7 * i) & 15; }
      const x = (A + F + K[i] + M[g]) >>> 0;
      const sh = S[i];
      const tmp = D; D = C; C = B;
      B = (B + ((x << sh) | (x >>> (32 - sh)))) >>> 0;
      A = tmp;
    }
    a0 = (a0 + A) >>> 0; b0 = (b0 + B) >>> 0; c0 = (c0 + C) >>> 0; d0 = (d0 + D) >>> 0;
  }
  const out = new Uint8Array(16);
  const ov = new DataView(out.buffer);
  ov.setUint32(0, a0, true); ov.setUint32(4, b0, true); ov.setUint32(8, c0, true); ov.setUint32(12, d0, true);
  return out;
}

function nexHmacMd5(key, data) {
  const k = key.length > 64 ? nexMd5(key) : key;
  const inner = new Uint8Array(64 + data.length);
  inner.fill(0x36);
  for (let i = 0; i < k.length; i++) inner[i] ^= k[i];
  inner.set(data, 64);
  const ih = nexMd5(inner);
  const outer = new Uint8Array(80);
  outer.fill(0x5c);
  for (let i = 0; i < k.length; i++) outer[i] ^= k[i];
  outer.set(ih, 64);
  return nexMd5(outer);
}

function nexRc4(key, data) {
  const S = new Uint8Array(256);
  for (let i = 0; i < 256; i++) S[i] = i;
  let j = 0;
  for (let i = 0; i < 256; i++) {
    j = (j + S[i] + key[i % key.length]) & 255;
    const t = S[i]; S[i] = S[j]; S[j] = t;
  }
  const out = new Uint8Array(data.length);
  let i = 0; j = 0;
  for (let n = 0; n < data.length; n++) {
    i = (i + 1) & 255;
    j = (j + S[i]) & 255;
    const t = S[i]; S[i] = S[j]; S[j] = t;
    out[n] = data[n] ^ S[(S[i] + S[j]) & 255];
  }
  return out;
}

function nexKerberosEncrypt(key, plain) {
  const enc = nexRc4(key, plain);
  return nexCat(enc, nexHmacMd5(key, enc));
}

function nexKerberosDecrypt(key, buf) {
  if (buf.length < 16) throw new Error('kerberos data too short');
  const data = buf.subarray(0, buf.length - 16);
  const mac = buf.subarray(buf.length - 16);
  const want = nexHmacMd5(key, data);
  let diff = 0;
  for (let i = 0; i < 16; i++) diff |= want[i] ^ mac[i];
  if (diff) throw new Error('kerberos checksum mismatch');
  return nexRc4(key, data);
}

// ---- NEX binary streams ----
class NexW {
  constructor() { this.parts = []; }
  raw(b) { this.parts.push(b instanceof Uint8Array ? b : new Uint8Array(b)); return this; }
  u8(v) { this.parts.push(new Uint8Array([v & 255])); return this; }
  u16(v) { this.parts.push(new Uint8Array([v & 255, (v >>> 8) & 255])); return this; }
  u32(v) {
    v = v >>> 0;
    this.parts.push(new Uint8Array([v & 255, (v >>> 8) & 255, (v >>> 16) & 255, (v >>> 24) & 255]));
    return this;
  }
  u64(v) {
    let x = BigInt(v);
    const b = new Uint8Array(8);
    for (let i = 0; i < 8; i++) { b[i] = Number(x & 255n); x >>= 8n; }
    this.parts.push(b);
    return this;
  }
  bool(v) { return this.u8(v ? 1 : 0); }
  string(s) {
    if (s === undefined || s === null || s === '') return this.u16(0);
    const b = nexTE.encode(String(s));
    const o = new Uint8Array(b.length + 1);
    o.set(b);
    o[b.length] = 0;
    this.u16(o.length);
    this.parts.push(o);
    return this;
  }
  buffer(b) { return this.u32(b.length).raw(b); }
  datetime(d) { return this.u64(nexDateTimeValue(d || new Date())); }
  get() { return nexCat(...this.parts); }
}

class NexR {
  constructor(b) { this.b = b; this.o = 0; }
  bytes(n) {
    if (this.o + n > this.b.length) throw new Error('read past end of NEX stream');
    const out = this.b.subarray(this.o, this.o + n);
    this.o += n;
    return out;
  }
  u8() { return this.bytes(1)[0]; }
  u16() { const b = this.bytes(2); return b[0] | (b[1] << 8); }
  u32() { const b = this.bytes(4); return (b[0] | (b[1] << 8) | (b[2] << 16) | (b[3] << 24)) >>> 0; }
  u64() {
    const b = this.bytes(8);
    let x = 0n;
    for (let i = 7; i >= 0; i--) x = (x << 8n) | BigInt(b[i]);
    return Number(x);
  }
  bool() { return this.u8() !== 0; }
  string() {
    const n = this.u16();
    if (!n) return '';
    const b = this.bytes(n);
    let end = b.length;
    if (end > 0 && b[end - 1] === 0) end--;
    return nexTD.decode(b.subarray(0, end));
  }
  buffer() { const n = this.u32(); return this.bytes(n); }
  qbuffer() { const n = this.u16(); return this.bytes(n); }
  rest() { const r = this.b.subarray(this.o); this.o = this.b.length; return r; }
  eof() { return this.o >= this.b.length; }
}

function nexDateTimeValue(d) {
  // second | minute<<6 | hour<<12 | day<<17 | month<<22 | year<<26, in a u64.
  // JS bit shifts are 32-bit and overflow the year, so use multiplication.
  return d.getUTCSeconds() + d.getUTCMinutes() * 64 + d.getUTCHours() * 4096 +
    d.getUTCDate() * 131072 + (d.getUTCMonth() + 1) * 4194304 + d.getUTCFullYear() * 67108864;
}

// ---- PRUDP Lite framing ----
function nexEncodePacket(p) {
  const payload = p.payload || new Uint8Array(0);
  const optParts = [];
  let optLen = 0;
  for (const [id, val] of (p.options || [])) {
    optParts.push(new Uint8Array([id & 255, val.length & 255]));
    optParts.push(val);
    optLen += 2 + val.length;
  }
  const h = new NexW();
  h.u8(0x80).u8(optLen).u16(payload.length)
    .u8(((p.srcType & 15) << 4) | (p.destType & 15))
    .u8(p.srcPort & 255).u8(p.destPort & 255).u8((p.frag || 0) & 255)
    .u16((p.type & 15) | ((p.flags & 0xfff) << 4))
    .u16((p.seq || 0) & 0xffff);
  return nexCat(h.get(), ...optParts, payload);
}

function nexDecodePackets(data) {
  const out = [];
  let o = 0;
  while (o + 12 <= data.length) {
    if (data[o] !== 0x80) throw new Error('bad PRUDP Lite magic');
    const optLen = data[o + 1];
    const payLen = data[o + 2] | (data[o + 3] << 8);
    if (o + 12 + optLen + payLen > data.length) break;
    const st = data[o + 4];
    const tf = data[o + 8] | (data[o + 9] << 8);
    const p = {
      type: tf & 15,
      flags: tf >> 4,
      srcType: st >> 4,
      destType: st & 15,
      srcPort: data[o + 5],
      destPort: data[o + 6],
      fragmentId: data[o + 7],
      seq: data[o + 10] | (data[o + 11] << 8),
      options: {},
      payload: data.subarray(o + 12 + optLen, o + 12 + optLen + payLen),
    };
    let q = o + 12;
    const end = q + optLen;
    while (q + 2 <= end) {
      const id = data[q], sz = data[q + 1];
      q += 2;
      if (q + sz > end) break;
      p.options[id] = data.subarray(q, q + sz);
      q += sz;
    }
    out.push(p);
    o += 12 + optLen + payLen;
  }
  return out;
}

function nexU32(b) {
  if (!b || b.length < 4) return 0;
  return (b[0] | (b[1] << 8) | (b[2] << 16) | (b[3] << 24)) >>> 0;
}

// ---- Ticket / identity helpers ----
function nexSourceKey(pid) {
  const a = nexMd5(nexTE.encode(NEX_SECRET + ':' + pid + ':a'));
  const b = nexMd5(nexTE.encode(NEX_SECRET + ':' + pid + ':b'));
  return nexCat(a, b); // 32 bytes -> 64 hex chars in the auth reply
}

function nexMakeTicket(pid, targetPid, sourceKey) {
  const sessionKey = nexRand(32);
  const ts = Math.floor(Date.now() / 1000);
  // The internal ticket is opaque to the client. We keep it plaintext with
  // the fields the secure stream needs, so the secure stream is stateless.
  const internal = new NexW().u64(pid).u64(ts).raw(sessionKey).get();
  const inner = new NexW().raw(sessionKey).u64(targetPid).buffer(internal).get();
  return { ticket: nexKerberosEncrypt(sourceKey, inner), internal, sessionKey };
}

function nexNameForPid(pid) {
  const n = Number(BigInt(Math.trunc(pid)) % 0x100000000n);
  return 'Player' + (n || 1);
}

function nexPidForUsername(username) {
  let h = 2166136261;
  const s = String(username || '');
  for (let i = 0; i < s.length; i++) {
    h ^= s.charCodeAt(i);
    h = Math.imul(h, 16777619) >>> 0;
  }
  return 0x100000000 + 10000 + (h % 90000);
}

function nexRmcSuccess(protocol, method, callId, body) {
  const w = new NexW();
  if (protocol >= 0x80) w.u8(0x7f).u16(protocol); else w.u8(protocol);
  w.u8(1).u32(callId).u32((method | 0x8000) >>> 0).raw(body || new Uint8Array(0));
  const payload = w.get();
  return nexCat(new NexW().u32(payload.length).get(), payload);
}

function nexRmcError(protocol, callId, errorCode) {
  const w = new NexW();
  if (protocol >= 0x80) w.u8(0x7f).u16(protocol); else w.u8(protocol);
  w.u8(0).u32(errorCode >>> 0).u32(callId);
  const payload = w.get();
  return nexCat(new NexW().u32(payload.length).get(), payload);
}

// Server -> client RMC request (protocol byte has the request bit 0x80).
function nexRmcRequest(protocol, method, callId, body) {
  const w = new NexW();
  if (protocol >= 0x7f) w.u8(0x7f | 0x80).u16(protocol); else w.u8((protocol & 0x7f) | 0x80);
  w.u32(callId >>> 0).u32(method >>> 0).raw(body || new Uint8Array(0));
  const payload = w.get();
  return nexCat(new NexW().u32(payload.length).get(), payload);
}

// NotificationEvent (NEX 3.5+/4.x): u8 version 0, u32 length, then
// u64 pidSource, u32 type, u64 param1, u64 param2, string text, u64 param3.
function nexNotificationEvent(source, type, param1, param2, text, param3) {
  const f = new NexW().u64(source).u32(type >>> 0).u64(param1).u64(param2);
  nexPutStr(f, text || '');
  f.u64(param3 || 0);
  const fb = f.get();
  return new NexW().u8(0).u32(fb.length).raw(fb).get();
}

// ---- NEX 4 structures: u8 version + u32 content length + content ----
function nexPutStr(w, s) {
  const b = nexTE.encode(String(s === undefined || s === null ? '' : s));
  w.u16(b.length + 1);
  if (b.length) w.raw(b);
  w.u8(0);
  return w;
}

function nexReadStruct(r) {
  const ver = r.u8();
  const len = r.u32();
  return { ver, r: new NexR(r.bytes(len)) };
}

function nexNewSession() {
  return {
    gid: 0, owner: 0, host: 0, min: 1, max: 16,
    policy: 0, policyArg: 0, flags: 0, state: 0, description: '',
    gameMode: 0, attribs: [], open: true, systemType: 0,
    appBuffer: new Uint8Array(0), progress: 0, sessionKey: new Uint8Array(0),
    option0: 0, mmParam: new Uint8Array([0, 4, 0, 0, 0, 0, 0, 0, 0]),
    started: 0, userPassword: '', referGid: 0,
    userPassEnabled: false, sysPassEnabled: false, codeword: '', extra: new Uint8Array(0),
    sysPassword: '', participants: [], versions: [0, 0], dataLevel: -1,
  };
}

// MatchmakeSession = optional empty Data level header, Gathering struct, MatchmakeSession struct.
function nexParseSession(r) {
  const s = nexNewSession();
  let first = nexReadStruct(r);
  if (first.r.b.length === 0) {
    s.dataLevel = first.ver;
    first = nexReadStruct(r);
  }
  s.versions[0] = first.ver;
  const g = first.r;
  s.gid = g.u32(); s.owner = g.u64(); s.host = g.u64();
  s.min = g.u16(); s.max = g.u16();
  s.policy = g.u32(); s.policyArg = g.u32(); s.flags = g.u32(); s.state = g.u32();
  s.description = g.string();
  const mm = nexReadStruct(r);
  s.versions[1] = mm.ver;
  const m = mm.r;
  s.gameMode = m.u32();
  const na = m.u32();
  if (na > 64) throw new Error('too many attribs: ' + na);
  for (let i = 0; i < na; i++) s.attribs.push(m.u32());
  s.open = m.u8() !== 0;
  s.systemType = m.u32();
  s.appBuffer = new Uint8Array(m.buffer());
  m.u32(); // participation count: the server sets the real value
  s.progress = m.u8();
  s.sessionKey = new Uint8Array(m.buffer());
  s.option0 = m.u32();
  const mpStart = m.o;
  nexReadStruct(m); // MatchmakeParam
  s.mmParam = new Uint8Array(m.b.subarray(mpStart, m.o));
  s.started = m.u64();
  s.userPassword = m.string();
  s.referGid = m.u32();
  s.userPassEnabled = m.u8() !== 0;
  s.sysPassEnabled = m.u8() !== 0;
  if (!m.eof()) s.codeword = m.string();
  s.extra = new Uint8Array(m.rest());
  return s;
}

function nexEncodeSession(s, priv) {
  const w = new NexW();
  if (s.dataLevel >= 0) w.u8(s.dataLevel).u32(0);
  const g = new NexW()
    .u32(s.gid >>> 0).u64(s.owner).u64(s.host)
    .u16(s.min & 0xffff).u16(s.max & 0xffff)
    .u32(s.policy >>> 0).u32(s.policyArg >>> 0).u32(s.flags >>> 0).u32(s.state >>> 0);
  nexPutStr(g, s.description);
  const gb = g.get();
  w.u8(s.versions[0] || 0).u32(gb.length).raw(gb);
  const m = new NexW().u32(s.gameMode >>> 0).u32(s.attribs.length);
  for (const a of s.attribs) m.u32(a >>> 0);
  m.u8(s.open ? 1 : 0).u32(s.systemType >>> 0)
    .buffer(s.appBuffer && s.appBuffer.length ? s.appBuffer : new Uint8Array(0))
    .u32(s.participants.length).u8(s.progress & 255)
    .buffer(priv ? (s.sessionKey && s.sessionKey.length ? s.sessionKey : nexRand(32)) : new Uint8Array(0))
    .u32(s.option0 >>> 0)
    .raw(s.mmParam && s.mmParam.length ? s.mmParam : new Uint8Array([0, 4, 0, 0, 0, 0, 0, 0, 0]))
    .u64(s.started || nexDateTimeValue(new Date()));
  nexPutStr(m, priv ? s.userPassword : '');
  m.u32(s.referGid >>> 0).u8(s.userPassEnabled ? 1 : 0).u8(s.sysPassEnabled ? 1 : 0);
  nexPutStr(m, s.codeword);
  if (s.extra && s.extra.length) m.raw(s.extra);
  const mb = m.get();
  w.u8(s.versions[1] || 0).u32(mb.length).raw(mb);
  return w.get();
}

// Parse the fields of a NEX station URL: "prudp:/address=1.2.3.4;port=5;PID=7".
function nexUrlFields(u) {
  const out = {};
  const re = /(?:^|[;:/])([A-Za-z]+)=([^;]*)/g;
  const s = String(u || '');
  let m;
  while ((m = re.exec(s))) out[m[1]] = m[2];
  return out;
}

// ---- player names / session ids for the friends directory ------------------
// Every online session gets one unique player name from the hub. That name is
// the session id: it is the friend nickname in the Join tab and the base of
// the 64-bit session id (account id) the client sees.
function cleanNexPlayerName(s) {
  let out = '';
  for (const ch of String(s == null ? '' : s)) {
    const c = ch.codePointAt(0);
    if (c < 32 || c === 127) continue;
    out += ch;
    if (out.length >= 24) break;
  }
  return out.trim();
}

// World name announced by a client (the host's save file name), cleaned for
// the public list: printable text, single spaces, at most 48 characters.
function cleanNexWorldName(s) {
  let out = '';
  for (const ch of String(s == null ? '' : s).replace(/[\r\n\t]+/g, ' ')) {
    const c = ch.codePointAt(0);
    if (c < 32 || c === 127) continue;
    out += ch;
    if (out.length >= 48) break;
  }
  return out.replace(/\s+/g, ' ').trim();
}

// 64-bit id of a session, derived from its unique player name (16 hex digits).
function nexPlayerIdHex(name) {
  let h = 0xcbf29ce484222325n;
  const s = 'mc-session:' + String(name || '');
  for (let i = 0; i < s.length; i++) {
    h ^= BigInt(s.charCodeAt(i) & 0xff) ^ (BigInt(s.charCodeAt(i) >>> 8) << 8n);
    h = (h * 0x100000001b3n) & 0xffffffffffffffffn;
  }
  h = (h | 0x8000000000000000n) & 0xffffffffffffffffn;
  return h.toString(16).padStart(16, '0');
}

function nexHexToText(hex) {
  const h = String(hex == null ? '' : hex);
  if (!h.length || h.length % 2) return '';
  const bytes = new Uint8Array(h.length / 2);
  for (let i = 0; i + 1 < h.length; i += 2) {
    const v = parseInt(h.substr(i, 2), 16);
    if (Number.isNaN(v)) return '';
    bytes[i / 2] = v;
  }
  try { return new TextDecoder().decode(bytes); } catch (e) { return ''; }
}

function nexTextToHex(s) {
  const b = new TextEncoder().encode(String(s == null ? '' : s));
  let out = '';
  for (const x of b) out += x.toString(16).padStart(2, '0');
  return out;
}

function cleanSid(s) {
  return String(s == null ? '' : s).replace(/[^A-Za-z0-9_-]/g, '').slice(0, 48);
}

// Shared NEX state for all WebSocket connections: matchmake sessions and the
// player directory (pid -> connection). In production every /nex connection is
// accepted by one NexHub Durable Object, so both players of an online world
// see the same sessions and can send notifications and NAT probes to each other.
class NexHubCore {
  constructor() {
    this.conns = new Set();
    this.byPid = new Map();      // pid -> NexConnection
    this.sessions = new Map();   // matchmake sessions (gid -> session), shared
    this.nextGid = 0x10000;
    this.players = new Map();    // client session token (sid) -> player record
    this.worldNames = new Map(); // sid -> world name announced by the client
  }

  log(msg) { try { console.log('[nexhub] ' + msg); } catch (e) {} }

  attach(conn) { this.conns.add(conn); }

  detach(conn) {
    this.conns.delete(conn);
    if (conn.pid && this.byPid.get(conn.pid) === conn) this.byPid.delete(conn.pid);
    const rec = conn.playerRec;
    if (rec && rec.conn === conn) {
      rec.conn = null;
      rec.pid = 0;
      rec.presence = null;
      rec.updated = Date.now();
      // The session ended: free its player name so the next run of the same
      // player gets the same name (and id) again.
      if (rec.sid && this.players.get(rec.sid) === rec) {
        this.players.delete(rec.sid);
        this.worldNames.delete(rec.sid);
      }
    }
    // Matchmake sessions owned by this player end with its connection; other
    // sessions only lose it as a participant.
    if (conn.pid) {
      for (const [gid, s] of this.sessions) {
        if (s.owner === conn.pid) this.sessions.delete(gid);
        else if (s.participants.includes(conn.pid)) s.participants = s.participants.filter((p) => p !== conn.pid);
      }
    }
  }

  // ---- friends directory: every live session is every other session's friend.
  playerForSid(sid) { return sid ? (this.players.get(sid) || null) : null; }
  playerForName(name) {
    const k = String(name || '').toLowerCase();
    for (const p of this.players.values()) if (p.name.toLowerCase() === k) return p;
    return null;
  }
  playerForIdHex(idHex) {
    const h = String(idHex || '').toLowerCase();
    for (const p of this.players.values()) if (p.idHex === h) return p;
    return null;
  }
  playerForPid(pid) {
    for (const p of this.players.values()) if (p.pid && p.pid === pid) return p;
    return null;
  }
  prunePlayers(now) {
    for (const [sid, p] of this.players) {
      if (p.conn && !p.conn.closed) continue;
      if (now - p.updated > 120000) { this.players.delete(sid); this.worldNames.delete(sid); }
    }
  }
  // World name the host client announced for a player (POST /worldname): the
  // name on the player record, else the name kept for its connection's sid.
  announcedWorldName(pid) {
    const rec = this.playerForPid(pid);
    if (rec && rec.worldName) return cleanNexWorldName(rec.worldName) || '';
    const conn = this.connFor(pid);
    const bySid = conn && conn.sid ? this.worldNames.get(conn.sid) : '';
    return cleanNexWorldName(bySid || '') || '';
  }
  uniquePlayerName(want) {
    const base = cleanNexPlayerName(want) || 'Player';
    let name = base;
    for (let n = 2; n < 1000; n++) {
      if (!this.playerForName(name)) return name;
      name = base + '-' + n;
    }
    return base + '-' + Math.floor(Math.random() * 100000);
  }
  // The player record for a client session token, created (with a unique
  // player name that is its id) on first contact.
  playerIdentify(sid, wantName) {
    this.prunePlayers(Date.now());
    const rec = this.playerForSid(sid);
    if (rec) { rec.updated = Date.now(); return rec; }
    // A previous session with the same wanted name that has no live connection
    // (the game closed or the page reloaded) does not hold the name: the
    // player gets the same name again instead of "Name-2".
    const wanted = cleanNexPlayerName(wantName);
    if (wanted) {
      for (const old of [...this.players.values()]) {
        if (old.sid === sid || old.name.toLowerCase() !== wanted.toLowerCase()) continue;
        if (old.conn && !old.conn.closed) continue;
        if (old.sid) { this.players.delete(old.sid); this.worldNames.delete(old.sid); }
        if (old.pid && this.byPid.get(old.pid) === old.conn) this.byPid.delete(old.pid);
      }
    }
    const name = this.uniquePlayerName(wantName);
    const fresh = { sid: sid || '', name, idHex: nexPlayerIdHex(name), pid: 0, conn: null, presence: null, updated: Date.now() };
    if (sid) this.players.set(sid, fresh);
    return fresh;
  }
  // Called from NexConnection.login: bind the NEX connection and its pid to the
  // session record (the player name stays the same across reconnects).
  loginPlayer(conn, pid) {
    this.prunePlayers(Date.now());
    let rec = conn.sid ? this.players.get(conn.sid) : null;
    if (!rec) {
      let want = conn.reqName || '';
      if (!want) want = 'Player' + (Number(BigInt(pid) % 0x100000000n) || 1);
      rec = this.playerIdentify(conn.sid, want);
    }
    rec.conn = conn;
    rec.pid = pid;
    rec.updated = Date.now();
    conn.playerRec = rec;
    return rec;
  }
  friendsOf(rec) {
    const out = [];
    for (const p of this.players.values()) {
      if (p === rec) continue;
      if (!p.presence || !p.presence.open) continue;
      if (!p.conn || p.conn.closed) continue;
      out.push(p);
    }
    return out;
  }

  bindPid(conn, pid) {
    if (!pid) return;
    if (conn.pid && conn.pid !== pid && this.byPid.get(conn.pid) === conn) this.byPid.delete(conn.pid);
    this.byPid.set(pid, conn);
  }

  connFor(pid) { return pid ? (this.byPid.get(pid) || null) : null; }

  // Text body of GET /friends: one SELF line, then one F line per friend with
  // presence open. Strings are hex so spaces and tabs stay unambiguous:
  //   SELF <nameHex> <idHex> <pidHex>
  //   F <nameHex> <idHex> <pidHex> <statusHex> <descHex> <nvals> [<keyHex>:<valHex> ...]
  friendsText(rec) {
    const lines = ['MCF1'];
    lines.push('SELF ' + nexTextToHex(rec.name) + ' ' + rec.idHex + ' ' + (rec.pid >>> 0).toString(16));
    for (const p of this.friendsOf(rec)) {
      const pr = p.presence;
      let line = 'F ' + nexTextToHex(p.name) + ' ' + p.idHex + ' ' + (p.pid >>> 0).toString(16) +
        ' ' + ((pr.status >>> 0) || 1).toString(16) + ' ' + nexTextToHex(pr.desc || '') + ' ' + pr.values.length;
      for (const [k, v] of pr.values) line += ' ' + nexTextToHex(k) + ':' + nexTextToHex(v);
      lines.push(line);
    }
    return lines.join('\n') + '\n';
  }

  async handleFriendsHttp(request, url) {
    const now = Date.now();
    const headers = {
      'content-type': 'text/plain; charset=utf-8',
      'cache-control': 'no-store',
      'access-control-allow-origin': '*',
      'access-control-allow-headers': 'content-type',
    };
    if (request.method === 'OPTIONS') return new Response(null, { status: 204, headers });
    if (url.pathname === '/friends' || url.pathname === '/friends/') {
      const sid = cleanSid(url.searchParams.get('sid'));
      const wantRaw = url.searchParams.get('name') || '';
      const want = nexHexToText(wantRaw) || cleanNexPlayerName(wantRaw);
      let rec = this.playerForSid(sid);
      if (!rec) rec = this.playerIdentify(sid, want);
      else rec.updated = now;
      const fr = this.friendsOf(rec);
      this.log('friends get sid=' + (sid || '-') + ' self=' + rec.name + ' id=' + rec.idHex + ' pid=' + rec.pid + ' friends=' + fr.length);
      return new Response(this.friendsText(rec), { headers });
    }
    if (url.pathname === '/friends/presence' && request.method === 'POST') {
      const body = await request.text();
      let sid = '', name = '', open = 0, status = 1, desc = '';
      const values = [];
      for (const raw of body.split('\n')) {
        const line = raw.trim();
        if (!line) continue;
        const sp = line.indexOf(' ');
        const tag = sp < 0 ? line : line.slice(0, sp);
        const rest = sp < 0 ? '' : line.slice(sp + 1).trim();
        if (tag === 'SID') sid = cleanSid(rest);
        else if (tag === 'NAME') name = nexHexToText(rest);
        else if (tag === 'OPEN') open = rest === '1' ? 1 : 0;
        else if (tag === 'STATUS') status = parseInt(rest, 16) >>> 0;
        else if (tag === 'DESC') desc = nexHexToText(rest).slice(0, 96);
        else if (tag === 'VAL') {
          const parts = rest.split(/\s+/);
          const k = nexHexToText(parts[0] || '').slice(0, 16);
          const v = nexHexToText(parts[1] || '').slice(0, 64);
          if (k && values.length < 32) values.push([k, v]);
        }
      }
      let rec = this.playerForSid(sid);
      if (!rec && name) rec = this.playerForName(name);
      if (!rec) {
        if (!name) return new Response('ERR nosid\n', { status: 400, headers });
        rec = this.playerIdentify(sid, name);
      }
      if (sid && !rec.sid) { rec.sid = sid; this.players.set(sid, rec); }
      rec.presence = { open: !!open, status: status || 1, desc, values, updated: now };
      rec.updated = now;
      this.log('friends presence sid=' + (sid || '-') + ' name=' + rec.name + ' open=' + (open ? 1 : 0) +
        ' status=' + status + ' desc=' + JSON.stringify(desc) + ' vals=' + JSON.stringify(values));
      return new Response('OK\n', { headers });
    }
    return new Response('not found\n', { status: 404, headers });
  }

  // World name announced by a client: POST /worldname?sid=<sid> with the name
  // as the plain-text body (or ?name=<hex> in the query). The host client reads
  // the world name from its save file and posts it when it opens a session, so
  // the live list shows the real world name instead of "<host>'s World".
  async handleWorldNameHttp(request, url) {
    const headers = {
      'content-type': 'text/plain; charset=utf-8',
      'cache-control': 'no-store',
      'access-control-allow-origin': '*',
      'access-control-allow-headers': 'content-type',
    };
    if (request.method === 'OPTIONS') return new Response(null, { status: 204, headers });
    if (request.method !== 'POST') return new Response('method not allowed\n', { status: 405, headers });
    const sid = cleanSid(url.searchParams.get('sid'));
    if (parseInt(request.headers.get('content-length') || '', 10) > 512) {
      return new Response('ERR toolarge\n', { status: 413, headers });
    }
    let raw = '';
    try { raw = await request.text(); } catch (e) { raw = ''; }
    if (raw.length > 512) return new Response('ERR toolarge\n', { status: 413, headers });
    let name = cleanNexWorldName(raw);
    if (!name) name = cleanNexWorldName(nexHexToText(url.searchParams.get('name') || ''));
    if (!name) return new Response('ERR noname\n', { status: 400, headers });
    const now = Date.now();
    const rec = this.playerForSid(sid);
    if (sid) {
      // A name for a sid that has no player record yet is kept for the next
      // session of that client; the map is capped so it cannot grow forever.
      if (!this.worldNames.has(sid) && this.worldNames.size >= 512) {
        this.worldNames.delete(this.worldNames.keys().next().value);
      }
      this.worldNames.set(sid, name);
    }
    if (rec) {
      rec.worldName = name;
      rec.updated = now;
    }
    let n = 0;
    const pid = rec ? rec.pid : 0;
    for (const s of this.sessions.values()) {
      const mine = rec ? (s.owner === pid || s.host === pid)
        : ((this.connFor(s.owner) || this.connFor(s.host) || {}).sid === sid);
      if (mine && sid) {
        s.worldName = name;
        // The game sends an empty session description. Put the world name
        // there so matchmake queries from other clients also carry it.
        if (!s.description || s.worldNameAuto) { s.description = name; s.worldNameAuto = true; }
        s.updatedAt = now;
        n++;
      }
    }
    this.log('worldname sid=' + (sid || '-') + ' name=' + JSON.stringify(name) +
      ' self=' + (rec ? rec.name : '-') + ' sessions=' + n);
    return new Response('OK\n', { headers });
  }

  // ---- live server directory (GET /servers, drawn by the page at GET /) ------
  // One entry per hosted world whose host (or owner) is connected right now.
  // World name: the name the host client announced from its save file
  // (POST /worldname), else the matchmake description when the game sends one,
  // else a name found in the game's application buffer (109/11), else
  // "<host name>'s World".
  // The application buffer is opaque.  Accept text only when it is clean and
  // NUL-bracketed, so structured binary data never turns into a fake name:
  //  - UTF-16LE: 4..32 chars of [A-Za-z0-9 '_-], >= 3 letters, two NUL bytes
  //    (or a buffer edge) on both sides.
  //  - ASCII: 5..32 chars of [A-Za-z '-] with at least two words, one NUL
  //    byte (or a buffer edge) on both sides.
  appBufferName(buf) {
    if (!buf || !buf.length) return '';
    const b = buf;
    const banned = /prudp|nintendo|switch|https?:|www\.|minecraft/i;
    const nameOk = (t) => {
      if (t.length < 4 || t.length > 32) return false;
      if (!/^[A-Za-z0-9 '_-]+$/.test(t)) return false;
      if ((t.match(/[A-Za-z]/g) || []).length < 3) return false;
      if (/^\d+(\.\d+)+$/.test(t)) return false;
      return !banned.test(t);
    };
    const zero = (i) => i >= 0 && i < b.length && b[i] === 0;
    // UTF-16LE text, units of 0x0000 mark the ends.
    let start = -1, t = '';
    for (let i = 0; i + 1 < b.length; i += 2) {
      const c = b[i] | (b[i + 1] << 8);
      if (c >= 32 && c < 127) {
        if (start < 0) start = i;
        t += String.fromCharCode(c);
      } else {
        if (c === 0 && nameOk(t) && (start === 0 || (zero(start - 1) && zero(start - 2))) &&
          (i + 2 >= b.length || (zero(i + 2) && zero(i + 3)))) return t;
        start = -1; t = '';
      }
    }
    if (start >= 0 && nameOk(t) && (start === 0 || (zero(start - 1) && zero(start - 2)))) {
      // run reaching the buffer end: the last unit was odd-length, still accept
      if ((b.length - start) % 2 === 0) return t;
    }
    // Plain ASCII text between NUL bytes (or buffer edges).
    start = -1; t = '';
    const asciiOk = (s) => s.length >= 5 && s.length <= 32 && /^[A-Za-z '-]+$/.test(s) &&
      /[A-Za-z]{2,}(?:'[A-Za-z]+)? [A-Za-z]{2,}/.test(s) && !banned.test(s);
    for (let i = 0; i <= b.length; i++) {
      const c = i < b.length ? b[i] : 0;
      if (c >= 32 && c < 127) {
        if (start < 0) start = i;
        t += String.fromCharCode(c);
      } else {
        if (start >= 0 && c === 0 && asciiOk(t) && (start === 0 || zero(start - 1)) &&
          (i + 1 >= b.length || zero(i + 1))) return t;
        start = -1; t = '';
      }
    }
    return '';
  }

  // World name of a live session: the name the host client announced from its
  // save file (POST /worldname), else the matchmake description when the game
  // sends one, else a name found in the game's application buffer, else
  // "<host name>'s World".
  worldNameFor(s) {
    const own = cleanNexWorldName(s.worldName || '');
    if (own) return own;
    const ann = this.announcedWorldName(s.owner) || this.announcedWorldName(s.host);
    if (ann) return ann;
    const d = String(s.description || '').trim();
    if (d) return d;
    const fromApp = this.appBufferName(s.appBuffer);
    if (fromApp) return fromApp;
    const rec = this.playerForPid(s.owner) || this.playerForPid(s.host);
    return ((rec && rec.name) || 'Player') + "'s World";
  }

  liveServers() {
    const out = [];
    for (const s of this.sessions.values()) {
      const hc = s.host ? this.connFor(s.host) : null;
      const oc = s.owner ? this.connFor(s.owner) : null;
      if ((hc && !hc.closed) || (oc && !oc.closed)) out.push(s);
    }
    out.sort((a, b) => (a.gid >>> 0) - (b.gid >>> 0));
    return out;
  }

  playerInfo(pid) {
    const rec = this.playerForPid(pid);
    const conn = this.connFor(pid);
    const name = (rec && rec.name) || (conn && conn.name) || ('User ' + (pid >>> 0).toString(16));
    const userId = (rec && rec.idHex) || (conn && conn.accountId) || '';
    return { pid: pid >>> 0, pidHex: (pid >>> 0).toString(16), name, userId };
  }

  serversJson(now) {
    const t = now || Date.now();
    const servers = [];
    for (const s of this.liveServers()) {
      const parts = (s.participants || []).slice();
      if (s.owner && !parts.includes(s.owner)) parts.unshift(s.owner);
      const players = parts.map((p) => {
        const info = this.playerInfo(p);
        info.host = p === s.host;
        return info;
      });
      servers.push({
        sessionId: s.gid >>> 0,
        sessionIdHex: '0x' + (s.gid >>> 0).toString(16),
        worldName: this.worldNameFor(s),
        description: String(s.description || ''),
        host: this.playerInfo(s.host || s.owner || 0),
        stats: {
          players: players.length,
          max: s.max,
          min: s.min,
          open: !!s.open,
          gameMode: s.gameMode,
          systemType: s.systemType,
          state: s.state,
          progress: s.progress,
          attribs: (s.attribs || []).slice(),
          uptimeSec: Math.max(0, Math.round((t - (s.createdAt || t)) / 1000)),
          appBytes: s.appBuffer ? s.appBuffer.length : 0,
        },
        players,
      });
    }
    return { ok: true, service: 'switchserver', count: servers.length, updated: t, servers };
  }

  async handleServersHttp(request, url) {
    const headers = {
      'content-type': 'application/json; charset=utf-8',
      'cache-control': 'no-store',
      'access-control-allow-origin': '*',
    };
    if (request.method === 'OPTIONS') return new Response(null, { status: 204, headers });
    if (request.method !== 'GET' && request.method !== 'HEAD') {
      return new Response(JSON.stringify({ ok: false, error: 'method not allowed' }), { status: 405, headers });
    }
    return new Response(JSON.stringify(this.serversJson(Date.now())), { headers });
  }

  // Player id that owns the station URL url: the PID field when that player is
  // connected, else the connected player whose station URLs have the same
  // address and port, else the only connected player with that address.
  // 0 = nobody else is connected with that station.
  pidForUrl(url, selfPid) {
    const f = nexUrlFields(url);
    const addr = f.address || '', port = f.port || '';
    const direct = f.PID ? Number(f.PID) : 0;
    if (direct && direct !== selfPid && this.connFor(direct)) return direct;
    let byAddr = 0;
    for (const c of this.conns.values()) {
      if (!c.pid || c.pid === selfPid || c.closed) continue;
      const urls = c.stationUrls || [];
      for (const u of urls) {
        const uf = nexUrlFields(u);
        if (addr && uf.address === addr && uf.port === port) return c.pid;
      }
      if (addr && !byAddr) {
        for (const u of urls) if (nexUrlFields(u).address === addr) { byAddr = c.pid; break; }
      }
    }
    return byAddr;
  }
}

let nexGlobalHub = null;
function nexSharedHub() {
  if (!nexGlobalHub) nexGlobalHub = new NexHubCore();
  return nexGlobalHub;
}

class NexConnection {
  constructor(opts) {
    opts = opts || {};
    this.log = opts.log || ((...a) => { try { console.log('[nex]', ...a); } catch (e) {} });
    this.peer = opts.peer || '';
    this.streams = new Map();
    this.closed = false;
    this.pid = 0;                // player id from login on this WebSocket
    this.name = '';
    this.stationUrls = [];       // station URLs sent with SecureConnection.Register
    this.callId = 0x40000001;    // call id for server -> client RMC requests (notifications)
    this.secureStream = null;    // stream that carried the last secure RMC call
    this.sender = opts.sender || null; // (bytes) => void: sends one WS frame to the client
    this.hub = opts.hub || new NexHubCore(); // shared sessions and player directory
    this.sid = opts.sid || '';   // client session token (?sid= on /nex)
    this.reqName = opts.reqName || ''; // player name the client asks for (?name=)
    this.accountId = '';         // 64-bit session id hex (derived from the player name)
    this.playerRec = null;       // hub player record (name, id, presence)
    this.hub.attach(this);
  }

  // Sessions and gids live in the hub, so every WebSocket connection sees the
  // same matchmake sessions.
  get sessions() { return this.hub.sessions; }
  get nextGid() { return this.hub.nextGid; }
  set nextGid(v) { this.hub.nextGid = v; }

  close() {
    if (this.closed) return;
    this.closed = true;
    this.secureStream = null;
    this.hub.detach(this);
    this.log('closed peer=' + this.peer + ' streams=' + this.streams.size);
  }

  mainStation() {
    return 'prudp:/address=0.0.0.1;port=1;sid=2;stream=10;type=2;PID=' + NEX_TARGET_PID +
      ';natf=0;natm=0;pmp=0;upnp=0;Tpt=2;Pl=3';
  }

  connectionData(st) {
    const w = new NexW();
    if (st.minor >= 3) {
      const fields = new NexW()
        .string(this.mainStation())
        .u32(0)                 // special_protocols: empty list
        .string('prudp:/')      // special_station
        .datetime(new Date())   // server_time (struct v1, NEX >= 3.5)
        .get();
      w.u8(1).buffer(fields);
    } else {
      w.string(this.mainStation()).u32(0).string('prudp:/');
    }
    return w.get();
  }

  login(st, username) {
    const num = 10000 + nexRandInt(90000);
    const pid = 0x100000000 + num;
    const sourceKey = nexSourceKey(pid);
    const t = nexMakeTicket(pid, NEX_TARGET_PID, sourceKey);
    st.pid = pid;
    this.pid = pid;
    const rec = this.hub.loginPlayer(this, pid);
    this.name = rec.name;
    this.accountId = rec.idHex;
    this.hub.bindPid(this, pid);
    this.log('login pid=' + pid + ' name=' + rec.name + ' id=' + rec.idHex +
      ' username=' + JSON.stringify(String(username || '').slice(0, 64)) + ' sid=' + (this.sid || '-'));
    return { pid, sourceKey, ticket: t.ticket };
  }

  onFrame(data) {
    const out = [];
    const packets = nexDecodePackets(data);
    for (const p of packets) {
      try {
        for (const b of this.handlePacket(p)) out.push(b);
      } catch (e) {
        this.log('packet error: ' + (e && e.message));
      }
    }
    return out;
  }

  handlePacket(p) {
    const key = p.destPort + ':' + p.srcPort + ':' + p.srcType;
    const base = { srcPort: p.destPort, destPort: p.srcPort, srcType: p.srcType, destType: p.srcType };

    if (p.type === TP_SYN && !(p.flags & FL_ACK)) {
      const cliSupport = nexU32(p.options[0]);
      const cliMinor = cliSupport & 0xff;
      const cliFuncs = cliSupport >>> 8;
      // The game retries the same SYN while it waits for the reply. Every
      // reply MUST be identical (same connection signature, support value
      // and flags): the client computes the Lite signature for CONNECT over
      // the connection signature of the SYN/ACK it accepted.
      let st = this.streams.get(key);
      if (st && st.synAcked && !st.connected) {
        this.log('syn retry port=' + p.srcPort + '->' + p.destPort + ' -> same SYN/ACK sig=' + nexHex(st.connSig));
      } else {
        st = {
          serverPort: p.destPort,
          clientPort: p.srcPort,
          clientType: p.srcType,
          supportVal: cliSupport >>> 0,
          minor: cliMinor,
          funcs: cliFuncs,
          connSig: nexRand(16),
          frag: new Uint8Array(0),
          sendSeq: 1,
          connected: false,
          secure: false,
          pid: 0,
          cid: 1,
          sessionKey: null,
          synAcked: true,
          outQueue: [],
        };
        this.streams.set(key, st);
        this.log('syn port=' + p.srcPort + '->' + p.destPort + ' type=' + p.srcType +
                 ' minor=' + st.minor + ' funcs=' + st.funcs + ' support=' + st.supportVal +
                 ' sig=' + nexHex(st.connSig));
      }
      return [nexEncodePacket({
        ...base, type: TP_SYN, flags: FL_ACK | (p.flags & FL_HAS_SIZE), seq: p.seq,
        options: [[0, new NexW().u32(st.supportVal).get()], [1, st.connSig]],
        payload: new Uint8Array(0),
      })];
    }

    const st = this.streams.get(key);
    if (!st) {
      this.log('packet for unknown stream port=' + p.srcPort + '->' + p.destPort + ' type=' + p.type);
      return [];
    }

    if (p.type === TP_CONNECT && !(p.flags & FL_ACK)) {
      if (!st.pid) st.pid = this.pid || 0;
      if (!st.cid) st.cid = 1;
      this.log('connect port=' + p.srcPort + '->' + p.destPort + ' flags=0x' + p.flags.toString(16) +
               ' seq=' + p.seq + ' paylen=' + p.payload.length +
               ' opt0=' + nexHex(p.options[0] || new Uint8Array(0)) +
               ' opt80=' + (p.options[0x80] ? nexHex(p.options[0x80]) : 'none') +
               ' serverSig=' + nexHex(st.connSig));
      let replyPayload = new Uint8Array(0);
      if (p.payload.length > 0) {
        st.secure = true;
        try {
          const r = new NexR(p.payload);
          const ticketData = r.buffer();
          const requestData = r.buffer();
          const tr = new NexR(ticketData);
          const sourcePid = tr.u64();
          tr.u64(); // timestamp
          const sessionKey = tr.bytes(32);
          const dec = nexKerberosDecrypt(sessionKey, requestData);
          const rr = new NexR(dec);
          const pid = rr.u64();
          const cid = rr.u32();
          const check = rr.u32();
          st.pid = pid || sourcePid;
          st.cid = cid || 1;
          st.sessionKey = sessionKey;
          replyPayload = new NexW().u32(4).u32((check + 1) >>> 0).get();
          this.log('secure connect ok pid=' + st.pid + ' cid=' + st.cid);
        } catch (e) {
          this.log('secure connect failed: ' + (e && e.message));
          replyPayload = new Uint8Array(0);
        }
      } else {
        this.log('auth connect port=' + p.srcPort + '->' + p.destPort);
      }
      st.connected = true;
      return [nexEncodePacket({
        ...base, type: TP_CONNECT, flags: FL_ACK | (p.flags & FL_HAS_SIZE), seq: p.seq,
        options: [[0, new NexW().u32(st.supportVal).get()]],
        payload: replyPayload,
      })];
    }

    if (p.type === TP_DATA) {
      if (p.flags & FL_MULTI_ACK) return [];
      const out = [];
      if (p.flags & FL_NEED_ACK) {
        out.push(nexEncodePacket({
          ...base, type: TP_DATA, flags: FL_ACK | (p.flags & FL_HAS_SIZE), seq: p.seq, frag: p.fragmentId,
          payload: new Uint8Array(0),
        }));
      }
      if (p.flags & FL_ACK) return out;
      if (p.flags & FL_RELIABLE) {
        st.frag = nexCat(st.frag, p.payload);
        if (p.fragmentId !== 0) return out;
        const msg = st.frag;
        st.frag = new Uint8Array(0);
        const replies = [];
        if (st.secure) this.secureStream = st;
        try {
          const resp = this.handleRmc(st, msg);
          if (resp) replies.push(resp);
        } catch (e) { this.log('rmc error: ' + (e && e.message)); }
        // Notifications queued by the handler go out before its reply (the
        // client's notification job records them as soon as they arrive), even
        // when the handler threw after queueing one.
        if (st.outQueue && st.outQueue.length) {
          replies.unshift(...st.outQueue.splice(0, st.outQueue.length));
        }
        for (const resp of replies) {
          let fid = 1;
          let off = 0;
          while (off < resp.length) {
            const chunk = resp.subarray(off, off + NEX_FRAGMENT_SIZE);
            off += chunk.length;
            const frag = off >= resp.length ? 0 : fid++;
            out.push(nexEncodePacket({
              ...base, type: TP_DATA, flags: FL_RELIABLE | FL_NEED_ACK | FL_HAS_SIZE,
              seq: st.sendSeq, frag, payload: chunk,
            }));
            st.sendSeq = (st.sendSeq + 1) & 0xffff;
          }
        }
      }
      return out;
    }

    if (p.type === TP_PING) {
      return [nexEncodePacket({ ...base, type: TP_PING, flags: FL_ACK, seq: p.seq, payload: new Uint8Array(0) })];
    }

    if (p.type === TP_DISCONNECT) {
      const ack = nexEncodePacket({ ...base, type: TP_DISCONNECT, flags: FL_ACK, seq: p.seq, frag: p.fragmentId, payload: new Uint8Array(0) });
      return [ack, ack];
    }

    return [];
  }

  handleRmc(st, msg) {
    const r = new NexR(msg);
    const size = r.u32();
    if (size !== msg.length - 4) this.log('rmc size mismatch size=' + size + ' got=' + (msg.length - 4));
    const pbyte = r.u8();
    if (!(pbyte & 0x80)) { this.log('rmc non-request ignored'); return null; }
    let protocol = pbyte & 0x7f;
    if (protocol === 0x7f) protocol = r.u16();
    const callId = r.u32();
    const method = r.u32();
    const body = r.rest();

    const hexHead = nexHex(body.subarray(0, Math.min(32, body.length)));
    this.log('rmc proto=' + protocol + ' method=' + method + ' call=' + callId + ' len=' + body.length + ' secure=' + st.secure + ' head=' + hexHead);

    if (protocol === 109 || protocol === 21 || protocol === 50 || protocol === 3) {
      if (body.length <= 1024) this.log('rmc body p=' + protocol + ' m=' + method + ' hex=' + nexHex(body));
    }
    if (protocol === 10) return this.handleAuthRmc(st, method, callId, body);
    if (protocol === 11) return this.handleSecureRmc(st, method, callId, body);
    if (protocol === 109) return this.handleMatchmakeExtRmc(st, method, callId, body);
    if (protocol === 21) return this.handleMatchmakingRmc(st, method, callId, body);
    if (protocol === 50) return this.handleMatchmakingExtRmc(st, method, callId, body);
    if (protocol === 3) return this.handleNatRmc(st, method, callId, body);
    if (protocol === 14) return nexRmcSuccess(14, method, callId, new Uint8Array(0));
    const hexAll = nexHex(body.subarray(0, Math.min(768, body.length)));
    this.log('rmc proto=' + protocol + ' method=' + method + ' body=' + hexAll + ' -> not implemented');
    return nexRmcError(protocol, callId, NEX_ERR_NOT_IMPLEMENTED);
  }

  handleAuthRmc(st, method, callId, body) {
    const r = new NexR(body);
    if (method === 1) {
      const username = r.string();
      const info = this.login(st, username);
      const w = new NexW()
        .u32(NEX_RESULT_OK).u64(info.pid).buffer(info.ticket)
        .raw(this.connectionData(st)).string(NEX_SERVER_NAME);
      return nexRmcSuccess(10, method, callId, w.get());
    }
    if (method === 2) {
      const username = r.string();
      const info = this.login(st, username);
      const w = new NexW()
        .u32(NEX_RESULT_OK).u64(info.pid).buffer(info.ticket)
        .raw(this.connectionData(st)).string(NEX_SERVER_NAME).string(nexHex(info.sourceKey));
      return nexRmcSuccess(10, method, callId, w.get());
    }
    if (method === 6) {
      // ValidateAndRequestTicketWithParam: platform u32, username string, ...
      let sub = r;
      if (st.minor >= 3) {
        r.u8();
        const n = r.u32();
        sub = new NexR(r.bytes(n));
      }
      sub.u32(); // platform
      const username = sub.string();
      const info = this.login(st, username);
      const fields = new NexW()
        .u64(info.pid).buffer(info.ticket).string(this.mainStation())
        .datetime(new Date()).string(NEX_SERVER_NAME).string(nexHex(info.sourceKey)).get();
      const w = new NexW();
      if (st.minor >= 3) w.u8(0).buffer(fields); else w.raw(fields);
      return nexRmcSuccess(10, method, callId, w.get());
    }
    if (method === 3) {
      const source = r.u64();
      const target = r.u64();
      const key = nexSourceKey(source);
      const t = nexMakeTicket(source, target, key);
      const w = new NexW().u32(NEX_RESULT_OK).buffer(t.ticket).string(nexHex(key));
      return nexRmcSuccess(10, method, callId, w.get());
    }
    if (method === 4) {
      const username = r.string();
      return nexRmcSuccess(10, method, callId, new NexW().u64(nexPidForUsername(username)).get());
    }
    if (method === 5) {
      const pid = r.u64();
      return nexRmcSuccess(10, method, callId, new NexW().string(nexNameForPid(pid)).get());
    }
    return nexRmcError(10, callId, NEX_ERR_NOT_IMPLEMENTED);
  }

  handleSecureRmc(st, method, callId, body) {
    const r = new NexR(body);
    if (method === 1 || method === 4) {
      const count = r.u32();
      const urls = [];
      for (let i = 0; i < Math.min(count, 16); i++) urls.push(r.string());
      const cid = st.cid || 1;
      if (!st.pid) st.pid = this.pid || 0;
      this.stationUrls = urls.slice();
      const pub = 'prudp:/address=0.0.0.1;port=1;sid=' + st.clientPort +
        ';type=2;stream=' + st.clientType + ';PID=' + st.pid + ';RVCID=' + cid +
        ';natf=0;natm=0;pmp=0;upnp=0;Tpt=2;Pl=3';
      this.log('secure register pid=' + st.pid + ' cid=' + cid + ' urls=' + urls.length + ' url0=' + (urls[0] || ''));
      const w = new NexW().u32(NEX_RESULT_OK).u32(cid).string(pub);
      return nexRmcSuccess(11, method, callId, w.get());
    }
    if (method === 2) {
      r.u32(); r.u64();
      return nexRmcSuccess(11, method, callId, new NexW().bool(false).u32(0).get());
    }
    if (method === 3) { // RequestUrls(pid)
      r.u32();
      const pid = r.u64();
      // Keep the exact 64-bit value: the caller may name the host by its
      // session id (account id), which can be larger than 2^53.
      let idHex = '';
      if (body.length >= 12) {
        const dv = new DataView(body.buffer, body.byteOffset, body.byteLength);
        idHex = ((BigInt(dv.getUint32(8, true)) << 32n) | BigInt(dv.getUint32(4, true))).toString(16).padStart(16, '0');
      }
      let c = pid === this.pid ? this : this.hub.connFor(pid);
      let how = c ? 'direct' : 'none';
      if (!c && idHex) {
        // The caller may name the host by its session id (account id) instead.
        const prec = this.hub.playerForIdHex(idHex);
        if (prec && prec.conn) { c = prec.conn; how = 'id'; }
      }
      let urls = c ? c.stationUrls.filter((u) => !!u) : [];
      if (!urls.length && pid !== this.pid) {
        // Fallback: the one session opened by another connected player.
        const hosts = new Set();
        for (const s of this.sessions.values()) {
          if (s.host && s.host === s.owner && s.host !== this.pid) hosts.add(s.host);
        }
        if (hosts.size === 1) {
          const hc = this.hub.connFor([...hosts][0]);
          if (hc) { urls = hc.stationUrls.filter((u) => !!u); how = 'hostfallback'; }
        }
      }
      const w = new NexW().bool(urls.length > 0).u32(urls.length);
      for (const u of urls) nexPutStr(w, u);
      this.log('secure requesturls pid=' + pid + ' id=' + (idHex || '-') + ' n=' + urls.length + ' how=' + how);
      return nexRmcSuccess(11, method, callId, w.get());
    }
    if (method === 6) { // UpdateURLs(list<StationURL>)
      const count = r.u32();
      const urls = [];
      for (let i = 0; i < Math.min(count, 16); i++) urls.push(r.string());
      this.stationUrls = urls.slice();
      this.syncHostUrls();
      this.log('secure updateurls pid=' + this.selfPid(st) + ' n=' + urls.length + ' url0=' + (urls[0] || ''));
      return nexRmcSuccess(11, method, callId, new Uint8Array(0));
    }
    if (method === 7) { // ReplaceURL(old, new): Pia reports its NAT-checked address here
      const oldUrl = r.string();
      const newUrl = r.string();
      const i = this.stationUrls.indexOf(oldUrl);
      if (i >= 0) this.stationUrls[i] = newUrl;
      else this.stationUrls = [newUrl]; // old text may differ from what we stored: the new URL replaces it
      this.syncHostUrls();
      this.log('secure replaceurl pid=' + this.selfPid(st) + ' old=' + oldUrl + ' new=' + newUrl + ' matched=' + (i >= 0 ? 1 : 0));
      return nexRmcSuccess(11, method, callId, new Uint8Array(0));
    }
    if (method === 5 || method === 8) {
      return nexRmcSuccess(11, method, callId, new Uint8Array(0));
    }
    return nexRmcError(11, callId, NEX_ERR_NOT_IMPLEMENTED);
  }

  // Keep the host's stored matchmake sessions in step with its station URLs.
  syncHostUrls() {
    for (const s of this.sessions.values()) {
      if (s.host === this.pid) s.hostUrls = this.stationUrls.slice();
    }
  }

  selfPid(st) {
    return (st && st.pid) || this.pid || 0;
  }

  // Queue a Notification (protocol 14, method 1) for the client on stream st.
  // kind 3001 = new participant: source = participant pid, param1 = gathering id,
  // param2 = participant pid, param3 = number of participants.
  notify(st, kind, source, p1, p2, text, p3) {
    if (!st) return;
    if (!st.outQueue) st.outQueue = [];
    const body = nexNotificationEvent(source, kind, p1, p2, text || '', p3 || 0);
    st.outQueue.push(nexRmcRequest(14, 1, this.callId++, body));
    if (this.callId > 0x7fffffff) this.callId = 0x40000001;
    this.log('notify kind=' + kind + ' source=' + source + ' p1=' + p1 + ' p2=' + p2 + ' p3=' + (p3 || 0));
  }

  // Send one server -> client RMC request (notification 14/1, probe 3/2) on a
  // stream right now. Used for other players' connections: they are not inside
  // a message event of their own, so there is no reply batch to append to.
  pushRmc(st, protocol, method, body, tag) {
    if (!st || !this.sender || this.closed) return false;
    if (!st.outQueue) st.outQueue = [];
    st.outQueue.push(nexRmcRequest(protocol, method, this.callId++, body || new Uint8Array(0)));
    if (this.callId > 0x7fffffff) this.callId = 0x40000001;
    this.deliverQueue(st, tag);
    return true;
  }

  deliverQueue(st, tag) {
    if (!st || !st.outQueue || !st.outQueue.length) return 0;
    const batch = st.outQueue.splice(0, st.outQueue.length);
    const base = { srcPort: st.serverPort, destPort: st.clientPort, srcType: st.clientType, destType: st.clientType };
    let n = 0;
    for (const resp of batch) {
      let fid = 1;
      let off = 0;
      while (off < resp.length) {
        const chunk = resp.subarray(off, off + NEX_FRAGMENT_SIZE);
        off += chunk.length;
        const frag = off >= resp.length ? 0 : fid++;
        const pkt = nexEncodePacket({
          ...base, type: TP_DATA, flags: FL_RELIABLE | FL_NEED_ACK | FL_HAS_SIZE,
          seq: st.sendSeq, frag, payload: chunk,
        });
        st.sendSeq = (st.sendSeq + 1) & 0xffff;
        if (this.deliver(pkt)) n++;
      }
    }
    return n;
  }

  deliver(bytes) {
    if (typeof this.sender !== 'function') return false;
    try { this.sender(bytes); return true; } catch (e) { this.log('send failed: ' + (e && e.message)); return false; }
  }

  // The stream for requests pushed to this connection from outside.
  notifyStream() {
    if (this.secureStream) return this.secureStream;
    for (const st of this.streams.values()) if (st.secure) return st;
    for (const st of this.streams.values()) if (st.connected) return st;
    return null;
  }

  // NotificationEvent (14/1) to another player's connection, or to this one
  // (queued before the RMC reply when st is the stream of the running call).
  notifyPid(pid, kind, source, p1, p2, text, p3, st) {
    if (!pid) return;
    if (pid === (this.pid || 0)) { this.notify(st || this.notifyStream(), kind, source, p1, p2, text, p3); return; }
    const c = this.hub.connFor(pid);
    const cst = c && c.notifyStream();
    if (!c || !cst) { this.log('notify pid=' + pid + ' offline kind=' + kind); return; }
    const body = nexNotificationEvent(source, kind, p1, p2, text || '', p3 || 0);
    if (c.pushRmc(cst, 14, 1, body, 'notify kind=' + kind)) {
      this.log('notify-> pid=' + pid + ' kind=' + kind + ' source=' + source + ' p1=' + p1 + ' p2=' + p2 + ' p3=' + (p3 || 0));
    }
  }

  sessionUrls(s) {
    // The host's current station URLs. 11/7 ReplaceURL and 11/6 UpdateURLs keep
    // s.hostUrls in step with the host's connection (syncHostUrls).
    if (!s) return [];
    if (s.host === this.pid) {
      const own = this.stationUrls.filter((u) => !!u);
      if (own.length) return own;
    }
    return (s.hostUrls || []).filter((u) => !!u);
  }

  // Matchmake Extension (109)
  handleMatchmakeExtRmc(st, method, callId, body) {
    const r = new NexR(body);
    const pid = this.selfPid(st);
    const ok = (b) => nexRmcSuccess(109, method, callId, b || new Uint8Array(0));
    if (method === 38) { // CreateMatchmakeSessionWithParam
      const param = nexReadStruct(r);
      const s = nexParseSession(param.r);
      const nAdd = param.r.u32();
      const addPids = [];
      for (let i = 0; i < Math.min(nAdd, 16); i++) { const p = param.r.u64(); if (p) addPids.push(p); }
      param.r.u32(); // gidForParticipationCheck
      param.r.u32(); // options
      let joinMsg = '';
      try { joinMsg = param.r.string(); } catch (e) {}
      const restHex = nexHex(param.r.rest().subarray(0, 96));
      s.gid = this.nextGid++ >>> 0;
      s.createdAt = Date.now();
      s.updatedAt = s.createdAt;
      s.owner = pid;
      s.host = pid;
      s.participants = [pid];
      s.sessionKey = nexRand(32);
      if (!s.max) s.max = 16;
      if (!s.min) s.min = 1;
      if (!s.started) s.started = nexDateTimeValue(new Date());
      s.hostUrls = this.stationUrls.slice();
      for (const p of addPids) {
        if (!s.participants.includes(p) && s.participants.length < s.max) s.participants.push(p);
      }
      // A world name announced before the session existed (POST /worldname can
      // arrive first) goes into the new session too.
      const ann = this.hub.announcedWorldName(pid);
      if (ann && !String(s.description || '').trim()) {
        s.worldName = ann;
        s.description = ann;
        s.worldNameAuto = true;
      }
      this.sessions.set(s.gid, s);
      this.log('matchmake create gid=' + s.gid + ' pid=' + pid +
        ' min=' + s.min + ' max=' + s.max + ' policy=' + s.policy + '/' + s.policyArg +
        ' flags=0x' + (s.flags >>> 0).toString(16) + ' state=' + s.state +
        ' gameMode=' + s.gameMode + ' attribs=' + JSON.stringify(s.attribs) +
        ' open=' + (s.open ? 1 : 0) + ' system=' + s.systemType +
        ' app=' + s.appBuffer.length + ' desc=' + JSON.stringify(String(s.description).slice(0, 32)) +
        ' dataLevel=' + s.dataLevel + ' tail=' + nexHex(s.extra) + ' paramrest=' + restHex +
        ' add=' + JSON.stringify(addPids) + ' msg=' + JSON.stringify(String(joinMsg).slice(0, 32)));
      // The creator gets a 3001 for itself; its matchmaking code waits up to 10 s for it.
      this.notify(st, 3001, pid, s.gid, pid, joinMsg, s.participants.length);
      return ok(nexEncodeSession(s, true));
    }
    if (method === 39) { // JoinMatchmakeSessionWithParam
      const param = nexReadStruct(r);
      const gid = param.r.u32();
      const s = this.sessions.get(gid);
      if (!s) {
        this.log('matchmake join gid=' + gid + ' pid=' + pid + ' not found');
        return nexRmcError(109, callId, 0x8006000A);
      }
      const nextra = param.r.u32();
      const extra = [];
      for (let i = 0; i < Math.min(nextra, 32); i++) extra.push(param.r.u64());
      param.r.u32(); param.r.u32(); param.r.u8();
      const upw = param.r.string();
      const spw = param.r.string();
      const msg = param.r.string();
      param.r.u16();
      if (s.sysPassEnabled && spw !== s.sysPassword) return nexRmcError(109, callId, 0x8006000B);
      if (s.userPassEnabled && upw !== s.userPassword) return nexRmcError(109, callId, 0x8006000B);
      if (!s.participants.includes(pid)) {
        if (s.participants.length + 1 + extra.length > s.max) return nexRmcError(109, callId, 0x800300C8);
        const before = s.participants.slice();
        s.participants.push(pid);
        for (const p of extra) if (!s.participants.includes(p)) s.participants.push(p);
        // Everyone in hears of the join, the joiner too, and the joiner hears of everyone already in.
        this.notify(st, 3001, pid, gid, pid, msg, s.participants.length);
        for (const p of before) this.notify(st, 3001, p, gid, p, '', s.participants.length);
        // Players on other connections (the host) get the join notification at once.
        for (const p of before) this.notifyPid(p, 3001, pid, gid, pid, msg, s.participants.length, st);
      }
      s.updatedAt = Date.now();
      this.log('matchmake join gid=' + gid + ' pid=' + pid + ' players=' + s.participants.length +
        ' msg=' + JSON.stringify(String(msg).slice(0, 24)));
      return ok(nexEncodeSession(s, true));
    }
    if (method === 1 || method === 2) { // CloseParticipation / OpenParticipation
      const gid = r.u32();
      const s = this.sessions.get(gid);
      if (s) { s.open = method === 2; s.updatedAt = Date.now(); }
      this.log('matchmake ' + (method === 2 ? 'open' : 'close') + ' gid=' + gid + ' found=' + (s ? 1 : 0));
      return ok();
    }
    if (method === 8) { // ModifyCurrentGameAttribute
      const gid = r.u32(), idx = r.u32(), val = r.u32();
      const s = this.sessions.get(gid);
      if (s) {
        while (s.attribs.length <= idx) s.attribs.push(0);
        s.attribs[idx] = val >>> 0;
        s.updatedAt = Date.now();
      }
      this.log('matchmake attrib gid=' + gid + ' idx=' + idx + ' val=' + val + ' found=' + (s ? 1 : 0));
      return ok();
    }
    if (method === 11) { // UpdateApplicationBuffer
      const gid = r.u32();
      const buf = r.buffer();
      const s = this.sessions.get(gid);
      if (s) { s.appBuffer = new Uint8Array(buf); s.updatedAt = Date.now(); }
      this.log('matchmake appbuffer gid=' + gid + ' len=' + buf.length + ' found=' + (s ? 1 : 0) +
        (s ? ' hex=' + nexHex(new Uint8Array(buf).subarray(0, 320)) : ''));
      return ok();
    }
    if (method === 12) { // UpdateMatchmakeSessionAttribute
      const gid = r.u32();
      const n = r.u32();
      const at = [];
      for (let i = 0; i < Math.min(n, 64); i++) at.push(r.u32());
      const s = this.sessions.get(gid);
      if (s) { s.attribs = at; s.updatedAt = Date.now(); }
      this.log('matchmake attribs gid=' + gid + ' n=' + n + ' found=' + (s ? 1 : 0));
      return ok();
    }
    if (method === 34) { // UpdateProgressScore
      const gid = r.u32(); const v = r.u8();
      const s = this.sessions.get(gid);
      if (s) s.progress = v & 255;
      return ok();
    }
    if (method === 36) { // GenerateMatchmakeSessionSystemPassword
      const gid = r.u32();
      const s = this.sessions.get(gid);
      const pw = String(10000000 + nexRandInt(90000000));
      if (s) { s.sysPassword = pw; s.sysPassEnabled = true; }
      this.log('matchmake password gid=' + gid + ' found=' + (s ? 1 : 0));
      return ok(nexPutStr(new NexW(), pw).get());
    }
    if (method === 37) { // ClearMatchmakeSessionSystemPassword
      const gid = r.u32();
      const s = this.sessions.get(gid);
      if (s) { s.sysPassword = ''; s.sysPassEnabled = false; }
      return ok();
    }
    if (method === 41 || method === 49) { // Find...ByGatheringIdDetail / BySingleGatheringId
      const gid = r.u32();
      const s = this.sessions.get(gid);
      this.log('matchmake find gid=' + gid + ' method=' + method + ' found=' + (s ? 1 : 0));
      if (!s) return nexRmcError(109, callId, 0x8006000A);
      return ok(nexEncodeSession(s, s.participants.includes(pid)));
    }
    if (method === 44) { // UpdateMatchmakeSessionPart
      const p = nexReadStruct(r);
      const gid = p.r.u32();
      const flags = p.r.u32();
      const n = p.r.u32();
      const at = [];
      for (let i = 0; i < Math.min(n, 64); i++) at.push(p.r.u32());
      const open = p.r.u8() !== 0;
      const buf = p.r.buffer();
      const prog = p.r.u8();
      const s = this.sessions.get(gid);
      if (s) {
        if (flags & 1) s.attribs = at;
        if (flags & 2) s.open = open;
        if (flags & 4) s.appBuffer = new Uint8Array(buf);
        if (flags & 8) s.progress = prog & 255;
        s.updatedAt = Date.now();
      }
      this.log('matchmake updatepart gid=' + gid + ' flags=' + flags + ' len=' + p.r.b.length + ' found=' + (s ? 1 : 0));
      return ok();
    }
    if (method === 14) { // UpdateMatchmakeSession
      this.log('matchmake update gid body len=' + body.length);
      return ok();
    }
    if (method === 48) { // FindMatchmakeSessionByGatheringId (list)
      const n = r.u32();
      const w = new NexW().u32(0);
      const found = [];
      for (let i = 0; i < Math.min(n, 32); i++) {
        const s = this.sessions.get(r.u32());
        if (s) found.push(s);
      }
      return ok(new NexW().u32(found.length).raw(nexCat(...found.map((s) => nexEncodeSession(s, s.participants.includes(pid))), new Uint8Array(0))).get());
    }
    if (method === 50) { // FindMatchmakeSessionByOwner
      // The owner may be named by NEX pid or by the session id (account id).
      // Read every 8-byte value in the small request body and match either.
      const ids = new Set();
      const dv = new DataView(body.buffer, body.byteOffset, body.byteLength);
      for (let off = 0; off + 8 <= body.length && off <= 64; off++) {
        const lo = dv.getUint32(off, true), hi = dv.getUint32(off + 4, true);
        if (lo || hi) ids.add((BigInt(hi) << 32n) | BigInt(lo));
      }
      const hexIds = new Set([...ids].map((v) => v.toString(16).padStart(16, '0')));
      const matchesOwner = (s) => {
        if (!s.owner) return false;
        if (ids.has(BigInt(s.owner))) return true;
        const c = this.hub.connFor(s.owner);
        if (c && c.accountId && hexIds.has(c.accountId)) return true;
        const prec = this.hub.playerForPid(s.owner);
        if (prec && hexIds.has(prec.idHex)) return true;
        return false;
      };
      let found = [];
      for (const s of this.sessions.values()) if (matchesOwner(s)) found.push(s);
      let how = 'match';
      if (!found.length) {
        // Fallback: all sessions owned by another connected player.
        for (const s of this.sessions.values()) if (s.owner && s.owner !== pid && this.hub.connFor(s.host)) found.push(s);
        how = 'fallback';
      }
      const w = new NexW().u32(found.length);
      for (const s of found) w.raw(nexEncodeSession(s, s.participants.includes(pid)));
      this.log('matchmake findowner pid=' + pid + ' ids=' + [...hexIds].slice(0, 6).join(',') + ' ' + how + ' n=' + found.length);
      return ok(w.get());
    }
    if (method === 42 || method === 43 || method === 52 || method === 53) {
      this.log('matchmake browse method=' + method + ' len=' + body.length + ' (empty)');
      if (method === 43 || method === 53) return ok(new NexW().u32(0).u32(0).get());
      return ok(new NexW().u32(0).get());
    }
    if (method === 51 || method === 32 || method === 16 || method === 31 || method === 58 || method === 17 || method === 18 || method === 19 || method === 20 || method === 54) {
      this.log('matchmake method=' + method + ' len=' + body.length + ' -> empty list');
      return ok(new NexW().u32(0).get());
    }
    this.log('matchmake ext method=' + method + ' len=' + body.length + ' body=' + nexHex(body.subarray(0, 128)) + ' -> not implemented');
    return nexRmcError(109, callId, NEX_ERR_NOT_IMPLEMENTED);
  }

  // Match Making (21)
  handleMatchmakingRmc(st, method, callId, body) {
    const r = new NexR(body);
    const pid = this.selfPid(st);
    const ok = (b) => nexRmcSuccess(21, method, callId, b || new Uint8Array(0));
    if (method === 2) { // UnregisterGathering
      const gid = r.u32();
      const had = this.sessions.delete(gid);
      this.log('matchmaking unregister gid=' + gid + ' found=' + (had ? 1 : 0));
      return ok(new NexW().u8(1).get());
    }
    if (method === 3) { // UnregisterGatherings
      const n = r.u32();
      let any = 0;
      for (let i = 0; i < Math.min(n, 32); i++) if (this.sessions.delete(r.u32())) any = 1;
      return ok(new NexW().u8(any ? 1 : 0).get());
    }
    if (method === 41) { // GetSessionURLs
      const gid = r.u32();
      const s = this.sessions.get(gid);
      const urls = this.sessionUrls(s);
      const w = new NexW().u32(urls.length);
      for (const u of urls) nexPutStr(w, u);
      this.log('matchmaking urls gid=' + gid + ' n=' + urls.length + (urls[0] ? ' url0=' + urls[0] : ''));
      return ok(w.get());
    }
    if (method === 42) { // UpdateSessionHost
      const gid = r.u32();
      const migrate = r.u8() !== 0;
      const s = this.sessions.get(gid);
      if (s) { s.host = pid; if (migrate) s.owner = pid; s.hostUrls = this.stationUrls.slice(); s.updatedAt = Date.now(); }
      this.log('matchmaking updatehost gid=' + gid + ' pid=' + pid + ' migrate=' + (migrate ? 1 : 0) + ' found=' + (s ? 1 : 0));
      return ok();
    }
    if (method === 44) { // MigrateGatheringOwnership
      const gid = r.u32();
      const n = r.u32();
      let nw = 0;
      for (let i = 0; i < Math.min(n, 32); i++) { const p = r.u64(); if (!nw) nw = p; }
      const s = this.sessions.get(gid);
      if (s && nw && s.participants.includes(nw)) s.owner = nw;
      return ok();
    }
    if (method === 4) { // UpdateGathering
      this.log('matchmaking updategathering len=' + body.length);
      return ok(new NexW().u8(1).get());
    }
    if (method === 11 || method === 12) { // Participate / CancelParticipation
      const gid = r.u32();
      const s = this.sessions.get(gid);
      if (s && method === 11 && !s.participants.includes(pid)) s.participants.push(pid);
      if (s && method === 12) s.participants = s.participants.filter((p) => p !== pid);
      if (s) s.updatedAt = Date.now();
      this.log('matchmaking ' + (method === 11 ? 'participate' : 'cancelpart') + ' gid=' + gid + ' pid=' + pid + ' found=' + (s ? 1 : 0));
      return ok(new NexW().u8(1).get());
    }
    if (method === 5 || method === 6 || method === 7 || method === 8) {
      return ok(new NexW().u8(1).get());
    }
    if (method === 21) { // FindBySingleID(gid): {bool result, AnyDataHolder Gathering}
      const gid = r.u32();
      const s = this.sessions.get(gid);
      this.log('matchmaking findbyid gid=' + gid + ' found=' + (s ? 1 : 0));
      if (!s) return ok(new NexW().u8(0).get());
      const g = new NexW()
        .u32(s.gid >>> 0).u64(s.owner).u64(s.host)
        .u16(s.min & 0xffff).u16(s.max & 0xffff)
        .u32(s.policy >>> 0).u32(s.policyArg >>> 0).u32(s.flags >>> 0).u32(s.state >>> 0);
      nexPutStr(g, s.description);
      const gb = g.get();
      const gstruct = new NexW().u8(s.versions[0] || 0).u32(gb.length).raw(gb).get();
      const w = new NexW().u8(1); // result = true
      nexPutStr(w, 'Gathering');
      w.u32(gstruct.length + 4).buffer(gstruct);
      return ok(w.get());
    }
    if (method === 17 || method === 18 || method === 19 || method === 20 || method === 22 || method === 23) {
      this.log('matchmaking find method=' + method + ' len=' + body.length + ' -> empty list');
      return ok(new NexW().u32(0).get());
    }
    this.log('matchmaking method=' + method + ' len=' + body.length + ' body=' + nexHex(body.subarray(0, 128)) + ' -> not implemented');
    return nexRmcError(21, callId, NEX_ERR_NOT_IMPLEMENTED);
  }

  // Match Making Ext (50)
  handleMatchmakingExtRmc(st, method, callId, body) {
    const r = new NexR(body);
    const pid = this.selfPid(st);
    const ok = (b) => nexRmcSuccess(50, method, callId, b || new Uint8Array(0));
    if (method === 1) { // EndParticipation
      const gid = r.u32();
      let had = 0;
      const s = this.sessions.get(gid);
      if (s) {
        had = s.participants.includes(pid) ? 1 : 0;
        s.participants = s.participants.filter((p) => p !== pid);
        if (had) for (const p of s.participants) this.notifyPid(p, 3002, pid, gid, pid, '', s.participants.length + 1, st);
      }
      this.log('matchmakingext endpart gid=' + gid + ' pid=' + pid + ' had=' + had);
      return ok(new NexW().u8(had).get());
    }
    if (method === 2) { // GetParticipants
      const gid = r.u32();
      const s = this.sessions.get(gid);
      const ps = s ? s.participants : [];
      const w = new NexW().u32(ps.length);
      for (const p of ps) w.u64(p);
      this.log('matchmakingext participants gid=' + gid + ' n=' + ps.length);
      return ok(w.get());
    }
    this.log('matchmakingext method=' + method + ' len=' + body.length + ' body=' + nexHex(body.subarray(0, 128)) + ' -> not implemented');
    return nexRmcError(50, callId, NEX_ERR_NOT_IMPLEMENTED);
  }

  // Tell the connected player(s) that own one of these station URLs to probe
  // src: 3/2 InitiateProbe carries our source station URL, so the peer sends
  // its Pia probe to us.
  relayProbes(urls, src, pid) {
    const probeBody = nexPutStr(new NexW(), src).get();
    let sent = 0;
    for (const u of urls) {
      const tpid = this.hub.pidForUrl(u, pid);
      const c = tpid ? this.hub.connFor(tpid) : null;
      const cst = c && c !== this ? c.notifyStream() : null;
      if (!c || !cst) { this.log('nat probe target offline url=' + u.slice(0, 100)); continue; }
      if (c.pushRmc(cst, 3, 2, probeBody, 'nat probe')) { sent++; this.log('nat probe-> pid=' + tpid + ' src=' + src.slice(0, 100)); }
    }
    return sent;
  }

  // NAT Traversal (3)
  handleNatRmc(st, method, callId, body) {
    const r = new NexR(body);
    const pid = this.selfPid(st);
    const ok = (b) => nexRmcSuccess(3, method, callId, b || new Uint8Array(0));
    if (method === 1) { // RequestProbeInitiation(list<StationURL> targets)
      const n = r.u32();
      const urls = [];
      for (let i = 0; i < Math.min(n, 16); i++) urls.push(r.string());
      const src = (this.stationUrls || []).find((u) => !!u) || '';
      const sent = this.relayProbes(urls, src, pid);
      this.log('nat probe1 n=' + urls.length + ' src=' + src.slice(0, 100) + ' relayed=' + sent);
      return ok();
    }
    if (method === 3) { // RequestProbeInitiationExt(list<StationURL> targets, StationURL src)
      const n = r.u32();
      const urls = [];
      for (let i = 0; i < Math.min(n, 16); i++) urls.push(r.string());
      let src = '';
      try { src = r.string(); } catch (e) {}
      const sent = this.relayProbes(urls, src, pid);
      this.log('nat probe3 n=' + urls.length + ' src=' + src.slice(0, 100) + ' relayed=' + sent + ' urls=' + JSON.stringify(urls.slice(0, 2)));
      return ok();
    }
    if (method === 4) { // ReportNATTraversalResult
      r.u32(); r.u8(); r.u32();
      return ok();
    }
    if (method === 5) { // ReportNATProperties
      const natm = r.u32(), natf = r.u32();
      r.u32();
      this.log('nat properties natm=' + natm + ' natf=' + natf);
      return ok();
    }
    if (method === 6) { // GetRelaySignatureKey
      const w = new NexW().u32(0).u64(nexDateTimeValue(new Date()));
      nexPutStr(w, '');
      w.u16(0).u32(0).u32(0x23380901);
      this.log('nat relay key');
      return ok(w.get());
    }
    if (method === 7) { // ReportNATTraversalResultDetail
      r.u32(); r.u8(); r.u32(); r.u32();
      return ok();
    }
    this.log('nat method=' + method + ' len=' + body.length + ' body=' + nexHex(body.subarray(0, 128)) + ' -> not implemented');
    return nexRmcError(3, callId, NEX_ERR_NOT_IMPLEMENTED);
  }
}

function nexWebSocket(request, url, hub) {
  const pair = new WebSocketPair();
  const client = pair[0];
  const server = pair[1];
  server.accept();
  const qname = url.searchParams.get('name') || '';
  const conn = new NexConnection({
    peer: request.headers.get('cf-connecting-ip') || '',
    host: url.hostname,
    hub: hub || nexSharedHub(),
    sid: cleanSid(url.searchParams.get('sid')),
    reqName: nexHexToText(qname) || cleanNexPlayerName(qname),
  });
  conn.sender = (b) => { server.send(b); };
  conn.log('ws open path=' + url.pathname + ' host=' + url.hostname);
  server.addEventListener('message', (ev) => {
    const d = ev.data;
    if (typeof d === 'string') { conn.log('text frame ignored'); return; }
    if (conn.closed) return;
    let u8;
    try {
      u8 = d instanceof ArrayBuffer ? new Uint8Array(d) : new Uint8Array(d.buffer, d.byteOffset, d.byteLength);
    } catch (e) { return; }
    let out = [];
    try { out = conn.onFrame(u8); } catch (e) { conn.log('frame error: ' + (e && e.message)); return; }
    for (const f of out) {
      if (conn.deliver(f)) conn.log('sent ' + f.length + ' bytes');
    }
  });
  const drop = () => conn.close();
  server.addEventListener('close', drop);
  server.addEventListener('error', drop);
  const proto = request.headers.get('sec-websocket-protocol');
  try {
    const headers = proto ? { 'Sec-WebSocket-Protocol': proto.split(',')[0].trim() } : {};
    return new Response(null, { status: 101, webSocket: client, headers });
  } catch (e) {
    return new Response(null, { status: 101, webSocket: client });
  }
}

// All NEX WebSocket connections go to one NexHub Durable Object, so both
// players of an online world share sessions and can reach each other.
function nexHubUpgrade(request, env) {
  if (env && env.NEXHUB) return env.NEXHUB.get(env.NEXHUB.idFromName('nex')).fetch(request);
  return nexWebSocket(request, new URL(request.url), nexSharedHub());
}

// Friends list and presence HTTP calls go to the same hub Durable Object, so
// they see every /nex connection (same instance in production, same hub in
// local Node tests).
function nexFriendsHttp(request, env, url) {
  if (env && env.NEXHUB) return env.NEXHUB.get(env.NEXHUB.idFromName('nex')).fetch(request);
  return nexSharedHub().handleFriendsHttp(request, url);
}

// Live server list (GET /servers) comes from the same hub Durable Object that
// owns the hosted matchmake sessions.
function nexServersHttp(request, env, url) {
  if (env && env.NEXHUB) return env.NEXHUB.get(env.NEXHUB.idFromName('nex')).fetch(request);
  return nexSharedHub().handleServersHttp(request, url);
}

// World name posts (POST /worldname) go to the same hub DO as the sessions.
function nexWorldNameHttp(request, env, url) {
  if (env && env.NEXHUB) return env.NEXHUB.get(env.NEXHUB.idFromName('nex')).fetch(request);
  return nexSharedHub().handleWorldNameHttp(request, url);
}

// Durable Object that owns the shared NEX state and every /nex WebSocket.
export class NexHub extends NexHubCore {
  constructor(state, env) {
    super();
    this.state = state;
    this.env = env;
  }

  async fetch(request) {
    const url = new URL(request.url);
    if (url.pathname === '/friends' || url.pathname.startsWith('/friends/')) return this.handleFriendsHttp(request, url);
    if (url.pathname === '/worldname') return this.handleWorldNameHttp(request, url);
    if (url.pathname === '/servers' || url.pathname === '/servers.json' || url.pathname === '/api/servers') return this.handleServersHttp(request, url);
    if (url.pathname === '/' && (request.headers.get('upgrade') || '').toLowerCase() !== 'websocket') return this.handleServersHttp(request, url);
    return nexWebSocket(request, url, this);
  }
}

export class RelayRoom {
  constructor(state, env) {
    this.state = state;
    this.env = env;
    this.conns = new Map(); // node -> { ws, node, name, ip, mac, adv }
    this.addr = null;
    this.room = 'default';
  }

  hostsList() {
    const out = [];
    for (const c of this.conns.values()) {
      if (!c.adv) continue;
      const a = c.adv;
      out.push({
        node: c.node,
        channel: a.channel | 0,
        nid: a.nid,
        sp: a.sp,
        adv: a.adv,
        name: a.name,
        ip: c.ip,
        mac: c.mac,
      });
    }
    out.sort((x, y) => x.node - y.node);
    return out;
  }

  hostInfo() {
    const list = this.hostsList();
    if (!list.length) return { host: 0, hostInfo: null, hosts: list };
    return { host: list[0].node, hostInfo: list[0], hosts: list };
  }

  peerList(exceptNode) {
    const out = [];
    for (const c of this.conns.values()) {
      if (c.node === exceptNode) continue;
      out.push({ node: c.node, ip: c.ip, mac: c.mac, name: c.name });
    }
    out.sort((x, y) => x.node - y.node);
    return out;
  }

  send(ws, obj) {
    try { ws.send(JSON.stringify(obj)); } catch (e) {}
  }

  broadcast(obj, exceptWs) {
    const s = JSON.stringify(obj);
    for (const c of this.conns.values()) {
      if (c.ws === exceptWs) continue;
      try { c.ws.send(s); } catch (e) {}
    }
  }

  broadcastBinary(buf, exceptWs) {
    for (const c of this.conns.values()) {
      if (c.ws === exceptWs) continue;
      try { c.ws.send(buf); } catch (e) {}
    }
  }

  async fetch(request) {
    const url = new URL(request.url);
    const room = roomSlug(url) || 'default';
    this.room = room;
    this.addr = roomAddress(room);

    const pair = new WebSocketPair();
    const client = pair[0];
    const server = pair[1];

    let node = 0;
    for (let n = 1; n <= MAX_PLAYERS; n++) {
      if (!this.conns.has(n)) { node = n; break; }
    }
    if (!node) {
      server.accept();
      this.send(server, { t: 'error', error: 'room full' });
      try { server.close(1013, 'room full'); } catch (e) {}
      return new Response(null, { status: 101, webSocket: client });
    }

    const name = cleanName(url.searchParams.get('name'));
    const conn = {
      ws: server,
      node,
      name,
      ip: this.addr.ipFor(node),
      mac: macFor(node),
      adv: null,
    };
    this.conns.set(node, conn);
    server.accept();

    const h = this.hostInfo();
    this.send(server, {
      t: 'welcome',
      room,
      you: { node, ip: conn.ip, mac: conn.mac },
      peers: this.peerList(node),
      host: h.host,
      hostInfo: h.hostInfo,
      hosts: h.hosts,
    });
    this.broadcast({ t: 'join', peer: { node, ip: conn.ip, mac: conn.mac, name } }, server);

    server.addEventListener('message', (ev) => this.onMessage(conn, ev.data));
    const drop = () => this.drop(conn);
    server.addEventListener('close', drop);
    server.addEventListener('error', drop);

    return new Response(null, { status: 101, webSocket: client });
  }

  drop(conn) {
    if (this.conns.get(conn.node) !== conn) return;
    this.conns.delete(conn.node);
    this.broadcast({ t: 'leave', node: conn.node });
    const h = this.hostInfo();
    this.broadcast({ t: 'hosts', hosts: h.hosts });
    this.broadcast({ t: 'host', host: h.host, hostInfo: h.hostInfo });
  }

  onMessage(conn, data) {
    if (typeof data === 'string') {
      let msg;
      try { msg = JSON.parse(data); } catch (e) { return; }
      if (!msg || typeof msg !== 'object') return;
      switch (msg.t) {
        case 'ping':
          this.send(conn.ws, { t: 'pong' });
          break;
        case 'name': {
          conn.name = cleanName(msg.name);
          this.broadcast({ t: 'join', peer: { node: conn.node, ip: conn.ip, mac: conn.mac, name: conn.name } }, conn.ws);
          break;
        }
        case 'adv': {
          const prevHost = this.hostInfo().host;
          if (msg.adv && b64lenOk(msg.adv, MAX_ADV_B64) && b64lenOk(msg.nid, MAX_KEY_B64) && b64lenOk(msg.sp, MAX_KEY_B64)) {
            conn.adv = {
              channel: (msg.channel | 0) & 0xffff,
              nid: msg.nid,
              sp: msg.sp,
              adv: msg.adv,
              name: b64lenOk(msg.name, MAX_KEY_B64) ? msg.name : '',
            };
          } else {
            conn.adv = null;
          }
          const h = this.hostInfo();
          this.broadcast({ t: 'hosts', hosts: h.hosts });
          if (h.host !== prevHost || true) {
            this.broadcast({ t: 'host', host: h.host, hostInfo: h.hostInfo });
          }
          break;
        }
        default:
          break;
      }
      return;
    }

    // Binary datagram frame: [0x01][u16 srcPort][u16 dstPort][payload]
    let bytes;
    try {
      bytes = data instanceof ArrayBuffer ? new Uint8Array(data) : new Uint8Array(data.buffer, data.byteOffset, data.byteLength);
    } catch (e) { return; }
    // Type 1: [0x01][u16 srcPort][u16 dstPort][payload]
    // Type 2: [0x02][u16 srcPort][u16 dstPort][u8 dstIp[4]][payload]
    //         (station-addressed: Pia traffic to 169.254.x.y that is not a room IP)
    if (bytes.length < 5 || (bytes[0] !== 1 && bytes[0] !== 2)) return;
    const kind = bytes[0];
    const hdr = kind === 2 ? 9 : 5;
    if (bytes.length < hdr) return;
    const plen = Math.min(bytes.length - hdr, MAX_PAYLOAD);
    const out = new Uint8Array(6 + (kind === 2 ? 4 : 0) + plen);
    out[0] = kind;
    out[1] = conn.node;
    out[2] = bytes[1];
    out[3] = bytes[2];
    out[4] = bytes[3];
    out[5] = bytes[4];
    if (kind === 2) { out[6] = bytes[5]; out[7] = bytes[6]; out[8] = bytes[7]; out[9] = bytes[8]; }
    out.set(bytes.subarray(hdr, hdr + plen), 6 + (kind === 2 ? 4 : 0));
    this.broadcastBinary(out.buffer, conn.ws);
  }
}
