# Static / browser-asset cross-verification (verify-static)

Date: 2026-12-19 ~12:38. Read-only checks; scratch output in `build/verify/`.

## 1. Shader pipeline — PASS

- `build/shaders/raw/manifest.json`: 24 shaders (`sh00_ps`..`sh23_vs`: 15 PS + 9 VS), 24/24 raw `.bin`/`.ctl` SHA-256 hashes match the manifest (paths are basenames under `build/shaders/raw/`).
- `build/shaders/out/report.json`: 24 entries, same names, stages match raw manifest (0 mismatches), 9 VS / 15 FS, 0 failures; `webgl_validation = {available:true, webgl2:true, compiled:24, failed:0}`.
- All 24 GLSL ES outputs exist in `build/shaders/out/glsl_es/` (26 files incl. 2 self-test); no missing outputs.
- `web_target/runtime/mc_shaders.h` (322,483 B): 24 table entries, names equal report names, 24 `#version 300 es` shader sources.
- `web_target/runtime/mc_nvn_shaders.c`: mentions all 24 shader names, defines `mc_shader_get_glsl`, calls `wgl2_register_stage_glsl`; `webgl2_backend.h` declares the weak hook and register API; `webgl2_backend.c` checks `mc_shader_get_glsl` (line 740).
- `build/check/gl_bind_test_result.json`: `webgl2: true`, 135 VS×FS pairs tested, 135 ok, 0 fail.
- `web_target/runtime/nvn/webgl2_backend.c`: `CMD_NOP` defined (line 33) and handled (`case CMD_NOP: break;` line 2852); `RScale`/`Tint` synthetic buffers present (lines 220/1444-1446/2350); per-stage `VCB`/`FCB` renames present (lines 1360-1390).

## 2. Local server `tools/serve.py` — PASS (port 8977, server stopped after test)

- `GET /` → 200, `Content-Type: text/html; charset=utf-8`, `Content-Length: 1167`, headers `Cross-Origin-Opener-Policy: same-origin`, `Cross-Origin-Embedder-Policy: require-corp`, `Cross-Origin-Resource-Policy: cross-origin`, `Cache-Control: no-store`.
- `GET /romfs_manifest.json` → 200 JSON, 569 files, total 521,218,656 bytes (sample `Common/Media/MediaNX.arc` 31,896,425).
- `GET /romfs/Common/Media/font/Mojangles.ttf` with `Range: bytes=0-15` → `206 Partial Content`, `Content-Range: bytes 0-15/71900`, `Content-Length: 16`; bytes match source (`0001000000100100`).
- Traversal: `GET /romfs/../main` and `/romfs/..%2fmain` → 403.
- `GET /exefs/main.npdm` → 200, `application/octet-stream`, 1476 B.
- `HEAD /recomp.wasm` → 200, `application/wasm`, `Content-Length: 63447237`.
- Not re-tested here: 416 out-of-range response (reported tested by serve-romfs agent).

## 3. Browser dist consistency — FAIL (stale dist, pending rebuild)

`build/web_browser/` (12:18–12:25) vs `web_target/`:

- `index.html` (1167 B, 33 lines) and `shell/ui.js` / `shell/ui.css` match `web_target/` byte-for-byte (new minimal shell copied).
- `recomp.wasm` 63,447,237 B (12:19), `recomp.js` 271,276 B (12:19), `recomp.data` 12,322,242 B (12:18); build log shows pthreads=1 and 46-object link OK.
- **Missing in dist: `web/mc_bridges.js`** (created 12:32 in `web_target/web/`).
- **`shell/bridges.json` is stale**: `["web/gl_helpers.js","web/mc_gl.js","web/romfs_fetch.js","web/mc_fs.js","web/mc_input.js","web/mc_audio.js","web/mc_save.js"]` — lacks `web/mc_bridges.js`.
- **`build/web_browser/web/mc_audio.js` is the 12:25 copy** (15,745 B); `web_target/web/mc_audio.js` was edited at 12:30 (16,143 B).
- `build_wasm.sh` will fix this on the next run: `copy_shell` copies `web/*.js` (lines 215-221) and writes `order=(gl_helpers.js mc_gl.js romfs_fetch.js mc_fs.js mc_input.js mc_audio.js mc_save.js mc_net.js mc_bridges.js)` (line 203).
- `web/mc_net.js` does not exist yet (multiplayer is last — expected).

## 4. JS syntax — PASS

`node --check` passes for `web_target/shell/ui.js` and all 8 `web_target/web/*.js`: `gl_helpers.js`, `mc_gl.js`, `romfs_fetch.js`, `mc_fs.js`, `mc_input.js`, `mc_audio.js`, `mc_save.js`, `mc_bridges.js`.

## 5. Exported functions vs C definitions — PASS

`build_wasm.sh` `EXPORTED_FUNCTIONS` has 11 entries; every one has a definition in a source file:

- `_main` → `web_target/runtime/game_main.c`
- `_mc_input_set_state`, `_mc_input_reset_state`, `_mc_input_poll` → `web_target/runtime/mc_input.c`
- `_mc_audio_bridge_head_ptr`, `_mc_audio_bridge_available`, `_mc_audio_bridge_consume`, `_mc_audio_get_sample_rate`, `_mc_audio_queued_frames` → `web_target/runtime/mc_audio.c`
- `_mc_save_flush`, `_mc_save_restored_count` → `web_target/runtime/mc_save.c`

## 6. UI game-first requirement — PASS (static)

- `web_target/index.html` 33 lines: canvas fills viewport, loading text/bar, error line, side tab + 240px drawer only (status, perf, Log, Export save, Reset save, Mute, Fullscreen). No hero/cards/slop.
- `web_target/shell/ui.css` 62 lines; `ui.js` 415 lines; grep finds no `@import`, `http://`, `https://`, `gradient`, `box-shadow`, `@font-face`, `url(` in the three files.
- `ui.js` sets `Module.canvas = canvas` (lines 243/350) and aliases `#canvas`, `#mc-canvas`, `#mc-canvas-el`, `#mc-canvas canvas` to the single `<canvas id="canvas">` (needed by backend, `mc_gl.js`, `mc_input.js`).

## Open items

1. Rebuild/copy the browser dist (`bash web_target/build_wasm.sh`) so `mc_bridges.js` and updated `mc_audio.js` are present and listed in `bridges.json`; then re-check `bridges.json` has 8 entries.
2. `OFFSCREEN_CANVAS=0` default in `build_wasm.sh` still uses `-sOFFSCREENCANVAS_SUPPORT=1` spelling that is correct per emsdk `settings.js`; browser-runner must pass `OFFSCREEN_CANVAS=1` and/or set `OFFSCREENCANVASES_TO_PTHREAD` for worker WebGL.
3. Gl bind test was re-checked from its saved result JSON; not re-run in Chrome by this verifier.
