# Web / WASM / WebGL2 target

Browser target of the Minecraft: Nintendo Switch Edition web port (title ID
`01006BD001E06000`, v0). See the top-level `README.md` for requirements, game
data extraction and the full build steps.

## Layout

| Path | Purpose |
| --- | --- |
| `build_runtime.sh` | Compiles the portable runtime and NVN runtime sources for wasm32 into `build/rt_wasm/obj/*.o`. |
| `build_wasm.sh` | Compiles the lifted C sources (`build/lifted/`) to cached objects and links the browser target into `build/web_browser/` (`index.html`, `recomp.js`, `recomp.wasm`, `recomp.data`, `shell/`, `web/`). |
| `build_game.sh` | Auxiliary Node headless build; not used by the browser target. |
| `runtime/` | C runtime: `game_main.c` (entry point), `web_platform.c`, `mc_compat.c`, `mc_input.c`, `mc_audio.c`, `mc_fs.c`, `mc_save.c`, `mc_net.c`, `mc_services.c`, `mc_nvn_shaders.c`, `mc_shaders.h` (translated GLSL), `nvn/webgl2_backend.c` (WebGL2 implementation of the NVN backend). |
| `web/` | JS bridges copied into the build: `gl_helpers.js`, `mc_gl.js`, `romfs_fetch.js`, `mc_fs.js`, `mc_input.js`, `mc_audio.js`, `mc_audio_worklet.js`, `mc_save.js`, `mc_bridges.js`, `sw.js` (service worker). |
| `shell/` | Page shell: `ui.js`, `ui.css`, `sw_register.js`, and `gltest.html` (standalone GL bridge test page). |
| `stubs/` | Header stubs used while compiling the lifted C sources. |
| `shaders/glsl420_to_gles300.py` | GLSL 460 to GLSL ES 3.00 adapter used by `tools/build_shaders.py`. |
| `build/shaders_gles300/` | Built-in fallback shaders used by the backend. |
| `index.html`, `out_serve.py` | Game-only page shell and the standalone server copied to `out/serve.py` by `build_out.sh`. |

## Build

From the repository root (Emscripten SDK 5.0.7 at `tools/emsdk` and
`nsp_decrypted/` present):

```bash
bash web_target/build_runtime.sh    # 1. runtime objects -> build/rt_wasm/obj
bash web_target/build_wasm.sh       # 2. browser target -> build/web_browser
bash build_out.sh                   # 3. package -> out/
```

`build_wasm.sh` environment variables:

| Variable | Default | Meaning |
| --- | --- | --- |
| `OUT_DIR` | `build/web_browser` | Output directory. |
| `OPT_LEVEL` | `-O1` | Emscripten optimization level for the lifted C objects and the link. |
| `INITIAL_MEMORY` | `536870912` (512 MiB) | Initial WASM linear memory. |
| `MAXIMUM_MEMORY` | `4294967296` (4 GiB) | wasm32 upper limit. |
| `STACK_SIZE` | `1048576` (1 MiB) | Emscripten stack. |
| `USE_PTHREADS` | `1` | Adds `-pthread -sPTHREAD_POOL_SIZE=...`. Runtime objects must be built with the same setting. Needs COOP/COEP headers. |
| `PTHREAD_POOL_SIZE` | `16` | Worker pool size. |
| `PRELOAD_ROMFS` | `0` | `1` embeds the RomFS into `recomp.data`; default fetches `/romfs` at runtime. |
| `PRELOAD_EXEFS` | `1` | Preloads `nsp_decrypted/program/sec0_pfs0` as `/exefs`. |
| `OFFSCREEN_FRAMEBUFFER` | `1` | Runs WebGL2 through the proxied offscreen framebuffer. |
| `OFFSCREEN_CANVAS` | `0` | `1` adds `-sOFFSCREENCANVAS_SUPPORT=1`. |
| `LIFTED_JOBS` | `8` | Parallel compile jobs for the lifted C sources. |
| `ASSERTIONS`, `EXIT_RUNTIME`, `EXTRA_EMCC_FLAGS` | see script | Standard Emscripten overrides. |

The link uses `-sENVIRONMENT=web,worker`, `-sALLOW_MEMORY_GROWTH=1`,
`-sUSE_ZLIB=1`, `-sFORCE_FILESYSTEM=1`, `-sMAX_WEBGL_VERSION=2`,
`-sMIN_WEBGL_VERSION=2`, `-sFULL_ES3=1`, exports the bridge entry points
(`_mc_input_poll`, `_mc_audio_bridge_*`, `_mc_save_flush`, ...) and writes
`shell/bridges.json` with the bridge load order.

## Serve

With COOP/COEP headers:

```bash
python tools/serve.py 8765 build/web_browser
# or, after build_out.sh:
python out/serve.py 8795
```

Both servers bind `127.0.0.1` and send
`Cross-Origin-Opener-Policy: same-origin` and
`Cross-Origin-Embedder-Policy: require-corp`, which `SharedArrayBuffer` and
the pthread build need.
