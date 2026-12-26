# Save data (Minecraft Switch web port)

Two halves:

- **Node**: `/save` is a real host directory (`<project>/save`, override with
  `MC_SAVE_HOST`) mounted by `web_target/runtime/mc_fs.c`. Saves persist on disk
  as the game writes them; `MCSave` is not involved at boot (the C hook logs
  "no browser save bridge" and returns).
- **Browser**: `/save` is inside the Emscripten MEMFS. `web_target/web/mc_save.js`
  mirrors the whole `/save` tree into IndexedDB and restores it before the game
  mounts `/save/save_1`, so saves survive page reloads.

The Horizon save APIs (`fsp-srv` OpenSaveDataFileSystem etc.) are still handled by
`switch-wiiu-recomp-main/runtime/services/fs_wiiu.c`; this module only mirrors the
resulting `/save` files.

## Boot flow (browser)

1. `shell/ui.js` loads bridge scripts (`web/mc_save.js`, ...) before `recomp.js`.
2. `mc_save.js` defines `window.MCSave` / `window.MCSAVE`, arms a `Module.preRun`?
   No - it immediately starts `prepare()`: opens IndexedDB database
   `mc-web-save` (version 1, object store `files`, key `path`; same schema as
   `MCFS.save` in `mc_fs.js`) and reads all records into memory. It also loads the
   small synchronous `localStorage` mirror (`mc-web-save-cache-v1`).
3. `recomp.js` loads, WASM compiles (~62 MB), `main()` runs.
4. `game_main.c` calls `mc_save_register()` (weak) before `loader_load()`.
   `mc_save.c`'s EM_JS hook attaches the Emscripten `FS` to `MCSave` and calls
   `applyPending(FS)`:
   - If `prepare()` finished (normal case), restored records are written into
     `/save` synchronously (dirs created with `mkdirTree`, files with `writeFile`).
   - If IDB is still loading, the `localStorage` snapshot is used instead.
   - If `/save` already has entries, restore is skipped (never clobbers live data).
   - If neither cache is ready, `prepare()` applies pending records later only
     when `/save` is still empty.
5. Auto-persist is armed: every 4 s a cheap tree signature (paths + sizes +
   FNV-1a of contents) is compared; changed trees are written to IndexedDB (clear
   + put all + `__meta__`). On `pagehide` / `beforeunload` / hidden
   `visibilitychange`, a synchronous `localStorage` snapshot is written and an
   async IDB store is requested.

## IndexedDB schema

Database `mc-web-save`, version 1, object store `files` (keyPath `path`):

- `{ path: "save_1/level.dat", data: Uint8Array }` - file relative to `/save`.
- `{ path: "save_1/sub", dir: true }` - directory.
- `{ path: "__meta__", meta: { version: 1, time: <ms>, files: <n> } }`.

Compatible with `MCFS.save` (`web/mc_fs.js`), which uses the same names/schema.

`localStorage` key `mc-web-save-cache-v1` holds the export JSON
(`{version, kind:"mc-switch-save", time, dirs, files:[{path,size,data(base64)}]}`)
only when the encoded size is under ~2.5 MB. Larger saves are removed from
`localStorage` (avoid stale smaller snapshots) and rely on IndexedDB.

## JavaScript API (`window.MCSave`)

