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

## Use it from the web page

The page bridge `web_target/web/mc_net.js` reads the server address from, in
order:

1. `?net=wss://switchserver.banditplaysyt222.workers.dev` in the page URL
2. `window.MC_NET_SERVER`
3. `localStorage['mc_net.server']`
4. `MCNet.setServer('wss://...')` in the console

Optional: `?room=myroom` (or `MCNet.setRoom('myroom')`) picks the room. For LAN
testing, the server can also run on the same machine with `npx wrangler dev`
(`ws://127.0.0.1:8787`).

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
