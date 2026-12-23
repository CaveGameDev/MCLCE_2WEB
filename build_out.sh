#!/usr/bin/env bash
# build_out.sh — package the browser build into ./out (root dist).
#
#   out/  contains index.html, recomp.js, recomp.wasm, recomp.data, shell/,
#         web/, assets/client.data.NNN (25 MiB archive chunks), sw.js (range +
#         COOP/COEP service worker), shell/sw_register.js and serve.py
#         (standalone localhost server, Python stdlib only).
#
# Usage:
#   bash build_out.sh                     # package build/web_browser -> out/
#   bash build_out.sh --with-data         # also copy romfs/ + exefs/ (self-contained dist, ~500 MB)
#   bash build_out.sh --serve [port]      # build, then run out/serve.py (default port 8765)
#   bash build_out.sh --with-data --serve 9000
#   bash build_out.sh --src <dir>         # package another browser build dir
#
# Run `bash web_target/build_wasm.sh` first when web_target sources changed;
# this script only packages the existing build and warns when it is stale.
set -euo pipefail

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
SRC="$ROOT/build/web_browser"
OUT="$ROOT/out"
SW_SRC="$ROOT/web_target/web/sw.js"
REG_SRC="$ROOT/web_target/shell/sw_register.js"
SERVE_SRC="$ROOT/web_target/out_serve.py"
WITH_DATA="${MC_DIST_WITH_DATA:-0}"
DO_SERVE=0
PORT="${MC_OUT_PORT:-8765}"
PY="${PYTHON:-$ROOT/tools/emsdk/python/3.13.3_64bit/python.exe}"
if [ ! -x "$PY" ]; then PY="python"; fi
export TMPDIR="${TMPDIR:-$ROOT/build/tmp}"
export TMP="${TMP:-$TMPDIR}"
export TEMP="${TEMP:-$TMPDIR}"
mkdir -p "$TMPDIR"

while [ $# -gt 0 ]; do
  case "$1" in
    --with-data) WITH_DATA=1 ;;
    --serve)
      DO_SERVE=1
      if [ $# -ge 2 ] && [[ "$2" =~ ^[0-9]+$ ]]; then PORT="$2"; shift; fi
      ;;
    --src)
      if [ $# -lt 2 ]; then echo "build_out.sh: --src needs a directory" >&2; exit 2; fi
      SRC="$(cd "$2" && pwd)"; shift
      ;;
    --port)
      if [ $# -lt 2 ]; then echo "build_out.sh: --port needs a number" >&2; exit 2; fi
      PORT="$2"; shift
      ;;
    -h|--help)
      sed -n '2,20p' "${BASH_SOURCE[0]}" | sed 's/^# \{0,1\}//'
      exit 0
      ;;
    *) echo "build_out.sh: unknown argument: $1 (try --help)" >&2; exit 2 ;;
  esac
  shift
done

echo "[out] root: $ROOT"
echo "[out] src:  $SRC"

# --- sanity checks -----------------------------------------------------------
missing=0
for f in index.html recomp.js recomp.wasm recomp.data; do
  if [ ! -f "$SRC/$f" ]; then echo "[out] ERROR: missing $SRC/$f" >&2; missing=1; fi
done
if [ "$missing" != "0" ]; then
  echo "[out] ERROR: browser build incomplete. Run: bash web_target/build_wasm.sh" >&2
  exit 1
fi
for f in "$SW_SRC" "$REG_SRC" "$SERVE_SRC"; do
  if [ ! -f "$f" ]; then echo "[out] ERROR: missing source file $f" >&2; exit 1; fi
done

# --- staleness warning (non-fatal) ------------------------------------------
if [ -f "$SRC/recomp.wasm" ]; then
  newer=$(find "$ROOT/web_target/runtime" "$ROOT/web_target/web" "$ROOT/web_target/shell" \
                "$ROOT/web_target/index.html" "$ROOT/web_target/build_wasm.sh" \
                -type f -newer "$SRC/recomp.wasm" \
                ! -name 'sw.js' ! -name 'sw_register.js' 2>/dev/null | head -5 || true)
  if [ -n "$newer" ]; then
    echo "[out] WARNING: source files are newer than $SRC/recomp.wasm:"
    printf '%s\n' "$newer" | sed 's/^/    /'
    echo "[out] WARNING: run 'bash web_target/build_wasm.sh' to rebuild, then rerun build_out.sh."
  fi
fi

# --- package ----------------------------------------------------------------
echo "[out] cleaning $OUT"
# Update in place: on Windows a running out/serve.py keeps out/ as its cwd,
# so the out/ directory itself must not be removed; only its contents.
mkdir -p "$OUT"
find "$OUT" -mindepth 1 -maxdepth 1 ! -name 'serve.py' ! -name 'serve.ps1' -exec rm -rf {} + 2>/dev/null || true
if [ "$WITH_DATA" != "1" ]; then
  # client.data is the only asset source: make sure no stale loose asset folders remain.
  for stale in "$OUT/romfs" "$OUT/exefs"; do
    if [ -e "$stale" ]; then
      for _try in 1 2 3; do
        rm -rf "$stale" 2>/dev/null || true
        [ ! -e "$stale" ] && break
        sleep 1
      done
      if [ -e "$stale" ]; then
        echo "[out] ERROR: could not remove stale $stale; out/ would not read assets from client.data" >&2
        exit 1
      fi
    fi
  done
fi
mkdir -p "$OUT/shell" "$OUT/web"

cp -f "$SRC/index.html" "$OUT/index.html"
cp -f "$SRC/recomp.js" "$SRC/recomp.wasm" "$SRC/recomp.data" "$OUT/"
# Cloudflare Pages response headers: native cross-origin isolation (COOP/COEP)
# so SharedArrayBuffer and the pthread pool work without a reload.
if [ -f "$ROOT/web_target/pages_headers" ]; then
  cp -f "$ROOT/web_target/pages_headers" "$OUT/_headers"