| Method | Description |
|---|---|
| `prepare()` | Promise; loads IDB records into memory (called at script load). |
| `attachFS(FS)` | Bind the Emscripten FS (also done by C at boot). |
| `applyPending(FS)` | Sync; write pending records into `/save` (no-op if `/save` non-empty). Returns count. |
| `snapshot(FS)` | `{dirs:[rel], files:[{path, data:Uint8Array}]}` of live `/save`. |
| `store(FS)` | Snapshot -> IDB + localStorage mirror. Returns `{dirs, files, idb}`. |
| `restore(FS)` | Async replace from stored records into `/save`. |
| `exportAll(FS)` | Promise of JSON object `{version, kind, time, dirs, files:[{path,size,data(base64)}]}` (used by UI "Export save"). |
| `exportSave(FS)` | Alias of `exportAll`. |
| `importAll(input, FS)` | Accepts export object, JSON string, `File`/`Blob`; replaces `/save` and IDB; returns file count. |
| `resetAll(FS)` / `clear(FS)` | Empties `/save`, clears IDB, removes localStorage cache. |
| `flush(FS)` | Alias of `store`. |
| `list(FS)` | Promise of `[{path, dir, size}]`. |
| `get(rel, FS)` / `put(rel, data, FS)` / `remove(rel, FS)` | Single-file helpers relative to `/save` (persist via `store` where applicable). |
| `armAutoPersist(FS, periodMs)` / `disarmAutoPersist()` | Start/stop background mirroring (no-op without IndexedDB). |
| `status()` | Diagnostics object (mode, prepared, restoredFiles, liveFiles, lastStoreTime, lastError, ...). |

C API (`web_target/runtime/mc_save.h`): `mc_save_register()`,
`mc_save_boot_restore()`, `mc_save_flush()`, `mc_save_restored_count()`.

## Build / wiring

- `web_target/build_runtime.sh` auto-includes `web_target/runtime/mc_*.c`, so
  `mc_save.c` is compiled into `build/rt_wasm/obj/mc_save.o`.
- `web_target/build_wasm.sh` copies `web_target/web/*.js` to `web/*.js` in the
  output and lists them in `shell/bridges.json`; `ui.js` loads them before
  `recomp.js`.
- `game_main.c` already calls the weak `mc_save_register()` hook before
  `loader_load()`.

## Tests done

- `node --check web_target/web/mc_save.js` passes.
- `web_target/runtime/mc_save.c` compiles with emcc (`-O1 -DMC_WEB_TARGET=1`) to
  `build/check/mc_save.o`.
- Node harness with a fake Emscripten FS, fake localStorage and fake IndexedDB
  (temporary, deleted after run) passed 35 checks: put/get/list/remove, store to
  IDB + localStorage, exportAll/importAll, resetAll clears FS + IDB + cache, boot
  restore from localStorage cache, boot restore from IndexedDB, replace restore,
  and auto-persist storing only changed trees.
- Not yet run inside the real browser build (that needs the browser rebuild and
  in-game save writes); boot log line to look for: `[mc_save] boot restore: N
  file(s) restored into /save` (or "fresh start").

## Save-commit fixes (wave 6)

- `fs_wiiu.c` `wiiu_mount_close()` commits dirty staged entries before it
  frees the mount. Leaving a world for the title screen can close the save
  filesystem with staged writes; these are no longer dropped.
- PC and web/Node builds use the synchronous commit path
  (`MC_SAVE_SYNC_COMMIT`): a save is on disk or in MEMFS when the game's
  Commit / mount close returns. The async `ACNHSaveC2` worker is not created
  on these targets. PC also does `fflush` + `_commit(fd)` before the atomic
  rename.
- After each successful commit, `fs_wiiu.c` calls the weak
  `mc_save_notify_changed()`; the page polls `_mc_save_change_seq` every
  700 ms (`mc_bridges.js` `pollSaveChanges`) and calls `MCSave.flush()` at
  once (localStorage cache + IndexedDB). The 4 s auto-persist tick and the
  pagehide/visibility flush stay as backup.

## Limits / notes

- With `USE_PTHREADS=1` the WASM may run in a worker whose `globalThis` does not
  see the page's `window.MCSave`; the default single-thread browser build is
  required for this bridge (same caveat as `mc_input.js`).
- Writes are mirrored every ~4 s or on page hide; a hard crash before that can
  lose at most the last few seconds of save writes (the pagehide localStorage
  snapshot covers small saves).
- Saves over ~2.5 MB are IndexedDB-only; boot restore needs `prepare()` to finish
  before `main()` (usually true because it starts before the 62 MB WASM fetch) or
  it is applied late only if `/save` is still empty.
- Node uses the host `/save` directory; `exportAll`/`resetAll` operate on it but
  do not use IndexedDB.
