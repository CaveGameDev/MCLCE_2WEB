# Dist packaging — `out/` + `build_out.sh` + `sw.js`

## Build

    bash build_out.sh                 # package build/web_browser -> out/
    bash build_out.sh --with-data     # also copy romfs/ + exefs/ + romfs_manifest.json (self-contained, ~550 MB)
    bash build_out.sh --serve [port]  # build, then run out/serve.py on 127.0.0.1 (default 8765)
    bash build_out.sh --src <dir>     # package another browser build dir

Run `bash web_target/build_wasm.sh` first when `web_target` sources changed.
`build_out.sh` packages the existing `build/web_browser`, warns (non-fatal)
when sources are newer than `recomp.wasm`, and updates `out/` in place (so it
can run while `out/serve.py` is serving; the `out/` folder itself is kept).

## out/ contents

    index.html  recomp.js  recomp.wasm  recomp.data
    shell/      ui.js ui.css bridges.json sw_register.js
    web/        gl_helpers.js mc_gl.js romfs_fetch.js mc_fs.js mc_input.js
                mc_audio.js mc_save.js mc_bridges.js (+ mc_net.js when built)
    sw.js       service worker (build id stamped: var SW_BUILD = '<date-time>')
    serve.py    standalone localhost server (Python stdlib only)
    README.txt  usage note
    [+ romfs/ exefs/ romfs_manifest.json only with --with-data]

## Localhost server (`out/serve.py`)

    python out/serve.py 8765      -> http://127.0.0.1:8765/
    python out/serve.py --write-manifest out/romfs_manifest.json

* Serves `out/` static files, `/romfs/<rel>` (from `./romfs` if present, else
  `<repo>/nsp_decrypted/program/sec1_romfs`), `/exefs/<rel>`, `/save/<rel>`,
  and `/romfs_manifest.json` (569 entries from the repo RomFS).
* HTTP Range (206) for every file; 416 on bad range; HEAD supported.
* Headers: COOP same-origin, COEP require-corp, CORP cross-origin on all
  responses; `Cache-Control: no-store` (sw.js: `no-cache` +
  `Service-Worker-Allowed: /`); MIME `application/wasm` for `.wasm`.
* Binds 127.0.0.1 only, no traversal, read-only. `tools/serve.py` is untouched
  (still defaults to `build/web_browser` for dev).

## Service worker (`out/sw.js`)

* Registered by `shell/sw_register.js` (script tag in `index.html` before
  `shell/ui.js`), scope `./`.
* **Range**: any same-origin GET/HEAD with a `Range` header gets 206
  (`Content-Range`, `Accept-Ranges: bytes`, `Content-Length`), 416 for
  unsatisfiable ranges; multi-range is answered 200 full (or the host's own
  206). If the host server supports Range, its 206 is passed through with
  headers fixed; if the host ignores Range (returns 200), the worker slices
  the body (<=8 MB files buffered in a 48 MB LRU; larger files stream-sliced).
* **COOP/COEP**: every intercepted response (navigation + subresources) gets
  `Cross-Origin-Opener-Policy: same-origin`,
  `Cross-Origin-Embedder-Policy: require-corp`,
  `Cross-Origin-Resource-Policy: cross-origin` when missing.
* **MIME fix**: `.wasm` -> application/wasm, `.js` -> text/javascript,
  `.json` -> application/json, `.css`, `.html` when the host type is wrong.
* **Cache**: network-first for static shell assets <= 4 MB into Cache Storage
  (`mc-web-<build>-static`), cache fallback when offline; old `mc-web-*`
  caches removed on activate; `/romfs`, `/exefs`, `/sw.js` not stored.
* `install`: `skipWaiting()`; `activate`: prune caches + `clients.claim()`.

## First-load reload on hosts without COOP/COEP

