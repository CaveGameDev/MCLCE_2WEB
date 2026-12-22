# Minecraft Switch Edition -> Web (WASM + WebGL2) Port Plan

Work area: `E:\switch_2WEB` only. No AppData, no `%TEMP%` for build outputs. Live agent board: `progress.md`. Status snapshot: `docs/STATUS.md`.

## Status — 2026-12-19 12:40 (wave-3 start)

**Overall ~55%.** Headless Node build boots the game to `nnMain` and runs a live frame loop with real draws and a real audio mixer. The browser build links and boots in headless Chrome to `nnMain` + NVN init, then stops at two browser-only blockers (GL context on a pthread worker, worker JS stack overflow). Multiplayer is last and not started.

| Area | State | Evidence |
|---|---|---|
| NSP unpack / decrypt | Done | `nsp_decrypted/program/sec0_pfs0/{main,sdk,rtld,subsdk*,main.npdm}`, `sec1_romfs/` (569 files, 497 MiB); hash checks passed |
| Lift main + sdk | Done | `build/lifted/main` (43,086 fns), `build/lifted/sdk` (19,340 fns), 0 unsupported |
| Runtime + WASM | Done | 46 runtime objects (`build/rt_wasm/obj`), Node wasm 63.4 MB (`build/web_node/`), browser wasm 63.4 MB (`build/web_browser/`) |
| Node headless boot | Working | `build/web_node_run.log`: `nninitStartup` -> init arrays -> `nnMain` -> NVN window + threads -> 1749 presents in 15 s; draws 26 -> 56; real audio mixer (`first WaveBuffer: 6 ch ... 48000`); 0 UNIMPLEMENTED |
| Shaders | Done | 24 extracted (`build/shaders/raw`, 9 VS + 15 PS), 24/24 translated to GLSL ES 3.00 (`build/shaders/out`, `web_target/runtime/mc_shaders.h`), 24/24 compile in WebGL2, 135/135 VSxFS pairs link (`build/check/gl_bind_test_result.json`) |
| WebGL2 backend | In progress | `web_target/runtime/nvn/webgl2_backend.c`: CmdRec replay, per-program UBO binding, `RScale`/`Tint` synthetic buffers, stage-prefixed blocks/samplers; not yet run inside the game in a browser |
| Browser runtime | Blocked | Headless Chrome reaches NNV init + `CreateLayer` + first thread + `sm GetService 'set'`, then worker `RangeError: Maximum call stack size exceeded` (`build/web_browser_boot_console.log`); WebGL context unavailable from pthread worker |
| Input / Audio / Save | Modules done, browser untested | `mc_input.c` + `mc_input.js` (30/30), `mc_audio.c` + `mc_audio.js` (mixer + Node 27/27), `mc_save.c` + `mc_save.js` (26/26), `mc_bridges.js` main-thread glue (Node mock 9/9) |
| FS / RomFS / server | Working standalone | `tools/serve.py` (COOP/COEP, Range, manifest 569 entries), `mc_fs.c` + `mc_fs.js` (Node 16/16, browser 12/12), `romfs_fetch.js` |
| UI | Minimal game-first | `web_target/index.html` 33 lines, `shell/ui.css` 62 lines, `shell/ui.js` 415 lines: full-viewport black canvas, collapsed side drawer only; not yet viewed in a fresh browser build |
| Multiplayer (PeerJS/WebSocket) | Not started | Scheduled last |

Old items removed: `webgl2_target/` duplicate, `nsp_extract/`, zip backups. `loader.c` ACNH-specific overrides/hooks are wrapped in `#if !defined(MC_WEB_TARGET)`.

## Decision: one pipeline, static AArch64 -> C -> wasm32

```text
NSP -> decrypt NCA -> ExeFS (main, sdk, rtld, main.npdm) + RomFS (569 files)
    -> gen.py --mc + tools/lift_main.py: main/sdk NSOs -> C functions (f_<addr>)
    -> portable runtime (kernel, ipc, loader, dispatch, nvn objects/cmdbuf/frame graph)
    -> emcc (wasm32, pthreads) + web_target/runtime/nvn/webgl2_backend.c
    -> build/web_node/recomp_node.{js,wasm,data}  (headless, null backend)
    -> build/web_browser/{index.html,recomp.js,recomp.wasm,recomp.data,shell/,web/}  (WebGL2)
```

