# switchserver - multiplayer relay worker + local Windows server

A small Cloudflare Worker and a local Windows server (`nexserver.exe`) that
relay local-wireless (ldn:u) and UDP (bsd:u) traffic between players of the
web/PC port. Both are WebSocket room servers with the same protocol:

- up to 32 players per room in the current source (the deployed Worker is
  still the earlier 8-player deployment until redeployed)
- rooms are named `[A-Za-z0-9_-]{1,24}` (the page uses room `default` unless
  `?room=` is given / PC uses `MC_NET_ROOM`)
- each player gets node id 1..N and address 169.254.A.node (one /24 per room)
- UDP datagrams are forwarded to every other player in the room
- every player that created a local-wireless network is listed in the room
  `hosts` array; other players see all of those networks in Scan / Connect
  (the lowest-numbered host is still mirrored in the legacy `host`/`hostInfo`
  fields for older clients)

## Local Windows server (no Cloudflare needed)

Run `server/nexserver.exe` (source: `server/nexserver/nexserver.js`). It
listens on `0.0.0.0:8787` by default (`MC_NEX_PORT`, `MC_NEX_HOST` override).
Then configure the PC client:

```
set MC_NET_SERVER=ws://127.0.0.1:8787
set MC_NET_ROOM=myroom
pc\mc.exe
```

Other PCs on the LAN use `ws://<host-ip>:8787` and the same room. Health check:
`http://127.0.0.1:8787/health`.

Local server limits: 32 players per room, 60000-byte datagram payload.
Rebuild the exe with Bun:

```
cd server\nexserver
bun build --compile nexserver.js --outfile ..\..\server\nexserver.exe
```

## Deployed Worker

```
cd server
npx wrangler login      # once
npx wrangler deploy
```

The Worker name is `switchserver`, so Cloudflare gives it the URL:

```
https://switchserver.banditplaysyt222.workers.dev
```

This worker is deployed. The PC client uses it by default
(`MC_NET_SERVER` unset -> `wss://switchserver.banditplaysyt222.workers.dev`,
room `default`). `worker.js` in this tree now has raised limits
(32 players / 60000-byte payload); redeploy to make them live on Cloudflare.
Check it with `https://switchserver.banditplaysyt222.workers.dev/health`.
No KV, D1 or secrets are needed; the only binding is the `RelayRoom` Durable
Object in `wrangler.toml`.

## NEX 4.0.3 login endpoint (thin broker)

The same Worker answers NEX 4.0.3 login for Switch-style clients on `/nex`
(and on `/` when the request is a WebSocket upgrade). It does only the login
broker job, not game hosting:

- PRUDP Lite over WebSocket: SYN/CONNECT/PING/DATA/ACK, server stream 1 (auth)
  and 2 (secure), same WebSocket or a new one (stateless ticket).
- Auth protocol 10 methods 1, 2, 3, 4, 5, 6. Login replies with a random user id
  (PID), a Kerberos ticket, and the station URL `address=0.0.0.1;port=1;sid=2`
  (NEX 4 same-address rule). The name is always `Player{N}`.
- Secure protocol 11: `Register` / `RegisterEx` return a connection id and a
  public station URL; the other secure methods return empty/dummy replies.
- Any other RMC protocol or method is logged and answered with
  `Core::NotImplemented` (0x80010002). No game state is kept.
- No extra Durable Object or storage: NEX runs in the Worker request only, so
  it stays friendly to the free plan. Gameplay datagrams still use
  `/room/<id>`.

Log lines start with `[nex]`. Test locally with `node build/tmp/test_nex.mjs`
(no network or game needed).

## Live server list page (`GET /` and `GET /servers`)

The Worker is also the hub where hosted worlds are listed. Each game client
keeps all of its hosting code; the Worker only links clients (NEX hub for
matchmaking and presence, `/room/<id>` for gameplay datagrams) and shows what
is live right now:

- `GET /` in a browser (no WebSocket upgrade) returns a small HTML page:
  the live server count and one box per hosted world, refreshed every 2 s
  from `/servers`. `GET /?format=json` returns the JSON instead.
