# Bridge verification (audio / input / save / fs / romfs)

Agent: audio-input-save-verify. Files checked: `web_target/build_wasm.sh` (exports),
`web_target/runtime/mc_{input,audio,save,fs}.c/.h`,
`web_target/web/{mc_bridges,mc_input,mc_audio,mc_save,mc_fs,romfs_fetch}.js`,
`web_target/shell/ui.js` (read only), `tools/serve.py` (read only).

## 1. Exported wasm symbols vs C definitions (build_wasm.sh line 145)

| Exported name | C definition | Signature / use | Status |
|---|---|---|---|
| `_main` | `game_main.c` | entry | OK |
| `_mc_input_set_state` | `mc_input.c:274` | `void (uint64_t buttons, i32 lx, ly, rx, ry)`; buttons is i64 -> JS must pass BigInt | OK |
| `_mc_input_reset_state` | `mc_input.c:306` | `void (void)` | OK |
| `_mc_input_poll` | `mc_input.c:232` | `void (void)`; EM_JS reads `globalThis.MCInput.get()` and mirrors to guest shmem | OK |
| `_mc_audio_bridge_head_ptr` | `mc_audio.c:447` | `int (void)` pointer into wasm memory (ring start) | OK |
| `_mc_audio_bridge_available` | `mc_audio.c:455` | `int (void)` contiguous stereo s16 frames | OK |
| `_mc_audio_bridge_consume` | `mc_audio.c:468` | `void (int frames)` | OK |
| `_mc_audio_get_sample_rate` | `mc_audio.c:386` | `int (void)`, 0 until renderer open; JS falls back to 48000 | OK |
| `_mc_audio_queued_frames` | `mc_audio.c:376` | `int (void)` | OK, unused by JS |
| `_mc_save_flush` | `mc_save.c:86` | `void (void)` -> `MCSave.flush()` | OK |
| `_mc_save_restored_count` | `mc_save.c:90` | `int (void)` | OK |

Referenced by `mc_bridges.js` but NOT in `EXPORTED_FUNCTIONS`:
- `_mc_input_set_state_ex` (optional fallback setter; falls back to `_mc_input_set_state`).
- `ccall('mc_input_set_state_ex' / 'mc_input_set_state', ...)` fallback; `ccall` is in
  `EXPORTED_RUNTIME_METHODS`, but direct exports above exist, so the ccall path is not used.
- `_mc_audio_queued_frames` is exported and exists.

Runtime methods required by bridges: `HEAPU8`, `HEAP16`, `HEAPF32`, `HEAP32`, `ccall`,
`cwrap`, `UTF8ToString`, `lengthBytesUTF8`, `stringToUTF8`, `getValue`, `setValue` — all present.

## 2. Input

- `mc_input.c` EM_JS `mc_input_js_poll_raw` expects `globalThis.MCInput.get()` returning
  `{buttons_lo, buttons_hi, lx, ly, rx, ry, touch_down, touch_x, touch_y, keyboard_lo,
  keyboard_hi, keyboard_mods, mouse_dx, mouse_dy, mouse_wheel, mouse_buttons}`.
  `web_target/web/mc_input.js` exposes `get: getState` with exactly these fields.
- `mc_bridges.js` tickInput requires `window.MCInput.get` (present), calls exported
  `_mc_input_poll()` on the page main thread (page realm has `window.MCInput`), falls back to
  `_mc_input_set_state(BigInt(buttons), ...)`.
- **Fixed** `mc_input.js writeShared()`: `mc_input.c:220` passes `mc_input_js_bind_shared(ga)`
  with the *guest* VA (`hle_alloc_guest`). In this wasm build guest memory is mapped at
  `g_guest_base + ga` (Node log: base = 0x2d0000), so writing at raw `ga` from JS would hit an
  unrelated wasm heap offset. `writeShared()` now verifies the `'MCIN'` magic at the bound
  offset before its first write; if absent it disables JS mirror writes and the C mirror
  (`mc_mirror_locked`) remains authoritative. `bindShared()` resets the check.
- Runtime (browser/worker not testable from this track): in the pthread build the bind call
  runs in the worker realm where `window.MCInput` is undefined, so the page-side JS mirror is
  normally inactive and `_mc_input_poll()` from the main thread does the mirroring in C.

## 3. Audio

- `mc_audio.c` ring = 32768 stereo s16 frames (4 bytes/frame, interleaved L,R).
  `mc_audio_bridge_head_ptr()` -> `&g_ring[(r & mask)*2]`, `available()` clamps to contiguous
  frames, `consume(n)` advances `r`.
- `mc_audio.js drainWasmRing()` reads `HEAP16` (or a fresh Int16Array over the shared buffer)
  at `ptr>>1`, `avail*2` samples, pushes L/R as float, calls `consume(avail)` — matches C.
- `mc_bridges.js drainAudioFallback()` copies `avail*4` bytes from `HEAP16.buffer` at `ptr` and
  calls `MCAudio.pushPCM(u8, rate, 2)` — matches C (stereo s16 LE) and `pushPCM`.
- `MCAudio.attachModule(M)` polls the ring every 10 ms; guarded by `typeof fn === 'function'`
  so pre-runtime calls are no-ops. `mc_bridges.ensureAudioAttached` prefers this path.
