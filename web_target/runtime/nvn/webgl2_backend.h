// WebGL2 / OpenGL ES 3.0 NVN backend (Emscripten): public helpers for shader integration.
// CmdRec replay lives in webgl2_backend.c. The shader translation layer can either
// define the optional weak hook mc_shader_get_glsl() or register GLSL strings at
// runtime with wgl2_register_stage_glsl().
#pragma once
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

// Register GLSL ES 3.00 source for a translated NVN shader stage (NvnShaderStage::hash).
// Stage: 0 = vertex, 1 = fragment. The string is copied. Returns 0 on success.
int wgl2_register_stage_glsl(uint64_t stage_hash, uint32_t stage, const char *glsl);

// Optional weak hook (define in the shader module to provide sources without copying):
//   int mc_shader_get_glsl(uint64_t stage_hash, uint32_t stage, const char **out_glsl);
// Return 1 and set *out_glsl to a NUL-terminated GLSL ES 3.00 string, or 0 if unknown.

// Optional EM_JS hook (web_target/web/mc_gl.js): MCGL.onBackendEvent(what, a, b)
//   what = 1: backend_init done, a = width, b = height
//   what = 2: present, a = frame number, b = draw count in frame

// Debug counters (valid after backend_init).
void wgl2_get_stats(uint64_t *draws, uint64_t *clears, uint64_t *programs, uint64_t *uploads);

#ifdef __cplusplus
}
#endif
