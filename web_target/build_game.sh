#!/usr/bin/env bash
set -euo pipefail

# Build the real Minecraft web boot target for Node (M1 headless runner).
#
# Inputs (built by sibling tooling):
#   build/rt_wasm/*.o          - portable runtime compiled for wasm32 (build_runtime.sh)
#   build/lifted/main/*.c      - lifted main NSO (tools/lift_main.py)
#   build/lifted/sdk/*.c       - lifted sdk NSO  (tools/lift_main.py)
#
# Usage:
#   ./web_target/build_game.sh                 # node target -> build/web_node/recomp_node.js
#   BACKEND=webgl2 ./web_target/build_game.sh  # use the WebGL2 backend instead of null
#   PRELOAD_ROMFS=1 ./web_target/build_game.sh # also preload the 511 MiB RomFS
#   ./web_target/build_game.sh --proof         # node proof from stub-guest sources only
#
# All Emscripten caches/config live inside this project folder.

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
PROJECT_ROOT="$(cd "${SCRIPT_DIR}/.." && pwd)"
RECOMP_ROOT="${PROJECT_ROOT}/switch-wiiu-recomp-main"
OUT_DIR="${OUT_DIR:-${PROJECT_ROOT}/build/web_node}"
OPT_LEVEL="${OPT_LEVEL:--O0}"
BACKEND="${BACKEND:-null}"
PRELOAD_ROMFS="${PRELOAD_ROMFS:-1}"
EMSDK_DIR="${EMSDK_DIR:-${PROJECT_ROOT}/tools/emsdk}"
export EM_CONFIG="${EM_CONFIG:-${EMSDK_DIR}/.emscripten}"

EMCC=(python "${EMSDK_DIR}/upstream/emscripten/emcc.py")
cd "${PROJECT_ROOT}"
mkdir -p "${OUT_DIR}"
export TMPDIR="${PROJECT_ROOT}/build/tmp"
export TMP="${TMPDIR}"
export TEMP="${TMPDIR}"
mkdir -p "${TMPDIR}"

COMMON_FLAGS=(
  "${OPT_LEVEL}"
  -std=gnu11
  -DMC_WEB_TARGET
  -sENVIRONMENT="${ENVIRONMENT:-node}"
  -sALLOW_MEMORY_GROWTH=1
  -sINITIAL_MEMORY="${INITIAL_MEMORY:-536870912}"
  -sSTACK_SIZE=1048576
  -sFORCE_FILESYSTEM=1
  -sEXIT_RUNTIME=1
  -sUSE_ZLIB=1
  -sEXPORTED_RUNTIME_METHODS='["ccall","cwrap","UTF8ToString"]'
  -I"${SCRIPT_DIR}/stubs"
  -I"${SCRIPT_DIR}/include"
  -I"${SCRIPT_DIR}/runtime"
  -I"${RECOMP_ROOT}/runtime/include"
  -I"${RECOMP_ROOT}/runtime/nvn"
  -I"${RECOMP_ROOT}/runtime/core"
  -I"${PROJECT_ROOT}/tools/external/lz4/lz4-1.10.0/lib"
  -I"${PROJECT_ROOT}/tools/external/zstd/zstd-1.5.6/lib"
)
USE_PTHREADS="${USE_PTHREADS:-1}"
if [[ "${USE_PTHREADS}" == "1" ]]; then
  COMMON_FLAGS+=( -pthread -sENVIRONMENT=node,worker "-sPTHREAD_POOL_SIZE=${PTHREAD_POOL_SIZE:-4}" )
fi

