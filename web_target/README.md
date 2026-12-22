# Minecraft: Nintendo Switch Edition — Web / WASM / WebGL2 target

This folder contains the browser shell and browser build script for the
WebAssembly port of Minecraft: Nintendo Switch Edition (title `01006BD001E06000`,
v0). The ARM64 code of `main` and `sdk` is lifted to C (`build/lifted/`), linked
with the portable runtime (`build/rt_wasm/obj/`) and an Emscripten/WebGL2 layer.

## Layout

| Path | Purpose |
| --- | --- |
| `build_wasm.sh` | Links the **full browser target** into `build/web_browser/` (`index.html`, `recomp.js`, `recomp.wasm`, `recomp.data`, shell + bridge scripts). |
| `index.html` | Game-only shell: `<canvas id="canvas">` inside `#mc-canvas`, thin loading line, collapsed side tab + slim drawer (status, fps/frame, log, export/reset save, mute, fullscreen). |
| `shell/ui.js` | Module hooks (`print`, `printErr`, `setStatus`), progress line, `window.onRecompFrame` fps/frame, optional bridge loader, canvas aliases, small red error line, drawer buttons. |
| `shell/ui.css` | Minimal dark neutral styling (no template UI, gradients, shadows or animations). |
| `runtime/game_main.c` | Headless/browser entry point (loads `/exefs/main` + `/exefs/sdk`, registers lifted tables, boots the guest). |
| `runtime/nvn/webgl2_backend.c` | WebGL2 implementation of the `backend_*` NVN hooks. |
| `web/*.js` | Optional JS bridge scripts from sibling tracks (`gl_helpers.js`, `romfs_fetch.js`, `mc_input.js`, `mc_audio.js`, `mc_fs.js`, `mc_save.js`, `mc_net.js`, …). `build_wasm.sh` copies them and writes `shell/bridges.json` so the shell loads whatever is present. |
| `runtime/main_web.c`, `runtime/web_stubs.c`, `dist/` | Old stub-guest target (60 synthetic frames). Kept for reference; not used by `build_wasm.sh`. |
| `build_game.sh` | Node headless runner (`build/web_node/`), used for boot debugging. |

## Build

All tooling lives in this project folder (no system installs, no temp files
outside `build/tmp`).

```bash
# 1. Compile portable runtime objects for wasm32 -> build/rt_wasm/obj/*.o
bash web_target/build_runtime.sh

# 2. Lift main + sdk -> build/lifted/{main,sdk}/*.c (already done)
PYTHONPATH=tools/pydeps/site python tools/lift_main.py

# 3. Link the browser target -> build/web_browser/
USE_PTHREADS=1 bash web_target/build_wasm.sh

# Validate inputs and flags without linking:
bash web_target/build_wasm.sh --check-only
```

`build_wasm.sh` environment variables:

| Variable | Default | Meaning |
| --- | --- | --- |
| `OUT_DIR` | `build/web_browser` | Output directory. |
| `OPT_LEVEL` | `-O0` | Emscripten optimization (`-O0` keeps the ~120 MB lifted C link fast; try `-O2` only with enough RAM/time). |
| `INITIAL_MEMORY` | `536870912` (512 MiB) | Initial WASM linear memory (plus the ~1 GiB guest arena malloc). |
| `MAXIMUM_MEMORY` | `4294967296` (4 GiB) | wasm32 upper limit. |
| `STACK_SIZE` | `1048576` (1 MiB) | Emscripten stack. |
| `USE_PTHREADS` | `1` | `1` adds `-pthread -sPTHREAD_POOL_SIZE=4`; runtime objects must be built with the same setting (`build_runtime.sh` defaults to `USE_PTHREADS=1`). Requires COOP/COEP headers (tools/serve.py sends them). |
| `OFFSCREEN_CANVAS` | `0` | `1` adds `-sOFFSCREENCANVAS_SUPPORT=1` (needed if WebGL2 runs inside a pthread worker with a transferred OffscreenCanvas). |
| `PRELOAD_ROMFS` | `0` | `1` embeds the 499 MiB RomFS into `recomp.data` (slow, large). Default relies on the HTTP fetch layer (`web/romfs_fetch.js` + `tools/serve.py`). |
| `PRELOAD_EXEFS` | `1` | Preloads `nsp_decrypted/program/sec0_pfs0` (~12 MiB) as `/exefs`. |
| `OPT_LEVEL`, `ASSERTIONS`, `EXIT_RUNTIME`, `EXTRA_EMCC_FLAGS` | see script | Standard Emscripten overrides. |