fi
for extra in recomp.worker.js recomp.map; do
  [ -f "$SRC/$extra" ] && cp -f "$SRC/$extra" "$OUT/$extra"
done
cp -R "$SRC/shell/." "$OUT/shell/"
cp -R "$SRC/web/." "$OUT/web/"

# Service worker (stamp build id) + registration helper + localhost server.
BUILD_ID="$(date -u +%Y%m%d-%H%M%S)"
sed "s/__MC_BUILD_ID__/${BUILD_ID}/g" "$SW_SRC" > "$OUT/sw.js"
cp -f "$REG_SRC" "$OUT/shell/sw_register.js"
cp -f "$SERVE_SRC" "$OUT/serve.py"
chmod +x "$OUT/serve.py" 2>/dev/null || true

# Make sure out/index.html loads the registration helper before shell/ui.js.
if ! grep -q 'shell/sw_register.js' "$OUT/index.html"; then
  sed -i 's#<script src="shell/ui.js"></script>#<script src="shell/sw_register.js"></script>\n  <script src="shell/ui.js"></script>#' "$OUT/index.html"
fi

# Self-contained game assets: one packed client.data (romfs + exefs).
# out/serve.py answers /romfs/* and /exefs/* (with Range) from this file, so
# out/ runs by itself without any asset folder.
ROMFS="$ROOT/nsp_decrypted/program/sec1_romfs"
EXEFS="$ROOT/nsp_decrypted/program/sec0_pfs0"
PACKER="$ROOT/tools/pack_client_data.py"
DATA_CACHE="$ROOT/build/client.data"
if [ -d "$ROMFS" ] && [ -f "$PACKER" ]; then
  if [ ! -f "$DATA_CACHE" ] || [ ! -f "$ROOT/build/client.index" ] || [ ! -f "$ROOT/build/romfs_manifest.json" ] || [ -n "$(find "$ROMFS" "$EXEFS" "$PACKER" -newer "$DATA_CACHE" 2>/dev/null | head -1)" ]; then
    echo "[out] packing client.data (~500 MB) ..."
    "$PY" "$PACKER" "$DATA_CACHE" "$ROOT"
  fi
  # Split client.data into 25 MiB chunk files under assets/ (client.data.000,
  # client.data.001, ...) plus assets/client.data.json (chunk manifest).
  # serve.py and sw.js read the archive from these chunks.
  rm -f "$OUT/client.data"
  mkdir -p "$OUT/assets"
  "$PY" "$ROOT/tools/split_client_data.py" "$DATA_CACHE" "$OUT/assets" 25
  cp -f "$ROOT/build/client.index" "$OUT/client.index"
  cp -f "$ROOT/build/romfs_manifest.json" "$OUT/romfs_manifest.json"
  # Bake the client.data file table and chunk manifest into sw.js so the worker
  # needs no extra fetch.
  "$PY" "$ROOT/tools/inject_client_index.py" "$OUT/sw.js" "$OUT/client.index" "$OUT/assets/client.data.json"
else
  echo "[out] WARNING: assets not found ($ROMFS); out/client.data not packed" >&2
fi

# Optional: also copy romfs/, exefs/ folders (not needed with client.data).
if [ "$WITH_DATA" = "1" ]; then
  if [ -d "$ROMFS" ]; then
    echo "[out] copying romfs (~500 MB) and exefs ..."
    rm -f "$OUT/client.data" "$OUT/client.index" "$OUT/romfs_manifest.json"
    rm -rf "$OUT/assets"
    cp -R "$ROMFS" "$OUT/romfs"
    if [ -d "$EXEFS" ]; then cp -R "$EXEFS" "$OUT/exefs"; fi
    "$PY" "$OUT/serve.py" --write-manifest "$OUT/romfs_manifest.json"
  else
    echo "[out] ERROR: --with-data needs $ROMFS" >&2
    exit 1
  fi
fi

cat > "$OUT/README.txt" <<EOF
Minecraft: Nintendo Switch Edition — web dist (build ${BUILD_ID})

Serve locally (COOP/COEP + Range + sw.js):
    python serve.py 8765
    -> http://127.0.0.1:8765/

Any static host works too: sw.js adds COOP/COEP headers (cross-origin
isolation for SharedArrayBuffer) and answers HTTP Range requests for /romfs,
/exefs and other files even when the server ignores Range.  The page reloads
once after the service worker takes control.

The game assets (romfs + exefs) are packed in ./assets/client.data.000 ..
(25 MiB chunks, manifest ./assets/client.data.json).  serve.py answers
/romfs/* and /exefs/* (with HTTP Range) straight from those chunks, so this
folder runs by itself: copy out/ anywhere and run  python serve.py 8765 .
(A single ./client.data file is also accepted; without any archive, serve.py
falls back to ./romfs + ./exefs folders or to the repo's nsp_decrypted/program/*.)
EOF

# --- summary ----------------------------------------------------------------
echo "[out] package:"
ls -lh "$OUT" | sed 's/^/    /'
echo "[out] shell: $(ls "$OUT/shell" | tr '\n' ' ')"
echo "[out] web:   $(ls "$OUT/web" | tr '\n' ' ')"
echo "[out] total: $(du -sh "$OUT" | cut -f1)"
echo "[out] build id: $BUILD_ID"

if [ "$DO_SERVE" = "1" ]; then
  echo "[out] serving on http://127.0.0.1:${PORT}/"
  exec "$PY" "$OUT/serve.py" "$PORT"
fi
echo "[out] run: $PY $OUT/serve.py $PORT"