- `GET /servers` (aliases `/servers.json`, `/api/servers`) returns JSON from
the `NEXHUB` Durable Object:
  `{ ok, count, updated, servers: [{ sessionId, sessionIdHex, worldName,
  description, host: { pid, name, userId }, stats: { players, max, min, open,
  gameMode, attribs, uptimeSec, ... }, players: [{ pid, name, userId, host }]
  }] }`. Box title line: `(- WorldName; SessionID/`. Only GET/HEAD are
  allowed (405 otherwise); host station URLs are not made public.
- A server is live while its host (or owner) connection is open; the
  session leaves the list when the host disconnects.
- `worldName` is the name the host client announces from its save file
  (`<save>/<id>.ext`, field 0 = world name), else the matchmake session
  description when the game sends one, else a clean NUL-bracketed name
  (UTF-16LE, or ASCII with two words) from the game's `109/11` application
  buffer, else `"<host name>'s World"`.
  `userId` is the player's 64-bit account id hex, `pid` is the NEX user id.
- `POST /worldname?sid=<sid>` with the world name as the plain-text body (or
  `?name=<hex>`): the host client sends this once when the game opens its
  session (`109/38` create or `109/11` app buffer update). The hub stores the
  name on the player record and the player's live sessions, and also puts it
  in the session description when the game left that empty (also when the
  post arrives before the `109/38` create), so matchmake replies to other
  clients carry the world name too. `GET` is 405, `OPTIONS` is 204, an empty
  name is 400, a body over 512 bytes is 413. The clients keep all hosting
  code; the Worker only passes the name along.
- How the clients find the name: `web_target/runtime/mc_save.c` notes the save
  id touched last (`mc_save_note_open`, called by `fs_wiiu.c`) and reads the
  UTF-32LE world name at offset 0 of `<save>/save_1/<id>.ext` (newest `.ext`
  when no id is known). `web_target/runtime/mc_nex.c` spots the game's
  protocol 109 method 38/11 frame and posts `/worldname?sid=<sid>`.
- Test locally with `node build/tmp/test_servers.mjs`.

After `wrangler deploy`, the `NEXHUB` Durable Object can keep running the
previous code for up to 5 minutes (Cloudflare deferred code updates) while it
is active; the new code applies after it hibernates or that delay ends.

## Use it from the web page

The page bridge `web_target/web/mc_net.js` reads the server address from, in
order (first match wins):

1. `?net=wss://switchserver.banditplaysyt222.workers.dev` in the page URL
   (`?net=off` turns the relay off for that page load)
2. `window.MC_NET_SERVER`
3. `localStorage['mc_net.server']`
4. `MCNet.setServer('wss://...')` in the console
5. default: `wss://switchserver.banditplaysyt222.workers.dev` (the same Worker
   the NEX bridge uses)

The relay is on by default. The game's Pia traffic (NAT check, station probes)
only flows when the client is in the room, so a page without the relay cannot
join a world.

Optional: `?room=myroom` (or `MCNet.setRoom('myroom')`) picks the room. For LAN
testing, the server can also run on the same machine with `npx wrangler dev`
(`ws://127.0.0.1:8787`).

The page also asks for a username before the game boots (`shell/preboot.js`,
same dialog as the in-game software keyboard). The name is stored in
`localStorage['mc_player_name']` and is sent as the player name instead of
"Player" (`web/mc_nex.js` -> `mc_nex_player_name()`). On PC the same prompt is
shown before the game window opens (`mc_swkbd_prompt_player_name` sets
`MC_NET_NAME`).

## Protocol

See the header comment in `worker.js`. Text frames are JSON control messages
(`welcome`, `join`, `leave`, `hosts`, `host`, `adv`, `name`, `ping`/`pong`).
`welcome` carries `hosts` (all advertised networks) plus legacy `host` and
`hostInfo`; `hosts` broadcasts the updated list and `host` keeps the legacy
single-host view. Binary frames carry one datagram:
`[0x01][u16 srcPort][u16 dstPort][payload]` from a client,
`[0x01][u8 srcNode][u16 srcPort][u16 dstPort][payload]` from the server.

## Limits

- source (`worker.js` and `nexserver.js`): 32 players per room, 60000 bytes payload per datagram
- deployed Worker (until redeploy): 8 players, 8192 bytes payload
- Switch local-wireless mailbox peer table: 8 peers per console (game limit)
- room count: one Durable Object per used room, created on demand
- no accounts or auth; anyone with the URL and room name can join
