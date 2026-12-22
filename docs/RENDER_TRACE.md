# MC Switch frame-1 render trace (nvn probe / draws=0 root cause)

Agent: render-probe. Scope: read-only analysis of NVN submission/replay plus
`web_target/runtime/mc_nvn_probe.c/.h` (new probe) and this document.

## TL;DR

1. `[ACNH] HOST frame=1 draws=0` is **not** evidence that the game submits no draws.
   It is a **draw-counter wiring bug** in the host/web build:
   - `g_nvn_frame_draws` (defined in `switch-wiiu-recomp-main/runtime/nvn/objects.c:44`)
     is only incremented by `nvn_cmdbuf_on_submit()` (`runtime/nvn/cmdbuf.c:2494`).
   - The only caller of `nvn_cmdbuf_on_submit()` is `gx2_enqueue_batch()` in
     `runtime/nvn/gx2/gx2_device.c:1374,1439` — the Wii U GX2 backend, which is **not**
     compiled into the web/Node target (`web_target/build_runtime.sh` compiles only
     `objects.c, cmdbuf.c, nvn_frame_graph.c, formats.c, tegra.c`).
   - On the web/Node path, `hle_nvnQueueSubmitCommands()` (`objects.c:279`) calls
     `backend_execute()` directly. So `g_nvn_frame_draws` stays 0 and
     `nvnQueuePresentTexture()` (`objects.c:2099`) exchanges 0 into
     `g_nvn_last_frame_draws`, which `host_null_backend.c:100` and
     `webgl2_backend.c:2727,2733,2739` then log / send to JS.
2. With the runtime's own canonical frame graph (`ACNH_AFG_OUT`) enabled, **frame 1
   executes 26 draw calls in 2 passes (382 + 4 vertices) inside one submitted command
   buffer**, using 4 shader pairs that are all present in `mc_nvn_shaders.c`.
3. `webgl2_backend.c` decodes **all 63 real CmdRec opcodes** (`CMD_END`..`CMD_CALL_UBO_BATCH`).
   The only record it does not handle is the list-header `CMD_NOP` (opcode 64 =
   `CMD_COUNT+1`), which falls into the default case and prints the misleading
   `unhandled CmdRec opcode (ignored)` log once (`wgl2_log_once(8, ...)`, line 2640).
   It is otherwise skipped safely by `p += h->size`.
4. New probe `mc_nvn_probe.c` self-installs (constructor pre-seeds HLE slots before
   `nvn_register_all()`), walks submitted CmdRec graphs, logs exact opcode/draw/vertex
   counts, and (unless `MC_NVN_PROBE_NO_DRAW_FIX=1`) adds the walked draw count to
   `g_nvn_frame_draws` so the normal present path publishes real per-frame draws.

## How frame 1 was captured

- Copied the 11:36 Node build (`build/web_node/recomp_node.{js,wasm,data}`) to
  `build/probe_node/` and ran with `--max-frames 0 --timeout 6`.
- `getenv()` in this build cannot see process env because the generated JS has
  `var ENV = {};` (Emscripten only forwards `Module.ENV`). A copy of
  `recomp_node.js` (`recomp_node_env.js`) was patched to
  `var ENV = {"ACNH_AFG_OUT":"/save/probe_afg.bin"}`.
  - Path must be inside Emscripten MEMFS; `/save` is mounted by `mc_fs.c` to the
    host `save/` folder, so `/save/probe_afg.bin` lands at `save/probe_afg.bin`.
  - `E:/...` fails with `[afg1] failed to open ACNH_AFG_OUT=... for writing` (line 103).
- Log: `[afg1] canonical frame graph capture enabled -> /save/probe_afg.bin`
  (probe_run2.log:106), submit at line 182, first present at line 183
  (`[ACNH] HOST frame=1 draws=0 (+1.646s)`), closed at line 205:
  `frames=1 passes=2 draws=26 dead_slot_draws=0 nan_ubo_draws=0 flicker_events=0`.

## Parsed AFG frame 1 (`save/probe_afg.bin`, 672 bytes)

File header: magic `AFG1`, version 1, header 32 bytes. One `AfgFrameHdr` (80 bytes)
followed by 2 `AfgPassRec` (216 bytes each) and 4 `AfgShaderBucket` (32 bytes each).

