#!/usr/bin/env bash
# build_pc.sh - build the native Windows PC client.
#
# Three executables are produced by default:
#   pc/mc.exe             release: no logging, no log file, no debug/test hooks
#   pc/mc_dev.exe         dev: full logging to stderr + mc_dev.log, debug/test hooks
#   pc/mc_production.exe  single file: embedded lightly-encrypted game data and
#                         ANGLE DLLs, no files next to it (saves in LocalAppData)
#
# Usage:
#   bash pc/build_pc.sh [clean]
# Env:
#   PC_JOBS=N                  parallel compile jobs
#   MC_PC_ONLY=rel|dev|prod    build only one variant
#   MC_PC_OUT=<path>           output path (use with MC_PC_ONLY)
set -uo pipefail

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
ROOT="$(cd "${SCRIPT_DIR}/.." && pwd)"
RECOMP="${ROOT}/switch-wiiu-recomp-main"
PC_DIR="${SCRIPT_DIR}"
GEN="${PC_DIR}/gen"
PY="${ROOT}/tools/emsdk/python/3.13.3_64bit/python.exe"
[ -x "${PY}" ] || PY="python"
MINGW_BIN="/c/Users/david/AppData/Local/Microsoft/WinGet/Packages/BrechtSanders.WinLibs.POSIX.UCRT_Microsoft.Winget.Source_8wekyb3d8bbwe/mingw64/bin"
GCC="${MC_GCC:-${MINGW_BIN}/gcc.exe}"
OBJCOPY="${MC_OBJCOPY:-${MINGW_BIN}/objcopy.exe}"
STRIP="${MC_STRIP:-${MINGW_BIN}/strip.exe}"
PROD_PY="${MC_PROD_PY:-python}"
export TMPDIR="${ROOT}/build/tmp"
export TMP="${TMPDIR}" TEMP="${TMPDIR}"
mkdir -p "${TMPDIR}"

if [[ "${1:-}" == "clean" ]]; then rm -rf "${PC_DIR}/obj" "${PC_DIR}/obj_dev" "${PC_DIR}/obj_prod" "${GEN}/prod_blob.bin"; fi

# 1) GL/EGL loader (generated from webgl2_backend.c + gl3.h)
"${PY}" "${ROOT}/tools/gen_pc_gl.py" "${ROOT}/web_target/runtime/nvn/webgl2_backend.c" \
    "${PC_DIR}/include/GLES3/gl3.h" "${GEN}" || exit 1

# 2) assets: chunked client.data + text index
if [[ -d "${ROOT}/out/assets" && -f "${ROOT}/out/client.index" ]]; then
  "${PY}" "${ROOT}/tools/pc_prepare_assets.py" "${ROOT}/out" "${PC_DIR}" || exit 1
else
  echo "[pc] ERROR: out/assets missing; run bash build_out.sh first" >&2
  exit 1
fi

ZLIB_DIR="${ROOT}/tools/emsdk/upstream/emscripten/cache/ports/zlib/zlib-1.3.1"

INCS=(
  -I"${PC_DIR}/include"
  -I"${PC_DIR}/src"
  -I"${PC_DIR}/gen"
  -I"${PC_DIR}/stubs"
  -I"${ROOT}/web_target/stubs"
  -I"${ROOT}/web_target/runtime"
  -I"${RECOMP}/runtime/include"
  -I"${RECOMP}/runtime/nvn"
  -I"${RECOMP}/runtime/core"
  -I"${ZLIB_DIR}"
  -I"${ROOT}/tools/external/lz4-1.10.0/lib"
  -I"${ROOT}/tools/external/zstd-1.5.6/lib"
)
CFLAGS=(
  -O2 -std=gnu11 -DMC_WEB_TARGET=1 -DMC_PC_TARGET=1 -DglDepthRange=glDepthRangef
  -Wno-implicit-function-declaration -Wno-int-conversion
  -Wno-incompatible-pointer-types -Wno-pointer-sign
  -Wno-unused-variable -Wno-unused-function -Wno-unused-but-set-variable
  -Wno-format -Wno-deprecated-declarations -Wno-missing-braces
  -include "${PC_DIR}/src/pc_fs_compat.h"
  "${INCS[@]}"
)