- `MCAudio.unlock/resume/setMuted/mute/resume` match `ui.js` calls (`setMuted`, `resume`,
  `unlock`) and `mc_audio.c` EM_JS `mcjs_audio_state/init/push_direct` call names.
- **Fixed** resampler in `mc_audio.js appendAtSourceRate()`: the old code used a phase that
  could go negative (extrapolation) and dropped/duplicated samples for non-48 kHz AudioContext
  rates. Replaced with frame-indexed linear interpolation (`rsStep = sourceRate/ctxRate`,
  emits all outputs in `[i-1, i)`), reset via `resetResampler()` on init/onState/reset.
  Verified by Node test: 480 frames @48k -> 441 frames @44.1k, -> 958 frames @96k.

## 4. Save

- `mc_save.c` `mc_save_js_boot_restore` expects `MCSave.attachFS(FS)`, `applyPending(FS)` and
  `armAutoPersist(FS)`; `mc_save_js_flush` calls `MCSave.flush()`. All exist in `mc_save.js`
  (`MCSave` export table), plus `exportAll/exportSave/importAll/resetAll/clear/flush/list/get/
  put/remove/restore/prepare/status`.
- `ui.js` export/reset buttons call `window.MCSave.exportAll()` / `resetAll()` and download
  the returned object themselves — matches `mc_save.js` (returns export object / Promise).
- Load order (build_wasm.sh order list): `... mc_fs.js, ..., mc_save.js, ..., mc_bridges.js`.
  `mc_fs.js` defines a minimal `window.MCSave` only when absent; `mc_save.js` later replaces
  `window.MCSave` / `window.MCSAVE` and sets `MCFS.MCSave`. Reverse order is also safe
  (`mc_fs.js` checks `if (!root.MCSave)`).
- Both `mc_fs.js` and `mc_save.js` use IndexedDB `mc-web-save` v1 / store `files` (keyPath
  `path`) with `{path, dir:true}` / `{path, data:Uint8Array}` / `__meta__`; schemas compatible.
  `mc_save.js` is the active auto-persist owner (4 s timer + pagehide sync localStorage mirror).
- `applyPending()` skips restore when `/save` already has entries. Browser `mc_fs.c` does not
  pre-create `/save/save_1` (Node path only), so fresh browser boot restores correctly; after
  first run the stored snapshot includes `save_1`.
- Open: MEMFS sharing between page main thread and game pthreads depends on Emscripten's shared
  FS behavior (worker-bridge reported it works in emsdk 5.0.7); not re-tested here.

## 5. FS / RomFS / serve.py

- `mc_fs.c` browser path calls `globalThis.MCFS.install(FS, PATH, {})` from the page main
  thread; `mc_fs.js` discovers `/romfs_manifest.json` (serve.py route, 569 files
  `{files:[{path,size}]}`), mounts a read-only HTTPFS at `/romfs` using sync Range XHR.
  On main thread sync XHR cannot use `responseType='arraybuffer'`, so `xhrSync` keeps
  `text/plain; charset=x-user-defined` and `xhrBytes` masks `charCodeAt & 0xff` — correct.
- `romfs_fetch.js` (`window.MCRomfs`) is loaded but no C/UI caller invokes `MCRomfs.install`;
  C calls `MCFS.install` directly. Harmless duplicate; no schema conflict.
- serve.py headers/routes were verified by the serve-romfs agent (COOP/COEP/CORP, manifest
  569 entries, 206/416 ranges, traversal guard).

## 6. Stale build / integration notes for browser-runner, ui-audit

1. `build/web_browser/shell/bridges.json` (built 12:25) lists only 7 scripts and **lacks
   `web/mc_bridges.js`**; `build/web_browser/web/` also lacks `mc_bridges.js`. A rebuild via
   `web_target/build_wasm.sh` is required to copy it (script's order list already includes it).
2. `ui.js` `FALLBACK_BRIDGES` now includes `web/mc_bridges.js` (line 416) — good.
3. `mc_bridges.js tickInput()` calls `_mc_input_poll()` on the page main thread. `mc_input_poll`
   takes `g_in_lock` (`wiiu_mutex_lock` -> `pthread_mutex_lock`). If a worker holds that lock at
   the instant of the main-thread call, Emscripten may throw on main-thread blocking; the call
   is inside try/catch and retried every 6 ms/rAF, but if browser logs show
   `mc_input_poll unavailable from main thread` / inputErrors growing, add a lock-free main
   thread mirror write or skip the lock for the exported wrapper (C change; not in this track).
4. `mc_input.c:220` should ideally pass the host offset
   `(int32_t)(uint32_t)(uintptr_t)(g_guest_base + ga)` instead of guest `ga` to
   `mc_input_js_bind_shared`; until then the JS mirror self-disables via the magic check.

## 7. Tests run here

- `node --check` on `mc_input.js`, `mc_audio.js`, `mc_save.js`, `mc_fs.js`,
  `romfs_fetch.js`, `mc_bridges.js`: all pass.
- Temporary Node test (deleted afterwards), 3/3 groups pass:
  - input shared-memory magic guard (no write to unverified buffer; writes after magic present);
  - resampler 48k->44.1k: 480 in -> 441 out frames;
  - resampler 48k->96k: 480 in -> 958 out frames.
- Not tested: real browser/pthread runtime (browser-runner is rebuilding/testing).
