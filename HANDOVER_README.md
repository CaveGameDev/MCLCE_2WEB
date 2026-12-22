# Minecraft Switch Edition -> Web port: code handover (2)

Date: 2026-12-19 (build id 20261219-2330xx). Work area: `E:\switch_2WEB`.
This zip has the project source, the lifted C game code (`lifted/`), build
scripts, shaders, debug tools, browser logs and screenshots. Big binaries,
Emscripten and the game data are not included (see the end of this file).

## What the project is

A web port of Minecraft Nintendo Switch Edition (NSP 01006BD001E06000 v0).
The game's NSO modules are lifted to C (`tools/lift_main.py` -> `build/lifted/`,
188 files: 127 main + 61 sdk), compiled to wasm32 with pthreads
(`web_target/build_wasm.sh`), and the NVN graphics API is reimplemented on
WebGL2 (`web_target/runtime/nvn/webgl2_backend.c`). The game's nn::audio
renderer, filesystem, input, save and VI services are HLE layers in
`web_target/runtime/` and `switch-wiiu-recomp-main/runtime/`.

## Changes since handover 1

1. **Per-stage NVN program binding (white-triangle bug fixed in the code).**
   `nvn_bind_program` kept a single `NvnProgram*` + stage mask, so a VS-only
   bind followed by an FS-only bind overwrote the first. `webgl2_backend.c`
   now tracks `program_vs` / `program_fs` per stage (bits 1 = VS, 2 = FS) and
   `wgl2_get_program(pvs, pfs, stages)` keys the cache on both. Verified in
   `console14.log`..`console22.log`: every `linked program vs=nvn:... fs=nvn:...`
   is now real (no synthetic partner stages).
2. **Lifted C compiled at -O1 into cached objects.** `build_wasm.sh` compiles
   the 188 lifted C files to `build/lifted_obj/*.o` in parallel (8 jobs, `-O1`,
   `-pthread`, `-sUSE_ZLIB=1`) with a `.flags` stamp, and links those objects
   instead of one giant `-O0` emcc call. Later builds only relink.
3. **AudioWorklet output.** `web/mc_audio_worklet.js` (`mc-ring`) reads the C
   mixer ring directly from shared wasm memory (Atomics on `g_ring_w/r`).
   `mc_audio.c` exports `mc_audio_bridge_ring_ptr/_w_ptr/_r_ptr/_ring_frames`.
   `mc_audio.js` attaches it after the AudioContext unlocks and reports
   `worklet:true`, `underruns:0`. It drops the stale pre-unlock backlog.
4. **Sleep timing measured and fixed (Windows Chrome).** A worker test in the
   same Chrome showed `Atomics.wait` timeouts round up to the ~15.5 ms system
   tick: req 0.1 ms -> 11.9 ms, 1 -> 15.5, 2 -> 15.4, 4 -> 15.4, 5 -> 15.7,
   8 -> 15.5, 16 -> 27.2; `setInterval(5)` in a worker = 195 ticks/s.
   `wiiu_sleep_ns()` in `web_target/runtime/web_platform.c` now sleeps long
   waits with `nanosleep(ns - 20 ms)` and spins the last <= 20 ms with
   `wiiu_time_ns()` (emscripten_get_now), so short guest sleeps are accurate.
5. **Guest thread diagnostics (temporary, in the runtime).**
   - `game_main.c`: `[thr5s]` dump of every guest thread every 5 s (state,
     wait kind/addr, PC, LR, up to 6 stack return addresses, HLE name when PC
     is an HLE trampoline; `hle_name_at` added to `kernel.c` dump).
   - `kernel.c`: `[kwait] main wait/sleep/prw wait/prw woke/prw signaled`
     lines for the main thread (handle types, timeout, wait time, backtrace of
     the signaler).
   - `mc_nvn_probe.c`: present/submit logs include `tid=`; present logs every
     present for #1-#12 then every 15th; submit first 3 then every 60th.