The link uses: `-sENVIRONMENT=web`, `-sALLOW_MEMORY_GROWTH=1`, `-sUSE_ZLIB=1`,
`-sFORCE_FILESYSTEM=1`, `-sMAX_WEBGL_VERSION=2 -sMIN_WEBGL_VERSION=2
-sFULL_ES3=1`, defines `-DglDepthRange=glDepthRangef` (GLES3 shim for one
call in `webgl2_backend.c:1608`), exports `_main` plus bridge entry points
(`_mc_input_set_state`, `_mc_input_reset_state`, `_mc_input_poll`,
`_mc_audio_bridge_*`, `_mc_audio_get_sample_rate`, `_mc_audio_queued_frames`,
`_mc_save_flush`, `_mc_save_restored_count`) and runtime methods `ccall`,
`cwrap`, `UTF8ToString`, `HEAPU8`, `HEAPF32`, `HEAP32`, `HEAP16`, `getValue`,
`setValue`, `lengthBytesUTF8`, `stringToUTF8`, and preloads
`--preload-file nsp_decrypted/program/sec0_pfs0@/exefs`. `shell/bridges.json`
is written in load order: `gl_helpers.js`, `mc_gl.js`, `romfs_fetch.js`,
`mc_fs.js`, `mc_input.js`, `mc_audio.js`, `mc_save.js`, `mc_net.js`,
`mc_bridges.js` (then any other `web/*.js`).

## Serve

Serve `build/web_browser/` over HTTP with COOP/COEP headers (required for
`SharedArrayBuffer` / pthreads and recommended in general):

```bash
python tools/serve.py 8765 build/web_browser
# open http://127.0.0.1:8765/
```

`tools/serve.py` is owned by the RomFS/network track; it serves the chosen
directory and adds `Cross-Origin-Opener-Policy: same-origin` and
`Cross-Origin-Embedder-Policy: require-corp`. If a different static server is
used, add those two headers plus `/exefs` and `/romfs` routes as needed.

## Shell behaviour and JS hooks

- `index.html` is game-first: `#mc-canvas` is a fixed full-viewport wrapper with
  `<canvas id="canvas">` filling 100vw x 100vh on pure black. `shell/ui.js`
  aliases `#canvas`, `#mc-canvas`, `#mc-canvas-el` and `#mc-canvas canvas` to
  that canvas so Emscripten (`#canvas`), `mc_gl.js` and `mc_input.js` all find it.
- Visible chrome by default is one 22x36 px side tab (&#9776;) at mid-left.
  It opens a 240 px dark drawer with only: status line, FPS/frame, **Log**
  (toggles the log pane inside the drawer), **Export save**, **Reset save**,
  **Mute**, **Fullscreen**. No header, footer, cards, gradients or animations.
- Loading is a single text line + 2 px progress bar centered on black; it
  disappears on the first `window.onRecompFrame`. Errors show as one small red
  line at the bottom of the canvas (details in the log).
- `shell/ui.js` creates `window.Module` before loading bridge scripts and
  `recomp.js`. Hooks:
  - `Module.print(text)` / `Module.printErr(text)`: appended to the log (max
    600 lines), progress milestones (`[loader]`, `[boot]`, `[nvn/webgl2]`, …)
    move the loading line; `FATAL` / `uncaught` / `abort` show the red line.
  - `Module.setStatus(text)`: updates the loading status.
  - `window.onRecompFrame(frame, draws, elapsedMs)`: updates FPS/frame and
    hides the loading overlay on the first frame.
  - `window.MCShell`: `setStatus`, `setProgress`, `setIndeterminate`,
    `showError`, `log`, `getLogText`, `resumeAudio()` (calls `MCAudio.resume`/
    `unlock`, `MCInput.focus`/`resume`, `romfsFetch.resume` if present),
    `requestFullscreen()`.
- First pointerdown/keydown on the canvas calls `resumeAudio()` (needed for
  Web Audio) and dispatches the `mc-start` event.
- Optional bridge scripts are copied from `web_target/web/*.js` into
  `build/web_browser/web/` and listed in `shell/bridges.json`; the shell loads
  them in order before `recomp.js`, ignoring missing files.

## Known limitations / pending wiring

- **Blocking main loop**: `runtime/game_main.c` still runs `main()` with a
  `while (proc_running() && !kernel_main_finished())` loop, which blocks the
  browser main thread once boot starts. A browser build links, but the loading
  overlay will not repaint and the page will appear frozen until that loop is
  converted to `emscripten_set_main_loop` (or the boot is run in a worker with
  OffscreenCanvas). This is owned by the boot/runtime track.
- **RomFS**: by default the 499 MiB RomFS is *not* preloaded; runtime reads of
  `/romfs/...` need the fetch layer (`web/romfs_fetch.js`, served via
  `tools/serve.py`). `PRELOAD_ROMFS=1` embeds it for testing but makes
  `recomp.data` ~500 MiB and slow to load.
- **Rendering**: `webgl2_backend.c` still needs CmdRec replay and the translated
  Maxwell shaders; until then only clear/present runs.
- **pthreads**: `USE_PTHREADS=1` adds the flags, but runtime objects must be
  rebuilt with `-pthread`, and the page must be served with COOP/COEP.
- **Save data**: the toolbar's save export/reset depend on `MCSave` from the
  save track.
- **Not verified in a browser**: the shell markup/scripts were not clicked
  through in a browser in this environment; only the build script's
  `--check-only` path and flag validity were exercised.
