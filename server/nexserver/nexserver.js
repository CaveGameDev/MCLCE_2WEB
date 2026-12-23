// server/nexserver/nexserver.js - local Windows online room server (Bun).
//
// Same HTTP/WebSocket room protocol as server/worker.js (the Cloudflare Worker
// at https://switchserver.banditplaysyt222.workers.dev), so the PC client can
// use either one ("MC_NET_SERVER=ws://<ip>:8787" for this server, or the
// deployed wss:// worker URL).
//
// Routes:
//   GET /health                 -> JSON status + limits
//   GET /room/<id>?name=<name>  -> WebSocket upgrade (room id 1..48 chars)
//   GET /                       -> JSON info
//
// Limits here are raised compared with the deployed worker:
//   players per room: 32 (node ids 1..32)
//   binary datagram payload: 60000 bytes (one UDP datagram still max 65507)
//   rooms are created on demand, no database, no external network access.
//
// Build a standalone Windows exe from this folder:
//   bun build --compile nexserver.js --outfile ..\..\server\nexserver.exe
// or run directly: bun nexserver.js

const PORT = Number(process.env.MC_NEX_PORT || 8787);
const HOST = process.env.MC_NEX_HOST || "0.0.0.0";
const ROOM_RE = /^[A-Za-z0-9_-]{1,48}$/;
const MAX_PLAYERS = 32;
const MAX_NAME = 31;
const MAX_PAYLOAD = 60000;
const MAX_ADV_B64 = 512;
const MAX_KEY_B64 = 64;

function json(obj, status = 200) {
  return new Response(JSON.stringify(obj), {
    status,
    headers: { "content-type": "application/json; charset=utf-8", "cache-control": "no-store" },
  });
}

function cleanName(s) {
  let out = "";
  for (const ch of String(s == null ? "" : s)) {
    const c = ch.codePointAt(0);
    if (c < 32 || c === 127) continue;
    out += ch;
    if (out.length >= MAX_NAME) break;
  }
  return out || "player";
}

function roomSlug(url) {
  const m = /^\/room\/([^/]+)\/?$/.exec(url.pathname);
  if (!m) return null;
  const id = decodeURIComponent(m[1]);
  return ROOM_RE.test(id) ? id : null;
}

function roomAddress(room) {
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
  return typeof v === "string" && v.length > 0 && v.length <= max && /^[A-Za-z0-9+/=]+$/.test(v);
}

const rooms = new Map();
const TRACE_BIN = Number(process.env.MC_NEX_TRACE_BIN || 0);
let binTrace = 0;

function getRoom(id) {
  let r = rooms.get(id);
  if (!r) {
    r = { id, conns: new Map(), addr: roomAddress(id) };
    rooms.set(id, r);
  }
  return r;
}

