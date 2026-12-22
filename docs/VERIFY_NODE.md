# Independent verification — Node headless build (Wave 1–2)

Verifier: `verify-node` subagent (read-only on source; owns only this file).
Date: 2026-12-19. Evidence log: `build/verify_node_run.log` (fresh 12 s run, 179 lines).

Command run (from `build/web_node`):
`timeout 25 node recomp_node.js --timeout 12 > E:/switch_2WEB/build/verify_node_run.log 2>&1` → exit 0.

## Verdict: PASS for the Node target. One cross-cutting flag: the browser build is stale.

## 1. Build artifacts

| Check | Result | Evidence |
|---|---|---|
| Runtime objects = 46 | PASS | `ls build/rt_wasm/obj/*.o | wc -l` = 46; `tail build/rt_wasm_build.log`: `compiled ok=46 failed=0` |
| Node link = 46 objects, 188 lifted sources, backend=null | PASS | `build/web_node_build.log`: `[game] runtime objects: 46, lifted sources: 188, backend=null` |
| `recomp_node.wasm` 63,389,127 bytes, 12:16 | PASS | `ls -la`: `63389127 12:16 build/web_node/recomp_node.wasm`; `.js` 12:16, `.data` 533,540,898 bytes 12:16 |
| Objects newer than their sources | PASS | newest sources: `mc_audio.c 12:06:18`, `mc_fs.c 11:48:15`, `mc_save.c 11:52:05`, `kernel.c 11:48:34`, `loader.c 11:48:14`, `simd_ops.c 10:47:50`; objects built 12:14:48–12:15:06 |
| Modules linked and active | PASS | Runtime log: `[mc_input] registered nn::hid HLE`, `[mc-svc] MC service HLE registered`, `[mc-au] nn::audio HLE registered (20 renderer imports + 6 getters; real mixer, 48 kHz stereo out)`, `[mc_save] no browser save bridge (code -3); using host /save directory`, `[nvn-probe] op histogram…`; wasm strings contain `MC service HLE registered`, `nn::audio HLE registered`, `[nvn-probe]`, `mc_save] no browser` |

## 2. Boot chain (fresh run)

- `[boot] launching fallback entry 0x170f918 via trampoline 0x5002ce0` (line 32)
- `[boot] fallback: __nnDetailInitLibc0` → `nnosInitialize` → `__nnDetailInitLibc1` → `nndiagStartup` → `nninitInitializeSdkModule` → `nninitStartup 0x170f918 (+0.207s)` (line 43)
- `[kernel] SetHeapSize 0x3a600000 (934 MiB / max 934 MiB)`
- `[boot] fallback: __nnDetailInitLibc2` → `sdk DT_INIT + init_array` → `main DT_INIT + init_array` → `nnMain 0x170f994 (+0.332s)` (line 50)
- NVN window init, `[fs] virtual RomFS built: 569 files (0 LZ4-accelerated), 497 MB` (line 56), `[mc_fs] /romfs already populated (preloaded)` (line 14).
Result: PASS.

## 3. Deadlock fix

- Timeout fires normally: `[boot] reached --timeout=12.00s (pumps=701) at +12.013s`.
- Present count: `[boot] runner exiting at +12.013s (pumps=701, main_done=0, presents=1746)`.
- `AcnhMain` state at dump: `thr 80 … st=RUN … pc=0x14da124 lr=0x14e1464` (inside main/game code; not `WAIT_MUTEX`).
- Workers in normal waits: thr 89/90 `WAIT_CV` on condvars 0x6ef6c30 / 0x6ef6cb0; thr 82/86/88 `WAIT_CV`.
- 0 `JOIN TIMEOUT`, 0 `UNIMPLEMENTED`, 0 `[oob-guard]`, 0 `[dbg-`, 0 `[mc_fs][dbg]`, 0 `std::out_of_range`.
- Clock fix present and sane: `web_target/runtime/web_platform.c:65-83` rebases `emscripten_get_now()` to monotonic 0 and computes 19.2 MHz ticks with 32-bit-safe math.
- Temporary overrides removed: `grep -rn "mc_hle_get_left_time\|dbg-lefttime\|dbg-wpwk\|dbg-sig"` → no hits in runtime/web_target.
Result: PASS. (Builder log `build/web_node_run.log` = 180 lines, `presents=1749`, same markers; run-to-run variance only.)

## 4. Frame content / probe

- Frame 1: `[nvn-probe] submit #1 handles=1 lists=1 records=249 draws=26 arrays=26 elems=0 indir=0 verts=386 calls=0 jumps=2 rt=2 prog=12 ubo_bind=73 ubo_upd=0 tex=23 clear=2 barrier=27 fence=0 wait=0 bad=0 trunc=0` (line 102); `[ACNH] HOST frame=1 draws=26 (+1.977s)` (line 104); `[nvn-probe] present #1 probe_frame_draws=26 last_frame_draws=26` (line 105).
- Later frames switch to 56 draws: `HOST frame=240 draws=56 (+3.793s)` (line 136), `submit #600 … records=503 draws=56 … verts=1820 … prog=21 … tex=47` (line 142), `present #600 probe_frame_draws=56 last_frame_draws=56` (line 144).
- Frames 1–180 report 26 draws; frames 240–1740 report 56 draws. `bad=0 trunc=0` on every logged submit.
- Opcode histogram covers 0..64; no unhandled warning in the log.
- No double counting: writers of `g_nvn_frame_draws` are `cmdbuf.c:2544` (inside `nvn_cmdbuf_on_submit`, only caller `runtime/nvn/gx2/gx2_device.c`, which is not compiled for web: `grep -c gx2 build/rt_wasm_build.log` = 0), `mc_nvn_probe.c:355` (probe walk adds walked draws), and `objects.c:2099` (exchange at present). `probe_frame_draws` == `last_frame_draws` (26/56) confirms no accumulation error.
Result: PASS.