6. **out/ packaging with `client.data`.** New `tools/pack_client_data.py`
   packs romfs (569 files) + exefs (8 files) into one seekable archive
   `out/client.data` (509 MB) plus `out/client.index` and
   `out/romfs_manifest.json`. `out/serve.py` (source `web_target/out_serve.py`)
   answers `/romfs/*`, `/exefs/*` and `/romfs_manifest.json` with HTTP Range
   straight from the archive, so `out/` runs on its own with no `romfs/`
   folder or repo path. `build_out.sh` builds it every time.
   `web_target/web/sw.js` now also reads `client.data`: manifest from the index,
   `/romfs/*` served by a Range request on `/client.data`; on hosts that ignore
   Range (e.g. `python -m http.server`) it downloads `client.data` once into
   Cache Storage in 4 MB chunks and serves reads from there. The file index is
   inlined into `out/sw.js` at build time (`tools/inject_client_index.py`).
   All SW responses carry `X-MC-SW: 1`; `shell/sw_register.js` only bypasses
   the worker when a native server answers 206 without that header.

## Verified state (latest logs in this zip)

- Build: `bash web_target/build_runtime.sh` (47 objects) + `bash
  web_target/build_wasm.sh` (lifted objects up to date, link) + `bash
  build_out.sh` -> `out/` 563 MB (code 54 MB + client.data 509 MB).
- `out/serve.py 8795` tested with curl: `/` 200 with COOP/COEP, manifest 569
  files, `Range: bytes=100-299 /romfs/NX/NXProductCodes.bin` -> 206
  `Content-Range: bytes 100-299/915`, bytes equal to the source file.
- Preview tab at `http://127.0.0.1:8795/`: game boots, all romfs reads are
  206 from `client.data` (textures, GameRules, `NX/Sound/Minecraft.msscmp`).
- Real-GPU headless probe (console22): 0 GL warnings/errors, 0 context loss,
  all linked programs real VS+FS, worklet active.
- Frames DO run: present #1..#8 in 35 s (console21), one frame every
  ~2.9 s. Screenshot is plain white (shot18/shot19).

## What the diagnostics found (facts, from console18..console22)

- The **main thread** (tid 80, h=0x101) is the one that submits and presents
  frames. After the first frames it waits on guest condvar key `0x2e92af4`
  (mutex `0x2e92ae8`) with no timeout; backtrace
  `0x407ec6c,0x1941428,0x1941510,0x192249c,0x1837d84,0x1580ae0`.
- That condvar is signaled by **thread 87 (h=0x116)**, the audio pump thread
  (its PC is HLE `nn::audio::RequestUpdateAudioRenderer`), backtrace
  `0x19310bc,0x1941184` (inside lifted `f_1930ed8`). The signal comes every
  **2890..2907 ms**, so the main loop runs at ~0.34 frames/s. The audio thread
  itself runs 200 updates/s and appends a 480-frame wave buffer from tid 87
  every ~20 ms (19/25 ms pattern) -> 24 kHz effective, `zero=56%`.
- Idle threads in the 5 s dump: thr 81/83/84/85 sleep 1 ms (`x0=0xf4240`) in a
  loop; thr 82, 88 wait on guest condvars for 10-20 s; thr 86, 89, 90 cycle.
- Main-thread `WaitSynchronization`/`SleepThread` calls were traced: only 4
  WaitSynchronization calls in 25 s, all already-signaled (waited_ms=0), and
  no main SleepThread. The slow pacing is only the audio-thread signal.
- Sleep-timing fix did not change the 2.9 s cadence or zero=56%: the cadence
  is not caused by the 15.5 ms timer tick of the main thread.

## Open problems (next steps)

1. **Why does thread 87 signal the main condvar only every ~2.9 s?** Its outer
   loop in lifted `f_1930ed8`/`f_1941334`/`f_1941498` (SDK audio manager)
   apparently signals main on a rare condition. Next: read/trace the guest
   branch around `0x19310bc` (call to `svcSignalProcessWideKey`) and find the
   condition; or trace the SDK calls around `f_19304e0`/`f_1930ed8`.
2. **Why does the guest audio feeder append only every 20 ms instead of 10 ms**
   (480-frame buffer at 48 kHz = 10 ms, 200 updates/s expected)? The mixer
   pacing returns 240 frames per RequestUpdate and sleeps to keep 200/s.
   Likely the guest feeder loop itself is gated by a wait/event that fires at
   half rate.
