# Minecraft: Nintendo Switch Edition — Web port

WebAssembly + WebGL2 port of Minecraft: Nintendo Switch Edition (title ID
`01006BD001E06000`, v0). The game's ARM64 `main` and `sdk` modules are lifted
to C, linked with a portable runtime and an Emscripten/WebGL2 layer.

This repository holds the source code, the decrypted game data needed to
build and run the browser build, and the build scripts. The original NSP and
the Emscripten SDK are not in the repository.

## Layout

| Path | Contents |
| --- | --- |
| `build_out.sh` | Packages `build/web_browser/` and the game data into `out/` (static site + `serve.py`). |
| `web_target/` | Web target: `runtime/` (C runtime, NVN HLE, WebGL2 backend), `web/` (JS bridges: input, audio, FS, save, net), `shell/` (UI), `stubs/` (headers), `shaders/` (GLSL ES converter), `build_runtime.sh`, `build_wasm.sh`, `build_game.sh`, `index.html`, `out_serve.py`. |
| `switch-wiiu-recomp-main/` | Recompilation runtime (kernel, NVN HLE, FS, services) and recompiler used by the lift tools. |
| `build/lifted/{main,sdk}/` | Lifted C sources of the game (`main`) and the SDK (`sdk`). |
| `nsp_decrypted/` | Decrypted game data used by the build: `program/sec0_pfs0/` (exefs: `main`, `sdk`, ...), `program/sec1_romfs/` (romfs, 569 files), `program/sec2_pfs0/`, `control/`, `manual/`, `meta/`. |
| `keys/`, `nsp_raw/` | Title keys and the small NSP container files (certificate, ticket, cnmt, small NCAs). |
| `tools/` | Data and build tools (`extract_nsp.py`, `unpack.py`, `lift_main.py`, `extract_shaders.py`, `build_shaders.py`, `pack_client_data.py`, `serve.py`, ...), reference headers, and bundled third-party sources (`external/lz4-1.10.0`, `external/zstd-1.5.6`, `external/refs/lasrecomp-maxwell`). |

## Requirements

- Emscripten SDK 5.0.7 installed at `tools/emsdk`:
  `git clone https://github.com/emscripten-core/emsdk.git tools/emsdk`,
  then `cd tools/emsdk && ./emsdk install 5.0.7 && ./emsdk activate 5.0.7`.
  `build_runtime.sh` and `build_wasm.sh` use the SDK's bundled Python when it
  is present, else `python` from `PATH`.
- A shell that runs bash scripts (Linux, macOS or Git Bash on Windows).
- Git LFS is not needed. No game dump is needed for a normal build; the
  decrypted game files are in `nsp_decrypted/`.
- Python 3 packages `cryptography`, `lz4`, `capstone` and `unicorn` only when
  you re-run the asset extraction or lifting tools.

## 1. Game data

The build uses `nsp_decrypted/program/sec0_pfs0/` (preloaded as `/exefs`) and
`nsp_decrypted/program/sec1_romfs/` (packed into `out/client.data` as
`/romfs`). Both are in the repository, so no extra step is needed.

The large raw files are left out because GitHub rejects files over 100 MB on
a normal push: the original NSP, `nsp_decrypted/program/sec1_romfs.bin` and
`nsp_raw/396c8de30ba151ba78b842802fc5fe9f.nca`. All game files they contain
are already in `nsp_decrypted/`.

To regenerate the raw data from your own NSP put it in the repository root
and run:

```bash
python tools/extract_nsp.py "Minecraft Nintendo Switch Edition [01006bd001e06000][v0].nsp" nsp_raw
python tools/unpack.py
```

This writes `nsp_raw/`, `nsp_decrypted/program/sec0_pfs0/`,
`nsp_decrypted/program/sec1_romfs/` and the other `nsp_decrypted/` folders.

## 2. Build

```bash
bash web_target/build_runtime.sh    # portable runtime objects -> build/rt_wasm/obj
bash web_target/build_wasm.sh       # browser target -> build/web_browser/
bash build_out.sh                   # package -> out/
```

- The lifted C sources are already in `build/lifted/`. To regenerate them from
  `nsp_decrypted/program/sec0_pfs0/{main,sdk}`, run `python tools/lift_main.py`
  (needs the Python packages listed above).
- `web_target/build_wasm.sh` compiles the lifted C files to cached objects in
  `build/lifted_obj/` at `-O1`, then links. Set `OPT_LEVEL` to change this.
- The default build uses pthreads (`USE_PTHREADS=1`).

## 3. Run

```bash
python out/serve.py 8795
# open http://127.0.0.1:8795/
```

`serve.py` sends COOP/COEP headers (needed for `SharedArrayBuffer`) and serves
`/romfs/*` and `/exefs/*` with HTTP Range from `out/client.data`.

For development without packing, build and serve `build/web_browser/` with
`python tools/serve.py 8765 build/web_browser`.

## Optional: rebuild the shader library

`web_target/runtime/mc_shaders.h` holds the translated GLSL ES 3.00 source for
all 24 shaders. To regenerate it (needs `nsp_decrypted/program/sec0_pfs0/main`
and a host C compiler):

```bash
python tools/extract_shaders.py   # -> build/shaders/raw
python tools/build_shaders.py     # -> web_target/runtime/mc_shaders.h
```

## Notes

- All temporary and cache files stay under `build/tmp`.
- `out/`, build objects, the Emscripten SDK and `tools/pydeps/` are ignored by
  git (see `.gitignore`).
- Third-party components keep their own licenses: `switch-wiiu-recomp-main/`,
  `tools/external/lz4-1.10.0/`, `tools/external/zstd-1.5.6/` and
  `tools/external/refs/lasrecomp-maxwell/`.

## PC client (native Windows build)

`pc/` holds the native Windows client (one exe + ANGLE DLLs, no WebView):
recompiled C game code + the same runtime, compiled with MinGW-w64.

```bash
bash pc/build_pc.sh        # -> pc/mc.exe (uses out/assets or out/client.index)
pc/mc.exe
```

Input: WASD move, Space jump / confirm, mouse look (click/drag in the game
view locks the mouse), left button = mine (ZR), right button = place (ZL),
wheel = hotbar, Esc = pause menu, Q = back (B), digits 1-9 = hotbar slot,
PageUp/PageDown = hotbar. The Windows "switch primary and secondary buttons"
setting is respected. `pc/README.txt` has the details.

## Multiplayer relay worker

`server/` is a Cloudflare Worker (Durable Object per room) that relays
local-wireless (`ldn:u`) and UDP (`bsd:u`) traffic between players of the
web/PC port over one WebSocket per player:

```bash
cd server && npx wrangler deploy
```

The page bridge `web/mc_net.js` reads the server address from
`?net=wss://switchserver.banditplaysyt222.workers.dev` (or `window.MC_NET_SERVER`
/ `localStorage['mc_net.server']`). See `server/README.md`.
