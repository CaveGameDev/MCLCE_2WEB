# Windows online multiplayer / NEX server notes and audit

Date: 2026-12-22

## What was asked

- Make a Windows server/emulator for a NEX server.
- Find code on GitHub and check that it is not malware.
- Make an adapter so the PC client works like a Java server (host + join over the network).
- Use the deployed Cloudflare Worker `https://switchserver.banditplaysyt222.workers.dev`.
- Fix limits.
- Ignore the cursor work for now.
- Build two exes: `pc/mc.exe` (no logging/debug) and `pc/mc_dev.exe` (all logging/debug).

## GitHub code audit (not malware)

Repositories reviewed by shallow clone into `build/tmp/nex-audit` and
`build/tmp/nex-sdk`, then static inspection (no code was executed from them):

| Repo | Use | License | Result |
| --- | --- | --- | --- |
| `PretendoNetwork/minecraft-wiiu` | Wii U Minecraft NEX game server (Go) | AGPL-3.0 | No malware indicators. No `os/exec`, `syscall`, `unsafe`, `http.`, `os.Remove` or `net.Dial` in the server code. Needs PostgreSQL and gRPC account/friends services. |
| `PretendoNetwork/nex-go` v2 | NEX protocol library (Go) | AGPL-3.0 | No malware indicators. Has PRUDPLite over WebSocket support (`ListenWebSocket`, `ListenWebSocketSecure`). |
| `open-ead/NintendoSDK-NEX` | Switch NEX headers/reference | Reference only | Header/reference material only; no server implementation. |

Conclusion: the Pretendo code is legitimate open-source server code, but it is
not a drop-in server for this game:

- `minecraft-wiiu` targets Wii U NEX 3.10 (UDP/RC4) and depends on Pretendo
  account and friends gRPC services plus PostgreSQL.
- Switch Minecraft Edition contains NEX 4.0.3 (WebSocket/TLS, PRUDPLite) and
  needs a Nintendo Network account ID token. The account/token HLE in
  `web_target/runtime/mc_services.c` returns an empty token.
- No Go toolchain is installed on this machine, and the Wii U server has no
  Switch 4.0.3 login service.

AGPL-3.0 is a copyleft license. No source code from these repos was copied into
this project; the server and client adapter here are original code.

## NEX DNS probe result

`switch-wiiu-recomp-main/runtime/services/net_stubs.c` now maps
`g28c77600-%.s.n.srv.nintendo.net` (and any `*.s.n.srv.nintendo.net`) to
`MC_NEX_IP` (default `127.0.0.1`) and serializes a valid `addrinfo`.

Test run with `build/tmp/pctest/mc_t1.exe` and TCP listeners on ports
80, 443, 8080 and 60000-60008 showed:

- DNS mapping runs: `[dns] GetAddrInfo ... -> local NEX`, `[dns] map ... serialized=90 outcap=4096`.
- The game still never calls `Socket()`/`Connect()` for NEX (`bsd` commands 0 and 1 only, then sessions close).
- So the game stops before opening a NEX socket. A full Switch NEX 4.0.3 login
  flow could not be reached or verified here.

## What works instead: online room adapter

The PC client now has an online room adapter in `pc/src/pc_relay.c` using the
same protocol as the deployed Worker (`server/worker.js`) and the new local
Windows server (`server/nexserver.exe`):

- Hosts a world in game -> LDN advert is published to the room as `hostInfo`.
- The server keeps a `hosts` array of every advertised network (sorted by node
  id) and broadcasts it; the PC and web bridges publish all of them to the
  ldn:u mailbox (legacy `hostInfo` stays as the first entry).
- Other PCs in the same room see every advertised world in Scan and Connect to
  the selected one like a local-wireless host.
- Game UDP datagrams to `169.254.x.y` are sent as binary WebSocket frames and
  injected back into the matching bound UDP socket on the other PC.
- Default server is `wss://switchserver.banditplaysyt222.workers.dev`, room
  `default`. LAN discovery is suspended while the online room is connected and
  resumes if it drops.

Environment variables (PC client):

