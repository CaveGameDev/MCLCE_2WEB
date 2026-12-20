// Wiring between the translated Maxwell shader library (mc_shaders.h) and the
// WebGL2 NVN backend (nvn/webgl2_backend.c).
//
// The backend asks for GLSL ES 3.00 sources through the weak hook
//   mc_shader_get_glsl(uint64_t stage_hash, uint32_t stage, const char **out_glsl)
// (stage: 0 = vertex, 1 = fragment), and also accepts runtime registrations via
// wgl2_register_stage_glsl(stage_hash, stage, glsl).
//
// Because the runtime NVN layer (runtime/nvn/objects.c) derives NvnShaderStage.hash
// from the guest Maxwell code bytes, this module keys every shader by all hashes
// the backend can produce:
//   * FNV-1a 32 of the raw code blob (the McShaderEntry.hash / manifest hash)
//   * FNV-1a 64 of the first 0x100 code bytes (backend second chance when st->hash == 0)
//   * FNV-1a 64 of code[0 .. ctl+0x700 + ctl+0x6FC) (the real nvn_shader_stage_hash
//     value; ctl+0x700 is the c1 offset, ctl+0x6FC is 0 except for sh01_ps,
//     sh05_ps and sh11_ps where it is 4)
//   * FNV-1a 64 of the whole code blob (same as the stage hash for 21 of 24 shaders)
#pragma once
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

// Register all translated shaders with the WebGL2 backend (if linked) and make
// them available through mc_shader_get_glsl(). Safe to call once before
// loader_load() / before any NVN program is created.
void mc_nvn_shaders_register(void);

// Backend hook: look up GLSL ES 3.00 source for a stage by any of the runtime
// hash forms above. Returns 1 and sets *out_glsl on success, 0 otherwise.
int mc_shader_get_glsl(uint64_t stage_hash, uint32_t stage, const char **out_glsl);

// Stats from the last mc_nvn_shaders_register() call.
uint32_t mc_nvn_shaders_registered(void);  // keys accepted by wgl2_register_stage_glsl
uint32_t mc_nvn_shaders_collisions(void);  // keys skipped because another shader already owns them

#ifdef __cplusplus
}
#endif
