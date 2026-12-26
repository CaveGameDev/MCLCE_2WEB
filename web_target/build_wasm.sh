#!/usr/bin/env bash
set -euo pipefail

# Build the full Minecraft: Switch Edition -> WebAssembly + WebGL2 browser target.
#
# Inputs (built by sibling tooling):
#   build/rt_wasm/obj/*.o      portable runtime objects (bash web_target/build_runtime.sh)
#   build/lifted/main/*.c      lifted main NSO (python tools/lift_main.py)
#   build/lifted/sdk/*.c       lifted sdk NSO  (python tools/lift_main.py)
#   web_target/runtime/game_main.c + nvn/webgl2_backend.c
#   nsp_decrypted/program/sec0_pfs0 (preloaded to /exefs -> recomp.data)
#
# Output (OUT_DIR, default build/web_browser):
#   index.html, shell/ui.js, shell/ui.css, shell/bridges.json,
#   web/*.js (optional bridge scripts), recomp.js, recomp.wasm, recomp.data
#
# Usage (from anywhere):
#   bash web_target/build_wasm.sh
#   OPT_LEVEL=-O2 bash web_target/build_wasm.sh
#   USE_PTHREADS=0 bash web_target/build_wasm.sh   # single-thread link (requires runtime objects built without pthreads)
#   PRELOAD_ROMFS=1 bash web_target/build_wasm.sh  # embeds the 499 MiB RomFS (slow, large)
#   bash web_target/build_wasm.sh --check-only     # validate inputs/flags, do not link
#
# Environment:
#   OUT_DIR, OPT_LEVEL (-O2 default), INITIAL_MEMORY (512 MiB),
#   MAXIMUM_MEMORY (4 GiB), STACK_SIZE (1 MiB), USE_PTHREADS (1),
#   PTHREAD_POOL_SIZE (64), PRELOAD_ROMFS (0), PRELOAD_EXEFS (1), OFFSCREEN_FRAMEBUFFER (1), OFFSCREEN_CANVAS (0),
#   LIFTED_JOBS (parallel lifted-C compile jobs, default 8)
#   ASSERTIONS (0), EXIT_RUNTIME (0), EXTRA_EMCC_FLAGS
#
# All Emscripten temp/cache output stays inside this project (build/tmp).

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
PROJECT_ROOT="$(cd "${SCRIPT_DIR}/.." && pwd)"
RECOMP_ROOT="${RECOMP_ROOT:-${PROJECT_ROOT}/switch-wiiu-recomp-main}"
OUT_DIR="${OUT_DIR:-${PROJECT_ROOT}/build/web_browser}"
OPT_LEVEL="${OPT_LEVEL:--O2}"
INITIAL_MEMORY="${INITIAL_MEMORY:-536870912}"   # 512 MiB
MAXIMUM_MEMORY="${MAXIMUM_MEMORY:-4294967296}"  # 4 GiB (wasm32 limit)
STACK_SIZE="${STACK_SIZE:-1048576}"             # 1 MiB
USE_PTHREADS="${USE_PTHREADS:-1}"
PTHREAD_POOL_SIZE="${PTHREAD_POOL_SIZE:-64}"
PRELOAD_ROMFS="${PRELOAD_ROMFS:-0}"
PRELOAD_EXEFS="${PRELOAD_EXEFS:-1}"
ASSERTIONS="${ASSERTIONS:-0}"
EXIT_RUNTIME="${EXIT_RUNTIME:-0}"
CHECK_ONLY=0
if [[ "${1:-}" == "--check-only" ]]; then CHECK_ONLY=1; fi

EMSDK_DIR="${EMSDK_DIR:-${PROJECT_ROOT}/tools/emsdk}"
export EM_CONFIG="${EM_CONFIG:-${EMSDK_DIR}/.emscripten}"
if [[ ! -f "${EM_CONFIG}" ]]; then
  echo "[wasm] error: EM_CONFIG not found: ${EM_CONFIG}" >&2
  exit 1
fi
if [[ -x "${EMSDK_DIR}/python/3.13.3_64bit/python.exe" ]]; then
  PY="${EMSDK_DIR}/python/3.13.3_64bit/python.exe"
else
  PY="python"
fi
EMCC=("${PY}" "${EMSDK_DIR}/upstream/emscripten/emcc.py")

