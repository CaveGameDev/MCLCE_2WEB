# switchserver - multiplayer relay worker

A small Cloudflare Worker that relays local-wireless (ldn:u) and UDP (bsd:u)
traffic between players of the web/PC port. It is one WebSocket room server:

- up to 8 players per room (the Switch local-wireless node limit)
- rooms are named `[A-Za-z0-9_-]{1,24}` (the page uses room `default` unless
  `?room=` is given)
- each player gets node id 1..8 and address 169.254.A.node (one /24 per room)
- UDP datagrams are forwarded to every other player in the room
- the lowest-numbered player that created a local-wireless network is the room
  host; other players see that network in Scan / Connect

## Deploy

```
cd server
npx wrangler login      # once
npx wrangler deploy
```

The Worker name is `switchserver`, so Cloudflare gives it the URL:

```
https://switchserver.banditplaysyt222.workers.dev
```

This worker is deployed. Use `?net=wss://switchserver.banditplaysyt222.workers.dev`
in the page URL (or `MCNet.setServer('wss://switchserver.banditplaysyt222.workers.dev')`).

Check it with `https://switchserver.<your-subdomain>.workers.dev/health`.
No KV, D1 or secrets are needed; the only binding is the `RelayRoom` Durable
Object in `wrangler.toml`.

## Use it from the game

The page bridge `web_target/web/mc_net.js` reads the server address from, in
order:

1. `?net=wss://switchserver.<your-subdomain>.workers.dev` in the page URL
2. `window.MC_NET_SERVER`
3. `localStorage['mc_net.server']`
4. `MCNet.setServer('wss://...')` in the console

Optional: `?room=myroom` (or `MCNet.setRoom('myroom')`) picks the room. For LAN
testing, the server can also run on the same machine with `npx wrangler dev`
(`ws://127.0.0.1:8787`).

Without a server address the game stays offline (local-wireless behaves like a
lone console and UDP sends are dropped).

## Protocol

See the header comment in `worker.js`. Text frames are JSON control messages
(`welcome`, `join`, `leave`, `host`, `adv`, `name`, `ping`/`pong`). Binary
frames carry one datagram: `[0x01][u16 srcPort][u16 dstPort][payload]` from a
client, `[0x01][u8 srcNode][u16 srcPort][u16 dstPort][payload]` from the server.

## Limits

- payload per datagram: 8192 bytes (the HLE ring record limit)
- room count: one Durable Object per used room, created on demand
- no accounts or auth; anyone with the URL and room name can join
