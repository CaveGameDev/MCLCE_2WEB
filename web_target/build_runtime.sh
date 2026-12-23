#!/usr/bin/env bash
set -uo pipefail

# Compile the portable runtime sources for the MC web target (wasm32) into
# build/rt_wasm/*.o. Uses the in-folder Emscripten SDK.
# Usage: bash web_target/build_runtime.sh [clean]
SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
ROOT="$(cd "${SCRIPT_DIR}/.." && pwd)"
RECOMP="${ROOT}/switch-wiiu-recomp-main"
OUT="${ROOT}/build/rt_wasm"
OBJ="${OUT}/obj"
LOG="${OUT}/compile.log"

EMSDK="${ROOT}/tools/emsdk"
export EM_CONFIG="${EM_CONFIG:-${EMSDK}/.emscripten}"
export TMPDIR="${TMPDIR:-${ROOT}/build/tmp}"
export TMP="${TMP:-${TMPDIR}}"
export TEMP="${TEMP:-${TMPDIR}}"
mkdir -p "${TMPDIR}"
PY="${EMSDK}/python/3.13.3_64bit/python.exe"
[ -x "${PY}" ] || PY="python"
EMCC=("${PY}" "${EMSDK}/upstream/emscripten/emcc.py")

if [[ "${1:-}" == "clean" ]]; then rm -rf "${OUT}"; fi
mkdir -p "${OBJ}"

CFLAGS=(
  -O2 -std=gnu11 -DMC_WEB_TARGET=1 -DMC_LOG_IMPL=1
  -Wno-implicit-function-declaration
  -Wno-int-conversion -Wno-incompatible-pointer-types
  -Wno-pointer-sign -Wno-unused-variable -Wno-unused-function
  -sUSE_ZLIB=1
  -I"${SCRIPT_DIR}/stubs"
  -I"${SCRIPT_DIR}/include"
  -I"${SCRIPT_DIR}/runtime"
  -I"${RECOMP}/runtime/include"
  -I"${RECOMP}/runtime/nvn"
  -I"${RECOMP}/runtime/core"
  -I"${ROOT}/tools/external/lz4-1.10.0/lib"
  -I"${ROOT}/tools/external/zstd-1.5.6/lib"
)
# Default USE_PTHREADS=1 to match web_target/build_game.sh (which links with -pthread).
# Mixing non-pthread runtime objects with a -pthread link fails wasm-ld (shared-memory).
if [[ "${USE_PTHREADS:-1}" == "1" ]]; then
  CFLAGS+=(-pthread)
fi