Why it fits the web:
- Guest arena is a plain `malloc` block (1008 MiB) inside wasm linear memory; no `mmap`, no Wii U memory buckets.
- Little-endian wasm matches Switch AArch64; no byte-swap layer.
- `gen.py --mc` disables ACNH hardcoded address tables/hooks; ACNH default behavior is preserved when `MC_WEB_TARGET` is not set.
- Guest VA layout is in `switch-wiiu-recomp-main/runtime/include/rt.h` under `MC_WEB_TARGET` (`MAIN_BASE 0x01000000`, `SDK_BASE 0x04000000`, `HLE_BASE 0x05000000`, `TLS 0x05080000`, `STACK 0x05600000`, `HEAP_BASE 0x05800000`, `VPOOL 0x3F600000..0x40000000`).

### Milestones

- **M0 Data ready:** 100% — unpack/decrypt, lift done.
- **M1 Host bring-up (headless Node):** 100% — boots to `nnMain`, frames advance, real draw stream and audio mixer.
- **M2 WASM + WebGL2 shell (browser):** 80% — links, serves, boots to NNV init in headless Chrome; needs GL context transfer + worker stack fix.
- **M3 First 3D frame in browser:** 65% — shaders translated + backend replay + binding verified in isolation; real browser frame pending.
- **M4 Game loop (input, audio, save, RomFS):** 60% — modules implemented and unit-tested; browser integration pending.
- **M5 Title boot (logo, menu, world load):** 0% — pending.

## Current blockers (in order)

1. **Browser WebGL2 context on pthread worker.** `webgl2_backend.c` calls `emscripten_webgl_create_context("#canvas")` from a worker where no DOM canvas exists (`[nvn/webgl2] WebGL2 context unavailable`). Use Emscripten OffscreenCanvas transfer (`-sOFFSCREENCANVAS_SUPPORT=1`, `-sOFFSCREENCANVASES_TO_PTHREAD="#canvas"`, ensure `Module['canvas']` and pthread attr carry the transferred canvas) or a main-thread GL proxy.
2. **Worker stack overflow.** Worker error `recomp.js:422: RangeError: Maximum call stack size exceeded` right after the first guest thread starts / `sm GetService 'set'`. The same pthread build runs in Node. Needs a Chrome stack trace and browser-only fix.
3. **Browser rebuild.** `build/web_browser` is from 12:19; `web_target/web/mc_bridges.js` (12:32) is not yet copied or listed in `shell/bridges.json`. Rebuild with `USE_PTHREADS=1 bash web_target/build_wasm.sh` after fixes.
4. **Live browser test of input/audio/save/ROMFS bridges.**
5. **Multiplayer bridge (PeerJS/WebSocket) — last.**

## Build and run (current, verified)

Always keep temp in project:
```bash
export TMPDIR=/e/switch_2WEB/build/tmp TMP=/e/switch_2WEB/build/tmp TEMP=/e/switch_2WEB/build/tmp
export EM_CONFIG=E:/switch_2WEB/tools/emsdk/.emscripten
```

- Runtime objects (46, default `USE_PTHREADS=1`; auto-globs `web_target/runtime/mc_*.c`; `nvn/webgl2_backend.c` is a link-time source chosen by `build_game.sh`/`build_wasm.sh`): `bash web_target/build_runtime.sh`
- Node headless: `bash web_target/build_game.sh` (outputs `build/web_node/recomp_node.{js,wasm,data}`; `OPT_LEVEL` default `-O0`, `BACKEND=null` default, `BACKEND=webgl2` optional)
  - Run from the output dir: `cd build/web_node && timeout 40 node recomp_node.js --timeout 15` (`--max-frames 1` exits before boot completes)
- Browser: `USE_PTHREADS=1 bash web_target/build_wasm.sh` (outputs `build/web_browser/`; env: `OPT_LEVEL`, `INITIAL_MEMORY` 512 MiB default, `MAXIMUM_MEMORY` 4 GiB, `PRELOAD_EXEFS=1` default, `PRELOAD_ROMFS=0` default, `OFFSCREEN_CANVAS=0` default, `OUT_DIR`)
- Serve: `python tools/serve.py 8765` (127.0.0.1 only; sends COOP/COEP/CORP, serves `/exefs`, `/romfs` with Range, `/romfs_manifest.json`, `/save`, static build; default dir `build/web_browser`, fallback `web_target/dist`)
- Shaders: `python tools/extract_shaders.py` then `python tools/build_shaders.py`
- Emcc is invoked through `tools/emsdk/python/3.13.3_64bit/python.exe tools/emsdk/upstream/emscripten/emcc.py`; Python helper deps live in `tools/pydeps/site` (`PYTHONPATH=tools/pydeps/site`).

