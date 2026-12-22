# Project Status — Minecraft Switch Edition -> Web/WASM

Snapshot: 2026-12-19 12:40 (wave-3 start). Live agent log: `progress.md` (append-only).

**Overall: ~55% complete.** The game boots headless in Node through `nnMain` into a live frame loop with a real draw stream, real audio mixer, and shaders wired to the WebGL2 backend. The browser build links and boots in headless Chrome to `nnMain` + NVN init, but stops at two browser-only blockers (no WebGL context in the pthread worker, and a worker JS stack overflow). Multiplayer is last and not started.

## Milestones

| Milestone | State | Evidence |
|---|---|---|
| M0 Data ready (unpack, decrypt, lift) | 100% | `nsp_decrypted/`, `build/lifted/{main,sdk}` (43,086 + 19,340 fns) |
| M1 Headless boot (Node) | 100% | `build/web_node_run.log` (15 s: 868 pumps, 1749 presents, no deadlock, 0 UNIMPLEMENTED) |
| M2 WASM + WebGL2 shell (browser) | 80% | `build/web_browser/` links (12:19 build); headless Chrome boots to NNV init then stops at worker crash + GL context unavailable (`build/web_browser_boot_console.log`) |
| M3 First 3D frame in browser | 65% | 24/24 shaders translated and compile in WebGL2; 135/135 VSxFS pairs link; CmdRec replay 2,923 lines; real browser frame not yet rendered |
| M4 Input / audio / save / RomFS in browser | 60% | Modules written and unit-tested; not yet exercised in a real browser run |
| M5 Title boot / menu / world | 0% | Not started |

## Tracks

| Track | % | Landmark | Evidence |
|---|---|---|---|
| NSP unpack + decrypt | 100 | `main`, `sdk`, 569 RomFS files; hashes verified | `nsp_decrypted/`, `tools/unpack.py`, `tools/extract_nsp.py` |
| ARM64 -> C lift | 100 | 43,086 main + 19,340 sdk functions, 0 unsupported | `build/lifted/main`, `build/lifted/sdk` |
| Runtime + WASM link | 100 | 46/46 runtime objects; Node wasm 63.4 MB; browser wasm 63.4 MB | `build/rt_wasm_build.log`, `build/web_node_build.log`, `build/web_browser_build.log` |
| Node headless boot | 95 | `nninitStartup` -> constructors -> `nnMain` -> NVN window + 100+ threads -> frames; 1749 presents / 15 s; draws 26 (first 3 frames) then 56; clock/deadlock fixed | `build/web_node_run.log` (180 lines, 0 UNIMPLEMENTED, 0 oob-guard) |
| Shaders | 100 | 24 extracted (9 VS, 15 PS), 24/24 translated to GLSL ES 3.00, 24/24 compile in WebGL2 | `build/shaders/raw` (49 files), `build/shaders/out/report.json`, `web_target/runtime/mc_shaders.h`, `docs/SHADERS.md` |
| WebGL2 backend | 80 | CmdRec replay; `CMD_NOP` handled; VS/FS block+sampler rename (`VCB`/`FCB`, `vt`/`t`), synthetic `RScale`/`Tint` buffers, per-program UBO bindings; 135/135 VSxFS link tests pass; formats RGBA8(37)/D24S8(53) mapped | `web_target/runtime/nvn/webgl2_backend.c`, `build/check/gl_bind_test_result.json`, `docs/RENDER_TRACE.md` |
| Frame content probe | 100 | Frame 1: 249 records, 26 draws, 386 verts, 2 RTs, 12 programs, 23 textures, 2 clears, 0 bad; draw-count publish bug fixed via probe | `web_target/runtime/mc_nvn_probe.c`, `build/web_node_run.log` lines 102-105 |
| Browser runtime | 35 | Links with pthreads; headless Chrome reaches `nnMain`, NVN window, virtual RomFS 569 files, `nn::vi::CreateLayer`, first `CreateThread`, `sm GetService 'set'`; then worker `RangeError: Maximum call stack size exceeded` and `[nvn/webgl2] WebGL2 context unavailable` from worker | `build/web_browser_boot_console.log`, `progress.md` (browser-build 12:25) |
| Filesystem / RomFS / server | 75 | `tools/serve.py` COOP/COEP + Range + manifest (569 files); MCFS mount tests Node 16/16, browser 12/12; file ENOENT on fresh save is normal (defaults used) | `tools/serve.py`, `web_target/web/mc_fs.js`, `web_target/web/romfs_fetch.js`, `progress.md` |
| Input | 65 | `nn::hid` HLE + keyboard/gamepad/mouse/touch JS; 30/30 harness checks; main-thread bridge written (not yet tested in browser) | `web_target/runtime/mc_input.c`, `web_target/web/mc_input.js`, `web_target/web/mc_bridges.js` |
| Audio | 70 | Real mixer HLE for 20 renderer imports + 6 getters (48 kHz stereo out, 6-ch PCM); Node log shows real mixer and first WaveBuffer (480 frames, 6 ch); browser WebAudio path unit-tested 27/27, untested live | `web_target/runtime/mc_audio.c`, `web_target/web/mc_audio.js`, `build/web_node_run.log` lines 18, 112 |
| Save data | 65 | `/save/save_1` host dir works in Node (`save/`); browser `MCSave` IndexedDB + localStorage + sync boot restore + auto-persist (26/26 harness); untested live in browser | `web_target/runtime/mc_save.c`, `web_target/web/mc_save.js`, `docs/SAVE.md` |
| Minimal game-first UI | 85 | `index.html` 33 lines, `ui.css` 62 lines, `ui.js` 415 lines: full-viewport black canvas `#canvas`, collapsed side tab/drawer only; no template CSS/gradients/fonts/external URLs; not visually verified in a fresh browser build | `web_target/index.html`, `web_target/shell/ui.css`, `web_target/shell/ui.js` |
| Multiplayer bridge | 5 | Not started (scheduled last) | — |
| Tooling / docs / cleanup | 70 | `webgl2_target/` duplicate removed; ACNH boot overrides guarded; `docs/` set present; `progress.md` live board | `docs/`, `progress.md` |