# runtime sources (same list as web_target/build_runtime.sh; web_platform.c is
# replaced by pc_platform.c)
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
  "${ZLIB_DIR}/adler32.c"
  "${ZLIB_DIR}/crc32.c"
  "${ZLIB_DIR}/inflate.c"
  "${ZLIB_DIR}/inftrees.c"
  "${ZLIB_DIR}/inffast.c"
  "${ZLIB_DIR}/zutil.c"
  "${ZLIB_DIR}/deflate.c"
  "${ZLIB_DIR}/trees.c"
  "${ZLIB_DIR}/compress.c"
  "${ZLIB_DIR}/uncompr.c"
  "${ROOT}/web_target/runtime/mc_compat.c"
  "${ROOT}/web_target/runtime/game_main.c"
)
for f in "${ROOT}"/web_target/runtime/mc_*.c; do
  [[ "$(basename "${f}")" == "mc_compat.c" ]] && continue
  SOURCES+=("${f}")
done
SOURCES+=(
  "${PC_DIR}/src/pc_platform.c"
  "${PC_DIR}/src/pc_emu.c"
  "${PC_DIR}/src/pc_fs.c"
  "${PC_DIR}/src/pc_input.c"
  "${PC_DIR}/src/pc_audio.c"
  "${PC_DIR}/src/pc_main.c"
  "${PC_DIR}/src/pc_net.c"
  "${PC_DIR}/src/pc_relay.c"
  "${GEN}/pc_gl_api.c"
  "${ROOT}/web_target/runtime/nvn/webgl2_backend.c"
)

# lifted game code (cached per variant)
LIFTED_SRCS=()
while IFS= read -r line; do LIFTED_SRCS+=("${line}"); done < <(find "${ROOT}/build/lifted" -name '*.c' | sort)

JOBS="${PC_JOBS:-12}"

