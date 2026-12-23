#!/usr/bin/env bash
# deploy_pages.sh — package the browser build and deploy it to Cloudflare Pages.
#
# Cloudflare Pages limits each file to 25 MiB, so the 110 MiB recomp.wasm is
# uploaded gzip-compressed as recomp.wasm.gz (shell/ui.js decompresses it).
# out/_headers (from web_target/pages_headers) sets COOP/COEP/CORP natively.
#
# Usage:
#   bash tools/deploy_pages.sh                 # build_out.sh + upload
#   bash tools/deploy_pages.sh --no-package    # upload existing out/ only
#   MC_PAGES_PROJECT=sw-2web bash tools/deploy_pages.sh
set -euo pipefail

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
PROJECT="${MC_PAGES_PROJECT:-sw-2web}"
BRANCH="${MC_PAGES_BRANCH:-main}"
OUT="$ROOT/out"
DIST="$ROOT/build/pages_dist"

if [[ "${1:-}" != "--no-package" ]]; then
  bash "$ROOT/build_out.sh"
fi

for f in index.html recomp.js recomp.wasm recomp.data _headers sw.js; do
  if [ ! -f "$OUT/$f" ]; then echo "[pages] ERROR: missing out/$f (run bash build_out.sh)" >&2; exit 1; fi
done

echo "[pages] staging $DIST"
rm -rf "$DIST"
mkdir -p "$DIST"
cp -R "$OUT/." "$DIST/"
# Pages rejects files over 25 MiB and does not need the local servers.
rm -f "$DIST/recomp.wasm" "$DIST/serve.py" "$DIST/serve.ps1"
if command -v gzip >/dev/null 2>&1; then
  gzip -n -c "$OUT/recomp.wasm" > "$DIST/recomp.wasm.gz"
else
  python -c "import gzip,shutil,sys; shutil.copyfileobj(open(sys.argv[1],'rb'), gzip.GzipFile(sys.argv[2],'wb',compresslevel=6,mtime=0))" \
    "$OUT/recomp.wasm" "$DIST/recomp.wasm.gz"
fi
echo "[pages] recomp.wasm.gz: $(du -h "$DIST/recomp.wasm.gz" | cut -f1)"

# Loose game files + split parts for Range-less hosting (sync XHR cannot use
# the service worker, and Pages answers missing paths with index.html).
ROMFS="$ROOT/nsp_decrypted/program/sec1_romfs"
EXEFS="$ROOT/nsp_decrypted/program/sec0_pfs0"
PY="${PYTHON:-$ROOT/tools/emsdk/python/3.13.3_64bit/python.exe}"
if [ ! -x "$PY" ]; then PY="python"; fi
if [ -d "$ROMFS" ]; then
  "$PY" "$ROOT/tools/pages_split_assets.py" "$ROMFS" "$EXEFS" "$DIST"
else
  echo "[pages] WARNING: $ROMFS missing; /romfs not staged" >&2
fi

echo "[pages] deploying $DIST -> project $PROJECT (branch $BRANCH)"
cd "$ROOT"
"${WRANGLER_BIN:-wrangler}" pages deploy "$DIST" --project-name "$PROJECT" --branch "$BRANCH" --commit-dirty=true