## 5. Audio / save / fs / services

- Audio HLE real mixer active: `[mc-au] nn::audio HLE registered (20 renderer imports + 6 getters; real mixer, 48 kHz stereo out)` (line 18), `OpenAudioRenderer sr=48000 sc=240 mix=6 voices=6 handle=0x5110400` (line 82), `AcquireVoiceSlot sr=48000 ch=6 fmt=2` (line 83), `first WaveBuffer: 6 ch fmt=2 rate=48000 data=0x66f7000 size=5760 frames=480` (line 112). No `fallback nn::audio HLE registered (silent audio…)` line; `game_main.c:534-535` only registers the silent fallback when weak `mc_audio_register` is absent.
- Save: `[mc_save] no browser save bridge (code -3); using host /save directory` — correct for Node (host directory).
- FS: `/romfs already populated (preloaded)`, `/save -> E:\switch_2WEB\save`, `fsp-srv diagnostic wrapper installed`, virtual RomFS 569 files.
- Input/services/extra HLE registered lines present (lines 7–16, 18–19).
Result: PASS for Node. Browser IndexedDB restore / real WebAudio output remain untested here.

## 6. Code audit notes

- No leftover debug prints: `grep -rn "dbg-\|TODO-TEMP" switch-wiiu-recomp-main/runtime web_target/runtime` matches only `mc_nvn_probe.c` comments/env names (`MC_NVN_PROBE`, `MC_NVN_PROBE_NO_DRAW_FIX`). `simd_ops.c` has no `fprintf`/`printf`.
- `kernel.c` has one leftover unused static: `g_mcdbg_rel` (kernel.c:2442). Harmless, cosmetic.
- ACNH-specific loader hooks are wrapped in `#if !defined(MC_WEB_TARGET)` (loader.c:10160–10428); the MC block after it only installs alias-stack overrides by MC sdk symbol names (loader.c:10429–10445).
- `loader.c` `resolve_sym()` has an MC-only exception (loader.c:800–811) that forces `_ZN2nn2oe10InitializeEv` to the real SDK body instead of an HLE stub. This is intentional and working (Minecraft's `nn::oe::Initialize` initializes interfaces used by save-data setup). Note: `mc_services.c` also registers `nn::oe::Initialize` in its oe=9 list; the loader's name-based exception wins for the imported symbol. Worth keeping in mind if oe init behavior is later debugged.
- `mc_nvn_probe.c` registers its `nvnQueueSubmitCommands` / `nvnQueuePresentTexture` wrappers from a constructor (before `nvn_register_all()`), and wrappers call the real functions via `nvn_lookup_proc()`. Observed working (submits/presents counted once).

## 7. `build/rt_wasm/unresolved_external.txt` (163 lines, pre-link expected)

- `backend_*` (28): provided by the backend at link (Node uses `host_null_backend.c` with 32 `backend_*` definitions; browser uses `webgl2_backend.c`).
- `g_guest_arena`, `g_guest_arena_size`, `g_guest_base`, `g_heap_max`, `g_romfs_dir`, `g_save_dir`, `g_simd_arena_size`, `g_simd_oob_log` (8): defined by `game_main.c`.
- EM_JS / host bridge imports: `mc_input_js_bind_shared`, `mc_input_js_poll_raw`, `mc_input_js_rumble`, `mc_save_js_boot_restore`, `mc_save_js_flush`, `mcfs_mount_host_js`, `mcjs_audio_init`, `mcjs_audio_push_direct`, `mcjs_audio_state` (9): generated by Emscripten from `EM_JS`.
- pthread/libc/zlib/compiler builtins (`pthread_*`, `malloc`, `open`, `uncompress`, `uncompress2`, `invoke_v*`, `setTempRet0`, …): resolved by Emscripten + `-sUSE_ZLIB=1`.
No missing runtime symbol that could crash later was found in the Node link.

## 8. Flag: stale browser build (outside Node scope)

`build/web_browser/recomp.wasm` is from 12:19:03, older than:
- `web_target/runtime/nvn/webgl2_backend.c` 12:30:21 (CMD_NOP + shader binding fixes),
- `web_target/web/mc_audio.js` 12:30:05,
- `web_target/web/mc_bridges.js` 12:32:47 (missing from `build/web_browser/web/`; `shell/bridges.json` lists only `gl_helpers, mc_gl, romfs_fetch, mc_fs, mc_input, mc_audio, mc_save`).
So the browser claims in progress.md (headless Chrome boots then crashes with worker stack overflow / no WebGL2 context) are from the pre-fix build. A rebuild + retest of the browser target is required; this verifier did not test the browser.

## 9. Small discrepancies (not material)

- My fresh run: `presents=1746` in 12.013 s (≈145/s avg); builder's run: `presents=1749` in 15.003 s. Both healthy. Progress note "~117 fps after frame ~200" isn't reproduced exactly: this run shows frames 300→1740 in 7.04 s (≈205 fps). Frame rate varies with load; no action needed.
- `build/web_node_run.log` has 180 lines; fresh `build/verify_node_run.log` has 179 lines.