```
MC_NET_SERVER=wss://switchserver.banditplaysyt222.workers.dev   (default)
MC_NET_SERVER=ws://127.0.0.1:8787      local nexserver.exe
MC_NET_SERVER=lan                      LAN discovery only (no worker)
MC_NET_ROOM=default                    room id [A-Za-z0-9_-]{1,24}
MC_NET_NAME=PCPlayer                   name shown to other room players
MC_NET_OFFLINE=1                       disable LAN + relay
```

`ws://` is accepted for a local server; the Worker requires `wss://`.

## Local Windows server

Files:

- `server/nexserver/nexserver.js` - Bun server source
- `server/nexserver.exe` - compiled standalone Windows executable

Run (double-click or terminal):

```
server\nexserver.exe
```

Listens on `0.0.0.0:8787` by default (`MC_NEX_PORT`, `MC_NEX_HOST` override).
Then start the PC client with:

```
set MC_NET_SERVER=ws://127.0.0.1:8787
set MC_NET_ROOM=myroom
pc\mc.exe
```

For a second PC on the LAN use `ws://<host-ip>:8787` and the same room.
Health check: `curl http://127.0.0.1:8787/health`.

Rebuild the exe:

```
cd server\nexserver
bun build --compile nexserver.js --outfile ..\..\server\nexserver.exe
```

Routes and protocol match `server/worker.js`: `/health`, `/room/<id>?name=<name>`,
JSON control frames (`welcome`, `join`, `leave`, `hosts`, `host`, `adv`,
`ping`/`pong`), binary datagram frames
`[0x01][u16 srcPort LE][u16 dstPort LE][payload]`.

## Limits changed

| Limit | Before | Now |
| --- | --- | --- |
| local server players per room | (new) | 32 |
| local server binary payload | (new) | 60000 bytes |
| `server/worker.js` source players / payload | 8 / 8192 | 32 / 60000 |
| PC relay datagram send cap | - | 60000 bytes |
| PC RX queue packet cap | - | 60000 bytes |
| PC RX queue depth | - | 32 packets per UDP socket |

Notes:

- The deployed Worker is still the old deployment (health reports `maxPlayers:8`;
  payload limit 8192). To use the raised Worker limits, redeploy with
  `cd server && npx wrangler deploy` (not done here).
- The Switch LDN layer and the mailbox peer table (`MC_NET_PEER_MAX=8`) still
  expose at most 8 peers per console; that is the game's local-wireless limit.

## Verified on this machine

- Local server: `/health` returns ok, `maxPlayers:32`, `maxPayload:60000`; a
  raw WebSocket test with two clients passed `welcome`, `join`, `hostInfo.adv`
  and binary relay (10-byte frame).
- `pc/mc_dev.exe` with `MC_NET_SERVER=ws://127.0.0.1:8787`: connected as node 2,
  created an LDN network, and a raw WebSocket peer received repeated `host` /
  `hostInfo` messages with `adv` (base64 length 392 = 292 bytes).
- `pc/mc_dev.exe` with the deployed Worker `wss://switchserver.banditplaysyt222.workers.dev`:
  connected (`room pctest: node 2 ip 169.254.113.2`), created an LDN network
  (`adv=292`), and the raw peer received 14 `hostInfo` updates with `adv`.
- Release build `pc/mc.exe`: does not create `mc.log`/`mc_dev.log`, contains no
  `mc_dev.log`, `MC_PCTEST_KEYS`, `[pc_relay]`, `[uidbg]`, `[hbdbg]` or
  `[gl2dbg]` strings; window close exits `rc=0` in 0.07 s.
- Dev build `pc/mc_dev.exe`: writes `mc_dev.log` next to the exe and logs
  `[pc_relay]` connection/room lines.
- Build script builds both variants: `bash pc/build_pc.sh`.

## Not verified / open

- Real game-to-game world join and gameplay over the room relay (two PC
  instances or two real PCs) was not played through, because the join menu
  path is not automated here.
- True Switch NEX 4.0.3 authentication/handshake is not implemented and was not
  reached by the game in the probe above.
- The deployed Worker was not redeployed, so its live limits stay 8 players /
  8192 bytes until the user deploys `server/worker.js`.
- Cursor work ignored as requested.