## Current blockers (browser only)

1. **WebGL2 context unavailable in pthread worker.** `webgl2_backend.c` calls `emscripten_webgl_create_context("#canvas", ...)`; guest code runs on a pthread worker where no DOM canvas exists. Fix path: Emscripten OffscreenCanvas transfer (`-sOFFSCREENCANVAS_SUPPORT=1`, `-sOFFSCREENCANVASES_TO_PTHREAD="#canvas"`, `Module['canvas']` set; verify `pthread_attr_t._a_transferredcanvases` / `emscripten_pthread_attr_settransferredcanvases`), or a main-thread GL proxy.
2. **Worker crash.** After first `CreateThread` / `sm GetService 'set'`: `worker sent an error! recomp.js:422: Uncaught RangeError: Maximum call stack size exceeded`. Same 46-object pthread build runs in Node (1749 presents / 15 s). Needs stack trace and a browser-only fix.
3. **Browser build is one revision behind the bridge JS.** `build/web_browser` was built 12:19; `web_target/web/mc_bridges.js` was created 12:32 and is not in `build/web_browser/web` or `shell/bridges.json`. Rebuild with `USE_PTHREADS=1 bash web_target/build_wasm.sh`.
4. **Bridges not live-tested in browser.** Input poll, audio ring drain, save restore/auto-persist, and RomFS fetch still need a real browser run.
5. **Multiplayer not started.** Websocket/PeerJS bridge is planned last.

## How to run (verified commands)

```bash
# Environment (keep temp/caches in project)
export TMPDIR=/e/switch_2WEB/build/tmp TMP=/e/switch_2WEB/build/tmp TEMP=/e/switch_2WEB/build/tmp
export EM_CONFIG=E:/switch_2WEB/tools/emsdk/.emscripten

# Runtime objects (46) — default USE_PTHREADS=1
bash web_target/build_runtime.sh

# Node headless build + run
bash web_target/build_game.sh
cd build/web_node && timeout 40 node recomp_node.js --timeout 15
# (--max-frames 1 exits after one pump before boot finishes)

# Browser build (pthreads + preloaded /exefs)
USE_PTHREADS=1 bash web_target/build_wasm.sh
python tools/serve.py 8765      # COOP/COEP + /exefs + /romfs Range + /romfs_manifest.json
# open http://127.0.0.1:8765/
```

Rebuild shaders: `python tools/extract_shaders.py` then `python tools/build_shaders.py`.

## Known inconsistencies / follow-ups for docs

- `progress.md`'s header section `Current state (wave 1 start)` is historical; the append-only Log below it is current. This file (`docs/STATUS.md`) is the snapshot.
- `WEBPORT_PLAN.md` was rewritten with this status; older details (M0 census counts, `webgl2_target/`, `nsp_extract/`, zip backups) are obsolete and removed or marked as history.
- `mc_gl.js` is a standalone JS WebGL layer not used by the C backend (C uses Emscripten GLES3); it is still shipped and self-tested. Decide later whether to keep or drop it.
- `web_target/build_wasm.sh`'s optional `OFFSCREEN_CANVAS=1` adds `-sOFFSCREENCANVAS_SUPPORT=1` only; the transfer-to-pthread setting still needs to be added when the GL context fix lands (wave 3, browser-runner).
- `time_acc_am.c`'s log handler drops the message-text key, so `[lm]` lines show only the C source path (benign, noted by fs-options-fix).