build_variant() {
  local mode="$1" OBJ LOG OUT VFLAGS=() extra_objs=()
  if [[ "${mode}" == "dev" ]]; then
    OBJ="${PC_DIR}/obj_dev"
    LOG="${ROOT}/build/tmp/build_pc_dev.log"
    OUT="${MC_PC_OUT:-${PC_DIR}/mc_dev.exe}"
    VFLAGS=(-DMC_DEV_BUILD=1)
  elif [[ "${mode}" == "prod" ]]; then
    OBJ="${PC_DIR}/obj_prod"
    LOG="${ROOT}/build/tmp/build_pc_prod.log"
    OUT="${MC_PC_OUT:-${PC_DIR}/mc_production.exe}"
    VFLAGS=(-DMC_PROD_SINGLE=1)
  else
    OBJ="${PC_DIR}/obj"
    LOG="${ROOT}/build/tmp/build_pc.log"
    if [[ -n "${MC_PC_ONLY:-}" && -n "${MC_PC_OUT:-}" ]]; then OUT="${MC_PC_OUT}"; else OUT="${PC_DIR}/mc.exe"; fi
  fi
  local srcs=("${SOURCES[@]}")
  if [[ "${mode}" == "prod" ]]; then
    srcs+=("${PC_DIR}/src/pc_prod.c")
    local blob="${GEN}/prod_blob.bin"
    echo "[pc:prod] packing embedded encrypted data..."
    "${PROD_PY}" "${ROOT}/tools/pc_make_prod.py" "${ROOT}" "${PC_DIR}" "${blob}" || return 1
    mkdir -p "${OBJ}"
    ( cd "${GEN}" && "${OBJCOPY}" -I binary -O pe-x86-64 -B i386:x86-64 prod_blob.bin "${OBJ}/prod_blob.o" ) || return 1
    extra_objs+=("${OBJ}/prod_blob.o")
  fi
  mkdir -p "${OBJ}"
  : > "${LOG}"
  local ok=0 fail=0
  compile_one() {
    local src="$1" obj="$2"
    shift 2
    if "${GCC}" "$@" -c "${src}" -o "${obj}.tmp" >> "${LOG}" 2>&1; then
      mv -f "${obj}.tmp" "${obj}"
    else
      echo "FAILED: ${src}" >> "${LOG}"
      rm -f "${obj}.tmp"
      return 1
    fi
  }
  echo "[pc:${mode}] compiling ${#srcs[@]} runtime objects + ${#LIFTED_SRCS[@]} lifted sources..."
  local objs=() running=0
  for src in "${srcs[@]}"; do
    local base="$(basename "${src}" .c)" obj
    case "${src}" in
      */tools/external/*) obj="${OBJ}/$(basename "$(dirname "$(dirname "${src}")")")_${base}.o" ;;
      *) obj="${OBJ}/${base}.o" ;;
    esac
    objs+=("${obj}")
    if [[ ! -f "${obj}" || "${src}" -nt "${obj}" ]]; then
      local extra=()
      if [[ "${base}" == "game_main" ]]; then extra+=(-Dmain=mc_game_main -D__EMSCRIPTEN_PTHREADS__=1); fi
      compile_one "${src}" "${obj}" "${extra[@]}" "${VFLAGS[@]}" "${CFLAGS[@]}" &
      running=$((running + 1))
      if [[ "${running}" -ge "${JOBS}" ]]; then wait -n || true; running=$((running - 1)); fi
    fi
  done
  for src in "${LIFTED_SRCS[@]}"; do
    local rel="${src#${ROOT}/build/lifted/}"
    local obj="${OBJ}/lifted_${rel//\//_}.o"
    objs+=("${obj}")
    if [[ ! -f "${obj}" || "${src}" -nt "${obj}" ]]; then
      compile_one "${src}" "${obj}" "${VFLAGS[@]}" "${CFLAGS[@]}" &
      running=$((running + 1))
      if [[ "${running}" -ge "${JOBS}" ]]; then wait -n || true; running=$((running - 1)); fi
    fi
  done
  wait || true
  local missing=0
  for o in "${objs[@]}"; do
    if [[ ! -f "${o}" ]]; then echo "[pc:${mode}] missing object: ${o}" >&2; missing=$((missing + 1)); fi
  done
  if [[ "${missing}" -ne 0 ]]; then
    echo "[pc:${mode}] ${missing} object(s) failed; see ${LOG}" >&2
    return 1
  fi
  mkdir -p "$(dirname "${OUT}")"
  echo "[pc:${mode}] linking ${OUT}..."
  local linkflags=()
  # Release build is a GUI app: no empty console window opens next to the game.
  if [[ "${mode}" != "dev" ]]; then linkflags+=(-mwindows); fi
  "${GCC}" -O2 -static "${linkflags[@]}" "${objs[@]}" "${extra_objs[@]}" -o "${OUT}" \
    -lwinmm -luser32 -lgdi32 -lws2_32 -lshlwapi -liphlpapi -lwinhttp >> "${LOG}" 2>&1
  local rc=$?
  if [[ "${rc}" -ne 0 ]]; then
    echo "[pc:${mode}] LINK FAILED (rc=${rc}); see ${LOG}" >&2
    tail -n 25 "${LOG}" >&2
    return 1
  fi
  if [[ "${mode}" == "prod" ]]; then
    "${STRIP}" --strip-all "${OUT}" >> "${LOG}" 2>&1 || true
  fi
  echo "[pc:${mode}] built ${OUT} ($(du -h "${OUT}" | cut -f1))"
}

if [[ -n "${MC_PC_ONLY:-}" ]]; then
  build_variant "${MC_PC_ONLY}" || exit 1
else
  build_variant dev || exit 1
  build_variant rel || exit 1
  build_variant prod || exit 1
fi
ls -la "${PC_DIR}"/*.dll 2>/dev/null | sed 's/^/[pc] /'