mkdir -p "${OUT_DIR}"
export TMPDIR="${PROJECT_ROOT}/build/tmp"
export TMP="${TMPDIR}"
export TEMP="${TMPDIR}"
mkdir -p "${TMPDIR}"

# ---------------------------------------------------------------------------
# Validate inputs
# ---------------------------------------------------------------------------
RT_OBJ_DIR="${PROJECT_ROOT}/build/rt_wasm/obj"
RT_OBJS=()
if compgen -G "${RT_OBJ_DIR}/*.o" >/dev/null; then
  mapfile -t RT_OBJS < <(ls "${RT_OBJ_DIR}"/*.o)
fi

LIFTED_SRCS=()
if compgen -G "${PROJECT_ROOT}/build/lifted/main/*.c" >/dev/null || \
   compgen -G "${PROJECT_ROOT}/build/lifted/sdk/*.c" >/dev/null; then
  while IFS= read -r f; do LIFTED_SRCS+=("$f"); done < <(
    ls "${PROJECT_ROOT}"/build/lifted/main/*.c "${PROJECT_ROOT}"/build/lifted/sdk/*.c 2>/dev/null
  )
fi

missing=0
if [[ "${#RT_OBJS[@]}" -eq 0 ]]; then
  echo "[wasm] MISSING: ${RT_OBJ_DIR}/*.o  (run: bash web_target/build_runtime.sh)" >&2
  missing=1
fi
if [[ "${#LIFTED_SRCS[@]}" -eq 0 ]]; then
  echo "[wasm] MISSING: build/lifted/{main,sdk}/*.c  (run: python tools/lift_main.py)" >&2
  missing=1
fi
if [[ ! -f "${SCRIPT_DIR}/runtime/game_main.c" ]]; then
  echo "[wasm] MISSING: web_target/runtime/game_main.c" >&2
  missing=1
fi
if [[ ! -f "${SCRIPT_DIR}/runtime/nvn/webgl2_backend.c" ]]; then
  echo "[wasm] MISSING: web_target/runtime/nvn/webgl2_backend.c" >&2
  missing=1
fi
if [[ "${PRELOAD_EXEFS}" == "1" && ! -d "${PROJECT_ROOT}/nsp_decrypted/program/sec0_pfs0" ]]; then
  echo "[wasm] MISSING: nsp_decrypted/program/sec0_pfs0 (decrypted exefs for /exefs preload)" >&2
  missing=1
fi
if [[ "${PRELOAD_ROMFS}" == "1" && ! -d "${PROJECT_ROOT}/nsp_decrypted/program/sec1_romfs" ]]; then
  echo "[wasm] MISSING: nsp_decrypted/program/sec1_romfs (for PRELOAD_ROMFS=1)" >&2
  missing=1
fi
if [[ "${missing}" -ne 0 ]]; then
  echo "[wasm] cannot build the browser target yet." >&2
  exit 3
fi

# ---------------------------------------------------------------------------
# Compiler / linker flags
# ---------------------------------------------------------------------------
BROWSER_ENV="web"
PTHREAD_FLAGS=()
if [[ "${USE_PTHREADS}" == "1" ]]; then
  BROWSER_ENV="web,worker"
  PTHREAD_FLAGS=(-pthread -sPTHREAD_POOL_SIZE="${PTHREAD_POOL_SIZE}")
  echo "[wasm] NOTE: USE_PTHREADS=1 needs COOP/COEP headers (tools/serve.py sets them)"
  echo "[wasm]       and runtime objects compiled with USE_PTHREADS=1 (bash web_target/build_runtime.sh)."
fi

COMMON_FLAGS=(
  "${OPT_LEVEL}"
  -std=gnu11
  -DMC_WEB_TARGET=1
  -DMC_LOG_IMPL=1
  # GLES3 has no desktop glDepthRange; webgl2_backend.c calls it once (line 1608).
  -DglDepthRange=glDepthRangef
  -sENVIRONMENT="${BROWSER_ENV}"
  -sALLOW_MEMORY_GROWTH=1
  -sINITIAL_MEMORY="${INITIAL_MEMORY}"
  -sMAXIMUM_MEMORY="${MAXIMUM_MEMORY}"
  -sSTACK_SIZE="${STACK_SIZE}"
  -sFORCE_FILESYSTEM=1
  -sUSE_ZLIB=1
  -sEXIT_RUNTIME="${EXIT_RUNTIME}"
  -sASSERTIONS="${ASSERTIONS}"
  -sMAX_WEBGL_VERSION=2
  -sMIN_WEBGL_VERSION=2
  -sFULL_ES3=1
  -sEXPORTED_FUNCTIONS='["_main","_mc_input_set_state","_mc_input_reset_state","_mc_input_poll","_mc_audio_bridge_head_ptr","_mc_audio_bridge_available","_mc_audio_bridge_consume","_mc_audio_bridge_ring_ptr","_mc_audio_bridge_w_ptr","_mc_audio_bridge_r_ptr","_mc_audio_bridge_ring_frames","_mc_audio_get_sample_rate","_mc_audio_queued_frames","_mc_save_flush","_mc_save_restored_count","_mc_save_change_seq","_mc_swkbd_web_out_ptr","_mc_swkbd_web_submit"]'
  -sEXPORTED_RUNTIME_METHODS='["ccall","cwrap","UTF8ToString","HEAPU8","HEAPF32","HEAP32","HEAP16","getValue","setValue","lengthBytesUTF8","stringToUTF8"]'
  "${PTHREAD_FLAGS[@]}"
  -I"${SCRIPT_DIR}/stubs"
  -I"${SCRIPT_DIR}/include"
  -I"${SCRIPT_DIR}/runtime"
  -I"${RECOMP_ROOT}/runtime/include"
  -I"${RECOMP_ROOT}/runtime/nvn"
  -I"${RECOMP_ROOT}/runtime/core"
  -I"${PROJECT_ROOT}/tools/external/lz4-1.10.0/lib"
  -I"${PROJECT_ROOT}/tools/external/zstd-1.5.6/lib"
)
# EXTRA_EMCC_FLAGS is intentionally word-split (e.g. "-sOFFSCREENCANVAS_SUPPORT=1").
# Pthread browser builds run the guest main thread in a Web Worker. With
# OFFSCREEN_FRAMEBUFFER=1 the worker creates a WebGL2 context proxied to the
# page main thread (renderViaOffscreenBackBuffer), and backend_present() calls
# emscripten_webgl_commit_frame() to blit it to the visible canvas.
if [[ "${OFFSCREEN_FRAMEBUFFER:-1}" == "1" ]]; then
  COMMON_FLAGS+=(-sOFFSCREEN_FRAMEBUFFER=1)
fi
if [[ "${OFFSCREEN_CANVAS:-0}" == "1" ]]; then
  COMMON_FLAGS+=(-sOFFSCREENCANVAS_SUPPORT=1)
fi
if [[ -n "${EXTRA_EMCC_FLAGS:-}" ]]; then
  # shellcheck disable=SC2206
  COMMON_FLAGS+=(${EXTRA_EMCC_FLAGS})
fi

# Backend: WebGL2 (the node build uses host_null_backend.c; the browser needs GL).
BACKEND_SRC=("${SCRIPT_DIR}/runtime/nvn/webgl2_backend.c")
if [[ "${#RT_OBJS[@]}" -gt 0 ]]; then
  for o in "${RT_OBJS[@]}"; do
    if [[ "$(basename "${o}")" == "webgl2_backend.o" ]]; then
      BACKEND_SRC=()
      echo "[wasm] webgl2_backend.o is already in build/rt_wasm/obj; skipping source link"
      break
    fi
  done
fi

PRELOAD_FLAGS=()
if [[ "${PRELOAD_EXEFS}" == "1" ]]; then
  PRELOAD_FLAGS+=(--preload-file "${PROJECT_ROOT}/nsp_decrypted/program/sec0_pfs0@/exefs")
fi
if [[ "${PRELOAD_ROMFS}" == "1" ]]; then
  echo "[wasm] PRELOAD_ROMFS=1: embedding the 499 MiB RomFS into recomp.data (slow, large)."
  PRELOAD_FLAGS+=(--preload-file "${PROJECT_ROOT}/nsp_decrypted/program/sec1_romfs@/romfs")
else
  echo "[wasm] RomFS is NOT preloaded. /romfs files must be fetched at runtime by web/romfs_fetch.js"
  echo "[wasm] (served from nsp_decrypted/program/sec1_romfs by tools/serve.py)."
fi

# ---------------------------------------------------------------------------
# Copy the HTML shell + optional bridge scripts
# ---------------------------------------------------------------------------
copy_shell() {
  mkdir -p "${OUT_DIR}/shell" "${OUT_DIR}/web"
  cp -f "${SCRIPT_DIR}/index.html" "${OUT_DIR}/index.html"
  cp -f "${SCRIPT_DIR}/shell/ui.js" "${OUT_DIR}/shell/ui.js"
  cp -f "${SCRIPT_DIR}/shell/preboot.js" "${OUT_DIR}/shell/preboot.js"
  cp -f "${SCRIPT_DIR}/shell/ui.css" "${OUT_DIR}/shell/ui.css"
  rm -f "${OUT_DIR}/web/"*.js
  local bridges="["
  local first=1
  # Preferred load order: GL helpers, GL bridge, FS, input, audio, save, net,
  # then worker bridge glue (mc_bridges.js) last, then any other *.js sorted.
  local order=(gl_helpers.js mc_gl.js romfs_fetch.js mc_fs.js mc_input.js mc_audio.js mc_save.js mc_net.js mc_bridges.js)
  local seen=" "
  local name base f
  for name in "${order[@]}"; do
    f="${SCRIPT_DIR}/web/${name}"
    if [[ -f "${f}" ]]; then
      cp -f "${f}" "${OUT_DIR}/web/${name}"
      if [[ "${first}" -eq 1 ]]; then first=0; else bridges+=","; fi
      bridges+="\"web/${name}\""
      seen+="${name} "
    fi
  done
  if compgen -G "${SCRIPT_DIR}/web/*.js" >/dev/null; then
    for f in "${SCRIPT_DIR}/web/"*.js; do
      base="$(basename "${f}")"
      if [[ "${seen}" == *" ${base} "* ]]; then continue; fi
      # sw.js is the service worker (copied by build_out.sh), never a page bridge.
      if [[ "${base}" == "sw.js" ]]; then continue; fi
      cp -f "${f}" "${OUT_DIR}/web/${base}"
      # mc_audio_worklet.js is loaded by AudioContext.audioWorklet, not as a page script.
      if [[ "${base}" == "mc_audio_worklet.js" ]]; then continue; fi
      if [[ "${first}" -eq 1 ]]; then first=0; else bridges+=","; fi
      bridges+="\"web/${base}\""
    done
  fi
  bridges+="]"
  printf '%s\n' "${bridges}" > "${OUT_DIR}/shell/bridges.json"
  echo "[wasm] shell copied -> ${OUT_DIR}/index.html (+ shell/, web/ bridges: ${bridges})"
}

copy_shell
if [[ "${CHECK_ONLY}" == "1" ]]; then
  echo "[wasm] --check-only: inputs/flags validated; not linking."
  echo "[wasm] runtime objects: ${#RT_OBJS[@]}, lifted sources: ${#LIFTED_SRCS[@]}, pthreads=${USE_PTHREADS}, preload_romfs=${PRELOAD_ROMFS}"
  exit 0
fi

# ---------------------------------------------------------------------------
# Lifted C -> cached object files (compiled in parallel at OPT_LEVEL, so the
# lifted set is not recompiled at -O0 inside the giant link call every time)
# ---------------------------------------------------------------------------
LIFTED_OBJ_DIR="${PROJECT_ROOT}/build/lifted_obj"
LIFTED_OBJS=()
if [[ "${#LIFTED_SRCS[@]}" -gt 0 ]]; then
  mkdir -p "${LIFTED_OBJ_DIR}"
  EMSDK_VER="$(cat "${EMSDK_DIR}/upstream/emscripten/emscripten-version.txt" 2>/dev/null || echo v)"
  WANT_STAMP="${OPT_LEVEL} pthread=${USE_PTHREADS} emsdk=${EMSDK_VER} pool=${PTHREAD_POOL_SIZE}"
  if [[ -f "${LIFTED_OBJ_DIR}/.flags" && "$(cat "${LIFTED_OBJ_DIR}/.flags")" != "${WANT_STAMP}" ]]; then
    echo "[wasm] lifted object flags changed -> recompiling all lifted sources"
    rm -f "${LIFTED_OBJ_DIR}"/*.o
  fi
  printf '%s\n' "${WANT_STAMP}" > "${LIFTED_OBJ_DIR}/.flags"

  LIFT_CFLAGS=(
    "${OPT_LEVEL}" -std=gnu11 -DMC_WEB_TARGET=1 -DMC_LOG_IMPL=1
    -DglDepthRange=glDepthRangef
    -sUSE_ZLIB=1
    -pthread
    -I"${SCRIPT_DIR}/stubs"
    -I"${SCRIPT_DIR}/include"
    -I"${SCRIPT_DIR}/runtime"
    -I"${RECOMP_ROOT}/runtime/include"
    -I"${RECOMP_ROOT}/runtime/nvn"
    -I"${RECOMP_ROOT}/runtime/core"
    -I"${PROJECT_ROOT}/tools/external/lz4-1.10.0/lib"
    -I"${PROJECT_ROOT}/tools/external/zstd-1.5.6/lib"
  )
  PEND_SRC=()
  PEND_OBJ=()
  for src in "${LIFTED_SRCS[@]}"; do
    rel="${src#${PROJECT_ROOT}/build/lifted/}"
    obj="${LIFTED_OBJ_DIR}/${rel//\//_}.o"
    LIFTED_OBJS+=("${obj}")
    if [[ ! -f "${obj}" || "${src}" -nt "${obj}" ]]; then
      PEND_SRC+=("${src}")
      PEND_OBJ+=("${obj}")
    fi
  done
  LIFTED_JOBS="${LIFTED_JOBS:-8}"
  if [[ "${#PEND_SRC[@]}" -gt 0 ]]; then
    echo "[wasm] compiling ${#PEND_SRC[@]} lifted C sources at ${OPT_LEVEL} (${LIFTED_JOBS} jobs, cached in build/lifted_obj)"
    compile_lifted() {
      local s="$1" o="$2" lg="${LIFTED_OBJ_DIR}/$(basename "$2").log"
      if "${EMCC[@]}" "${LIFT_CFLAGS[@]}" -c "${s}" -o "${o}.tmp" > "${lg}" 2>&1; then
        mv -f "${o}.tmp" "${o}"
        rm -f "${lg}"
      else
        echo "[wasm] ERROR compiling lifted source ${s}" >&2
        tail -n 15 "${lg}" >&2 || true
        rm -f "${o}.tmp"
      fi
    }
    running=0
    for i in "${!PEND_SRC[@]}"; do
      compile_lifted "${PEND_SRC[$i]}" "${PEND_OBJ[$i]}" &
      running=$((running + 1))
      if [[ "${running}" -ge "${LIFTED_JOBS}" ]]; then
        wait -n || true
        running=$((running - 1))
      fi
    done
    wait || true
    for o in "${LIFTED_OBJS[@]}"; do
      if [[ ! -f "${o}" ]]; then echo "[wasm] ERROR: lifted object missing: ${o}" >&2; exit 4; fi
    done
  else
    echo "[wasm] lifted objects up to date (${#LIFTED_OBJS[@]} objects)"
  fi
fi

# ---------------------------------------------------------------------------
# Link
# ---------------------------------------------------------------------------
echo "[wasm] linking full browser target -> ${OUT_DIR}/recomp.js"
echo "[wasm] flags: ${OPT_LEVEL} initial=${INITIAL_MEMORY} max=${MAXIMUM_MEMORY} pthreads=${USE_PTHREADS} backend=${BACKEND_SRC[*]:-objects}"
"${EMCC[@]}" "${COMMON_FLAGS[@]}" "${PRELOAD_FLAGS[@]}" \
  "${SCRIPT_DIR}/runtime/game_main.c" \
  "${BACKEND_SRC[@]}" \
  "${RT_OBJS[@]}" \
  "${LIFTED_OBJS[@]}" \
  -o "${OUT_DIR}/recomp.js"

# emcc writes recomp.js + recomp.wasm (+ recomp.data); refresh shell in case of stale files.
copy_shell

echo "[wasm] built:"
ls -lh "${OUT_DIR}/recomp.js" "${OUT_DIR}/recomp.wasm" "${OUT_DIR}/recomp.data" 2>/dev/null || true
echo "[wasm] serve with COOP/COEP headers, e.g.: python tools/serve.py 8765 ${OUT_DIR}"
echo "[wasm] NOTE: pthreads=${USE_PTHREADS}. With USE_PTHREADS=1 the server MUST send COOP/COEP headers"
echo "[wasm]       (Cross-Origin-Opener-Policy: same-origin, Cross-Origin-Embedder-Policy: require-corp)"
echo "[wasm]       so SharedArrayBuffer is available; otherwise the page fails to start."