SOURCES=(
  "${RECOMP}/runtime/core/simd_ops.c"
  "${RECOMP}/runtime/core/cpu_atomics.c"
  "${RECOMP}/runtime/core/ipc.c"
  "${RECOMP}/runtime/core/dispatch.c"
  "${RECOMP}/runtime/core/kernel.c"
  "${RECOMP}/runtime/core/loader.c"
  "${RECOMP}/runtime/core/runtime_bridge.c"
  "${RECOMP}/runtime/nvn/objects.c"
  "${RECOMP}/runtime/nvn/cmdbuf.c"
  "${RECOMP}/runtime/nvn/nvn_frame_graph.c"
  "${RECOMP}/runtime/nvn/formats.c"
  "${RECOMP}/runtime/nvn/tegra.c"
  "${RECOMP}/runtime/hle/libc_hle.c"
  "${RECOMP}/runtime/hle/nn_os_hot_hle.c"
  "${RECOMP}/runtime/hle/setjmp_hle.c"
  "${RECOMP}/runtime/hle/fontll_hle.c"
  "${RECOMP}/runtime/hle/nvn_boot.c"
  "${RECOMP}/runtime/services/fs_wiiu.c"
  "${RECOMP}/runtime/services/net_stubs.c"
  "${RECOMP}/runtime/services/time_acc_am.c"
  "${SCRIPT_DIR}/runtime/web_platform.c"
  "${SCRIPT_DIR}/runtime/mc_compat.c"
  "${ROOT}/tools/external/lz4-1.10.0/lib/lz4.c"
  "${ROOT}/tools/external/lz4-1.10.0/lib/lz4frame.c"
  "${ROOT}/tools/external/lz4-1.10.0/lib/lz4hc.c"
  "${ROOT}/tools/external/lz4-1.10.0/lib/xxhash.c"
  "${ROOT}/tools/external/zstd-1.5.6/lib/common/debug.c"
  "${ROOT}/tools/external/zstd-1.5.6/lib/common/entropy_common.c"
  "${ROOT}/tools/external/zstd-1.5.6/lib/common/error_private.c"
  "${ROOT}/tools/external/zstd-1.5.6/lib/common/fse_decompress.c"
  "${ROOT}/tools/external/zstd-1.5.6/lib/common/pool.c"
  "${ROOT}/tools/external/zstd-1.5.6/lib/common/threading.c"
  "${ROOT}/tools/external/zstd-1.5.6/lib/common/xxhash.c"
  "${ROOT}/tools/external/zstd-1.5.6/lib/common/zstd_common.c"
  "${ROOT}/tools/external/zstd-1.5.6/lib/decompress/huf_decompress.c"
  "${ROOT}/tools/external/zstd-1.5.6/lib/decompress/zstd_ddict.c"
  "${ROOT}/tools/external/zstd-1.5.6/lib/decompress/zstd_decompress.c"
  "${ROOT}/tools/external/zstd-1.5.6/lib/decompress/zstd_decompress_block.c"
)
# Auto-include new MC runtime sources (web_target/runtime/mc_*.c) if present,
# skipping paths already in SOURCES so new sibling files are picked up without
# editing this list. (webgl2_backend.c stays a link-time choice in build scripts.)
_rt_add() {
  local cand="$1" existing
  for existing in "${SOURCES[@]}"; do
    [[ "${existing}" == "${cand}" ]] && return 0
  done
  SOURCES+=("${cand}")
}
for _f in "${SCRIPT_DIR}"/runtime/mc_*.c; do
  [[ -f "${_f}" ]] && _rt_add "${_f}"
done
unset -f _rt_add


: > "${LOG}"
ok=0; fail=0
for src in "${SOURCES[@]}"; do
  base="$(basename "${src}" .c)"
  # Disambiguate duplicate basenames across external libs (lz4/xxhash.c vs zstd/common/xxhash.c).
  case "${src}" in
    */tools/external/*) obj="${OBJ}/$(basename "$(dirname "$(dirname "${src}")")")_${base}.o" ;;
    *) obj="${OBJ}/${base}.o" ;;
  esac
  echo "[rt] ${src#${ROOT}/}" | tee -a "${LOG}"
  if "${EMCC[@]}" "${CFLAGS[@]}" -c "${src}" -o "${obj}" >>"${LOG}" 2>&1; then
    ok=$((ok+1))
  else
    fail=$((fail+1)); echo "  FAILED: ${base}" | tee -a "${LOG}"
  fi
done

echo "compiled ok=${ok} failed=${fail} -> ${OUT}" | tee -a "${LOG}"

# Combined undefined-symbol report from all objects (informational).
# Uses LLVM nm from the in-folder emsdk (GNU nm cannot read wasm objects).
NM="${EMSDK}/upstream/bin/llvm-nm.exe"
if [ -x "${NM}" ]; then
  "${NM}" -g --defined-only "${OBJ}"/*.o 2>/dev/null | awk 'NF==3{print $3}' | sort -u > "${OUT}/defined.txt"
  "${NM}" -u "${OBJ}"/*.o 2>/dev/null | awk '$1=="U"{print $2}' | sort -u > "${OUT}/undefined.txt"
  comm -23 "${OUT}/undefined.txt" "${OUT}/defined.txt" > "${OUT}/unresolved_external.txt"
  echo "undefined=$(wc -l < "${OUT}/undefined.txt") unresolved_external=$(wc -l < "${OUT}/unresolved_external.txt") (details in ${OUT}/unresolved_external.txt)" | tee -a "${LOG}"
fi
exit 0
