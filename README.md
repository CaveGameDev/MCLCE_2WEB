# Minecraft: Nintendo Switch Edition — Web port

WebAssembly + WebGL2 port of Minecraft: Nintendo Switch Edition (title ID
`01006BD001E06000`, v0). The game's ARM64 `main` and `sdk` modules are lifted
to C, linked with a portable runtime and an Emscripten/WebGL2 layer.

This repository holds the source code and the files needed to compile the
browser build. The game data, keys, NSP, build output and the Emscripten SDK
are not in the repository.

## Layout

| Path | Contents |
| --- | --- |
| `build_out.sh` | Packages `build/web_browser/` and the game data into `out/` (static site + `serve.py`). |
| `web_target/` | Web target: `runtime/` (C runtime, NVN HLE, WebGL2 backend), `web/` (JS bridges: input, audio, FS, save, net), `shell/` (UI), `stubs/` (headers), `shaders/` (GLSL ES converter), `build_runtime.sh`, `build_wasm.sh`, `build_game.sh`, `index.html`, `out_serve.py`. |
| `switch-wiiu-recomp-main/` | Recompilation runtime (kernel, NVN HLE, FS, services) and recompiler used by the lift tools. |
| `build/lifted/{main,sdk}/` | Lifted C sources of the game (`main`) and the SDK (`sdk`). |
| `tools/` | Data and build tools (`extract_nsp.py`, `unpack.py`, `lift_main.py`, `extract_shaders.py`, `build_shaders.py`, `pack_client_data.py`, `serve.py`, ...), reference headers, and bundled third-party sources (`external/lz4-1.10.0`, `external/zstd-1.5.6`, `external/refs/lasrecomp-maxwell`). |

## Requirements

- Emscripten SDK 5.0.7 installed at `tools/emsdk`:
  `git clone https://github.com/emscripten-core/emsdk.git tools/emsdk`,
  then `cd tools/emsdk && ./emsdk install 5.0.7 && ./emsdk activate 5.0.7`.
  `build_runtime.sh` and `build_wasm.sh` use the SDK's bundled Python when it
  is present, else `python` from `PATH`.
- A shell that runs bash scripts (Linux, macOS or Git Bash on Windows).
- Your own copy of the game NSP and your own title keys (not included).
  A game dump is still required to build: the build preloads the game
  executable as `/exefs` and packs the game assets into `out/client.data`.
- Python 3 packages `cryptography`, `lz4`, `capstone` and `unicorn` only when
  you re-run the asset extraction or lifting tools.

## 1. Game data (needed for the build)

Put your own NSP in the repository root and a `keys/prod.keys` file (lines of
the form `keyname = hex`), then run:

```bash
python tools/extract_nsp.py "Minecraft Nintendo Switch Edition [01006bd001e06000][v0].nsp" nsp_raw
python tools/unpack.py
```

This creates `nsp_decrypted/program/sec0_pfs0/` (exefs) and
`nsp_decrypted/program/sec1_romfs/` (romfs). Both are ignored by git.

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
- Game data, keys, the NSP, `out/`, build objects and the Emscripten SDK are
  not tracked (see `.gitignore`).
- Third-party components keep their own licenses: `switch-wiiu-recomp-main/`,
  `tools/external/lz4-1.10.0/`, `tools/external/zstd-1.5.6/` and
  `tools/external/refs/lasrecomp-maxwell/`.