function hostsList(room) {
  const out = [];
  for (const c of room.conns.values()) {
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

function hostInfo(room) {
  const list = hostsList(room);
  if (!list.length) return { host: 0, hostInfo: null, hosts: list };
  return { host: list[0].node, hostInfo: list[0], hosts: list };
}

function broadcastHosts(room) {
  const h = hostInfo(room);
  broadcast(room, { t: "hosts", hosts: h.hosts });
  broadcast(room, { t: "host", host: h.host, hostInfo: h.hostInfo });
}

function peerList(room, exceptNode) {
  const out = [];
  for (const c of room.conns.values()) {
    if (c.node === exceptNode) continue;
    out.push({ node: c.node, ip: c.ip, mac: c.mac, name: c.name });
  }
  out.sort((x, y) => x.node - y.node);
  return out;
}

function send(ws, obj) {
  try { ws.send(JSON.stringify(obj)); } catch (e) {}
}

function broadcast(room, obj, exceptWs) {
  const s = JSON.stringify(obj);
  for (const c of room.conns.values()) {
    if (c.ws === exceptWs) continue;
    try { c.ws.send(s); } catch (e) {}
  }
}

function broadcastBinary(room, buf, exceptWs) {
  for (const c of room.conns.values()) {
    if (c.ws === exceptWs) continue;
    try { c.ws.send(buf); } catch (e) {}
  }
}

const server = Bun.serve({
  port: PORT,
  hostname: HOST,
  fetch(req, srv) {
    const url = new URL(req.url);
    if (url.pathname === "/" || url.pathname === "/health") {
      return json({
        ok: true,
        service: "nexserver",
        rooms: ["/room/<id>?name=<name>"],
        activeRooms: rooms.size,
        maxPlayers: MAX_PLAYERS,
        maxPayload: MAX_PAYLOAD,
      });
    }
    const roomId = roomSlug(url);
    if (!roomId) return json({ ok: false, error: "bad room" }, 400);
    const upgrade = (req.headers.get("upgrade") || "").toLowerCase();
    if (upgrade !== "websocket") {
      return json({ ok: true, service: "nexserver", hint: "connect with a WebSocket to /room/<id>" });
    }
    const name = cleanName(url.searchParams.get("name"));
    if (srv.upgrade(req, { data: { roomId, name } })) return;
    return json({ ok: false, error: "upgrade failed" }, 400);
  },
  websocket: {
    open(ws) {
      const { roomId, name } = ws.data;
      const room = getRoom(roomId);
      let node = 0;
      for (let n = 1; n <= MAX_PLAYERS; n++) {
        if (!room.conns.has(n)) { node = n; break; }
      }
      if (!node) {
        send(ws, { t: "error", error: "room full" });
        try { ws.close(1013, "room full"); } catch (e) {}
        return;
      }
      const conn = {
        ws, node, name,
        ip: room.addr.ipFor(node),
        mac: macFor(node),
        adv: null,
      };
      ws.data.node = node;
      room.conns.set(node, conn);
      const h = hostInfo(room);
      send(ws, {
        t: "welcome",
        room: roomId,
        you: { node, ip: conn.ip, mac: conn.mac },
        peers: peerList(room, node),
        host: h.host,
        hostInfo: h.hostInfo,
        hosts: h.hosts,
      });
      broadcast(room, { t: "join", peer: { node, ip: conn.ip, mac: conn.mac, name } }, ws);
    },
    message(ws, data) {
      const { roomId } = ws.data;
      const room = rooms.get(roomId);
      if (!room) return;
      const conn = room.conns.get(ws.data.node);
      if (!conn) return;
      if (typeof data === "string") {
        let msg;
        try { msg = JSON.parse(data); } catch (e) { return; }
        if (!msg || typeof msg !== "object") return;
        switch (msg.t) {
          case "ping":
            send(ws, { t: "pong" });
            break;
          case "name":
            conn.name = cleanName(msg.name);
            broadcast(room, { t: "join", peer: { node: conn.node, ip: conn.ip, mac: conn.mac, name: conn.name } }, ws);
            break;
          case "adv": {
            if (msg.adv && b64lenOk(msg.adv, MAX_ADV_B64) && b64lenOk(msg.nid, MAX_KEY_B64) && b64lenOk(msg.sp, MAX_KEY_B64)) {
              conn.adv = {
                channel: (msg.channel | 0) & 0xffff,
                nid: msg.nid,
                sp: msg.sp,
                adv: msg.adv,
                name: b64lenOk(msg.name, MAX_KEY_B64) ? msg.name : "",
              };
            } else {
              conn.adv = null;
            }
            broadcastHosts(room);
            break;
          }
          default:
            break;
        }
        return;
      }
      let bytes;
      try {
        bytes = data instanceof Uint8Array ? data : new Uint8Array(data);
      } catch (e) { return; }
      if (bytes.length < 5 || bytes[0] !== 1) return;
      const plen = Math.min(bytes.length - 5, MAX_PAYLOAD);
      if (TRACE_BIN && binTrace < TRACE_BIN) {
        binTrace++;
        const sp = bytes[1] | (bytes[2] << 8), dp = bytes[3] | (bytes[4] << 8);
        let head = "";
        for (let k = 5; k < Math.min(bytes.length, 21); k++) head += bytes[k].toString(16).padStart(2, "0");
        console.log(`[bin] #${binTrace} from=node${conn.node} ${sp}->${dp} len=${plen} head=${head}`);
      }
      const out = new Uint8Array(6 + plen);
      out[0] = 1;
      out[1] = conn.node;
      out[2] = bytes[1];
      out[3] = bytes[2];
      out[4] = bytes[3];
      out[5] = bytes[4];
      out.set(bytes.subarray(5, 5 + plen), 6);
      broadcastBinary(room, out.buffer, ws);
    },
    close(ws) {
      const { roomId } = ws.data;
      const room = rooms.get(roomId);
      if (!room) return;
      const conn = room.conns.get(ws.data.node);
      if (!conn) return;
      room.conns.delete(conn.node);
      broadcast(room, { t: "leave", node: conn.node });
      broadcastHosts(room);
      if (room.conns.size === 0) rooms.delete(roomId);
    },
  },
});

console.log(`[nexserver] listening on ws://${HOST}:${PORT}  maxPlayers=${MAX_PLAYERS} maxPayload=${MAX_PAYLOAD}`);
