// Minimal host stubs for the standalone WebGL2 / WASM stub-guest build.
// Provides the platform, NVN bookkeeping and frame-graph symbols that the
// portable WebGL2 backend references, so it links without the full game runtime.
#ifdef __EMSCRIPTEN__

#include <emscripten/emscripten.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#include "guest_mem.h"
#include "nvn.h"
#include "nvn_frame_graph.h"
#include "rt.h"
#include "wiiu_platform.h"

// ---- Guest memory bookkeeping (not mapped in the stub build) ----
uint8_t *g_guest_base       = NULL;
uint8_t *g_guest_arena      = NULL;
size_t   g_guest_arena_size = 0;

// ---- Logging / timing ----
void wiiu_log(const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    vfprintf(stdout, fmt, ap);
    va_end(ap);
    fflush(stdout);
}

uint64_t wiiu_time_ns(void) {
    return (uint64_t)(emscripten_get_now() * 1000000.0);
}

// ---- NVN counters / presentation ----
volatile uint64_t g_nvn_presents           = 0ull;
volatile uint32_t g_nvn_frame_draws        = 0u;
volatile uint32_t g_nvn_last_frame_draws   = 0u;
volatile int      g_present_interval       = 1;
volatile uint32_t g_nvn_window_origin      = 0u;
volatile uint32_t g_nvn_depth_mode         = 0u;
volatile uint32_t g_nvn_tex_pool_write_gen = 0u;
volatile uint32_t g_nvn_smp_pool_write_gen = 0u;

void vi_notify_vsync(void) {
    g_nvn_presents++;
}

// ---- Frame graph (disabled in the stub build) ----
uint32_t g_nvn_fg_active = 0u;
void nvn_frame_graph_init(void) {}
void nvn_frame_graph_exec_batch(const uint64_t *handles, int count) { (void)handles; (void)count; }
void nvn_frame_graph_present(const NvnTexture *tex) { (void)tex; }
void nvn_frame_graph_shutdown(void) {}
void nvn_frame_graph_forget_tex(const NvnTexture *tex) { (void)tex; }
void nvn_frame_graph_forget_tex_pool(const NvnDescPool *pool) { (void)pool; }

// ---- NVN descriptor applies (objects.c in the full runtime) ----
void nvn_desc_apply_reg_tex(NvnDescPool *pool, int id, NvnTexture *tex,
                            const NvnTextureView *view, bool has_view) {
    (void)pool; (void)id; (void)tex; (void)view; (void)has_view;
}
void nvn_desc_apply_reg_smp(NvnDescPool *pool, int id, const NvnSamplerDesc *src) {
    (void)pool; (void)id; (void)src;
}
void nvn_desc_apply_finalize_tex(NvnTexture *tex) { (void)tex; }
void nvn_desc_apply_finalize_tex_pool(NvnDescPool *pool) { (void)pool; }
void nvn_desc_apply_finalize_smp_pool(NvnDescPool *pool) { (void)pool; }

#endif