```
FRAME 1: passes=2 total_draws=26 dead=0 nan=0 inf=0 zero_ubo=26 flicker=0
         present_rt=3 fmt=37 (0x25 RGBA8) 1280x720
  PASS 0: draws=25 verts=382 clear_mask=0x300 (depth+stencil) barriers=26
          color[0] rtid=1 1280x720 fmt=37 RGBA8
          depth    rtid=2 1280x720 fmt=53 (0x35 D24S8)
          BUCKET0: vs=0x58d0d3782da30332 fs=0x3a6f55b909df44fc draws=3  verts=18  prim_mask=0x10 (TRIANGLES)
          BUCKET1: vs=0x90cc6653717b295d fs=0x3a6f55b909df44fc draws=18 verts=108 prim_mask=0x10 (TRIANGLES)
          BUCKET2: vs=0xbe2c8a7a2f0760ce fs=0x06401817ecf95508 draws=4  verts=256 prim_mask=0x80 (prim 7 QUADS)
  PASS 1: draws=1 verts=4 rt_count=1 has_depth=0 buckets=1
          color[0] rtid=3 1280x720 fmt=37 RGBA8 (the presented swapchain texture)
          BUCKET0: vs=0x6848af5e2a764aab fs=0xb1177f13fe076788 draws=1 verts=4 prim_mask=0x20 (TRIANGLE_STRIP)
```

Interpretation:
- Pass 0 is the game rendering its frame into an offscreen 1280x720 RGBA8 target with
  D24S8 depth/stencil (cleared), 25 draws (likely UI/loading-render quads + 4 quad draws).
- Pass 1 is a single fullscreen-triangle-strip (4 verts) blit into the swapchain texture
  (rtid 3), i.e. the game's final copy/present-source pass.
- Note: `zero_ubo=26` is the AFG heuristic flagging all-zero UBO scan bytes
  (no UBO content bound or cleared data on frame 1), not an error.

## Shader coverage check (frame-1 hashes vs `mc_nvn_shaders.c`)

All seven stage hashes observed in frame 1 are in the generated table and are keyed by
`hash_stage` (= `nvn_shader_stage_hash()`, FNV-1a 64 over `code[0 .. ctl+0x700 + ctl+0x6FC)`):

| Stage hash | Row | Stage |
|---|---|---|
| `0x58d0d3782da30332` | `sh21_vs` | VS |
| `0x90cc6653717b295d` | `sh23_vs` | VS |
| `0xbe2c8a7a2f0760ce` | `sh22_vs` | VS |
| `0x6848af5e2a764aab` | `sh18_vs` | VS |
| `0x3a6f55b909df44fc` | `sh19_ps` | FS |
| `0x06401817ecf95508` | `sh20_ps` | FS |
| `0xb1177f13fe076788` | `sh06_ps` | FS |

`objects.c` `set_shaders()` sets `st->hash = nvn_shader_stage_hash(st)`, and
`wgl2_stage_glsl()` (`webgl2_backend.c:1343`) first calls
`wgl2_lookup_stage_src(st->hash, stage)` → `mc_shader_get_glsl()` (`mc_nvn_shaders.c`).
So once the WebGL2 backend is active, the frame-1 program lookups resolve without the
fallback shaders (not runtime-tested in a browser yet; compile/unit checks only).

## Why Node shows `draws=0` while presenting hundreds of frames

Two independent things:
1. Node uses `host_null_backend.c` (`BACKEND=null` default in `build_game.sh`), whose
   `backend_execute()` only feeds the optional frame graph and does no GL at all.
2. Even with a real backend, `g_nvn_frame_draws` is never updated because
   `nvn_cmdbuf_on_submit()` is never called in the web/Node submit path (see TL;DR).
   `webgl2_backend.c` has its own counters: `R.draws_this_batch` (per
   `backend_execute_batch`) and `g_gl2.st_draws` (returned by `wgl2_get_stats()`), but it
   never adds them to `g_nvn_frame_draws`/`g_nvn_last_frame_draws`, so
   `MCGL.onBackendEvent(2, frame, draws)` / `window.onRecompFrame(frame, draws, ms)`
   also receive 0 draws.

Observation from the probe run:
- With AFG active: only frame 1 is captured within 6 s; after that the runner sits until
  timeout with `AcnhMain` in `WAIT_MUTEX` on `0x6eb3c2c` (owner h=0x117, thread 89) and
  threads 89/90 at sdk `0x40840d8` (`TimeoutHelper::GetLeftTimeOnTarget`). That matches
  the startup deadlock tracked by boot-deadlock.