`shell/sw_register.js` checks `crossOriginIsolated`. When it is false and the
page is not yet controlled, it registers `sw.js`, waits for activation/claim,
then reloads once (guarded by `sessionStorage['mcsw_reloaded']`). While the
reload is pending `window.__MCSW_WAIT_FOR_RELOAD__` is true and
`window.MCSW.gate` resolves `'reload'` (or `'continue'` after 4 s / on
registration failure); `shell/ui.js` `bootScripts()` awaits that gate before
loading bridges/recomp.js so no SharedArrayBuffer error is shown on the first
uncontrolled load. On servers that already send COOP/COEP (out/serve.py,
tools/serve.py) the first load is isolated and no reload happens.

## Known limit: synchronous XHR does not go through service workers

Chrome does not dispatch synchronous `XMLHttpRequest` (used by
`mc_fs.js`/`romfs_fetch.js` sync Range reads) to the service worker (verified
with a SW echo endpoint: fetch reached the worker, sync XHR hit the server
directly). Consequences:

* With `out/serve.py` / `tools/serve.py`: sync XHR gets a real 206 from the
  server (Range handled by the server).
* With a plain static host: sync XHR gets the full 200 file; `mc_fs.js` and
  `romfs_fetch.js` already detect status 200 and slice the requested window
  (small files are cached in JS memory). Async `fetch()` Range requests are
  still answered 206 by the worker. So the dist works on a plain host, but
  large-file sync reads download the whole file each time.

## Verified (2026-12-19, build 20261219-212504, `build/web_browser` 13:02)

* `node --check` OK: `web_target/web/sw.js`, `web_target/shell/sw_register.js`,
  `web_target/shell/ui.js`; `bash -n build_out.sh`; `out_serve.py` parses.
* `out/serve.py 8961` (logs `build/browser_run/dist_serve.log`):
  `/sw.js` -> 200 text/javascript + `Cache-Control: no-cache` +
  `Service-Worker-Allowed: /`; `/` -> 200 with COOP/COEP/CORP; manifest 569
  files; `Range: bytes=0-99` on `/romfs/Common/res/TitleUpdate/res/item/banner/banner_base.png`
  -> 206 `bytes 0-99/2029`, 100 bytes identical to the file on disk
  (`dist_range.bin` check, temp file removed).
* Headless Chrome 159 (`--headless=new --virtual-time-budget` did not wait for
  SW async work; used real-time runs with `--enable-logging=stderr`), temp
  profiles under `build/tmp` (removed):
  * SW test page on 8961: `SWTEST_PASS` — controlled, isolated, HEAD / 200
    coep/coop, manifest 569, range `0-99` 206 100 bytes match, suffix `-50`
    206 bytes match, open `1979-` 206, past-end 416 `bytes */2029`, multi-range
    206 first range, sw.js 200.
  * Plain no-Range/no-COOP server emulation (port 8963, temp dumb server):
    first load isolated=false -> register -> reload -> isolated=true sab=true;
    fetch range 0-99 / -50 / 1979- all 206 with matching bytes, 416 working,
    multi-range 200 full. Sync XHR returned 200 full (see limit above).
  * Real game page `out/` on 8961: `[mc-sw] registered`, `[mc_fs] mounted
    /romfs (http) ... files=569`, `virtual RomFS built: 569 files`,
    `[nvn/webgl2] initialized (1280x720)` (GL state belongs to gl-backend).
  * Real game page `out/` on 8963 (plain): `[mc-sw] reloading under service
    worker control`, `[mc-sw] controlled by .../sw.js`, then game boot
    `gamelib parts registered`, `[mc_fs] mounted /romfs ... files=569`,
    `nnMain`; no SharedArrayBuffer/uncaught errors in console.
* Logs: `build/browser_run/dist_{serve,plain,game_8961,game_8963,swtest_8961,swtest_8962,swtest_8963,swdbg}.log`.

## Not done / follow-ups

* `out/` was packaged from the 13:02 `build/web_browser` (pre-gl/audio fix,
  no `web/mc_net.js` yet). Rerun `bash build_out.sh` after the wasm rebuild.
* `--with-data` copy path was not exercised (would copy ~500 MB); the script
  branch and `serve.py` local `romfs/` lookup are in place.
* Firefox/Safari SW behavior not tested; Chrome 159 only.