# ---------------------------------------------------------------------------
# Mode 1: node proof target from the existing stub-guest sources
# ---------------------------------------------------------------------------
if [[ "${1:-}" == "--proof" ]]; then
  PROOF_OUT="${OUT_DIR}/proof.js"
  echo "[game] building node proof target -> ${PROOF_OUT}"
  "${EMCC[@]}" "${COMMON_FLAGS[@]}" \
    "${SCRIPT_DIR}/runtime/main_web.c" \
    "${SCRIPT_DIR}/runtime/web_stubs.c" \
    "${SCRIPT_DIR}/runtime/nvn/webgl2_backend.c" \
    "${RECOMP_ROOT}/runtime/nvn/formats.c" \
    "${RECOMP_ROOT}/runtime/nvn/tegra.c" \
    -o "${PROOF_OUT}"
  echo "[game] running node proof"
  node "${PROOF_OUT}"
  exit 0
fi

# ---------------------------------------------------------------------------
# Mode 2: real boot target (requires runtime objects + lifted C)
# ---------------------------------------------------------------------------
RT_OBJS=()
if compgen -G "${PROJECT_ROOT}/build/rt_wasm/obj/*.o" >/dev/null; then
  mapfile -t RT_OBJS < <(ls "${PROJECT_ROOT}"/build/rt_wasm/obj/*.o)
fi

HAS_LIFTED=0
LIFTED_SRCS=()
if compgen -G "${PROJECT_ROOT}/build/lifted/main/*.c" >/dev/null || \
   compgen -G "${PROJECT_ROOT}/build/lifted/sdk/*.c" >/dev/null; then
  HAS_LIFTED=1
  while IFS= read -r f; do LIFTED_SRCS+=("$f"); done < <(ls "${PROJECT_ROOT}"/build/lifted/main/*.c "${PROJECT_ROOT}"/build/lifted/sdk/*.c 2>/dev/null)
fi

missing=0
if [[ "${#RT_OBJS[@]}" -eq 0 ]]; then
  echo "[game] MISSING: build/rt_wasm/obj/*.o (run web_target/build_runtime.sh first)" >&2
  missing=1
fi
if [[ "${HAS_LIFTED}" -eq 0 ]]; then
  echo "[game] MISSING: build/lifted/main/*.c and build/lifted/sdk/*.c (run tools/lift_main.py first)" >&2
  missing=1
fi

if [[ "${missing}" -ne 0 ]]; then
  echo "[game] cannot build the real boot target yet. Build inputs:" >&2
  echo "[game]   runtime: web_target/build_runtime.sh -> build/rt_wasm/*.o" >&2
  echo "[game]   lifted : python tools/lift_main.py    -> build/lifted/{main,sdk}/*.c" >&2
  echo "[game] (the node proof target is available now: ./web_target/build_game.sh --proof)" >&2
  exit 3
fi

if [[ "${BACKEND}" == "webgl2" ]]; then
  BACKEND_SRC=("${SCRIPT_DIR}/runtime/nvn/webgl2_backend.c")
else
  BACKEND_SRC=("${RECOMP_ROOT}/runtime/nvn/host_null_backend.c")
fi

PRELOAD_FLAGS=(
  --preload-file "${PROJECT_ROOT}/nsp_decrypted/program/sec0_pfs0@/exefs"
)
if [[ "${PRELOAD_ROMFS}" == "1" ]]; then
  PRELOAD_FLAGS+=(--preload-file "${PROJECT_ROOT}/nsp_decrypted/program/sec1_romfs@/romfs")
fi

echo "[game] runtime objects: ${#RT_OBJS[@]}, lifted sources: ${#LIFTED_SRCS[@]}, backend=${BACKEND}"
"${EMCC[@]}" "${COMMON_FLAGS[@]}" "${PRELOAD_FLAGS[@]}" \
  -sEXPORTED_FUNCTIONS='["_main"]' \
  "${SCRIPT_DIR}/runtime/game_main.c" \
  "${BACKEND_SRC[@]}" \
  "${RT_OBJS[@]}" \
  "${LIFTED_SRCS[@]}" \
  -o "${OUT_DIR}/recomp_node.js"

echo "[game] built ${OUT_DIR}/recomp_node.js"
echo "[game] run: node ${OUT_DIR}/recomp_node.js --max-frames 1 --timeout 20"