- Without AFG (`probe_run.log`, same binary, `--max-frames 0 --timeout 8`), the null
  backend presents 1838+ frames in ~4.6 s (it logs every frame at 60 FPS steps/extras)
  while `AcnhMain` is still stuck on the same mutex. With AFG on, the AFG walker runs on
  every submit (`nvn_frame_graph_exec_batch` → `fg_walk_list` + per-draw UBO scanning up
  to 500k records) under `-O0` wasm and is the likely reason later submits do not finish
  inside the 6 s window; it does not indicate missing draws.

## Opcode coverage: `nvn.h` enum vs `webgl2_backend.c`

`nvn.h` CmdRec enum: 64 names `CMD_END` (0) .. `CMD_CALL_UBO_BATCH` (62), `CMD_COUNT` (63,
sentinel) → 63 real opcodes. `CMD_NOP` is `CMD_COUNT + 1` (64, defined locally in
`cmdbuf.c:39` and `nvn_frame_graph.c:15`).

Static check of `switch (op)` in `wgl2_replay_list` (`webgl2_backend.c:2225-2648`):
- 63/63 real opcodes (`CMD_END`..`CMD_CALL_UBO_BATCH`) have a `case`.
- `CMD_NOP` has **no case** → hits `default:` → `wgl2_log_once(8, "unhandled CmdRec opcode (ignored)")`.
  Every finalized command list begins with an 80-byte `CMD_NOP` header (`CmdRec` with
  `hdr_sz = size = 80`), so a real WebGL2 run will emit this log once immediately even
  though nothing is wrong. It does not corrupt replay (`p += h->size` still advances).
- Handled-as-noop cases: `CMD_WAIT_SYNC`, `CMD_BARRIER`, `CMD_WAIT_EVENT`,
  `CMD_DISCARD_COLOR`, `CMD_DISCARD_DEPTH_STENCIL`, `CMD_DRAW_TEXTURE`,
  `CMD_RESOLVE_DEPTH`; `CMD_DISPATCH`/`CMD_DISPATCH_INDIRECT` are logged+skipped via
  `wgl2_log_once(7, ...)`.

Expected frame-1 opcodes (from AFG + encoder semantics):
- guaranteed present: `CMD_NOP` (list header), `CMD_SET_RENDER_TARGETS` (2 passes),
  `CMD_BIND_PROGRAM` (>=4 program changes), `CMD_BIND_UNIFORM_BUFFERS`,
  `CMD_UPDATE_UNIFORM_BUFFER`, `CMD_BIND_TEXTURES`, `CMD_BIND_VERTEX_ATTRIB`,
  `CMD_BIND_VERTEX_STREAM`, `CMD_BIND_VERTEX_BUFFERS`, `CMD_BIND_COLOR`/`CMD_BIND_BLEND`/
  `CMD_BIND_DEPTH_STENCIL`/`CMD_BIND_POLYGON` state binds, `CMD_SET_VIEWPORTS`,
  `CMD_SET_SCISSORS`, `CMD_CLEAR_DEPTH_STENCIL` (pass 0 clear_mask=0x300),
  `CMD_BARRIER` (26), `CMD_DRAW_ARRAYS` and/or `CMD_DRAW_ELEMENTS` (26 draws; the
  4-quad bucket has 4 draws / 256 verts = 64 verts per draw, consistent with indexed or
  arrays quads), `CMD_CALL` / `CMD_JUMP` (DL nesting), `CMD_END`.
- Exact per-opcode counts for frame 1 will come from `mc_nvn_probe.c` once the builder
  links it (the file is auto-included by `web_target/build_runtime.sh`'s `runtime/mc_*.c`
  glob; no other file needs editing).

## Probe module (`mc_nvn_probe.c/.h`)

- Hooks `nvnQueueSubmitCommands` and `nvnQueuePresentTexture` without editing
  `objects.c`/`dispatch.c`:
  - `dispatch.c: hle_register()` never replaces an existing slot's non-NULL `fn`.
  - The probe's `__attribute__((constructor))` calls `hle_register()` for both names
    before `main()` → before `hle_register_all()`/`nvn_register_all()`.
  - `nvn_register_all()` / `nvnDeviceGetProcAddress` then keep the probe fn in the HLE
    slot, while `nvn_lookup_proc()` still returns the real runtime function, which the
    probe wrapper calls as the original.
  - `mc_nvn_probe_register()` is exported and idempotent (for explicit calls).