3. **White image.** With real VS+FS programs the canvas is now all white
   (shot11..shot19) instead of black/triangle. Still to fix in
   `webgl2_backend.c`: depth clear hard-coded 0.0f in `wgl2_clear_texture`
   (~line 2393) vs `r->f[0]`/`color_u32[0]`; NVN depth mode ZERO_TO_ONE not
   remapped (`gl_Position.z*2 - w` if used); Y-flip conventions (rect flips +
   u_flip_y present pass only, no VS epilogue flip, breaks RTs); cache
   `emscripten_webgl_get_drawing_buffer_size` (blocking per present);
   `glClientWaitSync(..., 1e9)` timeout is invalid in WebGL2 (max 0).
4. **Asset path on Range-less servers** (`python -m http.server`): new SW
   code serves the manifest and chunks `client.data` into Cache Storage, but it
   was not yet re-tested end-to-end after inlining the index (the last 8278 run
   before the inline got 404 on the manifest). `serve.py` is verified and
   recommended.

## Build and run (Windows, Git Bash)

```bash
cd /e/switch_2WEB
export TMPDIR=/e/switch_2WEB/build/tmp TMP=/e/switch_2WEB/build/tmp \
       TEMP=/e/switch_2WEB/build/tmp EM_CONFIG=E:/switch_2WEB/tools/emsdk/.emscripten
bash web_target/build_runtime.sh              # ~21 s, 47 objects
bash web_target/build_wasm.sh                 # lifted objects cached, then link
bash build_out.sh                             # -> out/ (code + client.data)
tools/emsdk/python/3.13.3_64bit/python.exe out/serve.py 8795
# open http://127.0.0.1:8795/ in Chrome, click once (unlocks audio)
```

Headless real-GPU probe (D3D11 via ANGLE, clicks the canvas at 8 s, writes
console log + screenshot, cleans up its Chrome and server):

```bash
bash build/tmp/runprobe.sh <tag> <port> <debugport> <seconds> <log> <png>
```

## Layout

- `web_target/runtime/`  runtime C: `mc_audio.c`, `mc_services.c`, `mc_fs.c`,
  `mc_input.c`, `mc_save.c`, `mc_nvn_probe.c`, `web_platform.c` (sleep/spin),
  `game_main.c` (pump + `[thr5s]` dump), `nvn/webgl2_backend.c`.
- `web_target/web/`      `mc_fs.js`, `mc_audio.js`, `mc_audio_worklet.js`,
  `sw.js`, `mc_gl.js`, `mc_bridges.js`, `mc_input.js`, `mc_save.js`,
  `romfs_fetch.js`, `gl_helpers.js`.
- `web_target/shell/`    `ui.js`, `sw_register.js`, `bridges.json`, `ui.css`.
- `web_target/out_serve.py` localhost server (archive + COOP/COEP + Range).
- `switch-wiiu-recomp-main/runtime/` upstream recompilation runtime (HLE
  kernel, NVN HLE, FS, services). `kernel.c` has the temporary `[kwait]` logs.
- `tools/pack_client_data.py`, `tools/inject_client_index.py`,
  `tools/glsl_es_adapter.py`, `tools/build_shaders.py`, `tools/extract_shaders.py`.
- `build/lifted/`        lifted C sources (`main/`, `sdk/`), now included here.
- `out_snapshot/`        small out/ runtime files (index.html, sw.js, serve.py,
  shell/, web/, romfs_manifest.json, client.index, recomp.js).
- `debug_tools/`         runprobe.sh, cdp_probe.mjs, kill_tag.ps1, sym.py,
  archive_patch.py, make_handover_zip.py, shader isolation tools.
- `logs/`                browser consoles 5..22, 8278 test logs, build logs
  (`wasm9..16.log`, `rt8..16.log`, `out*.log`), server logs, screenshots.

## Not in this zip

- `nsp_decrypted/` (game data, ~511 MB) and the NSP/keys.
- `tools/emsdk/` (Emscripten 5.0.7 binaries), `tools/pydeps/`.
- `out/client.data` (509 MB packed game data), `out/recomp.wasm`,
  `out/recomp.data`, `build/client.data`, `build/web_browser/`, Chrome
  profiles under `build/tmp/`.
