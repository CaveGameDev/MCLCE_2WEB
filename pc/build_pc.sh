#!/usr/bin/env bash
# build_pc.sh - build the native Windows PC client (pc/mc.exe).
#
# Same recompiled C game code + runtime as the wasm build, compiled natively
# with the WinLibs x86_64 MinGW toolchain. Rendering uses ANGLE's libEGL.dll /
# libGLESv2.dll (OpenGL ES 3.0 over D3D11) placed next to the exe.
#
# Usage: bash pc/build_pc.sh [clean]
set -uo pipefail

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
ROOT="$(cd "${SCRIPT_DIR}/.." && pwd)"
RECOMP="${ROOT}/switch-wiiu-recomp-main"
PC_DIR="${SCRIPT_DIR}"
OBJ="${PC_DIR}/obj"
GEN="${PC_DIR}/gen"
PY="${ROOT}/tools/emsdk/python/3.13.3_64bit/python.exe"
[ -x "${PY}" ] || PY="python"
GCC="${MC_GCC:-/c/Users/david/AppData/Local/Microsoft/WinGet/Packages/BrechtSanders.WinLibs.POSIX.UCRT_Microsoft.Winget.Source_8wekyb3d8bbwe/mingw64/bin/gcc.exe}"
export TMPDIR="${ROOT}/build/tmp"
export TMP="${TMPDIR}" TEMP="${TMPDIR}"
mkdir -p "${TMPDIR}" "${OBJ}"

if [[ "${1:-}" == "clean" ]]; then rm -rf "${OBJ}"; fi
mkdir -p "${OBJ}"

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
  "${GEN}/pc_gl_api.c"
  "${ROOT}/web_target/runtime/nvn/webgl2_backend.c"
)

# lifted game code (cached in pc/obj/lifted)
LIFTED_SRCS=()
while IFS= read -r line; do LIFTED_SRCS+=("${line}"); done < <(find "${ROOT}/build/lifted" -name '*.c' | sort)

JOBS="${PC_JOBS:-12}"
LOG="${ROOT}/build/tmp/build_pc.log"
: > "${LOG}"
ok=0; fail=0
compile_one() {
  local src="$1" obj="$2"
  shift 2
  local lg="${LOG}"
  if "${GCC}" "$@" -c "${src}" -o "${obj}.tmp" >> "${lg}" 2>&1; then
    mv -f "${obj}.tmp" "${obj}"
  else
    echo "FAILED: ${src}" >> "${lg}"
    rm -f "${obj}.tmp"
    return 1
  fi
}

echo "[pc] compiling ${#SOURCES[@]} runtime objects + ${#LIFTED_SRCS[@]} lifted sources..."
objs=()
running=0
pids=()
for src in "${SOURCES[@]}"; do
  base="$(basename "${src}" .c)"
  case "${src}" in
    */tools/external/*) obj="${OBJ}/$(basename "$(dirname "$(dirname "${src}")")")_${base}.o" ;;
    *) obj="${OBJ}/${base}.o" ;;
  esac
  objs+=("${obj}")
  if [[ ! -f "${obj}" || "${src}" -nt "${obj}" ]]; then
    extra=()
    if [[ "${base}" == "game_main" ]]; then extra+=(-Dmain=mc_game_main -D__EMSCRIPTEN_PTHREADS__=1); fi
    compile_one "${src}" "${obj}" "${extra[@]}" "${CFLAGS[@]}" &
    running=$((running + 1))
    if [[ "${running}" -ge "${JOBS}" ]]; then wait -n || true; running=$((running - 1)); fi
  fi
done
for src in "${LIFTED_SRCS[@]}"; do
  rel="${src#${ROOT}/build/lifted/}"
  obj="${OBJ}/lifted_${rel//\//_}.o"
  objs+=("${obj}")
  if [[ ! -f "${obj}" || "${src}" -nt "${obj}" ]]; then
    compile_one "${src}" "${obj}" "${CFLAGS[@]}" &
    running=$((running + 1))
    if [[ "${running}" -ge "${JOBS}" ]]; then wait -n || true; running=$((running - 1)); fi
  fi
done
wait || true

missing=0
for o in "${objs[@]}"; do
  if [[ ! -f "${o}" ]]; then echo "[pc] missing object: ${o}" >&2; missing=$((missing + 1)); fi
done
if [[ "${missing}" -ne 0 ]]; then
  echo "[pc] ${missing} object(s) failed; see ${LOG}" >&2
  exit 1
fi
echo "[pc] linking pc/mc.exe..."
"${GCC}" -O2 -static "${objs[@]}" -o "${PC_DIR}/mc.exe" \
  -lwinmm -luser32 -lgdi32 -lws2_32 -lshlwapi >> "${LOG}" 2>&1
rc=$?
if [[ "${rc}" -ne 0 ]]; then
  echo "[pc] LINK FAILED (rc=${rc}); see ${LOG}" >&2
  tail -n 25 "${LOG}" >&2
  exit 1
fi
echo "[pc] built ${PC_DIR}/mc.exe ($(du -h "${PC_DIR}/mc.exe" | cut -f1))"
ls -la "${PC_DIR}"/*.dll 2>/dev/null | sed 's/^/[pc] /'
