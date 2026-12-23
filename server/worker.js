// server/worker.js - lightweight WebSocket relay for the Minecraft Switch web port.
//
// Deploy with wrangler (see server/README.md):
//   cd server && npx wrangler deploy
// The Worker is named "switchserver", so Cloudflare hosts it at
//   https://switchserver.<your-subdomain>.workers.dev
//
// Routes:
//   GET /health                 -> {"ok":true,...}
//   GET /room/<id>?name=<name>  -> WebSocket upgrade (room id: 1..24 of [A-Za-z0-9_-])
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

export default {
  async fetch(request, env) {
    const url = new URL(request.url);
    if (url.pathname === '/' || url.pathname === '/health') {
      return json({
        ok: true,
        service: 'switchserver',
        rooms: ['/room/<id>?name=<name>'],
        maxPlayers: MAX_PLAYERS,
        maxPayload: MAX_PAYLOAD,
      });
    }
    const room = roomSlug(url);
    if (!room) return json({ ok: false, error: 'bad room' }, 400);
    const upgrade = (request.headers.get('upgrade') || '').toLowerCase();
    if (upgrade !== 'websocket') {
      return json({ ok: true, service: 'switchserver', hint: 'connect with a WebSocket to /room/<id>' });
    }
    const id = env.ROOMS.idFromName(room);
    return env.ROOMS.get(id).fetch(request);
  },
};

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
    if (bytes.length < 5 || bytes[0] !== 1) return;
    const plen = Math.min(bytes.length - 5, MAX_PAYLOAD);
    const out = new Uint8Array(6 + plen);
    out[0] = 1;
    out[1] = conn.node;
    out[2] = bytes[1];
    out[3] = bytes[2];
    out[4] = bytes[3];
    out[5] = bytes[4];
    out.set(bytes.subarray(5, 5 + plen), 6);
    this.broadcastBinary(out.buffer, conn.ws);
  }
}