## Expected hard parts still open

- **Browser threading:** pthreads are required for the guest threads and `emscripten_set_main_loop` path; that adds COOP/COEP, SharedArrayBuffer, OffscreenCanvas and worker/main-thread bridge constraints.
- **WebGL2 coverage:** WebGL2 lacks compute, some NVN formats/semantics; CmdRec replay covers the 63 real opcodes seen in frame 1 (plus `CMD_NOP`), textures/RTs use formats mapped in `webgl2_backend.c`; shaders are translated GLSL ES 3.00 (24 total, 2 with warnings: one `gl_VertexID` rewrite, one 64-bit carry helper).
- **HLE surface:** `nn::os` (kernel/TLS/timed waits/threads), `nn::fs`/fsp-srv, `nn::vi`, `nvnBootstrapLoader`, `nn::oe`, `nn::account`, `nn::hid`, `nn::audio`/audren, `nn::sm`, `bsd` (stubbed), plus layout quirks such as `nn::os` TLS (`TPIDRRO_EL0 + 0x1F8` -> ThreadType, `+0x1B8` thread token).
- **Memory:** 512 MiB initial / 4 GiB max wasm32; guest arena 1008 MiB (heap max 934 MiB); watch Chrome/Firefox limits.
- **Multiplayer:** replace local-wireless/LAN with a WebSocket/PeerJS transport last.

## Folder layout (current)

```text
E:\switch_2WEB\
  progress.md                 # append-only shared agent log (live board)
  WEBPORT_PLAN.md             # this plan
  docs/                       # STATUS, RENDER_TRACE, SHADERS, SAVE, ASSET_NOTES, TOOLING_REVIEW, FETCHED_TOOLS
  nsp_decrypted/              # program/sec0_pfs0 (ExeFS), program/sec1_romfs, control, manual, meta, logo
  keys/                       # user keys (never commit/print)
  tools/                      # unpack.py, extract_nsp.py, lift_main.py, extract_shaders.py, build_shaders.py, glsl_es_adapter.py, serve.py, emsdk/, pydeps/
  switch-wiiu-recomp-main/    # toolkit source (gen.py --mc lifter, runtime, nvn)
  web_target/
    index.html, shell/{ui.js,ui.css,bridges.json,gltest.html}
    web/{gl_helpers.js,mc_gl.js,mc_input.js,mc_audio.js,mc_save.js,mc_fs.js,romfs_fetch.js,mc_bridges.js}
    runtime/{game_main.c,web_platform.c,mc_*.c,mc_shaders.h,nvn/webgl2_backend.c}
    stubs/                    # ACNH shim headers
    build_runtime.sh, build_game.sh, build_wasm.sh
  build/
    lifted/{main,sdk}/        # lifted C + tables
    rt_wasm/obj/              # 46 runtime objects
    web_node/                 # Node headless build + logs
    web_browser/              # browser build
    shaders/{raw,out}         # extracted shaders + GLSL ES 3.00 + reflection
    check/                    # single-file compile checks and gl bind test
```

All scripts keep paths inside `E:\switch_2WEB`; Emscripten temp goes to `build/tmp`.

## History / corrections to earlier plan text

- Earlier notes referenced a "stub WASM" milestone and `webgl2_target/` starter; the starter is removed and the real lifted build replaced the stub.
- The old `nsp_extract/` folder and zip backups are removed; `nsp_decrypted/` is the only content source.
- Old command examples (`emcc.bat`, `INITIAL_MEMORY=1GiB`, "38 runtime objects", "build_game.sh without pthreads") are obsolete; use the commands above (46 objects, pthreads default, `USE_PTHREADS=1` for browser link).
- Tools/shaders: `docs/SHADERS.md`, `docs/RENDER_TRACE.md`, `docs/SAVE.md`, `docs/FETCHED_TOOLS.md`, `docs/TOOLING_REVIEW.md`.