- `mc_nvn_probe_walk_handle(handle, out)` walks a host-side CmdRec list with:
  depth limit 8, CALL cycle guard, per-list JUMP visit limit 64, 2,000,000-record
  budget, header validation (op <= `CMD_NOP`, size/alignment bounds), recursive
  `CMD_CALL` / `CMD_CALL_UBO_BATCH` handling, and counters per opcode plus
  draws/verts/clears/RT/program/UBO/texture/barrier/fence/wait/dispatch.
- Submit wrapper: walks every handle (`g_ld64(handles_ga + i*8)` from guest memory,
  capped at 256 handles for the probe), logs a compact line for submits #1-3 (and #4-32
  if `MC_NVN_PROBE=1`, plus every 600th), logs the non-zero opcode histogram on submit #1.
- Draw fix: adds walked draws to `g_nvn_frame_draws` (`__atomic_add_fetch`) so
  `nvnQueuePresentTexture()` publishes real `g_nvn_last_frame_draws`; disable with
  `MC_NVN_PROBE_NO_DRAW_FIX=1`. Note env vars only reach wasm if `Module.ENV` /
  `var ENV` is populated (current build has `var ENV = {};`).
- Present wrapper: logs `probe_frame_draws` vs `last_frame_draws` for presents #1-3
  (+ verbose / every 600th).
- Compile check: `emcc -O1 -DMC_WEB_TARGET=1` → `build/check/mc_nvn_probe.o` (exit 0).
- Unit test (synthetic CmdRec lists, Emscripten Node harness; temp files removed):
  17 checks passed, including:
  - top list with NOP/RT/PROG/BARRIER/DA/CALL(sub)/JUMP(target)/END: records=13,
    draws=4 (arrays=3, elems=1), verts=18, calls=1, jumps=1, ops[NOP]=2, ops[END]=2;
  - slot pre-seed survives simulated `nvn_register_all()` re-registration;
  - submit batch of 2 handles adds 6 draws to `g_nvn_frame_draws`;
  - present publishes `last_frame_draws=6` and resets the frame counter;
  - self-JUMP cycle terminates safely.
- Not runtime-tested inside the real `recomp_node.js` yet (builds are owned by
  boot-deadlock; the probe needs the next `build_runtime.sh` + `build_game.sh` run).
  On first real run expect:
  `[nvn-probe] submit #1 ... draws=26 ...` (matching AFG) and
  `[ACNH] HOST frame=1 draws=26`, `present #1 probe_frame_draws=26 last_frame_draws=26`.

## Proposed patches (for owning agents; not applied here)

1. `web_target/runtime/nvn/webgl2_backend.c` — silence the false "unhandled opcode" log
   by adding a `CMD_NOP` case before `default` in `wgl2_replay_list` (around line 2634):
   ```c
   case CMD_NOP:   // list header (op 64 = CMD_COUNT+1); metadata only, not executed
       break;
   ```
   (`CMD_NOP` is not defined in `nvn.h`; add the same `#ifndef CMD_NOP #define CMD_NOP
   ((uint32_t)CMD_COUNT + 1u) #endif` guard used by `cmdbuf.c`/`nvn_frame_graph.c`.)
2. Draw counter for any backend (either):
   - `switch-wiiu-recomp-main/runtime/nvn/objects.c` `hle_nvnQueueSubmitCommands()`:
     after reading `n`/`handles_ga`, sum top-level `CMD_NOP` header `f[0]` (`rec_draws`,
     which already includes `CMD_CALL` sublist draws at record time — see
     `cmdbuf.c:6284-6360,6550-6590`) and `__atomic_add_fetch(&g_nvn_frame_draws, sum,
     __ATOMIC_RELAXED)`; or
   - in `webgl2_backend.c` `backend_execute_batch()` after the replay loop:
     `if (R.draws_this_batch) __atomic_add_fetch(&g_nvn_frame_draws, R.draws_this_batch, __ATOMIC_RELAXED);`
     (covers the browser; leaves Node null backend at 0 unless the objects.c fix or the
     probe is used). Do not do both with the probe's draw fix enabled or draws will be
     double-counted.
3. Host requirement note: to use `ACNH_AFG_OUT` in Node/browser, either export
   `Module.ENV`/`ENV` in the JS shell or default the capture path; and remember the
   path must exist in the wasm FS (`/save/...`) for `fopen`.
