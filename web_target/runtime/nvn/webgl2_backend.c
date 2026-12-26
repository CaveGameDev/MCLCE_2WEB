// WebGL2 / OpenGL ES 3.0 backend for switch-wiiu-recomp (Emscripten / WASM / HTML5).
// Implements the backend_*() interface from runtime/nvn/nvn.h with a CmdRec replay
// engine that walks the command lists produced by runtime/nvn/cmdbuf.c and issues
// WebGL2 calls (Emscripten GLES3 bindings).
//
// Compile with Emscripten (emcc) without -D__WIIU__.
#ifndef __WIIU__

#include <ctype.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#if defined(MC_PC_TARGET)
#include <windows.h>
#include "pc_gl_map.h"
#include "pc_emu.h"
#elif defined(__EMSCRIPTEN__)
#include <emscripten/emscripten.h>
#include <emscripten/html5.h>
#include <emscripten/threading.h>
#include <GLES3/gl3.h>
#else
#error "webgl2_backend.c requires Emscripten (__EMSCRIPTEN__) or MC_PC_TARGET. Use host_null_backend.c for other native headless builds."
#endif

#include "acnh_bot.h"
#include "acnh_render_trace.h"
#include "nvn.h"
#include "nvn_frame_graph.h"
#include "rt.h"
#include "wiiu_platform.h"
#include "webgl2_backend.h"

#ifndef CMD_NOP
#define CMD_NOP ((uint32_t)CMD_COUNT + 1u)
#endif

// ---- Compressed / optional GL enums missing from some GLES3 headers
#ifndef GL_COMPRESSED_RGB_S3TC_DXT1_EXT
#define GL_COMPRESSED_RGB_S3TC_DXT1_EXT        0x83F0
#define GL_COMPRESSED_RGBA_S3TC_DXT1_EXT       0x83F1
#define GL_COMPRESSED_RGBA_S3TC_DXT3_EXT       0x83F2
#define GL_COMPRESSED_RGBA_S3TC_DXT5_EXT       0x83F3
#define GL_COMPRESSED_SRGB_S3TC_DXT1_EXT       0x8C4C
#define GL_COMPRESSED_SRGB_ALPHA_S3TC_DXT1_EXT 0x8C4D
#define GL_COMPRESSED_SRGB_ALPHA_S3TC_DXT3_EXT 0x8C4E
#define GL_COMPRESSED_SRGB_ALPHA_S3TC_DXT5_EXT 0x8C4F
#endif
#ifndef GL_COMPRESSED_RGBA_BPTC_UNORM_EXT
#define GL_COMPRESSED_RGBA_BPTC_UNORM_EXT      0x8E8C
#define GL_COMPRESSED_SRGB_ALPHA_BPTC_UNORM_EXT 0x8E8D
#endif
#ifndef GL_COMPRESSED_RGBA_ASTC_4x4_KHR
#define GL_COMPRESSED_RGBA_ASTC_4x4_KHR        0x93B0
#define GL_COMPRESSED_SRGB8_ALPHA8_ASTC_4x4_KHR 0x93D0
#endif
#ifndef GL_COMPRESSED_RED_RGTC1
#define GL_COMPRESSED_RED_RGTC1                0x8DBB
#define GL_COMPRESSED_SIGNED_RED_RGTC1         0x8DBC
#define GL_COMPRESSED_RG_RGTC2                 0x8DBD
#define GL_COMPRESSED_SIGNED_RG_RGTC2          0x8DBE
#endif
#ifndef GL_COMPRESSED_SRGB8_ALPHA8_ASTC_4x4_KHR
#define GL_COMPRESSED_SRGB8_ALPHA8_ASTC_4x4_KHR 0x93D0
#endif
#ifndef GL_SRC1_COLOR
#define GL_SRC1_COLOR 0x88F9
#define GL_ONE_MINUS_SRC1_COLOR 0x88FA
#define GL_SRC1_ALPHA 0x8589
#define GL_ONE_MINUS_SRC1_ALPHA 0x88FB
#endif
#ifndef GL_ALREADY_SIGNALED
#define GL_ALREADY_SIGNALED 0x911A
#define GL_CONDITION_SATISFIED 0x911C
#endif
#ifndef GL_TEXTURE_SWIZZLE_R
#define GL_TEXTURE_SWIZZLE_R 0x8E42
#define GL_TEXTURE_SWIZZLE_G 0x8E43
#define GL_TEXTURE_SWIZZLE_B 0x8E44
#define GL_TEXTURE_SWIZZLE_A 0x8E45
#endif
#ifndef GL_TEXTURE_LOD_BIAS
#define GL_TEXTURE_LOD_BIAS 0x8501
#endif
#ifndef GL_TEXTURE_BORDER_COLOR
#define GL_TEXTURE_BORDER_COLOR 0x1004
#endif
#ifndef GL_COMPARE_REF_TO_TEXTURE
#define GL_COMPARE_REF_TO_TEXTURE 0x884E
#endif

// ---- Portable GX2 symbols referenced by runtime TUs (loader.c, fs_wiiu.c, etc.)
volatile uint32_t g_gx2_replaying = 0u;
bool              g_gx2_is_real_wiiu = false;

void gx2_tex_notify_font_atlas_updated(void) {}
void gx2_tex_set_font_atlas_hook_active(void) {}
void gx2_tex_mark_font_atlas_dirty_noflush(void) {}

bool gx2_tex_reclaim_mem2_for_alloc(size_t need) {
    (void)need;
    return false;
}

void gx2_guest_mark_dirty(uint64_t guest_addr, uint64_t size) {
    (void)guest_addr;
    (void)size;
}

void gx2_guest_pool_changed(uint64_t guest_addr, uint64_t size) {
    (void)guest_addr;
    (void)size;
}

// ============================================================================
// Optional weak shader hook + JS event bridge
// ============================================================================
// Implemented by the shader translation module (if present):
//   int mc_shader_get_glsl(uint64_t stage_hash, uint32_t stage, const char **out_glsl);
__attribute__((weak)) int mc_shader_get_glsl(uint64_t stage_hash, uint32_t stage, const char **out_glsl);

EM_JS(void, wgl2_js_event, (int what, double a, double b), {
    if (typeof MCGL !== 'undefined' && MCGL && typeof MCGL.onBackendEvent === 'function') {
        try { MCGL.onBackendEvent(what, a, b); } catch (e) {}
    }
});

// ============================================================================
// Object wrappers
// ============================================================================
typedef struct Wgl2Tex {
    GLuint   gl_id;
    GLenum   gl_target;
    GLenum   gl_internal;
    GLenum   gl_format;
    GLenum   gl_type;
    uint32_t width, height, depth, layers, levels;
    uint32_t nvn_format;
    bool     compressed;
    bool     is_int;
    bool     is_depth;
    bool     is_stencil;
    bool     bgra;
    bool     allocated;
    bool     dirty;
    bool     params_set;
    uint8_t  swizzle[4];
} Wgl2Tex;

typedef struct Wgl2Sampler {
    GLuint   gl_id;
    uint32_t gen;
} Wgl2Sampler;

#define WGL2_MAX_UBO_BINDS 24
typedef struct Wgl2UboBind {
    uint16_t binding;      // GL uniform block binding assigned to this block
    uint8_t  kind;         // 0 = NVN constant buffer CB<n>, 1 = synthetic RScale (identity), 2 = synthetic Tint (zeros), 3 = unbound
    uint8_t  stage;        // 0 = vertex, 1 = fragment (for kind 0)
    uint8_t  slot;         // NVN uniform buffer slot 0..15 (for kind 0)
    uint32_t min_size;     // GL_UNIFORM_BLOCK_DATA_SIZE of this block (std140)
    char     name[24];
} Wgl2UboBind;

#define WGL2_ZERO_UBO_SIZE 65536u
#define WGL2_RSCALE_UBO_SIZE (512u * 16u)

typedef struct Wgl2Program {
    struct Wgl2Program *next;
    NvnProgram *owner;      // program that supplied the VS (vertex stage)
    NvnProgram *owner_fs;   // program that supplied the FS (fragment stage)
    uint32_t    stage_mask;
    uint64_t    vs_hash;
    uint64_t    fs_hash;
    GLuint      gl_prog;
    bool        linked;
    bool        fallback;
    GLint       alpha_loc;   // uniform mc_alpha_test (alpha test discard); -1 = none
    int         n_ubo_binds;
    Wgl2UboBind ubo_binds[WGL2_MAX_UBO_BINDS];
} Wgl2Program;

typedef struct Wgl2ShaderSrc {
    uint64_t hash;
    uint32_t stage;
    char    *src;
} Wgl2ShaderSrc;

typedef struct Wgl2BufSlot {
    GLuint   buf;
    uint64_t addr;
    uint64_t size;
    uint32_t gen;
} Wgl2BufSlot;

typedef struct Wgl2FenceSlot {
    uint64_t seq;
    GLsync   sync;
} Wgl2FenceSlot;

#define WGL2_FENCE_RING 32u
#define WGL2_SHADER_SRC_MAX 128
#define WGL2_FBO_CACHE 64
#define WGL2_PROG_MAX 128

typedef struct Wgl2FboEntry {
    uint64_t key;
    GLuint   fbo;
    uint32_t gen;
    int      ncolor;
    int      w, h;
} Wgl2FboEntry;

static struct {
    EMSCRIPTEN_WEBGL_CONTEXT_HANDLE ctx;
    bool      initialized;
    bool      has_s3tc;
    bool      has_s3tc_srgb;
    bool      has_bptc;
    bool      has_astc;
    bool      has_rgtc;
    bool      has_aniso;
    int       canvas_w, canvas_h;
    int       max_tex_units;
    int       ubo_fs_base;
    int       max_ubo_bindings;
    GLuint    synth_rscale_buf;   // 66 * vec4(1,1,1,1): neutral identity for the translator's RScale tables
    GLuint    synth_tint_buf;     // 4 * vec4(0): disables the translator's optional tint shader branch
    GLuint    zero_ubo;           // 64 KiB zeros: bound when a program block has no live NVN range
    GLuint    pad_ubo[2][16];     // per-slot padded UBO (zero-fill to GL block size)
    uint8_t  *pad_scratch;        // 64 KiB scratch for padding
    GLuint    quad_ibo;           // streaming index buffer for QUADS / QUAD_STRIP expansion

    // Built-in single-pass Luma-CAS present pipeline
    GLuint    present_prog;
    GLuint    present_vao;
    GLuint    present_vbo;
    GLint     u_texel_size;
    GLint     u_cas_params;
    GLint     u_main_tex;
    GLint     u_flip_y;
    float     cas_sharpness;

    // Built-in NVN DrawTexture pipeline (textured rectangle blit)
    GLuint    drawtex_prog;
    GLint     dt_u_rect;
    GLint     dt_u_uv;
    GLint     dt_u_tex;
    GLint     dt_u_alpha;

    // Sync / frame tracking
    volatile uint64_t fence_seq;
    volatile uint64_t batch_submit_seq;
    volatile uint64_t batch_done_seq;
    volatile uint32_t frame_num;
    volatile int      swap_interval;
    uint64_t          t0_ns;
    Wgl2FenceSlot     fences[WGL2_FENCE_RING];

    // Runtime resources
    Wgl2FboEntry      fbo_cache[WGL2_FBO_CACHE];
    uint32_t          fbo_gen;
    uint32_t          fbo_rr;
    GLuint            cur_fbo;
    bool              cur_fbo_valid;
    int               rt_w, rt_h;
    GLuint            scratch_fbo;

    Wgl2Program      *programs;
    int               n_programs;
    Wgl2ShaderSrc     shader_src[WGL2_SHADER_SRC_MAX];
    int               n_shader_src;

    Wgl2BufSlot       vbo_bufs[16];
    Wgl2BufSlot       ubo_bufs[2][16];
    uint32_t          upload_gen;

    // Stats
    uint64_t          st_draws, st_clears, st_programs, st_uploads;
    uint32_t          log_budget;

    // Draw buffer mask of the FBO currently bound (bit i = GL_COLOR_ATTACHMENT0+i
    // is a draw buffer).  Draw buffer state belongs to the FBO object.
    uint8_t           cur_draw_mask;
    double            last_present_ms;            // emscripten_get_now() of the last present
    double            present_period_ms;          // wall-clock frame period (16.67 = 60 Hz)
    NvnTexture       *last_present_tex;           // window texture of the last present (F2 screenshot)
    double            perf_last_ms;               // [gl2perf] wall clock of the last present log
    double            perf_commit_ms;             // [gl2perf] time spent in the last commit_frame
    uint32_t          perf_frames;                // [gl2perf] presents so far
    uint64_t          perf_last_draws;            // [gl2perf] st_draws at the last log
    double            perf_replay_ms;             // [gl2perf] replay ms summed since the last log
    uint64_t          perf_buf_calls;             // [gl2perf] buffer uploads since the last log
    uint64_t          perf_buf_bytes;             // [gl2perf] bytes uploaded since the last log
    double            perf_draw_ms;               // [gl2perf] time inside wgl2_execute_draw
    double            perf_bind_ms;               // [gl2perf] time inside wgl2_bind_resources
    double            perf_state_ms;              // [gl2perf] time inside wgl2_apply_gl_state
    double            perf_attr_ms;               // [gl2perf] time inside wgl2_setup_attribs
    uint64_t          perf_cb[5];                 // [gl2perf] buf cache: reuse/hit/new/inval/diff
    uint64_t          perf_inval_n;               // [gl2perf] invalidate calls
    uint64_t          perf_inval_b;               // [gl2perf] invalidated bytes
    double            perf_quad_ms;               // [gl2perf] time inside the quad draw path
    double            perf_gldraw_ms;             // [gl2perf] time inside glDraw* calls
    double            perf_prog_ms;               // [gl2perf] time inside program lookup/use
    uint64_t          perf_quad_hit, perf_quad_new, perf_exp_hit, perf_exp_new;
    double            perf_hash_mb;               // [gl2perf] bytes hashed, MB
    double            perf_hash_ms, perf_bind_ubo_ms, perf_qstate_ms, perf_qattr_ms;
    uint64_t          perf_asig_hit, perf_asig_miss;  // [gl2perf] attrib signature cache
    GLuint            cur_prog;                   // GL program shadow (0 = none)

    // Texture unit binding shadow used by wgl2_bind_resources: the game binds
    // every stream/slot on every draw, but most units stay empty; only units
    // whose state differs from this shadow get GL calls.  wgl2_tex_units_reset()
    // clears the shadow whenever texture bindings are changed elsewhere.
    int               cur_active_unit;            // GL active texture unit (-1 = unknown)
    uint32_t          tu_known;                   // bit u: shadows for unit u are valid
    GLenum            tu_tgt[32];                 // bound target of tu_id (0 = no texture)
    GLuint            tu_id[32];                  // bound texture (0 = none)
    GLuint            tu_smp[32];                 // bound sampler object (0 = none)
} g_gl2;

static void wgl2_bind_fbo(GLuint fbo);
static void wgl2_gls_reset(void);
static void wgl2_attr_sig_reset(void);

// ============================================================================
// Replay state (mirrors the NVN command buffer shadow state)
// ============================================================================
typedef struct Wgl2State {
    bool        render_enable;
    // Render targets
    int         rt_n;
    NvnTexture *rt_color[8];
    NvnTextureView rt_view[8];
    uint8_t     rt_has_view[8];
    NvnTexture *rt_depth;
    NvnTextureView rt_dview;
    uint8_t     rt_has_dview;
    bool        rt_dirty;

    // Descriptor pools
    NvnDescPool *tex_pool;
    NvnDescPool *smp_pool;

    // Program (NVN binds VS and FS programs separately; keep them per stage)
    NvnProgram *program;
    NvnProgram *program_vs;
    NvnProgram *program_fs;
    uint32_t    bound_stages;

    // Buffers
    NvnBufRange ubos[6][16];
    NvnBufRange vbos[16];
    NvnBufRange ssbos[6][16];
    uint64_t    tex_handles[6][32];
    uint64_t    img_handles[6][8];

    // Vertex input
    uint32_t    attribs[16];
    int         nattrib;
    uint32_t    streams[16][2];
    int         nstream;

    // Fixed-function state
    uint8_t     blend[8][8];
    uint8_t     color_state[4];
    uint8_t     ds_state[8];
    uint8_t     poly_state[4];
    uint32_t    channel_mask;
    NvnMultisampleStateRec ms;
    float       viewports[16][4];
    int         nvp;
    int32_t     scissors[16][4];
    int         nsc;
    float       depth_range[2];
    float       blend_color[4];
    float       alpha_ref;
    float       poly_offset[3];
    float       line_width;
    float       point_size;
    bool        line_width_valid;
    bool        point_size_valid;
    bool        prim_restart_en;
    uint32_t    prim_restart_idx;
    uint8_t     stencil_ref[2];
    uint8_t     stencil_mask[2];
    uint8_t     stencil_vmask[2];
    uint64_t    copy_row_stride;
    uint64_t    copy_image_stride;

    // Misc
    uint32_t    draws_this_batch;
    uint32_t    unsupported_mask_lo;
    uint32_t    unsupported_mask_hi;

    // Per-target color state (NVN is per render target, WebGL2 is per draw buffer).
    uint8_t     rt_draw_mask;      // bit t: target t is a draw buffer of the currently bound FBO
} Wgl2State;

static Wgl2State R;

// ============================================================================
// Small helpers
// ============================================================================
static inline bool wgl2_guest_ok(uint64_t addr, uint64_t size) {
    if (size == 0ull) return true;
    if (addr < GUEST_LO || addr >= GUEST_HI) return false;
    if (size > (GUEST_HI - addr)) return false;
    return true;
}

static bool wgl2_dbg_read_tex_pixel(Wgl2Tex *wt, uint32_t x, uint32_t y, float out[4]);

// Temporary debug counters for WebGL pipeline diagnosis (throttled logs).
typedef struct Wgl2DbgCounters {
    uint32_t fbo_logs;
    uint32_t clear_logs;
    uint32_t draw_logs;
    uint32_t state_logs;
    uint32_t present_logs;
    uint32_t err_logs;
    uint32_t batch_logs;
    uint32_t frames;
    uint32_t draws_in_frame;
    uint32_t framebuffer_incomplete;
    uint32_t upload_logs;
    uint32_t win_draw_logs;
    uint32_t sceneread_logs;
    uint32_t ubobind_logs;
    uint32_t ubind_logs;
    uint32_t ubatch_logs;
    uint32_t op_seq;
    uint32_t total_batches;
    const NvnTexture *first_rt0;
    const NvnTexture *last_rt0;
    GLuint last_fbo;
    uint64_t last_key;
    uint32_t last_rt_w, last_rt_h;
} Wgl2DbgCounters;
static Wgl2DbgCounters g_dbg;

// TEMP capture facility for gameplay-frame diagnosis (JS: Module._wgl2_dbg_capture(1))
static volatile int g_cap = 0;
static uint32_t g_cap_frames = 0, g_cap_draws = 0, g_cap_rts = 0, g_cap_clears = 0, g_cap_presents = 0;
static uint32_t g_cap_rt_list_n = 0;
static const NvnTexture *g_cap_rt_list[16];
static uint32_t g_cap_passlines, g_cap_detlines, g_cap_biglines, g_cap_ublogs, g_cap_errdraws;
static int g_cap_dbg_bind;
static const CmdHdr *g_cap_last_h;
static uint64_t g_cap_vs, g_cap_fs;
static uint32_t g_pass_draws, g_pass_nprog, g_pass_rt_n;
static uint64_t g_pass_verts;
static uint64_t g_pass_prog[16];
static uint32_t g_pass_prog_cnt[16];
static uint32_t g_pass_prog_max[16];
static uint64_t g_pass_prog_verts[16];
static const NvnTexture *g_pass_c0, *g_pass_d1;
static uint64_t g_b_buf_calls, g_b_buf_bytes, g_b_tex_calls, g_b_tex_bytes, g_b_prog_builds;
static uint64_t g_b_cb[5], g_b_inval_n, g_b_inval_b;
static double g_b_draw_ms, g_b_bind_ms, g_b_state_ms, g_b_attr_ms;
static double g_b_quad_ms, g_b_gldraw_ms, g_b_prog_ms;
static double g_b_hash_ms, g_b_bind_ubo_ms, g_b_qstate_ms, g_b_qattr_ms;
static uint64_t g_b_exp_hit, g_b_exp_new, g_b_quad_hit, g_b_quad_new, g_b_hash_b;
static uint64_t g_b_asig_hit, g_b_asig_miss;
static uint32_t s_asig_epoch = 1u;   // bumped on every new GL vertex buffer id
static uint32_t g_b_rt_changes, g_big_logs;
static uint64_t s_tu_binds, s_tu_refs;   // texture-unit ops issued / texture refs seen (perf)
#ifdef __EMSCRIPTEN__
EMSCRIPTEN_KEEPALIVE void wgl2_dbg_capture(int on) {
    g_cap = (on == 1) ? 1 : 0;
    g_cap_frames = 0; g_cap_draws = 0; g_cap_rts = 0; g_cap_clears = 0; g_cap_presents = 0; g_cap_rt_list_n = 0;
    g_cap_passlines = 0; g_cap_detlines = 0; g_cap_biglines = 0; g_cap_ublogs = 0; g_cap_errdraws = 0;
    g_pass_draws = 0; g_pass_verts = 0; g_pass_nprog = 0;
    LOG("[cap] capture=%d\n", on);
}
#endif

static void wgl2_log_once(uint32_t bit, const char *msg) {
    uint32_t *slot = (bit < 32u) ? &R.unsupported_mask_lo : &R.unsupported_mask_hi;
    uint32_t m = (bit < 32u) ? (1u << bit) : (1u << (bit - 32u));
    if (*slot & m) return;
    *slot |= m;
    LOG("[nvn/webgl2] %s\n", msg);
}

static int wgl2_parse_trailing_num(const char *name, int fallback) {
    if (!name) return fallback;
    size_t len = strlen(name);
    while (len > 0 && (name[len - 1] == ']' || isdigit((unsigned char)name[len - 1]))) len--;
    size_t start = len;
    while (start < strlen(name) && !isdigit((unsigned char)name[start])) start++;
    if (start >= strlen(name)) return fallback;
    int v = 0, digits = 0;
    for (size_t i = start; i < strlen(name) && isdigit((unsigned char)name[i]); i++) {
        v = v * 10 + (name[i] - '0');
        if (++digits > 5) break;
    }
    return digits ? v : fallback;
}

static bool wgl2_name_is_vertex(const char *name) {
    if (!name) return false;
    char lo[8];
    size_t i = 0;
    for (; i < 7 && name[i]; i++) lo[i] = (char)tolower((unsigned char)name[i]);
    lo[i] = '\0';
    if (strncmp(lo, "vs", 2) == 0 || strncmp(lo, "vert", 4) == 0) return true;
    return false;
}

// ============================================================================
// Format mapping
// ============================================================================
typedef struct Wgl2FmtInfo {
    GLenum internal, format, type;
    bool compressed, integer, depth, stencil, bgra, valid;
} Wgl2FmtInfo;

static Wgl2FmtInfo wgl2_map_format(uint32_t f) {
    Wgl2FmtInfo o;
    memset(&o, 0, sizeof o);
    o.internal = GL_RGBA8; o.format = GL_RGBA; o.type = GL_UNSIGNED_BYTE; o.valid = true;
    switch (f) {
    case 0x01: case 0x02: case 0x03: case 0x04:
        o.internal = GL_R8; o.format = GL_RED; o.type = GL_UNSIGNED_BYTE; break;
    case 0x05: case 0x06: case 0x07: case 0x08: case 0x09:
        o.internal = GL_R16F; o.format = GL_RED; o.type = GL_HALF_FLOAT; break;
    case 0x0A: case 0x0B: case 0x0C:
        o.internal = GL_R32F; o.format = GL_RED; o.type = GL_FLOAT; break;
    case 0x0D: case 0x0E: case 0x0F: case 0x10:
        o.internal = GL_RG8; o.format = GL_RG; o.type = GL_UNSIGNED_BYTE; break;
    case 0x11: case 0x12: case 0x13: case 0x14: case 0x15:
        o.internal = GL_RG16F; o.format = GL_RG; o.type = GL_HALF_FLOAT; break;
    case 0x16: case 0x17: case 0x18:
        o.internal = GL_RG32F; o.format = GL_RG; o.type = GL_FLOAT; break;
    case 0x19: case 0x1A: case 0x1B: case 0x1C:
        o.internal = GL_RGB8; o.format = GL_RGB; o.type = GL_UNSIGNED_BYTE; break;
    case 0x1D: case 0x1E: case 0x1F: case 0x20: case 0x21:
        o.internal = GL_RGB16F; o.format = GL_RGB; o.type = GL_HALF_FLOAT; break;
    case 0x22: case 0x23: case 0x24:
        o.internal = GL_RGB32F; o.format = GL_RGB; o.type = GL_FLOAT; break;
    case 0x25: case 0x26: case 0x27: case 0x28:
        o.internal = GL_RGBA8; o.format = GL_RGBA; o.type = GL_UNSIGNED_BYTE; break;
    case 0x29: case 0x2A: case 0x2B: case 0x2C: case 0x2D:
        o.internal = GL_RGBA16F; o.format = GL_RGBA; o.type = GL_HALF_FLOAT; break;
    case 0x2E: case 0x2F: case 0x30:
        o.internal = GL_RGBA32F; o.format = GL_RGBA; o.type = GL_FLOAT; break;
    case 0x31:
        o.internal = GL_DEPTH24_STENCIL8; o.format = GL_DEPTH_STENCIL; o.type = GL_UNSIGNED_INT_24_8;
        o.depth = true; o.stencil = true; break;
    case 0x32:
        o.internal = GL_DEPTH_COMPONENT16; o.format = GL_DEPTH_COMPONENT; o.type = GL_UNSIGNED_SHORT;
        o.depth = true; break;
    case 0x33:
        o.internal = GL_DEPTH_COMPONENT24; o.format = GL_DEPTH_COMPONENT; o.type = GL_UNSIGNED_INT;
        o.depth = true; break;
    case 0x34:
        o.internal = GL_DEPTH_COMPONENT32F; o.format = GL_DEPTH_COMPONENT; o.type = GL_FLOAT;
        o.depth = true; break;
    case 0x35:
        o.internal = GL_DEPTH24_STENCIL8; o.format = GL_DEPTH_STENCIL; o.type = GL_UNSIGNED_INT_24_8;
        o.depth = true; o.stencil = true; break;
    case 0x36:
        o.internal = GL_DEPTH32F_STENCIL8; o.format = GL_DEPTH_STENCIL; o.type = GL_FLOAT_32_UNSIGNED_INT_24_8_REV;
        o.depth = true; o.stencil = true; break;
    case 0x37: case 0x38:
        o.internal = GL_SRGB8_ALPHA8; o.format = GL_RGBA; o.type = GL_UNSIGNED_BYTE; break;
    case 0x39:
        o.internal = GL_RGBA4; o.format = GL_RGBA; o.type = GL_UNSIGNED_SHORT_4_4_4_4; break;
    case 0x3A: case 0x3B:
        o.internal = GL_RGB5_A1; o.format = GL_RGBA; o.type = GL_UNSIGNED_SHORT_5_5_5_1; break;
    case 0x3C:
        o.internal = GL_RGB565; o.format = GL_RGB; o.type = GL_UNSIGNED_SHORT_5_6_5; break;
    case 0x3D: case 0x3E:
        o.internal = GL_RGB10_A2; o.format = GL_RGBA; o.type = GL_UNSIGNED_INT_2_10_10_10_REV; break;
    case 0x3F:
        o.internal = GL_R11F_G11F_B10F; o.format = GL_RGB; o.type = GL_UNSIGNED_INT_10F_11F_11F_REV; break;
    case 0x40:
        o.internal = GL_RGB9_E5; o.format = GL_RGB; o.type = GL_UNSIGNED_INT_5_9_9_9_REV; break;
    case 0x41:
        if (!g_gl2.has_s3tc) { o.valid = false; break; }
        o.internal = GL_COMPRESSED_RGB_S3TC_DXT1_EXT; o.compressed = true; break;
    case 0x42:
        if (!g_gl2.has_s3tc) { o.valid = false; break; }
        o.internal = GL_COMPRESSED_RGBA_S3TC_DXT1_EXT; o.compressed = true; break;
    case 0x43:
        if (!g_gl2.has_s3tc) { o.valid = false; break; }
        o.internal = GL_COMPRESSED_RGBA_S3TC_DXT3_EXT; o.compressed = true; break;
    case 0x44:
        if (!g_gl2.has_s3tc) { o.valid = false; break; }
        o.internal = GL_COMPRESSED_RGBA_S3TC_DXT5_EXT; o.compressed = true; break;
    case 0x45:
        if (!g_gl2.has_s3tc_srgb) { o.valid = false; break; }
        o.internal = GL_COMPRESSED_SRGB_S3TC_DXT1_EXT; o.compressed = true; break;
    case 0x46:
        if (!g_gl2.has_s3tc_srgb) { o.valid = false; break; }
        o.internal = GL_COMPRESSED_SRGB_ALPHA_S3TC_DXT1_EXT; o.compressed = true; break;
    case 0x47:
        if (!g_gl2.has_s3tc_srgb) { o.valid = false; break; }
        o.internal = GL_COMPRESSED_SRGB_ALPHA_S3TC_DXT3_EXT; o.compressed = true; break;
    case 0x48:
        if (!g_gl2.has_s3tc_srgb) { o.valid = false; break; }
        o.internal = GL_COMPRESSED_SRGB_ALPHA_S3TC_DXT5_EXT; o.compressed = true; break;
    case 0x49:
        if (!g_gl2.has_rgtc) { o.valid = false; break; }
        o.internal = GL_COMPRESSED_RED_RGTC1; o.compressed = true; break;
    case 0x4A:
        if (!g_gl2.has_rgtc) { o.valid = false; break; }
        o.internal = GL_COMPRESSED_SIGNED_RED_RGTC1; o.compressed = true; break;
    case 0x4B:
        if (!g_gl2.has_rgtc) { o.valid = false; break; }
        o.internal = GL_COMPRESSED_RG_RGTC2; o.compressed = true; break;
    case 0x4C:
        if (!g_gl2.has_rgtc) { o.valid = false; break; }
        o.internal = GL_COMPRESSED_SIGNED_RG_RGTC2; o.compressed = true; break;
    case 0x4D: case 0x4F:
        if (!g_gl2.has_bptc) { o.valid = false; break; }
        o.internal = GL_COMPRESSED_RGBA_BPTC_UNORM_EXT; o.compressed = true; break;
    case 0x4E: case 0x50:
        if (!g_gl2.has_bptc) { o.valid = false; break; }
        o.internal = GL_COMPRESSED_SRGB_ALPHA_BPTC_UNORM_EXT; o.compressed = true; break;
    case 0x95: case 0x96: case 0x97:
        o.internal = GL_RGB565; o.format = GL_RGB; o.type = GL_UNSIGNED_SHORT_5_6_5; break;
    case 0x98: case 0x99:
        o.internal = GL_RGBA8; o.format = GL_RGBA; o.type = GL_UNSIGNED_BYTE; o.bgra = true; break;
    case 0x9A: case 0x9B:
        o.internal = GL_SRGB8_ALPHA8; o.format = GL_RGBA; o.type = GL_UNSIGNED_BYTE; o.bgra = true; break;
    default:
        if (f >= 0x79u && f <= 0x94u) {
            if (!g_gl2.has_astc) { o.valid = false; break; }
            uint32_t idx = (f >= 0x87u) ? (f - 0x87u) : (f - 0x79u);
            o.internal = ((f >= 0x87u) ? GL_COMPRESSED_SRGB8_ALPHA8_ASTC_4x4_KHR
                                       : GL_COMPRESSED_RGBA_ASTC_4x4_KHR) + idx;
            o.compressed = true;
            break;
        }
        o.internal = GL_RGBA8; o.format = GL_RGBA; o.type = GL_UNSIGNED_BYTE;
        return o;
    }
    if (o.compressed || !o.valid) { o.format = 0; o.type = 0; }
    return o;
}

static GLenum wgl2_map_filter(uint32_t f) {
    switch (f) {
        case 1: return GL_LINEAR;
        case 2: return GL_NEAREST_MIPMAP_NEAREST;
        case 3: return GL_LINEAR_MIPMAP_NEAREST;
        case 4: return GL_NEAREST_MIPMAP_LINEAR;
        case 5: return GL_LINEAR_MIPMAP_LINEAR;
        case 0:
        default: return GL_NEAREST;
    }
}

static GLenum wgl2_map_wrap(uint32_t w) {
    switch (w) {
        case 0:  return GL_CLAMP_TO_EDGE;
        case 1:  return GL_REPEAT;
        case 2:  return GL_MIRRORED_REPEAT;
        default: return GL_CLAMP_TO_EDGE;
    }
}

static GLenum wgl2_map_compare(uint32_t f) {
    switch (f) {
        case 1: return GL_NEVER;
        case 2: return GL_LESS;
        case 3: return GL_EQUAL;
        case 4: return GL_LEQUAL;
        case 5: return GL_GREATER;
        case 6: return GL_NOTEQUAL;
        case 7: return GL_GEQUAL;
        case 8: return GL_ALWAYS;
        default: return GL_ALWAYS;
    }
}

static GLenum wgl2_map_blend_factor(uint8_t f) {
    switch (f) {
        case 1: return GL_ZERO;
        case 2: return GL_ONE;
        case 3: return GL_SRC_COLOR;
        case 4: return GL_ONE_MINUS_SRC_COLOR;
        case 5: return GL_SRC_ALPHA;
        case 6: return GL_ONE_MINUS_SRC_ALPHA;
        case 7: return GL_DST_ALPHA;
        case 8: return GL_ONE_MINUS_DST_ALPHA;
        case 9: return GL_DST_COLOR;
        case 10: return GL_ONE_MINUS_DST_COLOR;
        case 11: return GL_SRC_ALPHA_SATURATE;
        case 0x10: return GL_SRC1_COLOR;
        case 0x11: return GL_ONE_MINUS_SRC1_COLOR;
        case 0x12: return GL_SRC1_ALPHA;
        case 0x13: return GL_ONE_MINUS_SRC1_ALPHA;
        case 0x61: return GL_CONSTANT_COLOR;
        case 0x62: return GL_ONE_MINUS_CONSTANT_COLOR;
        case 0x63: return GL_CONSTANT_ALPHA;
        case 0x64: return GL_ONE_MINUS_CONSTANT_ALPHA;
        default: return GL_ONE;
    }
}

static GLenum wgl2_map_blend_equation(uint8_t e) {
    switch (e) {
        case 2: return GL_FUNC_SUBTRACT;
        case 3: return GL_FUNC_REVERSE_SUBTRACT;
        case 4: return GL_MIN;
        case 5: return GL_MAX;
        case 1:
        case 0:
        default: return GL_FUNC_ADD;
    }
}

static GLenum wgl2_map_blend_op(uint8_t e) {
    switch (e) {
        case 2: return GL_FUNC_SUBTRACT;
        case 3: return GL_FUNC_REVERSE_SUBTRACT;
        case 4: return GL_MIN;
        case 5: return GL_MAX;
        case 1:
        case 0:
        default: return GL_FUNC_ADD;
    }
}

static GLenum wgl2_map_stencil_op(uint8_t o) {
    switch (o) {
        case 2: return GL_ZERO;
        case 3: return GL_REPLACE;
        case 4: return GL_INCR;
        case 5: return GL_DECR;
        case 6: return GL_INVERT;
        case 1:
        case 0:
        default: return GL_KEEP;
    }
}

static GLenum wgl2_map_primitive(uint32_t mode) {
    switch (mode) {
        case 0: return GL_POINTS;
        case 1: return GL_LINES;
        case 2: return GL_LINE_LOOP;
        case 3: return GL_LINE_STRIP;
        case 4: return GL_TRIANGLES;
        case 5: return GL_TRIANGLE_STRIP;
        case 6: return GL_TRIANGLE_FAN;
        default:
            return (GLenum)0xFFFFu;
    }
}

// NVN vertex attribute formats (NVN_FORMAT_*) -> GL vertex attrib description.
typedef struct Wgl2AttribFmt {
    uint8_t comps;
    uint8_t normalized;
    uint8_t integer;
    GLenum  type;
    bool    valid;
} Wgl2AttribFmt;

static Wgl2AttribFmt wgl2_map_attrib_format(uint32_t f) {
    Wgl2AttribFmt o;
    memset(&o, 0, sizeof o);
    o.type = GL_FLOAT; o.comps = 4; o.valid = true;
    switch (f) {
    case 0x00: o.valid = false; break;
    case 0x01: o.comps = 1; o.type = GL_UNSIGNED_BYTE; o.normalized = 1; break;
    case 0x02: o.comps = 1; o.type = GL_BYTE;          o.normalized = 1; break;
    case 0x03: o.comps = 1; o.type = GL_UNSIGNED_BYTE; o.integer = 1; break;
    case 0x04: o.comps = 1; o.type = GL_BYTE;          o.integer = 1; break;
    case 0x05: o.comps = 1; o.type = GL_HALF_FLOAT; break;
    case 0x06: o.comps = 1; o.type = GL_UNSIGNED_SHORT; o.normalized = 1; break;
    case 0x07: o.comps = 1; o.type = GL_SHORT;          o.normalized = 1; break;
    case 0x08: o.comps = 1; o.type = GL_UNSIGNED_SHORT; o.integer = 1; break;
    case 0x09: o.comps = 1; o.type = GL_SHORT;          o.integer = 1; break;
    case 0x0A: o.comps = 1; o.type = GL_FLOAT; break;
    case 0x0B: o.comps = 1; o.type = GL_UNSIGNED_INT; o.integer = 1; break;
    case 0x0C: o.comps = 1; o.type = GL_INT;          o.integer = 1; break;
    case 0x0D: o.comps = 2; o.type = GL_UNSIGNED_BYTE; o.normalized = 1; break;
    case 0x0E: o.comps = 2; o.type = GL_BYTE;          o.normalized = 1; break;
    case 0x0F: o.comps = 2; o.type = GL_UNSIGNED_BYTE; o.integer = 1; break;
    case 0x10: o.comps = 2; o.type = GL_BYTE;          o.integer = 1; break;
    case 0x11: o.comps = 2; o.type = GL_HALF_FLOAT; break;
    case 0x12: o.comps = 2; o.type = GL_UNSIGNED_SHORT; o.normalized = 1; break;
    case 0x13: o.comps = 2; o.type = GL_SHORT;          o.normalized = 1; break;
    case 0x14: o.comps = 2; o.type = GL_UNSIGNED_SHORT; o.integer = 1; break;
    case 0x15: o.comps = 2; o.type = GL_SHORT;          o.integer = 1; break;
    case 0x16: o.comps = 2; o.type = GL_FLOAT; break;
    case 0x17: o.comps = 2; o.type = GL_UNSIGNED_INT; o.integer = 1; break;
    case 0x18: o.comps = 2; o.type = GL_INT;          o.integer = 1; break;
    case 0x19: o.comps = 3; o.type = GL_UNSIGNED_BYTE; o.normalized = 1; break;
    case 0x1A: o.comps = 3; o.type = GL_BYTE;          o.normalized = 1; break;
    case 0x1B: o.comps = 3; o.type = GL_UNSIGNED_BYTE; o.integer = 1; break;
    case 0x1C: o.comps = 3; o.type = GL_BYTE;          o.integer = 1; break;
    case 0x1D: o.comps = 3; o.type = GL_HALF_FLOAT; break;
    case 0x1E: o.comps = 3; o.type = GL_UNSIGNED_SHORT; o.normalized = 1; break;
    case 0x1F: o.comps = 3; o.type = GL_SHORT;          o.normalized = 1; break;
    case 0x20: o.comps = 3; o.type = GL_UNSIGNED_SHORT; o.integer = 1; break;
    case 0x21: o.comps = 3; o.type = GL_SHORT;          o.integer = 1; break;
    case 0x22: o.comps = 3; o.type = GL_FLOAT; break;
    case 0x23: o.comps = 3; o.type = GL_UNSIGNED_INT; o.integer = 1; break;
    case 0x24: o.comps = 3; o.type = GL_INT;          o.integer = 1; break;
    case 0x25: o.comps = 4; o.type = GL_UNSIGNED_BYTE; o.normalized = 1; break;
    case 0x26: o.comps = 4; o.type = GL_BYTE;          o.normalized = 1; break;
    case 0x27: o.comps = 4; o.type = GL_UNSIGNED_BYTE; o.integer = 1; break;
    case 0x28: o.comps = 4; o.type = GL_BYTE;          o.integer = 1; break;
    case 0x29: o.comps = 4; o.type = GL_HALF_FLOAT; break;
    case 0x2A: o.comps = 4; o.type = GL_UNSIGNED_SHORT; o.normalized = 1; break;
    case 0x2B: o.comps = 4; o.type = GL_SHORT;          o.normalized = 1; break;
    case 0x2C: o.comps = 4; o.type = GL_UNSIGNED_SHORT; o.integer = 1; break;
    case 0x2D: o.comps = 4; o.type = GL_SHORT;          o.integer = 1; break;
    case 0x2E: o.comps = 4; o.type = GL_FLOAT; break;
    case 0x2F: o.comps = 4; o.type = GL_UNSIGNED_INT; o.integer = 1; break;
    case 0x30: o.comps = 4; o.type = GL_INT;          o.integer = 1; break;
    case 0x3D: o.comps = 4; o.type = GL_UNSIGNED_INT_2_10_10_10_REV; o.normalized = 1; break;
    case 0x3E: o.comps = 4; o.type = GL_UNSIGNED_INT_2_10_10_10_REV; o.integer = 1; break;
    case 0x3F: o.comps = 3; o.type = GL_UNSIGNED_INT_10F_11F_11F_REV; break;
    // USCALED / SSCALED integer-to-float variants: approximate with normalized=false + integer
    case 0x51: o.comps = 1; o.type = GL_UNSIGNED_BYTE; break;
    case 0x52: o.comps = 1; o.type = GL_BYTE; break;
    case 0x53: o.comps = 1; o.type = GL_UNSIGNED_SHORT; break;
    case 0x54: o.comps = 1; o.type = GL_SHORT; break;
    case 0x55: o.comps = 1; o.type = GL_UNSIGNED_INT; break;
    case 0x56: o.comps = 1; o.type = GL_INT; break;
    case 0x57: o.comps = 2; o.type = GL_UNSIGNED_BYTE; break;
    case 0x58: o.comps = 2; o.type = GL_BYTE; break;
    case 0x59: o.comps = 2; o.type = GL_UNSIGNED_SHORT; break;
    case 0x5A: o.comps = 2; o.type = GL_SHORT; break;
    case 0x5B: o.comps = 2; o.type = GL_UNSIGNED_INT; break;
    case 0x5C: o.comps = 2; o.type = GL_INT; break;
    case 0x5D: o.comps = 3; o.type = GL_UNSIGNED_BYTE; break;
    case 0x5E: o.comps = 3; o.type = GL_BYTE; break;
    case 0x5F: o.comps = 3; o.type = GL_UNSIGNED_SHORT; break;
    case 0x60: o.comps = 3; o.type = GL_SHORT; break;
    case 0x61: o.comps = 3; o.type = GL_UNSIGNED_INT; break;
    case 0x62: o.comps = 3; o.type = GL_INT; break;
    case 0x63: o.comps = 4; o.type = GL_UNSIGNED_BYTE; break;
    case 0x64: o.comps = 4; o.type = GL_BYTE; break;
    case 0x65: o.comps = 4; o.type = GL_UNSIGNED_SHORT; break;
    case 0x66: o.comps = 4; o.type = GL_SHORT; break;
    case 0x67: o.comps = 4; o.type = GL_UNSIGNED_INT; break;
    case 0x68: o.comps = 4; o.type = GL_INT; break;
    default:
        o.valid = false;
        break;
    }
    return o;
}

// ============================================================================
// Shader source registry
// ============================================================================
int wgl2_register_stage_glsl(uint64_t stage_hash, uint32_t stage, const char *glsl) {
    if (!glsl) return -1;
    for (int i = 0; i < g_gl2.n_shader_src; i++) {
        if (g_gl2.shader_src[i].hash == stage_hash && g_gl2.shader_src[i].stage == stage) {
            char *cp = strdup(glsl);
            if (!cp) return -1;
            free(g_gl2.shader_src[i].src);
            g_gl2.shader_src[i].src = cp;
            return 0;
        }
    }
    if (g_gl2.n_shader_src >= WGL2_SHADER_SRC_MAX) return -1;
    char *cp = strdup(glsl);
    if (!cp) return -1;
    Wgl2ShaderSrc *e = &g_gl2.shader_src[g_gl2.n_shader_src++];
    e->hash = stage_hash;
    e->stage = stage;
    e->src = cp;
    return 0;
}

static const char *wgl2_lookup_stage_src(uint64_t hash, uint32_t stage) {
    if (!hash) return NULL;
    for (int i = g_gl2.n_shader_src - 1; i >= 0; --i) {
        if (g_gl2.shader_src[i].hash == hash && g_gl2.shader_src[i].stage == stage) {
            return g_gl2.shader_src[i].src;
        }
    }
    if (mc_shader_get_glsl) {
        const char *src = NULL;
        if (mc_shader_get_glsl(hash, stage, &src) && src && *src) return src;
    }
    return NULL;
}

// ============================================================================
// GL shader/program helpers
// ============================================================================
static GLuint wgl2_compile_shader(GLenum type, const char *src, const char *label) {
    GLuint sh = glCreateShader(type);
    glShaderSource(sh, 1, &src, NULL);
    glCompileShader(sh);
    GLint ok = 0;
    glGetShaderiv(sh, GL_COMPILE_STATUS, &ok);
    if (!ok) {
        char log[1024];
        glGetShaderInfoLog(sh, (GLsizei)sizeof log, NULL, log);
        LOG("[nvn/webgl2] shader compile failed (%s): %s\n", label ? label : "?", log);
        glDeleteShader(sh);
        return 0;
    }
    return sh;
}

static GLuint wgl2_link_program(const char *vs_src, const char *fs_src, const char *label) {
    GLuint vs = wgl2_compile_shader(GL_VERTEX_SHADER, vs_src, label);
    GLuint fs = wgl2_compile_shader(GL_FRAGMENT_SHADER, fs_src, label);
    if (!vs || !fs) {
        if (vs) glDeleteShader(vs);
        if (fs) glDeleteShader(fs);
        return 0;
    }
    GLuint prog = glCreateProgram();
    glAttachShader(prog, vs);
    glAttachShader(prog, fs);
    glLinkProgram(prog);
    glDeleteShader(vs);
    glDeleteShader(fs);

    GLint ok = 0;
    glGetProgramiv(prog, GL_LINK_STATUS, &ok);
    if (!ok) {
        char log[1024];
        glGetProgramInfoLog(prog, (GLsizei)sizeof log, NULL, log);
        LOG("[nvn/webgl2] program link failed (%s): %s\n", label ? label : "?", log);
        glDeleteProgram(prog);
        return 0;
    }
    return prog;
}

// ============================================================================
// Built-in present pipeline (Luma-CAS) + fallback program
// ============================================================================
static const char *k_present_vs =
    "#version 300 es\n"
    "precision highp float;\n"
    "layout(location = 0) in vec2 in_pos;\n"
    "layout(location = 1) in vec2 in_uv;\n"
    "out vec2 v_uv;\n"
    "void main() {\n"
    "    v_uv = in_uv;\n"
    "    gl_Position = vec4(in_pos, 0.0, 1.0);\n"
    "}\n";

static const char *k_present_fs =
    "#version 300 es\n"
    "precision highp float;\n"
    "uniform sampler2D u_main_tex;\n"
    "uniform vec4 u_texel_size;\n"
    "uniform vec4 u_cas_params;\n"
    "uniform float u_flip_y;\n"
    "in vec2 v_uv;\n"
    "out vec4 o_color;\n"
    "void main() {\n"
    "    vec2 drs = mix(vec2(1.0), u_cas_params.yz, step(vec2(0.01), u_cas_params.yz));\n"
    "    vec2 buv = vec2(v_uv.x, mix(v_uv.y, 1.0 - v_uv.y, u_flip_y));\n"
    "    vec2 uv = buv * drs;\n"
    "    vec2 dx = vec2(u_texel_size.x, 0.0);\n"
    "    vec2 dy = vec2(0.0, u_texel_size.y);\n"
    "    vec3 b = texture(u_main_tex, uv - dy).rgb;\n"
    "    vec3 d = texture(u_main_tex, uv - dx).rgb;\n"
    "    vec3 e = texture(u_main_tex, uv).rgb;\n"
    "    vec3 f = texture(u_main_tex, uv + dx).rgb;\n"
    "    vec3 h = texture(u_main_tex, uv + dy).rgb;\n"
    "    const vec3 lumaW = vec3(0.299, 0.587, 0.114);\n"
    "    float lb = dot(b, lumaW), ld = dot(d, lumaW), le = dot(e, lumaW);\n"
    "    float lf = dot(f, lumaW), lh = dot(h, lumaW);\n"
    "    float mn = min(min(min(ld, le), min(lf, lb)), lh);\n"
    "    float mx = max(max(max(ld, le), max(lf, lb)), lh);\n"
    "    float amp = sqrt(max(clamp(min(mn, 1.0 - mx) / max(mx, 0.00001), 0.0, 1.0), 0.0));\n"
    "    float w = amp * (-1.0 / mix(8.0, 5.0, clamp(u_cas_params.x, 0.0, 1.0)));\n"
    "    vec3 col = (e + (b + d + f + h) * w) / (1.0 + 4.0 * w);\n"
    "    o_color = vec4(clamp(col, vec3(0.0), vec3(1.0)), 1.0);\n"
    "}\n";

static const char *k_fallback_vs =
    "#version 300 es\n"
    "precision highp float;\n"
    "layout(location = 0) in vec3 aPos;\n"
    "out vec4 vColor;\n"
    "void main() {\n"
    "    vColor = vec4(aPos.xyz * 0.5 + 0.5, 1.0);\n"
    "    gl_Position = vec4(aPos, 1.0);\n"
    "}\n";

static const char *k_fallback_fs =
    "#version 300 es\n"
    "precision highp float;\n"
    "in vec4 vColor;\n"
    "out vec4 o_color;\n"
    "void main() {\n"
    "    o_color = vColor;\n"
    "}\n";

// DrawTexture: one textured rectangle (fullscreen triangle, rect in NDC).
// u_rect = (x0, y0, x1, y1) in NDC; u_uv = (u0, v0, u1, v1); u_alpha = (func, ref).
static const char *k_drawtex_vs =
    "#version 300 es\n"
    "precision highp float;\n"
    "uniform vec4 u_rect;\n"
    "out vec2 v_c;\n"
    "void main() {\n"
    "    vec2 p = vec2(float((gl_VertexID << 1) & 2), float(gl_VertexID & 2));\n"
    "    v_c = p;\n"
    "    gl_Position = vec4(mix(u_rect.x, u_rect.z, p.x), mix(u_rect.y, u_rect.w, p.y), 0.0, 1.0);\n"
    "}\n";

static const char *k_drawtex_fs =
    "#version 300 es\n"
    "precision highp float;\n"
    "uniform sampler2D u_tex;\n"
    "uniform vec4 u_uv;\n"
    "uniform vec4 u_alpha;\n"
    "in vec2 v_c;\n"
    "out vec4 frag_color;\n"
    "void main() {\n"
    "    vec4 c = texture(u_tex, vec2(mix(u_uv.x, u_uv.z, v_c.x), mix(u_uv.y, u_uv.w, v_c.y)));\n"
    "    if (u_alpha.x > 0.5) {\n"
    "        float mca = c.a, mcf = u_alpha.x, mcr = u_alpha.y;\n"
    "        bool mcok = mcf < 1.5 ? false : (mcf < 2.5 ? mca < mcr : (mcf < 3.5 ? abs(mca - mcr) < (0.5 / 255.0) :\n"
    "            (mcf < 4.5 ? mca <= mcr : (mcf < 5.5 ? mca > mcr : (mcf < 6.5 ? abs(mca - mcr) >= (0.5 / 255.0) :\n"
    "            (mcf < 7.5 ? mca >= mcr : true))))));\n"
    "        if (!mcok) discard;\n"
    "    }\n"
    "    frag_color = c;\n"
    "}\n";

static void wgl2_init_present_pipeline(void) {
    static const float fs_tri[12] = {
        -1.0f, -1.0f, 0.0f, 0.0f,
         3.0f, -1.0f, 2.0f, 0.0f,
        -1.0f,  3.0f, 0.0f, 2.0f,
    };
    g_gl2.present_prog = wgl2_link_program(k_present_vs, k_present_fs, "luma_cas_present");
    if (g_gl2.present_prog) {
        g_gl2.u_main_tex   = glGetUniformLocation(g_gl2.present_prog, "u_main_tex");
        g_gl2.u_texel_size = glGetUniformLocation(g_gl2.present_prog, "u_texel_size");
        g_gl2.u_cas_params = glGetUniformLocation(g_gl2.present_prog, "u_cas_params");
        g_gl2.u_flip_y     = glGetUniformLocation(g_gl2.present_prog, "u_flip_y");
    }

    glGenVertexArrays(1, &g_gl2.present_vao);
    glGenBuffers(1, &g_gl2.present_vbo);
    glBindVertexArray(g_gl2.present_vao);
    glBindBuffer(GL_ARRAY_BUFFER, g_gl2.present_vbo);
    glBufferData(GL_ARRAY_BUFFER, (GLsizeiptr)sizeof fs_tri, fs_tri, GL_STATIC_DRAW);
    glEnableVertexAttribArray(0);
    glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 4 * sizeof(float), (const void *)0);
    glEnableVertexAttribArray(1);
    glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, 4 * sizeof(float), (const void *)(2 * sizeof(float)));
    glBindVertexArray(0);
    glBindBuffer(GL_ARRAY_BUFFER, 0);
    g_gl2.drawtex_prog = wgl2_link_program(k_drawtex_vs, k_drawtex_fs, "draw_texture");
    if (g_gl2.drawtex_prog) {
        g_gl2.dt_u_rect  = glGetUniformLocation(g_gl2.drawtex_prog, "u_rect");
        g_gl2.dt_u_uv    = glGetUniformLocation(g_gl2.drawtex_prog, "u_uv");
        g_gl2.dt_u_tex   = glGetUniformLocation(g_gl2.drawtex_prog, "u_tex");
        g_gl2.dt_u_alpha = glGetUniformLocation(g_gl2.drawtex_prog, "u_alpha");
    }
    wgl2_attr_sig_reset();
}

// ============================================================================
// Texture creation/upload
// ============================================================================
static GLenum wgl2_tex_target_for(const NvnTexture *tex) {
    if (!tex) return GL_TEXTURE_2D;
    switch (tex->target) {
        case 2u:  return GL_TEXTURE_3D;
        case 8u:  return GL_TEXTURE_CUBE_MAP;
        case 3u: case 4u: case 6u: case 9u: return GL_TEXTURE_2D_ARRAY;
        default:  return GL_TEXTURE_2D;
    }
}

static GLenum wgl2_swizzle_sel(uint8_t s) {
    switch (s) {
        case 0: return GL_ZERO;
        case 1: return GL_ONE;
        case 2: return GL_RED;
        case 3: return GL_GREEN;
        case 4: return GL_BLUE;
        case 5: return GL_ALPHA;
        default: return GL_RED;
    }
}

// Texture swizzling is NOT done with glTexParameteri(TEXTURE_SWIZZLE_*): current
// Chrome WebGL2 rejects those pnames with INVALID_ENUM. BGRA formats and explicit
// NVN swizzles are rewritten on the CPU during upload (wgl2_cpu_swizzle).
static void wgl2_apply_swizzle(const NvnTexture *tex, Wgl2Tex *wt) {
    (void)tex; (void)wt;
}

// CPU-side channel swizzle for 8-bit per channel textures (BGRA -> RGBA etc.).
static void wgl2_cpu_swizzle(uint8_t *lin, size_t lsize, const NvnTexture *tex, const Wgl2Tex *wt,
                             uint32_t w, uint32_t h, uint32_t depth) {
    if (!lin || wt->compressed) return;
    bool want_swz = false, ok = true;
    uint8_t swz[4] = { 2, 3, 4, 5 };
    if (tex) {
        bool any = false;
        for (int i = 0; i < 4; i++) if (tex->swizzle[i] != 0u) any = true;
        if (any) {
            for (int i = 0; i < 4; i++) if (tex->swizzle[i] >= 6u) ok = false;
            if (ok) { for (int i = 0; i < 6 && i < 4; i++) swz[i] = tex->swizzle[i]; want_swz = true; }
        }
    }
    if (!want_swz && wt->bgra) { swz[0] = 4; swz[1] = 3; swz[2] = 2; swz[3] = 5; want_swz = true; }
    if (!want_swz) return;
    if (swz[0] == 2 && swz[1] == 3 && swz[2] == 4 && swz[3] == 5) return;
    uint32_t px = 0;
    if (wt->gl_type == GL_UNSIGNED_BYTE && wt->gl_format == GL_RGBA) px = 4;
    else if (wt->gl_type == GL_UNSIGNED_BYTE && wt->gl_format == GL_RGB) px = 3;
    else return;
    size_t npx = (size_t)w * (size_t)h * (size_t)depth;
    if (npx == 0 || npx * px > lsize) return;
    for (size_t p = 0; p < npx; p++) {
        uint8_t *q = lin + p * px;
        uint8_t src[4] = { 0, 0, 0, 255 };
        for (uint32_t c = 0; c < px; c++) src[c] = q[c];
        for (uint32_t c = 0; c < px; c++) {
            uint8_t s = swz[c];
            q[c] = (s == 0) ? 0 : (s == 1) ? 255 : (s >= 2 && s <= 5) ? src[s - 2] : src[c];
        }
    }
}

static void wgl2_apply_tex_params(const NvnTexture *tex, Wgl2Tex *wt) {
    glTexParameteri(wt->gl_target, GL_TEXTURE_BASE_LEVEL, 0);
    glTexParameteri(wt->gl_target, GL_TEXTURE_MAX_LEVEL, (GLint)(wt->levels > 1u ? wt->levels - 1u : 0u));
    glTexParameteri(wt->gl_target, GL_TEXTURE_MIN_FILTER,
                    (wt->levels > 1u) ? GL_LINEAR_MIPMAP_LINEAR : GL_LINEAR);
    glTexParameteri(wt->gl_target, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glTexParameteri(wt->gl_target, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(wt->gl_target, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    if (wt->gl_target == GL_TEXTURE_3D) {
        glTexParameteri(wt->gl_target, GL_TEXTURE_WRAP_R, GL_CLAMP_TO_EDGE);
    }
    if (tex) wgl2_apply_swizzle(tex, wt);
    wt->params_set = true;
}

static void wgl2_tex_units_reset(void) {
    g_gl2.tu_known = 0u;
    g_gl2.cur_active_unit = -1;
}

static void wgl2_use_program(GLuint prog) {
    if (g_gl2.cur_prog != prog) {
        glUseProgram(prog);
        g_gl2.cur_prog = prog;
    }
}

static void wgl2_activate_unit(int unit) {
    if (g_gl2.cur_active_unit != unit) {
        glActiveTexture((GLenum)(GL_TEXTURE0 + unit));
        s_tu_binds++;
        g_gl2.cur_active_unit = unit;
    }
}

static Wgl2Tex *wgl2_ensure_tex(NvnTexture *tex) {
    if (!tex) return NULL;
    Wgl2Tex *wt = (Wgl2Tex *)tex->backend;
    if (wt) return wt;

    wt = (Wgl2Tex *)calloc(1, sizeof *wt);
    if (!wt) return NULL;

    TexLayout *L = &tex->layout;
    wt->width  = L->width  ? L->width  : (tex->width  ? tex->width  : 1u);
    wt->height = L->height ? L->height : (tex->height ? tex->height : 1u);
    wt->depth  = L->depth  ? L->depth  : (tex->depth  ? tex->depth  : 1u);
    wt->layers = L->layers ? L->layers : 1u;
    if (tex->target == 8u) wt->layers = 6u;
    if (wt->layers == 0u) wt->layers = 1u;
    wt->levels = L->levels ? L->levels : (tex->levels ? tex->levels : 1u);
    if (wt->levels == 0u) wt->levels = 1u;
    if (wt->levels > 16u) wt->levels = 16u;
    if (wt->layers > 256u) wt->layers = 256u;
    wt->nvn_format = tex->format;
    wt->gl_target  = wgl2_tex_target_for(tex);
    wt->dirty = true;

    Wgl2FmtInfo fi = wgl2_map_format(tex->format);
    wt->compressed = fi.compressed;
    wt->is_int     = fi.integer;
    wt->is_depth   = fi.depth;
    wt->is_stencil = fi.stencil;
    wt->bgra       = fi.bgra;
    if (!fi.valid) {
        // Unsupported compressed format: keep GL_RGBA8 fallback dimensions
        fi.internal = GL_RGBA8; fi.format = GL_RGBA; fi.type = GL_UNSIGNED_BYTE;
        wt->compressed = false;
    }
    wt->gl_internal = fi.internal;
    wt->gl_format   = fi.format;
    wt->gl_type     = fi.type;

    glGenTextures(1, &wt->gl_id);
    glBindTexture(wt->gl_target, wt->gl_id);
    wgl2_tex_units_reset();
    wgl2_apply_tex_params(tex, wt);
    tex->backend = wt;
    g_gl2.st_uploads++;
    return wt;
}

// Linearize one 2D level/layer of a texture. Returns malloc'd buffer in *out (caller frees)
// or NULL if the source is invalid.
static uint8_t *wgl2_linearize_2d(const NvnTexture *tex, const LevelLayout *ll,
                                  const FormatInfo *fi, uint64_t layer_off, uint64_t level_off,
                                  uint64_t *out_size) {
    uint32_t wb = ll->wb, hb = ll->hb;
    size_t tight_row = (size_t)wb * (size_t)fi->bpb;
    size_t tight_size = tight_row * (size_t)hb;
    *out_size = tight_size;
    uint32_t levels = tex->layout.levels ? tex->layout.levels : 1u;
    bool linear  = NVN_TEX_LINEAR(tex->flags) != 0u;
    bool pitched = linear && !tex->packaged_layout && tex->stride != 0ull &&
                   levels <= 1u && !nvn_format_is_compressed(tex->format) && tex->target != 2u;
    uint64_t base_off = layer_off + level_off;
    if (pitched) base_off = layer_off;
    if (!wgl2_guest_ok(tex->addr, 0)) return NULL;

    if (linear && pitched) {
        size_t stride = (size_t)tex->stride;
        if (stride < tight_row) stride = tight_row;
        const uint8_t *src = (const uint8_t *)g_cptr(tex->addr + base_off);
        if (stride == tight_row) {
            uint8_t *out = (uint8_t *)malloc(tight_size);
            if (!out) return NULL;
            memcpy(out, src, tight_size);
            return out;
        }
        uint8_t *out = (uint8_t *)malloc(tight_size);
        if (!out) return NULL;
        for (uint32_t y = 0; y < hb; y++) memcpy(out + (size_t)y * tight_row, src + (size_t)y * stride, tight_row);
        return out;
    }

    if (linear) {
        const uint8_t *src = (const uint8_t *)g_cptr(tex->addr + base_off);
        uint8_t *out = (uint8_t *)malloc(tight_size);
        if (!out) return NULL;
        memcpy(out, src, tight_size);
        return out;
    }

    // Block-linear: deswizzle into tight linear rows
    uint8_t *tmp = (uint8_t *)malloc(tight_size);
    if (!tmp) return NULL;
    const uint8_t *src = (const uint8_t *)g_cptr(tex->addr + base_off);
    tegra_deswizzle(src, tmp, wb, hb, 1u, fi->bpb, ll->block_height_log2, ll->block_depth_log2);
    return tmp;
}

static void wgl2_upload_tex(NvnTexture *tex, Wgl2Tex *wt) {
    if (!tex || !wt || !g_gl2.initialized) return;
    if (!wt->gl_id) return;
    const FormatInfo *fi = tex->layout.fmt ? tex->layout.fmt : nvn_format_info(wt->nvn_format);
    if (!fi) return;
    uint32_t bpb = fi->bpb ? fi->bpb : 4u;
    uint32_t W = wt->width, H = wt->height;
    uint32_t levels = wt->levels, layers = wt->layers;
    bool valid_addr = (tex->addr >= GUEST_LO && tex->addr < GUEST_HI);
    uint64_t layer_size = tegra_layer_size(&tex->layout);

    wgl2_tex_units_reset();
    glBindTexture(wt->gl_target, wt->gl_id);
    if (!wt->params_set) wgl2_apply_tex_params(tex, wt);

    if (wt->gl_target == GL_TEXTURE_2D) {
        for (uint32_t mip = 0; mip < levels; mip++) {
            LevelLayout ll = tegra_level(&tex->layout, mip);
            uint32_t w = ll.w ? ll.w : 1u, h = ll.h ? ll.h : 1u;
            uint64_t lsize = 0;
            uint8_t *lin = valid_addr ? wgl2_linearize_2d(tex, &ll, fi, 0, ll.offset, &lsize) : NULL;
            if (!lin) {
                if (wt->compressed) glCompressedTexImage2D(GL_TEXTURE_2D, (GLint)mip, wt->gl_internal,
                                                           (GLsizei)w, (GLsizei)h, 0, 0, NULL);
                else glTexImage2D(GL_TEXTURE_2D, (GLint)mip, (GLint)wt->gl_internal,
                                  (GLsizei)w, (GLsizei)h, 0, wt->gl_format, wt->gl_type, NULL);
                continue;
            }
            wgl2_cpu_swizzle(lin, lsize, tex, wt, w, h, 1u);
            if (wt->compressed)
                glCompressedTexImage2D(GL_TEXTURE_2D, (GLint)mip, wt->gl_internal, (GLsizei)w, (GLsizei)h, 0, (GLsizei)lsize, lin);
            else
                glTexImage2D(GL_TEXTURE_2D, (GLint)mip, (GLint)wt->gl_internal, (GLsizei)w, (GLsizei)h, 0, wt->gl_format, wt->gl_type, lin);
            free(lin);
        }
    } else if (wt->gl_target == GL_TEXTURE_3D) {
        for (uint32_t mip = 0; mip < levels; mip++) {
            LevelLayout ll = tegra_level(&tex->layout, mip);
            uint32_t w = ll.w ? ll.w : 1u, h = ll.h ? ll.h : 1u, d = ll.d ? ll.d : 1u;
            size_t tight_row = (size_t)ll.wb * bpb;
            size_t tight_size = tight_row * (size_t)ll.hb * (size_t)d;
            uint8_t *lin = NULL;
            if (valid_addr) {
                bool linear = NVN_TEX_LINEAR(tex->flags) != 0u;
                lin = (uint8_t *)malloc(tight_size);
                if (lin) {
                    const uint8_t *src = (const uint8_t *)g_cptr(tex->addr + ll.offset);
                    if (linear) memcpy(lin, src, tight_size);
                    else tegra_deswizzle(src, lin, ll.wb, ll.hb, d, bpb, ll.block_height_log2, ll.block_depth_log2);
                    wgl2_cpu_swizzle(lin, tight_size, tex, wt, w, h, d);
                }
            }
            if (wt->compressed)
                glCompressedTexImage3D(GL_TEXTURE_3D, (GLint)mip, wt->gl_internal, (GLsizei)w, (GLsizei)h, (GLsizei)d, 0, (GLsizei)tight_size, lin);
            else
                glTexImage3D(GL_TEXTURE_3D, (GLint)mip, (GLint)wt->gl_internal, (GLsizei)w, (GLsizei)h, (GLsizei)d, 0, wt->gl_format, wt->gl_type, lin);
            free(lin);
        }
    } else if (wt->gl_target == GL_TEXTURE_CUBE_MAP) {
        uint32_t faces = 6u;
        for (uint32_t mip = 0; mip < levels; mip++) {
            LevelLayout ll = tegra_level(&tex->layout, mip);
            uint32_t w = ll.w ? ll.w : 1u, h = ll.h ? ll.h : 1u;
            for (uint32_t f = 0; f < faces; f++) {
                uint64_t lsize = 0;
                uint8_t *lin = valid_addr ? wgl2_linearize_2d(tex, &ll, fi, (uint64_t)f * layer_size, ll.offset, &lsize) : NULL;
                GLenum target = GL_TEXTURE_CUBE_MAP_POSITIVE_X + f;
                if (!lin) {
                    if (wt->compressed) glCompressedTexImage2D(target, (GLint)mip, wt->gl_internal, (GLsizei)w, (GLsizei)h, 0, 0, NULL);
                    else glTexImage2D(target, (GLint)mip, (GLint)wt->gl_internal, (GLsizei)w, (GLsizei)h, 0, wt->gl_format, wt->gl_type, NULL);
                    continue;
                }
                wgl2_cpu_swizzle(lin, lsize, tex, wt, w, h, 1u);
                if (wt->compressed)
                    glCompressedTexImage2D(target, (GLint)mip, wt->gl_internal, (GLsizei)w, (GLsizei)h, 0, (GLsizei)lsize, lin);
                else
                    glTexImage2D(target, (GLint)mip, (GLint)wt->gl_internal, (GLsizei)w, (GLsizei)h, 0, wt->gl_format, wt->gl_type, lin);
                free(lin);
            }
        }
    } else { // GL_TEXTURE_2D_ARRAY
        for (uint32_t mip = 0; mip < levels; mip++) {
            LevelLayout ll = tegra_level(&tex->layout, mip);
            uint32_t w = ll.w ? ll.w : 1u, h = ll.h ? ll.h : 1u;
            if (wt->compressed)
                glCompressedTexImage3D(GL_TEXTURE_2D_ARRAY, (GLint)mip, wt->gl_internal, (GLsizei)w, (GLsizei)h, (GLsizei)layers, 0, 0, NULL);
            else
                glTexImage3D(GL_TEXTURE_2D_ARRAY, (GLint)mip, (GLint)wt->gl_internal, (GLsizei)w, (GLsizei)h, (GLsizei)layers, 0, wt->gl_format, wt->gl_type, NULL);
            for (uint32_t l = 0; l < layers; l++) {
                uint64_t lsize = 0;
                uint8_t *lin = valid_addr ? wgl2_linearize_2d(tex, &ll, fi, (uint64_t)l * layer_size, ll.offset, &lsize) : NULL;
                if (!lin) continue;
                wgl2_cpu_swizzle(lin, lsize, tex, wt, w, h, 1u);
                if (wt->compressed)
                    glCompressedTexSubImage3D(GL_TEXTURE_2D_ARRAY, (GLint)mip, 0, 0, (GLint)l, (GLsizei)w, (GLsizei)h, 1, wt->gl_internal, (GLsizei)lsize, lin);
                else
                    glTexSubImage3D(GL_TEXTURE_2D_ARRAY, (GLint)mip, 0, 0, (GLint)l, (GLsizei)w, (GLsizei)h, 1, wt->gl_format, wt->gl_type, lin);
                free(lin);
            }
        }
    }
    wt->allocated = true;
    wt->dirty = false;
    g_b_tex_calls++;
    g_b_tex_bytes += (uint64_t)W * (uint64_t)H * (uint64_t)(fi->bpb ? fi->bpb : 4u);
    if (g_dbg.upload_logs < 16u) {
        g_dbg.upload_logs++;
        LOG("[gl2dbg] upload#%u tex=%p fmt=0x%x glint=0x%x %ux%u levels=%u layers=%u addr=0x%llx comp=%d dirty=%d\n",
            g_dbg.upload_logs, (void *)tex, (unsigned)tex->format, (unsigned)wt->gl_internal,
            W, H, levels, layers, (unsigned long long)tex->addr, (int)wt->compressed, (int)wt->dirty);
    }
}

static bool wgl2_dbg_read_tex_stats(Wgl2Tex *wt, uint32_t *out_nb, uint32_t *out_nw, uint32_t *out_uniq, uint32_t out_grid[15]) {
    if (out_nb) *out_nb = 0;
    if (out_nw) *out_nw = 0;
    if (out_uniq) *out_uniq = 0;
    for (int i = 0; i < 15; i++) if (out_grid) out_grid[i] = 0;
    if (!g_gl2.initialized || !wt || !wt->gl_id) return false;
    if (wt->gl_target != GL_TEXTURE_2D || wt->is_depth) return false;
    if (!g_gl2.scratch_fbo) glGenFramebuffers(1, &g_gl2.scratch_fbo);
    wgl2_bind_fbo(g_gl2.scratch_fbo);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, wt->gl_id, 0);
    GLenum db = GL_COLOR_ATTACHMENT0;
    glDrawBuffers(1, &db);
    glReadBuffer(db);
    bool ok = (glCheckFramebufferStatus(GL_FRAMEBUFFER) == GL_FRAMEBUFFER_COMPLETE);
    if (ok) {
        uint32_t w = wt->width, h = wt->height;
        if (w && h && w <= 4096u && h <= 4096u) {
            uint8_t *buf = (uint8_t *)malloc((size_t)w * (size_t)h * 4u);
            if (buf) {
                glReadPixels(0, 0, (GLint)w, (GLint)h, GL_RGBA, GL_UNSIGNED_BYTE, buf);
                uint32_t nb = 0, nw = 0;
                for (size_t i = 0, n = (size_t)w * (size_t)h; i < n; i++) {
                    const uint8_t *p = buf + i * 4u;
                    if (p[0] || p[1] || p[2]) nb++;
                    if (p[0] != 255u || p[1] != 255u || p[2] != 255u) nw++;
                }
                if (out_nb) *out_nb = nb;
                if (out_nw) *out_nw = nw;
                if (out_grid) {
                    for (int gy = 0; gy < 3; gy++) {
                        for (int gx = 0; gx < 5; gx++) {
                            uint32_t x = (uint32_t)((uint64_t)w * (2u * (uint32_t)gx + 1u) / 10u);
                            uint32_t y = (uint32_t)((uint64_t)h * (2u * (uint32_t)gy + 1u) / 6u);
                            if (x >= w) x = w - 1u;
                            if (y >= h) y = h - 1u;
                            const uint8_t *p = buf + ((size_t)y * w + x) * 4u;
                            out_grid[gy * 5 + gx] = ((uint32_t)p[0] << 16) | ((uint32_t)p[1] << 8) | (uint32_t)p[2];
                        }
                    }
                }
                free(buf);
            }
        }
    }
    wgl2_bind_fbo(0);
    g_gl2.cur_fbo_valid = false;
    R.rt_dirty = true;
    return ok;
}

static bool wgl2_dbg_read_tex_pixel(Wgl2Tex *wt, uint32_t x, uint32_t y, float out[4]) {
    out[0] = out[1] = out[2] = out[3] = -9.0f;
    if (!g_gl2.initialized || !wt || !wt->gl_id) return false;
    if (wt->gl_target != GL_TEXTURE_2D || wt->is_depth) return false;
    if (!g_gl2.scratch_fbo) glGenFramebuffers(1, &g_gl2.scratch_fbo);
    wgl2_bind_fbo(g_gl2.scratch_fbo);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, wt->gl_id, 0);
    GLenum db = GL_COLOR_ATTACHMENT0;
    glDrawBuffers(1, &db);
    glReadBuffer(db);
    GLenum st = glCheckFramebufferStatus(GL_FRAMEBUFFER);
    bool ok = (st == GL_FRAMEBUFFER_COMPLETE);
    if (ok) {
        uint32_t maxx = wt->width ? wt->width - 1u : 0u;
        uint32_t maxy = wt->height ? wt->height - 1u : 0u;
        if (x > maxx) x = maxx;
        if (y > maxy) y = maxy;
        uint8_t px[4] = { 0, 0, 0, 0 };
        glReadPixels((GLint)x, (GLint)y, 1, 1, GL_RGBA, GL_UNSIGNED_BYTE, px);
        for (int k = 0; k < 4; k++) out[k] = (float)px[k] / 255.0f;
    }
    wgl2_bind_fbo(0);
    g_gl2.cur_fbo_valid = false;
    R.rt_dirty = true;
    return ok;
}

// F2 screenshot: read the last presented window texture and pass the pixels to the
// page (main thread), which saves them as a PNG download.
EMSCRIPTEN_KEEPALIVE void wgl2_take_screenshot(void) {
    if (!g_gl2.initialized || !g_gl2.last_present_tex) return;
    Wgl2Tex *wt = wgl2_ensure_tex(g_gl2.last_present_tex);
    if (!wt || !wt->gl_id || wt->gl_target != GL_TEXTURE_2D) return;
    uint32_t w = wt->width, h = wt->height;
    if (!w || !h || w > 4096u || h > 4096u) return;
    if (!g_gl2.scratch_fbo) glGenFramebuffers(1, &g_gl2.scratch_fbo);
    wgl2_bind_fbo(g_gl2.scratch_fbo);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, wt->gl_id, 0);
    GLenum db = GL_COLOR_ATTACHMENT0;
    glDrawBuffers(1, &db);
    glReadBuffer(db);
    if (glCheckFramebufferStatus(GL_FRAMEBUFFER) == GL_FRAMEBUFFER_COMPLETE) {
        uint8_t *buf = (uint8_t *)malloc((size_t)w * (size_t)h * 4u);
        if (buf) {
            glReadPixels(0, 0, (GLint)w, (GLint)h, GL_RGBA, GL_UNSIGNED_BYTE, buf);
            MAIN_THREAD_EM_ASM({
                try {
                    var ptr = $0;
                    var w = $1;
                    var h = $2;
                    var src = HEAPU8.subarray(ptr, ptr + w * h * 4);
                    var cv = document.createElement("canvas");
                    cv.width = w; cv.height = h;
                    var ctx = cv.getContext("2d");
                    var img = ctx.createImageData(w, h);
                    for (var y = 0; y < h; y++) {
                        var sy = h - 1 - y;
                        img.data.set(src.subarray(sy * w * 4, (sy + 1) * w * 4), y * w * 4);
                    }
                    ctx.putImageData(img, 0, 0);
                    cv.toBlob(function (b) {
                        if (!b) return;
                        var a = document.createElement("a");
                        a.href = URL.createObjectURL(b);
                        var d = new Date();
                        var p2 = function (n) { return (n < 10 ? "0" : "") + n; };
                        a.download = "screenshot_" + d.getFullYear() + p2(d.getMonth() + 1) + p2(d.getDate()) + "_" + p2(d.getHours()) + p2(d.getMinutes()) + p2(d.getSeconds()) + ".png";
                        document.body.appendChild(a);
                        a.click();
                        document.body.removeChild(a);
                        setTimeout(function () { URL.revokeObjectURL(a.href); }, 10000);
                    }, "image/png");
                } catch (err) {}
            }, (int)(uintptr_t)buf, (int)w, (int)h);
            free(buf);
        }
    }
    wgl2_bind_fbo(0);
    g_gl2.cur_fbo_valid = false;
    R.rt_dirty = true;
}

// ============================================================================
// FBO cache / render target binding
// ============================================================================
static void wgl2_fbo_cache_reset(void) {
    if (!g_gl2.initialized) return;
    for (uint32_t i = 0; i < WGL2_FBO_CACHE; i++) {
        if (g_gl2.fbo_cache[i].fbo) glDeleteFramebuffers(1, &g_gl2.fbo_cache[i].fbo);
        memset(&g_gl2.fbo_cache[i], 0, sizeof g_gl2.fbo_cache[i]);
    }
    if (g_gl2.scratch_fbo) { glDeleteFramebuffers(1, &g_gl2.scratch_fbo); g_gl2.scratch_fbo = 0; }
    g_gl2.fbo_gen++;
    g_gl2.cur_fbo = 0;
    g_gl2.cur_fbo_valid = false;
    R.rt_dirty = true;
}

static uint64_t wgl2_rt_key(void) {
    uint64_t h = 1469598103934665603ull;
#define WGL2_KEY_MIX(v) do { h ^= (uint64_t)(v); h *= 1099511628211ull; } while (0)
    WGL2_KEY_MIX((uint32_t)R.rt_n);
    for (int i = 0; i < R.rt_n; i++) {
        WGL2_KEY_MIX((uint64_t)(uintptr_t)R.rt_color[i]);
        WGL2_KEY_MIX(R.rt_has_view[i]);
        if (R.rt_has_view[i]) {
            const uint8_t *vp = (const uint8_t *)&R.rt_view[i];
            for (size_t k = 0; k < sizeof(NvnTextureView); k++) WGL2_KEY_MIX(vp[k]);
        }
    }
    WGL2_KEY_MIX((uint64_t)(uintptr_t)R.rt_depth);
    WGL2_KEY_MIX(R.rt_has_dview);
    if (R.rt_has_dview) {
        const uint8_t *vp = (const uint8_t *)&R.rt_dview;
        for (size_t k = 0; k < sizeof(NvnTextureView); k++) WGL2_KEY_MIX(vp[k]);
    }
#undef WGL2_KEY_MIX
    return h;
}

static bool wgl2_attach_view(GLenum attachment, NvnTexture *tex, const NvnTextureView *view, bool has_view) {
    if (!tex) return false;
    Wgl2Tex *wt = wgl2_ensure_tex(tex);
    if (!wt) return false;
    if (wt->dirty || !wt->allocated) wgl2_upload_tex(tex, wt);
    uint32_t level = (has_view && view && (view->setmask & 1u)) ? view->base_level : 0u;
    uint32_t layer = (has_view && view && (view->setmask & 2u)) ? view->min_layer : 0u;
    glFramebufferTexture2D(GL_FRAMEBUFFER, attachment, GL_TEXTURE_2D, 0, 0); // detach stale
    if (wt->gl_target == GL_TEXTURE_CUBE_MAP) {
        glFramebufferTexture2D(GL_FRAMEBUFFER, attachment,
                               GL_TEXTURE_CUBE_MAP_POSITIVE_X + (layer % 6u), wt->gl_id, (GLint)level);
    } else if (wt->gl_target == GL_TEXTURE_2D_ARRAY || wt->gl_target == GL_TEXTURE_3D) {
        glFramebufferTextureLayer(GL_FRAMEBUFFER, attachment, wt->gl_id, (GLint)level, (GLint)layer);
    } else {
        glFramebufferTexture2D(GL_FRAMEBUFFER, attachment, GL_TEXTURE_2D, wt->gl_id, (GLint)level);
    }
    return true;
}

// Full draw buffer set of the FBO currently bound (all its colour attachments).
static void wgl2_fbo_all_buffers(int n) {
    GLenum bufs[8];
    for (int i = 0; i < n && i < 8; i++) bufs[i] = (GLenum)(GL_COLOR_ATTACHMENT0 + i);
    if (n > 0) glDrawBuffers(n, bufs);
    if (g_gl2.cur_fbo != 0) {
        uint8_t dm = 0u;
        for (int i = 0; i < n && i < 8; i++) dm |= (uint8_t)(1u << i);
        g_gl2.cur_draw_mask = dm;
        R.rt_draw_mask = dm;
    }
}

// Restore the normal draw buffer set of the bound FBO (all colour attachments of an FBO
// render target, GL_BACK on the window) after a routine changed them for a clear.
static void wgl2_rt_draw_buffers(void) {
    if (g_gl2.cur_fbo == 0) {
        glDrawBuffers(1, (const GLenum[]){ GL_BACK });
        g_gl2.cur_draw_mask = 0xFu;
        R.rt_draw_mask = 0xFu;
        return;
    }
    wgl2_fbo_all_buffers(R.rt_n < 8 ? R.rt_n : 8);
}

static void wgl2_bind_current_rt(void) {
    if (!g_gl2.initialized) return;
    if (!R.rt_dirty && g_gl2.cur_fbo_valid) {
        wgl2_bind_fbo(g_gl2.cur_fbo);
        /* the FBO keeps its draw buffer set; draws change it as needed */
        return;
    }
    if (R.rt_n == 0 && !R.rt_depth) {
        wgl2_bind_fbo(0);
        g_gl2.cur_fbo = 0;
        g_gl2.cur_fbo_valid = true;
        g_gl2.rt_w = g_gl2.canvas_w;
        g_gl2.rt_h = g_gl2.canvas_h;
        R.rt_dirty = false;
        glDrawBuffers(1, (const GLenum[]){ GL_BACK });
        g_gl2.cur_draw_mask = 0xFu;
        R.rt_draw_mask = 0xFu;
        return;
    }
    uint64_t key = wgl2_rt_key();
    Wgl2FboEntry *e = NULL;
    for (uint32_t i = 0; i < WGL2_FBO_CACHE; i++) {
        if (g_gl2.fbo_cache[i].fbo && g_gl2.fbo_cache[i].gen == g_gl2.fbo_gen && g_gl2.fbo_cache[i].key == key) {
            e = &g_gl2.fbo_cache[i];
            break;
        }
    }
    if (e) {
        wgl2_bind_fbo(e->fbo);
        g_gl2.cur_fbo = e->fbo;
        g_gl2.cur_fbo_valid = true;
        g_gl2.rt_w = e->w;
        g_gl2.rt_h = e->h;
        R.rt_dirty = false;
        wgl2_fbo_all_buffers(R.rt_n < 8 ? R.rt_n : 8);
        return;
    }

    // Determine dimensions from the first color target (or depth target)
    NvnTexture *dim_tex = R.rt_n > 0 ? R.rt_color[0] : R.rt_depth;
    const NvnTextureView *dim_v = R.rt_n > 0 ? &R.rt_view[0] : &R.rt_dview;
    bool dim_hv = R.rt_n > 0 ? (R.rt_has_view[0] != 0) : (R.rt_has_dview != 0);
    uint32_t mip = (dim_hv && dim_tex && (dim_v->setmask & 1u)) ? dim_v->base_level : 0u;
    uint32_t rw = 1u, rh = 1u;
    if (dim_tex) {
        rw = dim_tex->width  ? (dim_tex->width  >> mip) : 1u;
        rh = dim_tex->height ? (dim_tex->height >> mip) : 1u;
        if (!rw) rw = 1u;
        if (!rh) rh = 1u;
    }

    Wgl2FboEntry *slot = &g_gl2.fbo_cache[g_gl2.fbo_rr++ % WGL2_FBO_CACHE];
    if (slot->fbo) glDeleteFramebuffers(1, &slot->fbo);
    memset(slot, 0, sizeof *slot);
    GLuint fbo = 0;
    glGenFramebuffers(1, &fbo);
    wgl2_bind_fbo(fbo);
    static const GLenum kAttach[8] = {
        GL_COLOR_ATTACHMENT0, GL_COLOR_ATTACHMENT1, GL_COLOR_ATTACHMENT2, GL_COLOR_ATTACHMENT3,
        GL_COLOR_ATTACHMENT4, GL_COLOR_ATTACHMENT5, GL_COLOR_ATTACHMENT6, GL_COLOR_ATTACHMENT7,
    };
    GLenum bufs[8];
    for (int i = 0; i < R.rt_n && i < 8; i++) {
        wgl2_attach_view(kAttach[i], R.rt_color[i], &R.rt_view[i], R.rt_has_view[i] != 0);
        bufs[i] = kAttach[i];
    }
    if (R.rt_depth) {
        bool has_st = nvn_format_has_stencil(R.rt_depth->format);
        if (R.rt_has_dview && (R.rt_dview.setmask & 4u) && nvn_format_has_stencil(R.rt_dview.format)) has_st = true;
        wgl2_attach_view(has_st ? GL_DEPTH_STENCIL_ATTACHMENT : GL_DEPTH_ATTACHMENT,
                         R.rt_depth, &R.rt_dview, R.rt_has_dview != 0);
    }
    if (R.rt_n > 0) {
        glDrawBuffers(R.rt_n, bufs);
    } else {
        GLenum none = GL_NONE;
        glDrawBuffers(1, &none);
    }
    GLenum st = glCheckFramebufferStatus(GL_FRAMEBUFFER);
    if (st != GL_FRAMEBUFFER_COMPLETE) {
        g_dbg.framebuffer_incomplete++;
    }
    if (g_dbg.fbo_logs < 16u) {
        g_dbg.fbo_logs++;
        NvnTexture *c0 = R.rt_n > 0 ? R.rt_color[0] : NULL;
        Wgl2Tex *cw = c0 ? (Wgl2Tex *)c0->backend : NULL;
        NvnTexture *d0 = R.rt_depth;
        Wgl2Tex *dw = d0 ? (Wgl2Tex *)d0->backend : NULL;
        LOG("[gl2dbg] fbo#%u key=0x%llx status=0x%x ncolor=%d size=%ux%u c0=%p(%s fmt=0x%x glint=0x%x %ux%u) d=%p(fmt=0x%x %ux%u)\n",
            g_dbg.fbo_logs, (unsigned long long)key, (unsigned)st, R.rt_n, (unsigned)rw, (unsigned)rh,
            (void *)c0, c0 ? (c0->addr >= GUEST_LO ? "gpu" : "gpu?") : "-",
            c0 ? (unsigned)c0->format : 0u, cw ? (unsigned)cw->gl_internal : 0u,
            cw ? (unsigned)cw->width : 0u, cw ? (unsigned)cw->height : 0u,
            (void *)d0, d0 ? (unsigned)d0->format : 0u,
            dw ? (unsigned)dw->width : 0u, dw ? (unsigned)dw->height : 0u);
    }
    slot->key = key;
    slot->fbo = fbo;
    slot->gen = g_gl2.fbo_gen;
    slot->ncolor = R.rt_n;
    slot->w = (int)rw;
    slot->h = (int)rh;
    g_gl2.cur_fbo = fbo;
    g_gl2.cur_fbo_valid = true;
    g_gl2.rt_w = (int)rw;
    g_gl2.rt_h = (int)rh;
    R.rt_dirty = false;
    {
        uint8_t dm = 0u;
        for (int i = 0; i < R.rt_n && i < 8; i++) dm |= (uint8_t)(1u << i);
        g_gl2.cur_draw_mask = dm;
        R.rt_draw_mask = dm;
    }
}

// ============================================================================
// Program cache
// ============================================================================
static bool wgl2_ident_char(char c) { return isalnum((unsigned char)c) || c == '_'; }

static bool wgl2_src_has_ident(const char *src, const char *ident) {
    if (!src || !ident || !*ident) return false;
    size_t n = strlen(ident);
    const char *p = src;
    while ((p = strstr(p, ident)) != NULL) {
        bool lb = (p == src) || !wgl2_ident_char(p[-1]);
        bool rb = !wgl2_ident_char(p[n]);
        if (lb && rb) return true;
        p += n;
    }
    return false;
}

static void wgl2_collect_sampler_name(char names[][24], int *n, int max, const char *s, size_t len) {
    if (*n >= max || len == 0 || len >= 24) return;
    char tok[24];
    memcpy(tok, s, len); tok[len] = 0;
    for (int i = 0; i < *n; i++) if (strcmp(names[i], tok) == 0) return;
    memcpy(names[*n], tok, len + 1);
    (*n)++;
}

// Collect the names declared by "uniform sampler* <name>" in a GLSL source.
static void wgl2_collect_samplers(const char *src, char names[][24], int *n, int max) {
    *n = 0;
    if (!src) return;
    const char *p = src;
    bool saw_uniform = false, expect_name = false;
    while (*p) {
        if (isalpha((unsigned char)*p) || *p == '_') {
            const char *st = p;
            while (wgl2_ident_char(*p)) p++;
            size_t len = (size_t)(p - st);
            char tok[32];
            size_t tl = len < sizeof(tok) - 1 ? len : sizeof(tok) - 1;
            memcpy(tok, st, tl); tok[tl] = 0;
            if (expect_name) {
                wgl2_collect_sampler_name(names, n, max, st, len);
                expect_name = false;
                saw_uniform = false;
            } else if (strcmp(tok, "uniform") == 0) {
                saw_uniform = true;
            } else if (saw_uniform && (strncmp(tok, "sampler", 7) == 0 || strncmp(tok, "isampler", 8) == 0 || strncmp(tok, "usampler", 8) == 0)) {
                expect_name = true;
            }
        } else {
            if (*p == ';' || *p == '{' || *p == '}') { saw_uniform = false; expect_name = false; }
            p++;
        }
    }
}

// Rewrite a translated shader so per-stage names do not collide when VS and FS are
// linked into one WebGL2 program:
//   stage 0 (VS): CB<n> -> VCB<n>, declared sampler t<n> -> vt<n>
//   stage 1 (FS): CB<n> -> FCB<n>
// (RScale/Tint only exist in fragment shaders.)
// Alpha test: NVN ColorState byte 2 holds the alpha compare function of the
// bound color state (0 off, 1 NEVER .. 8 ALWAYS) and R.alpha_ref is the
// reference alpha.  WebGL2 has no alpha test, so translated fragment shaders
// (they all end in "out vec4 c0") get a small discard block driven by the
// uniform mc_alpha_test (x = compare function, 0 = off; y = reference alpha).
static char *wgl2_inject_alpha_test(char *src) {
    if (!src || !strstr(src, "out vec4 c0")) return src;
    const char *nl = strchr(src, '\n');
    const char *last = strrchr(src, '}');
    if (!nl || !last) return src;
    static const char decl[] = "uniform highp vec2 mc_alpha_test;\n";
    static const char body[] =
        "\n  if (mc_alpha_test.x > 0.5) {\n"
        "    float mca = c0.a, mcf = mc_alpha_test.x, mcr = mc_alpha_test.y;\n"
        "    bool mcok = mcf < 1.5 ? false : (mcf < 2.5 ? mca < mcr : (mcf < 3.5 ? abs(mca - mcr) < (0.5 / 255.0) :\n"
        "      (mcf < 4.5 ? mca <= mcr : (mcf < 5.5 ? mca > mcr : (mcf < 6.5 ? abs(mca - mcr) >= (0.5 / 255.0) :\n"
        "      (mcf < 7.5 ? mca >= mcr : true))))));\n"
        "    if (!mcok) discard;\n"
        "  }\n";
    size_t h = (size_t)(nl - src) + 1u;
    size_t m = (size_t)(last - src);
    size_t dl = sizeof decl - 1u, bl = sizeof body - 1u;
    size_t tl = strlen(last + 1);
    char *out = (char *)malloc(strlen(src) + dl + bl + 4u);
    if (!out) return src;
    size_t o = 0;
    memcpy(out + o, src, h); o += h;
    memcpy(out + o, decl, dl); o += dl;
    memcpy(out + o, src + h, m - h); o += m - h;
    memcpy(out + o, body, bl); o += bl;
    memcpy(out + o, last, 1u); o += 1u;
    memcpy(out + o, last + 1, tl); o += tl;
    out[o] = 0;
    free(src);
    return out;
}

static char *wgl2_transform_stage_src(const char *src, int stage) {
    if (!src) return NULL;
    char samp[16][24];
    int nsamp = 0;
    if (stage == 0) wgl2_collect_samplers(src, samp, &nsamp, 16);
    size_t slen = strlen(src);
    size_t cap = slen + slen / 8u + 64u;
    char *out = (char *)malloc(cap);
    if (!out) return NULL;
    size_t o = 0;
    const char *p = src;
    while (*p) {
        if (isalpha((unsigned char)*p) || *p == '_') {
            const char *st = p;
            while (wgl2_ident_char(*p)) p++;
            size_t len = (size_t)(p - st);
            if (len < 64u) {
                char tok[64];
                memcpy(tok, st, len); tok[len] = 0;
                if (tok[0] == 'C' && tok[1] == 'B' && len > 2u && isdigit((unsigned char)tok[2])) {
                    if (o + len + 2u >= cap) { cap = cap * 2u + len + 64u; char *nb = (char *)realloc(out, cap); if (!nb) { free(out); return NULL; } out = nb; }
                    out[o++] = (stage == 0) ? 'V' : 'F';
                    memcpy(out + o, st, len); o += len;
                    continue;
                }
                // Uniform block member arrays (cb<n>) live in global scope in GLSL ES when
                // blocks have no instance name; prefix per stage so VS/FS blocks do not
                // collide ("Ambiguous field cb3 in blocks VCB3 and FCB3").
                if (tok[0] == 'c' && tok[1] == 'b' && len > 2u && isdigit((unsigned char)tok[2])) {
                    if (o + len + 2u >= cap) { cap = cap * 2u + len + 64u; char *nb = (char *)realloc(out, cap); if (!nb) { free(out); return NULL; } out = nb; }
                    out[o++] = (stage == 0) ? 'v' : 'f';
                    memcpy(out + o, st, len); o += len;
                    continue;
                }
                if (stage == 0 && nsamp > 0) {
                    bool is_s = false;
                    for (int k = 0; k < nsamp; k++) if (strcmp(tok, samp[k]) == 0) { is_s = true; break; }
                    if (is_s) {
                        if (o + len + 2u >= cap) { cap = cap * 2u + len + 64u; char *nb = (char *)realloc(out, cap); if (!nb) { free(out); return NULL; } out = nb; }
                        out[o++] = 'v';
                        memcpy(out + o, st, len); o += len;
                        continue;
                    }
                }
            }
            if (o + len + 2u >= cap) { cap = cap * 2u + len + 64u; char *nb = (char *)realloc(out, cap); if (!nb) { free(out); return NULL; } out = nb; }
            memcpy(out + o, st, len); o += len;
        } else {
            if (o + 2u >= cap) { cap = cap * 2u + 64u; char *nb = (char *)realloc(out, cap); if (!nb) { free(out); return NULL; } out = nb; }
            out[o++] = *p++;
        }
    }
    out[o] = 0;
    if (stage == 1) out = wgl2_inject_alpha_test(out);
    return out;
}

/* sh01_ps is the banner composition shader.  The Maxwell translator names
   samplers in encounter order (t0, t1), not NVN texture-slot order, and for
   sh01_ps the reflected handle offsets are t0=40 (NVN slot 1, Banner_Atlas)
   and t1=32 (NVN slot 0, banner_base).  Every other shader is sequential.
   Remap these uniforms back to the NVN slots that the draw phase binds to
   fragment texture units 16+slot. */
#define WGL2_BANNER_FS_HASH32      0x2c5a6819ull
#define WGL2_BANNER_FS_FIRST100    0x48dfc1382f6974adull
#define WGL2_BANNER_FS_STAGE       0xa463d0d474abcee9ull
#define WGL2_BANNER_FS_FULL        0xb7084106163fdcd9ull
static bool wgl2_is_banner_fs_hash(uint64_t h) {
    return h == WGL2_BANNER_FS_HASH32 || h == WGL2_BANNER_FS_FIRST100 ||
           h == WGL2_BANNER_FS_STAGE || h == WGL2_BANNER_FS_FULL;
}

static void wgl2_setup_program_bindings(Wgl2Program *wp, const char *vsrc, const char *fsrc) {
    wp->n_ubo_binds = 0;
    GLint nblocks = 0;
    glGetProgramiv(wp->gl_prog, GL_ACTIVE_UNIFORM_BLOCKS, &nblocks);
    int next_binding = 0;
    int maxb = g_gl2.max_ubo_bindings > 0 ? g_gl2.max_ubo_bindings : 24;
    for (GLint i = 0; i < nblocks && wp->n_ubo_binds < WGL2_MAX_UBO_BINDS; i++) {
        char name[128];
        GLsizei len = 0;
        glGetActiveUniformBlockName(wp->gl_prog, (GLuint)i, (GLsizei)sizeof name, &len, name);
        name[sizeof name - 1] = '\0';
        GLint idx = glGetUniformBlockIndex(wp->gl_prog, name);
        if (idx == GL_INVALID_INDEX) continue;
        GLint ref_vs = 0, ref_fs = 0;
        glGetActiveUniformBlockiv(wp->gl_prog, (GLuint)idx, GL_UNIFORM_BLOCK_REFERENCED_BY_VERTEX_SHADER, &ref_vs);
        glGetActiveUniformBlockiv(wp->gl_prog, (GLuint)idx, GL_UNIFORM_BLOCK_REFERENCED_BY_FRAGMENT_SHADER, &ref_fs);
        int kind = 3, stage = ref_vs ? 0 : (ref_fs ? 1 : 0), slot = -1;
        const char *nm = name;
        if ((nm[0] == 'V' || nm[0] == 'F') && nm[1] == 'C' && nm[2] == 'B' && isdigit((unsigned char)nm[3])) {
            stage = (nm[0] == 'V') ? 0 : 1;
            /* The translated shader names blocks after the Maxwell constant bank
               (CB<k>).  NVN reserves banks 0..2 for driver constants and maps
               nvnCommandBufferBindUniformBuffer slot i to hardware bank i + 3
               (verified against the guest stream: VS slot 9 -> CB12 and FS slot 5
               -> CB8 for the final composite, VS slot 10 -> CB13, VS slot 8 -> CB11). */
            slot = atoi(nm + 3) - 3;
            kind = (slot >= 0 && slot < 16) ? 0 : 3;
        } else if (nm[0] == 'C' && nm[1] == 'B' && isdigit((unsigned char)nm[2])) {
            slot = atoi(nm + 2) - 3;
            kind = (slot >= 0 && slot < 16) ? 0 : 3;
        } else if (strcmp(nm, "RScale") == 0) {
            kind = 1; stage = 1;
        } else if (strcmp(nm, "Tint") == 0) {
            kind = 2; stage = 1;
        }
        if (maxb <= 0) maxb = 16;
        if (next_binding >= maxb) {
            wgl2_log_once(9u, "more active uniform blocks than GL_MAX_UNIFORM_BUFFER_BINDINGS (reusing binding points)");
        }
        int binding = next_binding % maxb;
        next_binding++;
        glUniformBlockBinding(wp->gl_prog, (GLuint)idx, (GLuint)binding);
        GLint bsize = 0;
        glGetActiveUniformBlockiv(wp->gl_prog, (GLuint)idx, GL_UNIFORM_BLOCK_DATA_SIZE, &bsize);
        Wgl2UboBind *ub = &wp->ubo_binds[wp->n_ubo_binds++];
        memset(ub, 0, sizeof *ub);
        ub->binding = (uint16_t)binding;
        ub->kind = (uint8_t)kind;
        ub->stage = (uint8_t)(stage & 1);
        ub->slot = (uint8_t)(slot >= 0 ? slot : 0);
        ub->min_size = bsize > 0 ? (uint32_t)bsize : 0u;
        snprintf(ub->name, sizeof ub->name, "%s", name);
        if (g_gl2.log_budget < 64u) {
            g_gl2.log_budget++;
            LOG("[nvn/webgl2] program block %s -> binding %d (%s stage=%d slot=%d)\n",
                name, binding, kind == 0 ? "CB" : (kind == 1 ? "RScale-id" : (kind == 2 ? "Tint-zero" : "unbound")),
                stage, slot);
        }
    }

    GLint nuni = 0;
    glGetProgramiv(wp->gl_prog, GL_ACTIVE_UNIFORMS, &nuni);
    int seq[2] = { 0, 0 };
    for (GLint i = 0; i < nuni; i++) {
        char name[128];
        GLsizei len = 0;
        GLint size = 0;
        GLenum type = 0;
        glGetActiveUniform(wp->gl_prog, (GLuint)i, (GLsizei)sizeof name, &len, &size, &type, name);
        name[sizeof name - 1] = '\0';
        bool is_sampler = (type == GL_SAMPLER_2D || type == GL_SAMPLER_3D || type == GL_SAMPLER_CUBE ||
                           type == GL_SAMPLER_2D_ARRAY || type == GL_SAMPLER_2D_SHADOW ||
                           type == GL_SAMPLER_CUBE_SHADOW || type == GL_INT_SAMPLER_2D ||
                           type == GL_UNSIGNED_INT_SAMPLER_2D || type == GL_SAMPLER_2D_ARRAY_SHADOW ||
                           type == GL_INT_SAMPLER_3D || type == GL_UNSIGNED_INT_SAMPLER_3D ||
                           type == GL_INT_SAMPLER_2D_ARRAY || type == GL_UNSIGNED_INT_SAMPLER_2D_ARRAY ||
                           type == GL_INT_SAMPLER_CUBE || type == GL_UNSIGNED_INT_SAMPLER_CUBE);
        if (!is_sampler) continue;
        char base[128];
        snprintf(base, sizeof base, "%s", name);
        char *br = strchr(base, '[');
        if (br) *br = '\0';
        GLint loc = glGetUniformLocation(wp->gl_prog, base);
        if (loc < 0) continue;
        int stage;
        if (strncmp(base, "vt", 2) == 0 || strncmp(base, "vs", 2) == 0 || strncmp(base, "vert", 4) == 0) stage = 0;
        else if (wgl2_src_has_ident(vsrc, base)) stage = 0;
        else stage = 1;
        int slot = wgl2_parse_trailing_num(base, -1);
        if (stage == 1 && wgl2_is_banner_fs_hash(wp->fs_hash)) {
            if (strcmp(base, "t0") == 0) slot = 1;
            else if (strcmp(base, "t1") == 0) slot = 0;
        }
        if (slot < 0) slot = seq[stage] % 16;
        seq[stage]++;
        if (slot > 15) slot %= 16;
        int unit = (stage == 0) ? slot : (16 + slot);
        if (g_gl2.max_tex_units > 0 && unit >= g_gl2.max_tex_units) unit = g_gl2.max_tex_units - 1;
        glUniform1i(loc, unit);
        if (g_gl2.log_budget < 64u) {
            g_gl2.log_budget++;
            LOG("[nvn/webgl2] sampler %s -> unit %d (stage=%d slot=%d)\n", base, unit, stage, slot);
        }
    }
    wp->alpha_loc = glGetUniformLocation(wp->gl_prog, "mc_alpha_test");
    if (wp->alpha_loc < 0) wp->alpha_loc = -1;
}

static const char *wgl2_stage_glsl(NvnProgram *p, uint32_t stage, uint64_t *out_hash) {
    *out_hash = 0;
    if (!p) return NULL;
    if (stage >= 6) return NULL;
    NvnShaderStage *st = &p->stages[stage];
    if (!(p->stage_mask & (1u << stage))) return NULL;
    *out_hash = st->hash;
    const char *src = wgl2_lookup_stage_src(st->hash, stage);
    if (src) return src;
    // Second chance: hash by guest code bytes directly (stale/zero hash field)
    if (st->code_addr && wgl2_guest_ok(st->code_addr, 0x100)) {
        const uint8_t *code = (const uint8_t *)g_cptr(st->code_addr);
        uint64_t h = nvn_shader_code_hash(code, 0x100u);
        src = wgl2_lookup_stage_src(h, stage);
        if (src) { *out_hash = h; return src; }
        if (st->const_offset && st->const_offset + st->const_size >= 0x100u &&
            st->const_offset + st->const_size <= 0x10000u &&
            wgl2_guest_ok(st->code_addr, st->const_offset + st->const_size)) {
            uint64_t hs = nvn_shader_code_hash(code, (size_t)st->const_offset + (size_t)st->const_size);
            src = wgl2_lookup_stage_src(hs, stage);
            if (src) { *out_hash = hs; return src; }
        }
    }
    return NULL;
}

// ---- Synthesized partner stages -------------------------------------------
// When one stage of an NVN program has no translated GLSL source, the translated
// stage must NOT be paired with k_fallback_vs/k_fallback_fs: those use varying
// "vColor" and fail to link against translated shaders (varying mismatch).
// Instead build a minimal partner that declares exactly the varyings used by
// the translated stage.

typedef struct Wgl2Vary {
    char qual[16];   // "flat " / "smooth " / "centroid " or empty
    char type[24];
    char name[48];
    int  dir;        // 1 = in, 2 = out
} Wgl2Vary;

// Collect top-level (brace depth 0) "in"/"out" declarations from a GLSL source.
static int wgl2_collect_varyings(const char *src, int want_dir, Wgl2Vary *out, int max) {
    int n = 0, depth = 0;
    if (!src) return 0;
    const char *p = src;
    while (*p && n < max) {
        const char *e = p;
        while (*e && *e != '\n') e++;
        if (depth == 0) {
            const char *q = p;
            while (q < e && (*q == ' ' || *q == '\t')) q++;
            if (q < e && q[0] != '/') {
                Wgl2Vary v;
                memset(&v, 0, sizeof v);
                bool is_in = false, is_out = false;
                for (int pass = 0; pass < 8 && q < e; pass++) {
                    const char *t = q;
                    while (q < e && ((*q >= 'a' && *q <= 'z') || (*q >= 'A' && *q <= 'Z') ||
                                     (*q >= '0' && *q <= '9') || *q == '_')) q++;
                    size_t tl = (size_t)(q - t);
                    if (tl == 0) break;
                    if (tl == 2 && strncmp(t, "in", 2) == 0) { is_in = true; continue; }
                    if (tl == 3 && strncmp(t, "out", 3) == 0) { is_out = true; continue; }
                    if (tl == 4 && strncmp(t, "flat", 4) == 0) { strcpy(v.qual, "flat "); continue; }
                    if (tl == 6 && strncmp(t, "smooth", 6) == 0) { strcpy(v.qual, "smooth "); continue; }
                    if (tl == 8 && strncmp(t, "centroid", 8) == 0) { strcpy(v.qual, "centroid "); continue; }
                    if (tl == 13 && strncmp(t, "noperspective", 13) == 0) continue;
                    if (is_in || is_out) {
                        if (!v.type[0]) {
                            if (tl >= sizeof v.type) break;
                            memcpy(v.type, t, tl); v.type[tl] = 0;
                        } else {
                            if (tl >= sizeof v.name) break;
                            memcpy(v.name, t, tl); v.name[tl] = 0;
                            v.dir = is_out ? 2 : 1;
                            break;
                        }
                    }
                }
                if (v.name[0] && v.type[0] && v.dir == want_dir && strncmp(v.name, "gl_", 3) != 0) {
                    const char *z = q;
                    while (z < e && (*z == ' ' || *z == '\t')) z++;
                    if (z < e && *z == ';') out[n++] = v;
                }
            }
        }
        for (const char *c = p; c < e; c++) {
            if (*c == '{') depth++;
            else if (*c == '}') { if (depth > 0) depth--; }
        }
        p = (*e == '\n') ? e + 1 : e;
    }
    return n;
}

static void wgl2_append(char **buf, size_t *len, size_t *cap, const char *s) {
    size_t sl = strlen(s);
    if (*len + sl + 1u > *cap) {
        size_t nc = (*cap ? *cap * 2u : 512u);
        while (nc < *len + sl + 1u) nc *= 2u;
        char *nb = (char *)realloc(*buf, nc);
        if (!nb) return;
        *buf = nb; *cap = nc;
    }
    memcpy(*buf + *len, s, sl); *len += sl; (*buf)[*len] = 0;
}

static char *wgl2_synth_fs_for_vs(const char *vs_src) {
    Wgl2Vary v[16];
    int n = wgl2_collect_varyings(vs_src, 2, v, 16);
    char *b = NULL; size_t len = 0, cap = 0;
    wgl2_append(&b, &len, &cap, "#version 300 es\nprecision highp float;\nprecision highp int;\n");
    for (int i = 0; i < n; i++) {
        char line[160];
        snprintf(line, sizeof line, "%sin %s %s;\n", v[i].qual, v[i].type, v[i].name);
        wgl2_append(&b, &len, &cap, line);
    }
    wgl2_append(&b, &len, &cap, "layout(location = 0) out vec4 mc_c0;\nvoid main() {\n  mc_c0 = vec4(1.0, 0.0, 1.0, 1.0);\n}\n");
    return b;
}

static char *wgl2_synth_vs_for_fs(const char *fs_src) {
    Wgl2Vary v[16];
    int n = wgl2_collect_varyings(fs_src, 1, v, 16);
    char *b = NULL; size_t len = 0, cap = 0;
    wgl2_append(&b, &len, &cap, "#version 300 es\nprecision highp float;\nprecision highp int;\nlayout(location = 0) in vec4 mc_a0;\n");
    for (int i = 0; i < n; i++) {
        char line[160];
        snprintf(line, sizeof line, "%sout %s %s;\n", v[i].qual, v[i].type, v[i].name);
        wgl2_append(&b, &len, &cap, line);
    }
    wgl2_append(&b, &len, &cap, "void main() {\n  gl_Position = vec4(mc_a0.xyz, 1.0);\n");
    for (int i = 0; i < n; i++) {
        char line[160];
        char t0 = v[i].type[0];
        if (t0 == 'i' || t0 == 'u' || t0 == 'b')
            snprintf(line, sizeof line, "  %s = %s(0);\n", v[i].name, v[i].type);
        else
            snprintf(line, sizeof line, "  %s = %s(0.0);\n", v[i].name, v[i].type);
        wgl2_append(&b, &len, &cap, line);
    }
    wgl2_append(&b, &len, &cap, "}\n");
    return b;
}

static Wgl2Program *wgl2_get_program(NvnProgram *pvs, NvnProgram *pfs, uint32_t stages) {
    if (!pvs && !pfs) return NULL;
    uint32_t want = stages & 0x3Fu;
    uint64_t vs_hash = 0, fs_hash = 0;
    const char *vs_src = NULL, *fs_src = NULL;
    if (want & 1u) vs_src = wgl2_stage_glsl(pvs, 0u, &vs_hash);
    if (want & 2u) fs_src = wgl2_stage_glsl(pfs, 1u, &fs_hash);
    bool fb_vs = (vs_src == NULL), fb_fs = (fs_src == NULL);

    // Cache lookup (a cached link failure returns NULL without retrying)
    for (Wgl2Program *w = g_gl2.programs; w; w = w->next) {
        if (w->owner == pvs && w->owner_fs == pfs && w->stage_mask == want &&
            w->vs_hash == vs_hash && w->fs_hash == fs_hash) {
            return (w->linked && w->gl_prog) ? w : NULL;
        }
    }
    if (g_gl2.n_programs >= WGL2_PROG_MAX) {
        // Simple eviction: drop the whole cache (rare)
        Wgl2Program *w = g_gl2.programs;
        while (w) {
            Wgl2Program *n = w->next;
            if (w->gl_prog) glDeleteProgram(w->gl_prog);
            free(w);
            w = n;
        }
        g_gl2.programs = NULL;
        g_gl2.n_programs = 0;
        for (int i = 0; i < 16; i++) { g_gl2.vbo_bufs[i].gen = 0; }
    }

    // Diagnostics for missing stage sources (throttled)
    if (g_gl2.log_budget < 24u) {
        if (fb_vs && (want & 1u)) {
            g_gl2.log_budget++;
            if (pvs) {
                NvnShaderStage *st = &pvs->stages[0];
                LOG("[nvn/webgl2] no VS source: pvs=%p pfs=%p mask=0x%x hash=%016llx code=0x%llx coff=%u csize=%u\n",
                    (void *)pvs, (void *)pfs, (unsigned)want, (unsigned long long)st->hash,
                    (unsigned long long)st->code_addr, (unsigned)st->const_offset, (unsigned)st->const_size);
            } else {
                LOG("[nvn/webgl2] no VS program bound: pvs=NULL pfs=%p mask=0x%x\n", (void *)pfs, (unsigned)want);
            }
        }
        if (fb_fs && (want & 2u)) {
            g_gl2.log_budget++;
            if (pfs) {
                NvnShaderStage *st = &pfs->stages[1];
                LOG("[nvn/webgl2] no FS source: pvs=%p pfs=%p mask=0x%x hash=%016llx code=0x%llx coff=%u csize=%u\n",
                    (void *)pvs, (void *)pfs, (unsigned)want, (unsigned long long)st->hash,
                    (unsigned long long)st->code_addr, (unsigned)st->const_offset, (unsigned)st->const_size);
            } else {
                LOG("[nvn/webgl2] no FS program bound: pvs=%p pfs=NULL mask=0x%x\n", (void *)pvs, (unsigned)want);
            }
        }
    }

    char *vown = NULL, *fown = NULL;
    const char *vsrc = NULL, *fsrc = NULL;
    const char *vs_tag = "nvn", *fs_tag = "nvn";
    if (fb_vs && fb_fs) {
        // Nothing translated: the built-in gradient pair is self-consistent.
        vsrc = k_fallback_vs; fsrc = k_fallback_fs; vs_tag = "fb"; fs_tag = "fb";
    } else if (fb_vs) {
        fsrc = fs_src;
        vown = wgl2_synth_vs_for_fs(fs_src);
        vsrc = vown ? vown : k_fallback_vs;
        vs_tag = "syn";
    } else if (fb_fs) {
        vsrc = vs_src;
        fown = wgl2_synth_fs_for_vs(vs_src);
        fsrc = fown ? fown : k_fallback_fs;
        fs_tag = "syn";
    } else {
        vsrc = vs_src; fsrc = fs_src;
    }

    char label[160];
    snprintf(label, sizeof label, "vs=%s:%016llx fs=%s:%016llx",
             vs_tag, (unsigned long long)vs_hash, fs_tag, (unsigned long long)fs_hash);
    char *vtr = wgl2_transform_stage_src(vsrc, 0);
    char *ftr = wgl2_transform_stage_src(fsrc, 1);
    const char *vuse = vtr ? vtr : vsrc;
    const char *fuse = ftr ? ftr : fsrc;
    GLuint gp = wgl2_link_program(vuse, fuse, label);
    if (!gp) {
        free(vown); free(fown); free(vtr); free(ftr);
        // Cache the failure so this program is not relinked every frame.
        Wgl2Program *bad = (Wgl2Program *)calloc(1, sizeof *bad);
        if (bad) {
            bad->owner = pvs;
            bad->owner_fs = pfs;
            bad->stage_mask = want;
            bad->vs_hash = vs_hash;
            bad->fs_hash = fs_hash;
            bad->gl_prog = 0;
            bad->linked = false;
            bad->fallback = true;
            bad->next = g_gl2.programs;
            g_gl2.programs = bad;
            g_gl2.n_programs++;
        }
        return NULL;
    }

    Wgl2Program *wp = (Wgl2Program *)calloc(1, sizeof *wp);
    if (!wp) { glDeleteProgram(gp); free(vown); free(fown); free(vtr); free(ftr); return NULL; }
    wp->owner = pvs;
    wp->owner_fs = pfs;
    wp->stage_mask = want;
    wp->vs_hash = vs_hash;
    wp->fs_hash = fs_hash;
    wp->gl_prog = gp;
    wp->linked = true;
    wp->fallback = (fb_vs || fb_fs);
    g_b_prog_builds++;
    // Sampler unit uniforms (glUniform1i) need the program to be current.
    wgl2_use_program(gp);
    wgl2_setup_program_bindings(wp, vuse, fuse);
    free(vown);
    free(fown);
    free(vtr);
    free(ftr);
    wp->next = g_gl2.programs;
    g_gl2.programs = wp;
    g_gl2.n_programs++;
    g_gl2.st_programs++;
    if (g_gl2.log_budget < 24u) {
        g_gl2.log_budget++;
        LOG("[nvn/webgl2] linked program %s\n", label);
    }
    return wp;
}

// ============================================================================
// Buffer uploads (VBO / UBO) with per-batch cache
// ============================================================================
static void wgl2_invalidate_int_exp(uint64_t addr, uint64_t size);

// ---- Stream buffer cache ---------------------------------------------------
// Vertex, index and uniform data lives in guest memory that the game writes
// directly (CPU stores), so the backend cannot see which range changed.  Every
// buffered range is keyed by (address, size, target) and carries a 64-bit hash
// of the guest bytes: an unchanged range reuses its GL buffer with no GL call,
// a changed range re-uploads into the same buffer.  Static world geometry is
// therefore uploaded once instead of every frame.
#define WGL2_CBUF_N 8192u
#define WGL2_CBUF_MASK (WGL2_CBUF_N - 1u)
typedef struct Wgl2CBuf {
    uint64_t addr;
    uint64_t size;
    uint64_t hash;
    GLuint   buf;
    uint32_t target;
    uint32_t pad;        // >0: buffer is zero-padded to this many bytes
    uint32_t seen_gen;   // batch in which this range was already validated
    uint8_t  used;
    uint8_t  hash_ok;
} Wgl2CBuf;
static Wgl2CBuf s_cbuf[WGL2_CBUF_N];

// Shadows for the data buffer bindings (ARRAY_BUFFER is global state, the
// ELEMENT_ARRAY_BUFFER binding lives in the default VAO).  0xFFFFFFFF = unknown.
static GLuint s_arr_buf = 0xFFFFFFFFu;
static GLuint s_elem_buf = 0xFFFFFFFFu;
static void wgl2_bind_buf(GLenum target, GLuint buf) {
    if (target == GL_ARRAY_BUFFER) {
        if (s_arr_buf != buf) { glBindBuffer(GL_ARRAY_BUFFER, buf); s_arr_buf = buf; }
    } else if (target == GL_ELEMENT_ARRAY_BUFFER) {
        if (s_elem_buf != buf) { glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, buf); s_elem_buf = buf; }
    } else {
        glBindBuffer(target, buf);
    }
}

static uint64_t wgl2_mem_hash(const void *p, uint64_t size) {
    const uint8_t *b = (const uint8_t *)p;
    uint64_t h1 = 1469598103934665603ull, h2 = 0x9E3779B97F4A7C15ull;
    uint64_t h3 = 0xC2B2AE3D27D4EB4Full, h4 = 0x165667B19E3779F9ull;
    uint64_t i = 0;
    for (; i + 32u <= size; i += 32u) {
        uint64_t v0, v1, v2, v3;
        memcpy(&v0, b + i, 8u); memcpy(&v1, b + i + 8u, 8u);
        memcpy(&v2, b + i + 16u, 8u); memcpy(&v3, b + i + 24u, 8u);
        h1 = (h1 ^ v0) * 1099511628211ull;
        h2 = (h2 ^ v1) * 1099511628211ull;
        h3 = (h3 ^ v2) * 1099511628211ull;
        h4 = (h4 ^ v3) * 1099511628211ull;
    }
    for (; i + 8u <= size; i += 8u) {
        uint64_t v;
        memcpy(&v, b + i, 8u);
        h1 = (h1 ^ v) * 1099511628211ull;
    }
    uint64_t h = h1 ^ (h2 << 1) ^ (h3 << 7) ^ (h4 << 13);
    h ^= h >> 29; h *= 0x9E3779B97F4A7C15ull; h ^= h >> 32;
    for (; i < size; i++) h = (h ^ (uint64_t)b[i]) * 1099511628211ull;
    return h;
}

static uint32_t wgl2_cbuf_index(uint64_t addr, uint64_t size, uint32_t target) {
    uint64_t k = addr ^ (size * 0x9E3779B97F4A7C15ull) ^ ((uint64_t)target << 40);
    k ^= k >> 33;
    k *= 0xff51afd7ed558ccdull;
    k ^= k >> 33;
    return (uint32_t)k & WGL2_CBUF_MASK;
}

// Buffers evicted from s_cbuf. Deleted at present, not immediately, because
// the current draw may still reference them.
static GLuint *s_retired;
static size_t s_retired_n, s_retired_cap;

static void wgl2_retire_buf(GLuint buf) {
    if (!buf) return;
    if (s_retired_n == s_retired_cap) {
        size_t cap = s_retired_cap ? s_retired_cap * 2u : 256u;
        GLuint *p = (GLuint *)realloc(s_retired, cap * sizeof *p);
        if (!p) { glDeleteBuffers(1, &buf); return; }
        s_retired = p; s_retired_cap = cap;
    }
    s_retired[s_retired_n++] = buf;
}

static void wgl2_flush_retired(void) {
    if (!s_retired_n) return;
    glDeleteBuffers((GLsizei)s_retired_n, s_retired);
    s_retired_n = 0;
    s_asig_epoch++;
}

static GLuint wgl2_stream_buf(uint32_t target, uint64_t addr, uint64_t size) {
    if (!wgl2_guest_ok(addr, size) || size == 0ull) return 0;
    Wgl2CBuf *e = &s_cbuf[wgl2_cbuf_index(addr, size, target)];
    // Several attributes of one draw usually share a stream: once a range is
    // validated in this batch, reuse it without hashing the bytes again.
    if (e->used && e->addr == addr && e->size == size && e->target == target &&
        e->buf && e->seen_gen == g_gl2.upload_gen) {
        g_b_cb[0]++;
        return e->buf;
    }
    const void *src = g_cptr(addr);
    double ht0_ = emscripten_get_now();
    uint64_t h = wgl2_mem_hash(src, size);
    g_b_hash_ms += emscripten_get_now() - ht0_;
    g_b_hash_b += size;
    if (e->used && e->addr == addr && e->size == size && e->target == target) {
        if (e->buf && e->hash_ok && e->hash == h) { g_b_cb[1]++; e->seen_gen = g_gl2.upload_gen; return e->buf; }
        g_b_cb[e->hash_ok ? 4 : 3]++;
        if (!e->buf) { glGenBuffers(1, &e->buf); s_asig_epoch++; }
        if (!e->buf) return 0;
        wgl2_bind_buf((GLenum)target, e->buf);
        glBufferData((GLenum)target, (GLsizeiptr)size, src, GL_STREAM_DRAW);
        e->hash = h; e->hash_ok = 1; e->pad = 0u;
        e->seen_gen = g_gl2.upload_gen;
        g_b_buf_calls++;
        g_b_buf_bytes += size;
        return e->buf;
    }
    GLuint nb = 0;
    g_b_cb[2]++;
    glGenBuffers(1, &nb);
    if (!nb) return 0;
    s_asig_epoch++;
    wgl2_bind_buf((GLenum)target, nb);
    glBufferData((GLenum)target, (GLsizeiptr)size, src, GL_STREAM_DRAW);
    g_b_buf_calls++;
    g_b_buf_bytes += size;
    wgl2_retire_buf(e->buf);
    e->addr = addr; e->size = size; e->hash = h; e->hash_ok = 1;
    e->buf = nb; e->target = target; e->pad = 0u; e->used = 1;
    e->seen_gen = g_gl2.upload_gen;
    return nb;
}

// Same cache, but the uploaded buffer is zero-padded to `pad_to` bytes: a GL
// uniform block is larger than the NVN uniform range the game binds.  The hash
// covers only the guest bytes; unchanged bytes reuse the GL buffer with no
// upload at all.
static GLuint wgl2_stream_buf_pad(uint32_t target, uint64_t addr, uint64_t size, uint32_t pad_to) {
    if (pad_to <= size) return wgl2_stream_buf(target, addr, size);
    if (!wgl2_guest_ok(addr, size) || size == 0ull || !g_gl2.pad_scratch ||
        pad_to > WGL2_ZERO_UBO_SIZE) return 0;
    Wgl2CBuf *e = &s_cbuf[wgl2_cbuf_index(addr, size, target)];
    if (e->used && e->addr == addr && e->size == size && e->target == target &&
        e->pad == pad_to && e->buf && e->seen_gen == g_gl2.upload_gen) {
        g_b_cb[0]++;
        return e->buf;
    }
    const void *src = g_cptr(addr);
    double ht0_ = emscripten_get_now();
    uint64_t h = wgl2_mem_hash(src, size);
    g_b_hash_ms += emscripten_get_now() - ht0_;
    g_b_hash_b += size;
    if (e->used && e->addr == addr && e->size == size && e->target == target && e->pad == pad_to) {
        if (e->buf && e->hash_ok && e->hash == h) { g_b_cb[1]++; e->seen_gen = g_gl2.upload_gen; return e->buf; }
        g_b_cb[e->hash_ok ? 4 : 3]++;
        if (!e->buf) { glGenBuffers(1, &e->buf); s_asig_epoch++; }
        if (!e->buf) return 0;
        memset(g_gl2.pad_scratch, 0, pad_to);
        memcpy(g_gl2.pad_scratch, src, (size_t)size);
        wgl2_bind_buf((GLenum)target, e->buf);
        glBufferData((GLenum)target, (GLsizeiptr)pad_to, g_gl2.pad_scratch, GL_STREAM_DRAW);
        e->hash = h; e->hash_ok = 1;
        e->seen_gen = g_gl2.upload_gen;
        g_b_buf_calls++;
        g_b_buf_bytes += pad_to;
        return e->buf;
    }
    GLuint nb = 0;
    g_b_cb[2]++;
    glGenBuffers(1, &nb);
    if (!nb) return 0;
    s_asig_epoch++;
    memset(g_gl2.pad_scratch, 0, pad_to);
    memcpy(g_gl2.pad_scratch, src, (size_t)size);
    wgl2_bind_buf((GLenum)target, nb);
    glBufferData((GLenum)target, (GLsizeiptr)pad_to, g_gl2.pad_scratch, GL_STREAM_DRAW);
    g_b_buf_calls++;
    g_b_buf_bytes += pad_to;
    wgl2_retire_buf(e->buf);
    e->addr = addr; e->size = size; e->hash = h; e->hash_ok = 1;
    e->buf = nb; e->target = target; e->pad = pad_to; e->used = 1;
    e->seen_gen = g_gl2.upload_gen;
    return nb;
}

static uint64_t wgl2_stream_hash(uint64_t addr, uint64_t size) {
    Wgl2CBuf *e = &s_cbuf[wgl2_cbuf_index(addr, size, GL_ARRAY_BUFFER)];
    if (e->used && e->addr == addr && e->size == size && e->target == GL_ARRAY_BUFFER && e->hash_ok)
        return e->hash;
    return 0ull;
}

static void wgl2_invalidate_buffers(uint64_t addr, uint64_t size) {
    uint64_t end = addr + size;
    g_b_inval_n++; g_b_inval_b += size;
    wgl2_invalidate_int_exp(addr, size);
    for (int s = 0; s < 16; s++) {
        Wgl2BufSlot *b = &g_gl2.vbo_bufs[s];
        if (b->gen && b->addr < end && addr < b->addr + b->size) b->gen = 0;
    }
    for (int st = 0; st < 2; st++) {
        for (int sl = 0; sl < 16; sl++) {
            Wgl2BufSlot *b = &g_gl2.ubo_bufs[st][sl];
            if (b->gen && b->addr < end && addr < b->addr + b->size) b->gen = 0;
        }
    }
    for (uint32_t i = 0; i < WGL2_CBUF_N; i++) {
        Wgl2CBuf *e = &s_cbuf[i];
        if (e->used && e->hash_ok && e->addr < end && addr < e->addr + e->size) {
            e->hash_ok = 0;
            e->seen_gen = 0;
        }
    }
}

static GLuint wgl2_upload_buf_slot(Wgl2BufSlot *slot, uint64_t addr, uint64_t size) {
    (void)slot;
    return wgl2_stream_buf(GL_ARRAY_BUFFER, addr, size);
}

// ---- GL state shadow -------------------------------------------------------
// apply_gl_state() computes the final GL arguments into a POD key; a key equal
// to the last applied one needs no GL call at all.  Anything outside the draw
// path that changes GL state (clears, copies, present, FBO changes) calls
// wgl2_gls_reset(), and the batch loop resets the shadow once per frame.
typedef struct Wgl2GlKey {
    int32_t fbo;
    int32_t vp[4];
    int32_t sc_on; int32_t sc[4];
    int32_t dr[2];
    int32_t ds_en; int32_t ds_mask; int32_t ds_func;
    int32_t st_en; int32_t st_fcmp; int32_t st_bcmp; int32_t st_fref; int32_t st_bref;
    int32_t st_fmask; int32_t st_bmask;
    int32_t st_fop[3]; int32_t st_bop[3];
    int32_t st_fvmask; int32_t st_bvmask;
    int32_t blend_en; int32_t cmask;
    int32_t bsrc; int32_t bdst; int32_t bsrcA; int32_t bdstA; int32_t beq; int32_t beqA;
    int32_t bcol[4];
    int32_t draw_mask; int32_t nrt; int32_t rt_dm; int32_t cur_dm;
    int32_t cull_en; int32_t cull_face; int32_t front;
    int32_t po_en; int32_t po[2];
    int32_t a2c;
} Wgl2GlKey;
static Wgl2GlKey s_glk;
static bool s_glk_ok = false;
static uint32_t s_bound_fbo = 0xFFFFFFFFu;

typedef struct Wgl2AttribShadow {
    uint32_t ok;        // bit i: pointer state of attrib i is known
    uint32_t enabled;   // bit i: attrib array i is enabled
    uint32_t div_ok;    // bit i: divisor of attrib i is known
    GLuint   buf[16];
    int32_t  size[16], type[16], norm[16], stride[16], off[16], div[16];
} Wgl2AttribShadow;
static Wgl2AttribShadow s_att;

// Fast path for wgl2_setup_attribs: the inputs of the last call (attribute
// formats, vertex buffer ranges, strides/divisors, base vertex) are remembered.
// Equal inputs need no work: the GL attribute state is already set.  An
// attribute reset or a new GL vertex buffer id clears the signature.
typedef struct Wgl2AttrSig {
    uint32_t valid;
    uint32_t epoch;
    uint32_t nattrib;
    uint32_t nstream;
    uint32_t base_bits;
    uint32_t raw[16];
    uint32_t stride[16];
    uint32_t div[16];
    uint64_t vaddr[16];
    uint64_t vsize[16];
} Wgl2AttrSig;
static Wgl2AttrSig s_asig;

static void wgl2_attr_sig_reset(void) {
    s_asig.valid = 0u;
}
static bool wgl2_attr_sig_match(float base_vtx) {
    if (!s_asig.valid || s_asig.epoch != s_asig_epoch) return false;
    uint32_t bb = 0u; memcpy(&bb, &base_vtx, 4u);
    if (s_asig.base_bits != bb) return false;
    uint32_t na = (R.nattrib > 16) ? 16u : (uint32_t)(R.nattrib > 0 ? R.nattrib : 0);
    uint32_t ns = (R.nstream > 16) ? 16u : (uint32_t)(R.nstream > 0 ? R.nstream : 0);
    if (s_asig.nattrib != na || s_asig.nstream != ns) return false;
    for (uint32_t i = 0; i < na; i++) if (s_asig.raw[i] != R.attribs[i]) return false;
    for (uint32_t i = 0; i < ns; i++) {
        if (s_asig.vaddr[i] != R.vbos[i].address || s_asig.vsize[i] != R.vbos[i].size) return false;
        if (s_asig.stride[i] != R.streams[i][0] || s_asig.div[i] != R.streams[i][1]) return false;
    }
    return true;
}
static void wgl2_attr_sig_store(float base_vtx) {
    uint32_t na = (R.nattrib > 16) ? 16u : (uint32_t)(R.nattrib > 0 ? R.nattrib : 0);
    uint32_t ns = (R.nstream > 16) ? 16u : (uint32_t)(R.nstream > 0 ? R.nstream : 0);
    s_asig.valid = 0u;
    s_asig.epoch = s_asig_epoch;
    s_asig.nattrib = na; s_asig.nstream = ns;
    uint32_t bb = 0u; memcpy(&bb, &base_vtx, 4u);
    s_asig.base_bits = bb;
    for (uint32_t i = 0; i < na; i++) s_asig.raw[i] = R.attribs[i];
    for (uint32_t i = 0; i < ns; i++) {
        s_asig.vaddr[i] = R.vbos[i].address; s_asig.vsize[i] = R.vbos[i].size;
        s_asig.stride[i] = R.streams[i][0]; s_asig.div[i] = R.streams[i][1];
    }
    s_asig.valid = 1u;
}

static void wgl2_gls_reset(void) {
    s_asig.valid = 0u;
    s_glk_ok = false;
    s_bound_fbo = 0xFFFFFFFFu;
    s_arr_buf = 0xFFFFFFFFu;
    s_elem_buf = 0xFFFFFFFFu;
    // The shadow no longer knows which attribute arrays are enabled: turn them
    // all off so the next wgl2_setup_attribs() starts from a known state.
    for (int i = 0; i < 16; i++) glDisableVertexAttribArray((GLuint)i);
    s_att.ok = 0u;
    s_att.enabled = 0u;
    s_att.div_ok = 0u;
}

static void wgl2_bind_fbo(GLuint fbo) {
    if (s_bound_fbo != (uint32_t)fbo) {
        glBindFramebuffer(GL_FRAMEBUFFER, fbo);
        s_bound_fbo = (uint32_t)fbo;
    }
}

// ============================================================================
// Draw pipeline
// ============================================================================
// ---- UI skin-image clip correction -----------------------------------------
// The UI renderer draws an invisible rect (alpha-0 tiled quad) right before
// some skin images: slider bars (rect = slider row width) and the loading bar
// fill (rect = progress width). Those images are emitted at the skin texture's
// natural size (600x32 slider bar, 636x16 loading fill), so the slider bar
// overhangs the dialog and the loading bar is always full width. The focused
// control's yellow highlight image is emitted the same way (404 px skin image
// drawn 604 px wide over a 405..463 px row), so it needs the same clip. Confine
// any skin image wider than the rect drawn right before it (same origin and
// height) to that rect.
#define WGL2_UICLIP_VS 0x58d0d3782da30332ull
#define WGL2_UICLIP_FS 0x3a6f55b909df44fcull
static float wgl2_uiaf(float x) { return x < 0.0f ? -x : x; }
typedef struct Wgl2UiRect { float tx, ty, w, h; int valid; } Wgl2UiRect;
static Wgl2UiRect s_ui_hist[4];
static int s_ui_hist_n = 0;
static float s_ui_clip_sx = 0.0f;     // VCB3 x-scale factor for this draw (0 = none)
static GLuint s_ui_clip_ubo = 0;

static GLuint wgl2_ui_clip_buf(uint64_t addr, uint64_t size, uint32_t pad_to, float sxmul) {
    if (size < 16ull || size > 4096ull || !wgl2_guest_ok(addr, size)) return 0;
    uint32_t n = (uint32_t)size;
    if (pad_to > n) n = pad_to;
    if (n > 4096u) n = 4096u;
    static uint8_t s_tmp[4096];
    memset(s_tmp, 0, n);
    memcpy(s_tmp, g_cptr(addr), (size_t)(size < (uint64_t)n ? size : (uint64_t)n));
    float f = 0.0f;
    memcpy(&f, s_tmp, 4u);
    f *= sxmul;
    memcpy(s_tmp, &f, 4u);
    if (!s_ui_clip_ubo) glGenBuffers(1, &s_ui_clip_ubo);
    if (!s_ui_clip_ubo) return 0;
    wgl2_bind_buf(GL_UNIFORM_BUFFER, s_ui_clip_ubo);
    glBufferData(GL_UNIFORM_BUFFER, (GLsizeiptr)n, s_tmp, GL_STREAM_DRAW);
    return s_ui_clip_ubo;
}

static void wgl2_ui_clip_begin(Wgl2Program *wp, const CmdHdr *h, bool indexed) {
    s_ui_clip_sx = 0.0f;
    if (!wp || wp->vs_hash != WGL2_UICLIP_VS || wp->fs_hash != WGL2_UICLIP_FS) return;
    int s3 = -1;
    for (int i = 0; i < wp->n_ubo_binds && i < 16; i++) {
        const Wgl2UboBind *ub = &wp->ubo_binds[i];
        if (ub->kind == 0 && ub->stage == 0 && strcmp(ub->name, "VCB3") == 0) s3 = ub->slot;
    }
    if (s3 < 0 || s3 >= 16) return;
    NvnBufRange b3 = R.ubos[0][s3];
    if (!b3.address || b3.size < 64ull || !wgl2_guest_ok(b3.address, 64ull)) return;
    float v3[16]; memcpy(v3, g_cptr(b3.address), 64u);
    uint32_t cnt = 0, first = 0, bidx = 0; uint64_t iaddr = 0; uint32_t esz = 0;
    if (!indexed) { const CmdDrawArraysRec *da = (const CmdDrawArraysRec *)h; cnt = da->count; first = da->first; }
    else { const CmdDrawElemRec *de = (const CmdDrawElemRec *)h; cnt = de->count; bidx = de->base_vtx; iaddr = de->idx_addr;
           uint32_t in = (uint32_t)((de->flags >> 4) & 3u); esz = in == 2u ? 4u : in == 1u ? 2u : 1u; }
    if (cnt < 3u || cnt > 16u || R.nstream < 1) return;
    uint32_t stride = R.streams[0][0];
    uint32_t a0 = R.nattrib > 0 ? R.attribs[0] : 0, o0 = (a0 >> 13) & 0xFFFFu, stm = (a0 >> 8) & 0x1Fu;
    if ((a0 & 0xFFu) != 0x16u || stride < o0 + 8u || stride > 4096u || stm >= 16u) return;
    uint64_t base = R.vbos[stm].address;
    if (!base || !wgl2_guest_ok(base, (uint64_t)stride * (first + cnt))) return;
    float x0 = 1e9f, y0 = 1e9f, x1 = -1e9f, y1 = -1e9f;
    for (uint32_t k = 0; k < cnt; k++) {
        uint32_t vi = first + k;
        if (indexed) { const uint8_t *ip = (const uint8_t *)g_cptr(iaddr + (uint64_t)k * esz);
            uint32_t tv = 0;
            if (esz == 4u) { memcpy(&tv, ip, 4u); } else if (esz == 2u) { uint16_t t2; memcpy(&t2, ip, 2u); tv = t2; } else tv = ip[0];
            vi = bidx + tv; }
        const uint8_t *v = (const uint8_t *)g_cptr(base + (uint64_t)vi * stride);
        float px, py; memcpy(&px, v + o0, 4u); memcpy(&py, v + o0 + 4u, 4u);
        if (px < x0) x0 = px; if (px > x1) x1 = px; if (py < y0) y0 = py; if (py > y1) y1 = py;
    }
    Wgl2UiRect cur;
    cur.tx = v3[12] + x0 * v3[0]; cur.ty = v3[13] + y0 * v3[5];
    cur.w = (x1 - x0) * v3[0]; cur.h = (y1 - y0) * v3[5];
    cur.valid = (cur.w > 1.0f && cur.h > 1.0f) ? 1 : 0;
    if (cur.valid) {
        uint32_t tw = 0;
        uint64_t th = R.tex_handles[1][0];
        if (th && R.tex_pool && R.tex_pool->entries) {
            uint32_t tid = (uint32_t)(th & 0xFFFFFull);
            if ((int)tid < R.tex_pool->count) { NvnTexEntry *te = &((NvnTexEntry *)R.tex_pool->entries)[tid];             if (te && te->tex) tw = te->tex->width; }
        }
        (void)tw;
        {
            for (int k = s_ui_hist_n - 1; k >= 0; k--) {
                const Wgl2UiRect *pr = &s_ui_hist[k];
                if (!pr->valid) continue;
                if (wgl2_uiaf(pr->tx - cur.tx) < 0.25f && wgl2_uiaf(pr->ty - cur.ty) < 0.25f &&
                    wgl2_uiaf(pr->h - cur.h) < 0.25f && pr->w > 4.0f && cur.w > pr->w + 1.0f) {
                    s_ui_clip_sx = pr->w / cur.w;
                    break;
                }
            }
        }
    }
    if (s_ui_hist_n < 4) s_ui_hist[s_ui_hist_n++] = cur;
    else { memmove(&s_ui_hist[0], &s_ui_hist[1], 3u * sizeof s_ui_hist[0]); s_ui_hist[3] = cur; }
}

static GLuint s_ubo_bind[32];
static uint32_t s_ubo_bind_gen = 0u;
static void wgl2_bind_resources(Wgl2Program *wp) {
    double bubo_t0 = emscripten_get_now();
    if (s_ubo_bind_gen != g_gl2.upload_gen) {
        s_ubo_bind_gen = g_gl2.upload_gen;
        memset(s_ubo_bind, 0, sizeof s_ubo_bind);
    }
    // Uniform buffers: bind each active block of this program to its own binding
    // point from the per-program map built in wgl2_setup_program_bindings().
    if (wp) {
        for (int i = 0; i < wp->n_ubo_binds; i++) {
            const Wgl2UboBind *ub = &wp->ubo_binds[i];
            GLuint buf = 0;
            uint64_t bound_sz = 0;
            const char *cap_choice = "norange";
            if (ub->kind == 0) {
                int st = ub->stage & 1, sl = (int)ub->slot;
                if (sl < 16) {
                    NvnBufRange br = R.ubos[st][sl];
                    uint64_t sz = br.size;
                    if (sz > 65536ull) sz = 65536ull;
                    if (br.address && sz) {
                        if (sz >= (uint64_t)ub->min_size) {
                            if (s_ui_clip_sx > 0.0f && st == 0 && strcmp(ub->name, "VCB3") == 0) {
                                buf = wgl2_ui_clip_buf(br.address, sz, ub->min_size, s_ui_clip_sx);
                                bound_sz = (uint64_t)(ub->min_size > sz ? ub->min_size : sz);
                                if (!buf) bound_sz = 0;
                            } else {
                                buf = wgl2_upload_buf_slot(&g_gl2.ubo_bufs[st][sl], br.address, sz);
                                bound_sz = sz;
                            }
                            cap_choice = buf ? "upload" : "upload_fail";
                        } else if (g_gl2.pad_scratch && ub->min_size <= WGL2_ZERO_UBO_SIZE) {
                            cap_choice = "pad";
                            if (s_ui_clip_sx > 0.0f && st == 0 && strcmp(ub->name, "VCB3") == 0) {
                                buf = wgl2_ui_clip_buf(br.address, sz, ub->min_size, s_ui_clip_sx);
                                bound_sz = (uint64_t)(ub->min_size > sz ? ub->min_size : sz);
                                if (!buf) bound_sz = 0;
                                cap_choice = "clip";
                            } else
                            /* GL block (translator: 16 x uvec4 = 256 B) is larger than the
                               NVN uniform range the game actually binds. Upload the real
                               bytes zero-padded to the GL block size; using zero_ubo here
                               would drop all the game's constants. */
                            {
                                buf = wgl2_stream_buf_pad(GL_UNIFORM_BUFFER, br.address, sz, ub->min_size);
                                if (buf) bound_sz = (uint64_t)ub->min_size;
                            }
                        }
                    }
                    if (g_cap_dbg_bind && g_cap_ublogs < 400u) {
                        g_cap_ublogs++;
                        const uint8_t *d = (br.address && sz >= 32ull && wgl2_guest_ok(br.address, 32ull)) ? (const uint8_t *)g_cptr(br.address) : NULL;
                        float fv[8];
                        for (int k = 0; k < 8; k++) fv[k] = -9.0f;
                        if (d) { memcpy(fv, d, 32u); }
                        LOG("[cap] ubind name=%s kind=%u st=%d sl=%d min=%u br=0x%llx sz=%llu choice=%s bound=%llu f=(%.4f,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f)\n",
                            ub->name, (unsigned)ub->kind, st, sl, (unsigned)ub->min_size,
                            (unsigned long long)br.address, (unsigned long long)br.size, cap_choice,
                            (unsigned long long)bound_sz, (double)fv[0], (double)fv[1], (double)fv[2], (double)fv[3],
                            (double)fv[4], (double)fv[5], (double)fv[6], (double)fv[7]);
                    }
                }
            } else if (ub->kind == 1) {
                buf = g_gl2.synth_rscale_buf;
                bound_sz = (uint64_t)WGL2_RSCALE_UBO_SIZE;
            } else if (ub->kind == 2) {
                buf = g_gl2.synth_tint_buf;
                bound_sz = 64ull;
            }
            /* The GL block is larger than the bound buffer: WebGL2 draws with
               such a block are undefined behaviour (and can stall D3D11). Use
               the zero buffer (sized >= any block) instead of a short buffer. */
            if ((!buf || bound_sz < (uint64_t)ub->min_size) && g_gl2.zero_ubo &&
                ub->min_size <= WGL2_ZERO_UBO_SIZE) {
                buf = g_gl2.zero_ubo;
                if (cap_choice[0] != 'n') cap_choice = "zero_fallback";
            }
            if (!buf) buf = g_gl2.zero_ubo;   // never leave an active block unbound
            if (g_cap_dbg_bind && ub->kind != 0 && g_cap_ublogs < 400u) {
                g_cap_ublogs++;
                LOG("[cap] ubind name=%s kind=%u st=%d sl=%d min=%u bound=%llu (synth)\n", ub->name, (unsigned)ub->kind,
                    (int)ub->stage, (int)ub->slot, (unsigned)ub->min_size, (unsigned long long)bound_sz);
            }
            if (ub->binding < 32u) {
                if (s_ubo_bind[ub->binding] != buf) {
                    glBindBufferBase(GL_UNIFORM_BUFFER, (GLuint)ub->binding, buf);
                    s_ubo_bind[ub->binding] = buf;
                }
            } else {
                glBindBufferBase(GL_UNIFORM_BUFFER, (GLuint)ub->binding, buf);
            }
        }
    }

    g_b_bind_ubo_ms += emscripten_get_now() - bubo_t0;
    // Texture + sampler bindings
    /* Current render-target texture ids: never bind one of them to an active
       sampler while drawing to it (framebuffer/texture feedback loop). */
    GLuint rt_ids[10];
    int n_rt_ids = 0;
    for (int i = 0; i < R.rt_n && i < 8; i++) {
        Wgl2Tex *rtw = R.rt_color[i] ? (Wgl2Tex *)R.rt_color[i]->backend : NULL;
        if (rtw && rtw->gl_id) rt_ids[n_rt_ids++] = rtw->gl_id;
    }
    if (R.rt_depth) {
        Wgl2Tex *rw = (Wgl2Tex *)R.rt_depth->backend;
        if (rw && rw->gl_id) rt_ids[n_rt_ids++] = rw->gl_id;
    }
    // Phase A: resolve the textures/samplers this draw references (uploads happen here).
    struct { int unit; Wgl2Tex *wt; GLuint smp; uint8_t is_rt; } want[32];
    int8_t widx[32];
    memset(widx, -1, sizeof widx);
    int nwant = 0;
    for (int st = 0; st < 2; st++) {
        for (int sl = 0; sl < 32; sl++) {
            int unit = (st ? 16 : 0) + sl;
            if (unit >= g_gl2.max_tex_units || unit >= 32) continue;
            uint64_t h = R.tex_handles[st][sl];
            if (!h) continue;
            s_tu_refs++;
            uint32_t tid = (uint32_t)(h & 0xFFFFFull);
            uint32_t sid = (uint32_t)((h >> 20) & 0xFFFull);
            Wgl2Tex *wt = NULL;
            if (R.tex_pool && R.tex_pool->entries && (int)tid < R.tex_pool->count) {
                NvnTexEntry *te = &((NvnTexEntry *)R.tex_pool->entries)[tid];
                if (te && te->tex) {
                    wt = wgl2_ensure_tex(te->tex);
#ifdef MC_DEV_BUILD
                    if (wt) {
                        static uint64_t s_tseen[96][2];
                        static int s_ntseen;
                        int f = 0;
                        for (int ti = 0; ti < s_ntseen; ti++)
                            if (s_tseen[ti][0] == (uint64_t)(uintptr_t)te->tex && s_tseen[ti][1] == te->tex->addr) { f = 1; break; }
                        if (!f && s_ntseen < 96) {
                            s_tseen[s_ntseen][0] = (uint64_t)(uintptr_t)te->tex;
                            s_tseen[s_ntseen][1] = te->tex->addr;
                            s_ntseen++;
                            LOG("[gl2t] bind %ux%u fmt=0x%x view=%u unit=%d addr=0x%llx\n",
                                (unsigned)te->tex->width, (unsigned)te->tex->height, (unsigned)te->tex->format,
                                (unsigned)(te->has_view ? (te->view.setmask & 7u) : 0u), unit,
                                (unsigned long long)te->tex->addr);
                        }
                    }
#endif
                    if (wt) {
                        if (wt->dirty || !wt->allocated) {
                            /* wgl2_upload_tex binds on the active unit: do it on unit 0
                               and drop the shadow (the upload resets it too). */
                            wgl2_activate_unit(0);
                            wgl2_upload_tex(te->tex, wt);
                        }
                        if (te->has_view && (te->view.setmask & 8u)) {
                            // View swizzle override (bit 3): TEXTURE_SWIZZLE_* pnames are rejected
                            // by WebGL2 on Chrome, so it cannot be applied at bind time.
                            wgl2_log_once(12u, "texture view swizzle override ignored (unsupported texParameter pname)");
                        }
                    }
                }
            }
            GLuint smp = 0;
            if (R.smp_pool && R.smp_pool->entries && (int)sid < R.smp_pool->count) {
                NvnSamplerDesc *sd = &((NvnSamplerDesc *)R.smp_pool->entries)[sid];
                Wgl2Sampler *ws = (Wgl2Sampler *)sd->backend;
                if (ws) smp = ws->gl_id;
            }
            widx[unit] = (int8_t)nwant;
            want[nwant].unit = unit;
            want[nwant].wt = wt;
            want[nwant].smp = smp;
            want[nwant].is_rt = 0;
            if (wt) {
                for (int ri = 0; ri < n_rt_ids; ri++) {
                    if (rt_ids[ri] == wt->gl_id) {
                        want[nwant].is_rt = 1;
                        wgl2_log_once(13u, "sampled texture is the current render target: unit unbound to avoid a feedback loop");
                        break;
                    }
                }
            }
            nwant++;
        }
    }

    // Phase B: apply only what differs from the binding shadow.
    {
        int lim = g_gl2.max_tex_units < 32 ? g_gl2.max_tex_units : 32;
        for (int unit = 0; unit < lim; unit++) {
            int idx = (int)widx[unit];
            const int known = (g_gl2.tu_known >> unit) & 1u;
            if (idx >= 0) {
                Wgl2Tex *wt = want[idx].wt;
                if (wt) {
                    GLenum tgt = wt->gl_target;
                    GLuint id = want[idx].is_rt ? 0u : wt->gl_id;
                    if (!known || g_gl2.tu_id[unit] != id || g_gl2.tu_tgt[unit] != (id ? tgt : 0)) {
                        wgl2_activate_unit(unit);
                        if (known && g_gl2.tu_id[unit] != 0 && g_gl2.tu_tgt[unit] != tgt)
                            glBindTexture(g_gl2.tu_tgt[unit], 0);
                        glBindTexture(tgt, id);
                        g_gl2.tu_id[unit] = id;
                        g_gl2.tu_tgt[unit] = id ? tgt : 0;
                    }
                    if (!known || g_gl2.tu_smp[unit] != want[idx].smp) {
                        wgl2_activate_unit(unit);
                        glBindSampler((GLuint)unit, want[idx].smp);
                        g_gl2.tu_smp[unit] = want[idx].smp;
                    }
                } else {
                    /* handle set but no texture resolved: drop any stale binding */
                    if (known && g_gl2.tu_id[unit] != 0) {
                        wgl2_activate_unit(unit);
                        glBindTexture(g_gl2.tu_tgt[unit], 0);
                        g_gl2.tu_id[unit] = 0;
                        g_gl2.tu_tgt[unit] = 0;
                    }
                    if (!known || g_gl2.tu_smp[unit] != want[idx].smp) {
                        wgl2_activate_unit(unit);
                        glBindSampler((GLuint)unit, want[idx].smp);
                        g_gl2.tu_smp[unit] = want[idx].smp;
                    }
                }
                g_gl2.tu_known |= (1u << unit);
            } else if (!known) {
                /* Unit state unknown: clear every target and the sampler. */
                wgl2_activate_unit(unit);
                glBindTexture(GL_TEXTURE_2D, 0);
                glBindTexture(GL_TEXTURE_CUBE_MAP, 0);
                glBindTexture(GL_TEXTURE_2D_ARRAY, 0);
                glBindTexture(GL_TEXTURE_3D, 0);
                glBindSampler((GLuint)unit, 0);
                g_gl2.tu_id[unit] = 0; g_gl2.tu_tgt[unit] = 0; g_gl2.tu_smp[unit] = 0;
                g_gl2.tu_known |= (1u << unit);
            } else {
                /* Slot has no texture this draw: clear the binding left from an
                   earlier draw (it could be the current render target). */
                if (g_gl2.tu_id[unit] != 0) {
                    wgl2_activate_unit(unit);
                    glBindTexture(g_gl2.tu_tgt[unit], 0);
                    g_gl2.tu_id[unit] = 0;
                    g_gl2.tu_tgt[unit] = 0;
                }
                if (g_gl2.tu_smp[unit] != 0) {
                    wgl2_activate_unit(unit);
                    glBindSampler((GLuint)unit, 0);
                    g_gl2.tu_smp[unit] = 0;
                }
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Integer vertex attributes.
// The transpiled GLSL always declares `in vec4 aN` as float and reads the raw
// register bits with as_u()/as_f() (e.g. as_u(float(int(r))) for S32 inputs).
// WebGL2 rejects integer vertex pointers (glVertexAttribIPointer) for float
// shader inputs, so expand integer attributes on the CPU into floats whose bit
// pattern is the (sign/zero extended) integer value.
// ----------------------------------------------------------------------------
typedef struct Wgl2IntExpSlot {
    GLuint   buf;
    uint64_t addr;
    uint64_t off;
    uint64_t size;
    uint64_t vhash;
    uint32_t stride;
    uint32_t fmt;
    uint32_t comps;
    uint32_t type;
    uint32_t valid;
} Wgl2IntExpSlot;
#define WGL2_INT_EXP_N 16384u
static Wgl2IntExpSlot s_int_exp[WGL2_INT_EXP_N];

static uint32_t wgl2_int_exp_index(uint64_t addr, uint64_t off, uint64_t size, uint32_t stride,
                                    uint32_t fmt, uint32_t comps, uint32_t type) {
    uint64_t k = addr ^ (off * 0x9E3779B97F4A7C15ull) ^ (size * 0xC2B2AE3D27D4EB4Full);
    k ^= ((uint64_t)stride << 20) ^ ((uint64_t)fmt << 40) ^ ((uint64_t)comps << 48) ^ ((uint64_t)type << 50);
    k ^= k >> 33; k *= 0xff51afd7ed558ccdull; k ^= k >> 33;
    return (uint32_t)k & (WGL2_INT_EXP_N - 1u);
}

static void wgl2_invalidate_int_exp(uint64_t addr, uint64_t size) {
    uint64_t end = addr + size;
    for (int i = 0; i < WGL2_INT_EXP_N; i++) {
        Wgl2IntExpSlot *s = &s_int_exp[i];
        if (s->valid && s->addr < end && addr < s->addr + s->size) s->valid = 0;
    }
}

static bool wgl2_expand_int_attrib(const NvnBufRange *vb, uint64_t byte_off, uint32_t stride,
                                   uint32_t fmt, const Wgl2AttribFmt *af, uint64_t vhash, GLuint *out_buf) {
    if (stride == 0u || byte_off >= vb->size) return false;
    uint32_t comps = af->comps;
    Wgl2IntExpSlot *s = &s_int_exp[wgl2_int_exp_index(vb->address, byte_off, vb->size, stride, fmt,
                                                    comps, (uint32_t)af->type)];
    // Same vertex buffer bytes and same attribute layout: the expanded copy is still valid.
    if (s->valid && s->buf && vhash && s->vhash == vhash && s->addr == vb->address && s->off == byte_off &&
        s->size == vb->size && s->stride == stride && s->fmt == fmt && s->comps == comps &&
        s->type == (uint32_t)af->type) {
        g_b_exp_hit++;
        *out_buf = s->buf;
        return true;
    }
    uint64_t avail = vb->size - byte_off;
    uint64_t nverts = (avail + (uint64_t)stride - 1ull) / (uint64_t)stride;
    if (nverts == 0ull) return false;
    if (nverts > (16ull << 20)) return false;
    size_t nfloats = (size_t)nverts * 4u;
    float *out = (float *)malloc(nfloats * sizeof(float));
    if (!out) return false;
    const uint8_t *base = (const uint8_t *)g_cptr(vb->address) + byte_off;
    uint32_t type = (uint32_t)af->type;
    if (type == GL_SHORT || type == GL_UNSIGNED_SHORT) {
        int sgn = (type == GL_SHORT);
        for (uint64_t v = 0; v < nverts; v++) {
            uint64_t vstart = v * (uint64_t)stride;
            const uint8_t *p = base + vstart;
            uint8_t tmp[8];
            if (vstart + 8ull > avail) {
                size_t have = (size_t)(avail - vstart);
                if (have > 8u) have = 8u;
                memset(tmp, 0, 8);
                memcpy(tmp, p, have);
                p = tmp;
            }
            int16_t a0, a1, a2, a3;
            memcpy(&a0, p + 0, 2); memcpy(&a1, p + 2, 2);
            memcpy(&a2, p + 4, 2); memcpy(&a3, p + 6, 2);
            // Output words are the RAW integer bit patterns (the shaders read
            // them with as_u()/as_f() on a float input), not numeric floats.
            uint32_t w4[4];
            w4[0] = sgn ? (uint32_t)(int32_t)a0 : (uint32_t)(uint16_t)a0;
            w4[1] = comps > 1u ? (sgn ? (uint32_t)(int32_t)a1 : (uint32_t)(uint16_t)a1) : 0u;
            w4[2] = comps > 2u ? (sgn ? (uint32_t)(int32_t)a2 : (uint32_t)(uint16_t)a2) : 0u;
            w4[3] = comps > 3u ? (sgn ? (uint32_t)(int32_t)a3 : (uint32_t)(uint16_t)a3) : 0x3f800000u;
            memcpy(out + v * 4u, w4, 16u);
        }
    } else {
        for (uint64_t v = 0; v < nverts; v++) {
            const uint8_t *p = base + v * (uint64_t)stride;
            uint8_t tmp[64];
            uint64_t vstart = v * (uint64_t)stride;
            if (vstart + (uint64_t)stride > avail) {
                size_t have = (size_t)(avail - vstart);
                if (have > sizeof tmp) have = sizeof tmp;
                memset(tmp, 0, sizeof tmp);
                memcpy(tmp, p, have);
                p = tmp;
            }
            float *o = out + v * 4u;
            for (uint32_t c = 0; c < 4u; c++) {
                uint32_t bits;
                if (c >= comps) {
                    bits = (c == 3u) ? 0x3f800000u : 0u;
                } else if (type == GL_BYTE) {
                    bits = (uint32_t)(int32_t)(int8_t)p[c];
                } else if (type == GL_UNSIGNED_BYTE) {
                    bits = (uint32_t)p[c];
                } else if (type == GL_INT) {
                    int32_t t; memcpy(&t, p + c * 4u, 4u);
                    bits = (uint32_t)t;
                } else if (type == GL_UNSIGNED_INT) {
                    uint32_t t; memcpy(&t, p + c * 4u, 4u);
                    bits = t;
                } else if (type == GL_UNSIGNED_INT_2_10_10_10_REV) {
                    uint32_t t; memcpy(&t, p, 4u);
                    bits = (c == 3u) ? ((t >> 30) & 3u) : ((t >> (c * 10u)) & 0x3FFu);
                } else {
                    bits = 0u;
                }
                memcpy(&o[c], &bits, 4u);
            }
        }
    }
    if (!s->buf) { glGenBuffers(1, &s->buf); s_asig_epoch++; }
    if (!s->buf) { free(out); return false; }
    wgl2_bind_buf(GL_ARRAY_BUFFER, s->buf);
    glBufferData(GL_ARRAY_BUFFER, (GLsizeiptr)(nfloats * sizeof(float)), out, GL_STREAM_DRAW);
    free(out);
    s->addr = vb->address; s->off = byte_off; s->size = vb->size;
    s->stride = stride; s->fmt = fmt; s->vhash = vhash;
    s->comps = comps; s->type = type;
    s->valid = 1;
    g_b_buf_calls++;
    g_b_buf_bytes += (uint64_t)nfloats * sizeof(float);
    g_b_exp_new++;
    *out_buf = s->buf;
    return true;
}

static void wgl2_attrib_disable(int i) {
    uint32_t bit = 1u << i;
    if (s_att.enabled & bit) {
        glDisableVertexAttribArray((GLuint)i);
        s_att.enabled &= ~bit;
    }
    s_att.ok &= ~bit;
}

static void wgl2_setup_attribs(float base_vtx) {
    if (wgl2_attr_sig_match(base_vtx)) { g_b_asig_hit++; return; }
    g_b_asig_miss++;
    for (int i = 0; i < 16; i++) {
        bool have = (i < R.nattrib);
        uint32_t raw = have ? R.attribs[i] : 0u;
        uint32_t fmt = raw & 0xFFu;
        uint32_t stream = (raw >> 8) & 0x1Fu;
        uint32_t off = raw >> 13;
        Wgl2AttribFmt af;
        memset(&af, 0, sizeof af);
        if (have && fmt != 0u) af = wgl2_map_attrib_format(fmt);
        if (!have || fmt == 0u || !af.valid || stream >= 16u || (int)stream >= R.nstream) {
            wgl2_attrib_disable(i);
            continue;
        }
        NvnBufRange vb = R.vbos[stream];
        if (!vb.address || vb.size == 0ull || !wgl2_guest_ok(vb.address, vb.size)) {
            wgl2_attrib_disable(i);
            continue;
        }
        uint32_t stride = R.streams[stream][0];
        uint32_t divisor = R.streams[stream][1];
        // Base vertex emulation: shift non-instanced attribute offsets by base_vtx * stride
        uint64_t shift = (divisor == 0u && base_vtx != 0.0f) ? (uint64_t)base_vtx * (uint64_t)stride : 0ull;
        uint64_t byte_off = (uint64_t)off + shift;
        if (byte_off >= vb.size) {
            wgl2_attrib_disable(i);
            continue;
        }
        GLuint buf = wgl2_upload_buf_slot(&g_gl2.vbo_bufs[stream], vb.address, vb.size);
        if (!buf) { wgl2_attrib_disable(i); continue; }
        if (af.integer) {
            GLuint ebuf = 0;
            uint64_t vh = wgl2_stream_hash(vb.address, vb.size);
            if (wgl2_expand_int_attrib(&vb, byte_off, stride, fmt, &af, vh, &ebuf)) {
                buf = ebuf;
                af.comps = 4; af.type = GL_FLOAT; af.normalized = 0;
                stride = 16u; byte_off = 0ull;
            } else {
                wgl2_attrib_disable(i);
                continue;
            }
        }
        const uint32_t bit = 1u << i;
        const int32_t norm = af.normalized ? 1 : 0;
        const int same_ptr = (s_att.ok & bit) && s_att.buf[i] == buf && s_att.size[i] == (int32_t)af.comps &&
                             s_att.type[i] == (int32_t)af.type && s_att.norm[i] == norm &&
                             s_att.stride[i] == (int32_t)stride && s_att.off[i] == (int32_t)byte_off;
        if (!same_ptr) {
            wgl2_bind_buf(GL_ARRAY_BUFFER, buf);
            glVertexAttribPointer((GLuint)i, (GLint)af.comps, af.type, norm ? GL_TRUE : GL_FALSE,
                                  (GLsizei)stride, (const void *)(uintptr_t)byte_off);
            s_att.buf[i] = buf; s_att.size[i] = (int32_t)af.comps; s_att.type[i] = (int32_t)af.type;
            s_att.norm[i] = norm; s_att.stride[i] = (int32_t)stride;
            s_att.off[i] = (int32_t)byte_off;
            // The instance divisor is per-attribute VAO state, independent of
            // the bound buffer: it does NOT need to be re-sent when only the
            // pointer source changes.
            s_att.ok |= bit;
        }
        if (!(s_att.enabled & bit)) {
            glEnableVertexAttribArray((GLuint)i);
            s_att.enabled |= bit;
        }
        if (!(s_att.div_ok & bit) || s_att.div[i] != (int32_t)divisor) {
            glVertexAttribDivisor((GLuint)i, divisor);
            s_att.div[i] = (int32_t)divisor;
            s_att.div_ok |= bit;
        }
    }
    wgl2_attr_sig_store(base_vtx);
}

static void wgl2_apply_gl_state(void) {
    wgl2_bind_current_rt();
    g_dbg.last_rt0 = (R.rt_n > 0) ? R.rt_color[0] : NULL;
    g_dbg.last_fbo = g_gl2.cur_fbo;
    g_dbg.last_rt_w = (uint32_t)g_gl2.rt_w;
    g_dbg.last_rt_h = (uint32_t)g_gl2.rt_h;
    bool yflip = (g_nvn_window_origin != 0u);
    int rt_w = g_gl2.rt_w > 0 ? g_gl2.rt_w : g_gl2.canvas_w;
    int rt_h = g_gl2.rt_h > 0 ? g_gl2.rt_h : g_gl2.canvas_h;

    Wgl2GlKey k;
    memset(&k, 0, sizeof k);
    k.fbo = (int32_t)g_gl2.cur_fbo;
    if (R.nvp > 0) {
        float x = R.viewports[0][0], y = R.viewports[0][1], w = R.viewports[0][2], h = R.viewports[0][3];
        if (w <= 0.0f) w = (float)rt_w;
        if (h <= 0.0f) h = (float)rt_h;
        int gy = yflip ? (int)((float)rt_h - (y + h)) : (int)y;
        k.vp[0] = (int32_t)x; k.vp[1] = gy;
        k.vp[2] = (int32_t)(w > 0.0f ? w : 1.0f); k.vp[3] = (int32_t)(h > 0.0f ? h : 1.0f);
    } else {
        k.vp[0] = 0; k.vp[1] = 0; k.vp[2] = rt_w; k.vp[3] = rt_h;
    }
    if (R.nsc > 0) {
        int32_t sx = R.scissors[0][0], sy = R.scissors[0][1], sw = R.scissors[0][2], sh = R.scissors[0][3];
        if (sw < 0) sw = 0;
        if (sh < 0) sh = 0;
        k.sc_on = 1;
        k.sc[0] = sx; k.sc[1] = yflip ? (rt_h - (sy + sh)) : sy; k.sc[2] = sw; k.sc[3] = sh;
    }
    // Depth range
    float dr0 = R.depth_range[0], dr1 = R.depth_range[1];
    if (dr0 == 0.0f && dr1 == 0.0f) { dr0 = 0.0f; dr1 = 1.0f; }
    memcpy(&k.dr[0], &dr0, 4u);
    memcpy(&k.dr[1], &dr1, 4u);
    // Depth state
    k.ds_en = (R.ds_state[0] != 0u) ? 1 : 0;
    k.ds_mask = (R.ds_state[1] != 0u) ? 1 : 0;
    k.ds_func = (int32_t)wgl2_map_compare(R.ds_state[2]);
    // Stencil state
    bool has_stencil = R.rt_depth && (nvn_format_has_stencil(R.rt_depth->format) ||
                        (R.rt_has_dview && (R.rt_dview.setmask & 4u) && nvn_format_has_stencil(R.rt_dview.format)));
    bool st_on = (R.ds_state[3] != 0u && has_stencil);
    k.st_en = st_on ? 1 : 0;
    if (st_on) {
        uint8_t cmp = R.ds_state[4];
        k.st_fcmp = (int32_t)wgl2_map_compare(cmp & 0xFu);
        k.st_bcmp = (int32_t)wgl2_map_compare((cmp >> 4) & 0xFu);
        k.st_fref = (int32_t)R.stencil_ref[0];
        k.st_bref = (int32_t)R.stencil_ref[1];
        k.st_fmask = (int32_t)R.stencil_mask[0];
        k.st_bmask = (int32_t)R.stencil_mask[1];
        // front: sfail=(ops>>8), dpfail=(ops>>4), dppass=ops; back: sfail=(ops>>20), dpfail=(ops>>16), dppass=(ops>>12)
        uint32_t ops = (uint32_t)R.ds_state[5] | ((uint32_t)R.ds_state[6] << 8) | ((uint32_t)R.ds_state[7] << 16);
        k.st_fop[0] = (int32_t)wgl2_map_stencil_op((uint8_t)((ops >> 8) & 0xFu));
        k.st_fop[1] = (int32_t)wgl2_map_stencil_op((uint8_t)((ops >> 4) & 0xFu));
        k.st_fop[2] = (int32_t)wgl2_map_stencil_op((uint8_t)(ops & 0xFu));
        k.st_bop[0] = (int32_t)wgl2_map_stencil_op((uint8_t)((ops >> 20) & 0xFu));
        k.st_bop[1] = (int32_t)wgl2_map_stencil_op((uint8_t)((ops >> 16) & 0xFu));
        k.st_bop[2] = (int32_t)wgl2_map_stencil_op((uint8_t)((ops >> 12) & 0xFu));
        k.st_fvmask = (int32_t)R.stencil_vmask[0];
        k.st_bvmask = (int32_t)R.stencil_vmask[1];
    }

    // NVN color state is per render target (see the original notes):
    // ColorState[0] bit t enables blending for target t, BlendState[t] holds
    // target t's factors and nibble t of ChannelMaskState its write mask.
    const uint32_t cs0 = R.color_state[0];
    const int nrt = (g_gl2.cur_fbo != 0 && R.rt_n > 1 && R.rt_n <= 8) ? R.rt_n : 0;
    uint32_t cms[8];
    for (int i = 0; i < 8; i++) cms[i] = 0xFu;
    int mask_src = -1;
    uint32_t cm = R.channel_mask & 0xFu;
    uint8_t skip_mask = 0u;
    if (nrt > 0) {
        const uint32_t be_all = (1u << nrt) - 1u;
        const uint32_t be = cs0 & be_all;
        for (int i = 0; i < nrt; i++) {
            cms[i] = (R.channel_mask >> (4 * i)) & 0xFu;
            if (cms[i] != 0u && cms[i] != 0xFu) {
                if (mask_src < 0) { mask_src = i; cm = cms[i]; }
                else if (cms[i] != cm) skip_mask |= (uint8_t)(1u << i);
            }
        }
        if (be != 0u && be != be_all) {
            uint8_t bad = 0u;
            for (int i = 0; i < nrt; i++) {
                if (((cs0 >> i) & 1u) != (cs0 & 1u)) bad |= (uint8_t)(1u << i);
            }
            skip_mask |= bad;
            wgl2_log_once(14u, "MRT: targets need different blend enable; some are skipped (WebGL2)");
        }
    }
    uint8_t draw_mask = 0u;
    for (int i = 0; i < nrt; i++) {
        if (cms[i] != 0u && !(skip_mask & (1u << i))) draw_mask |= (uint8_t)(1u << i);
    }
    const uint8_t blend_mask = (nrt > 0) ? (uint8_t)((cs0 & 0xFFu) & draw_mask)
                                         : (uint8_t)((cs0 & 1u) ? 1u : 0u);
    k.cmask = (int32_t)cm;
    k.blend_en = (blend_mask != 0u) ? 1 : 0;
    if (blend_mask != 0u) {
        int src = 0;
        while (src < 7 && !(blend_mask & (1u << src))) src++;
        const uint8_t *bt = R.blend[src];
        k.bsrc = (int32_t)wgl2_map_blend_factor(bt[1]);
        k.bdst = (int32_t)wgl2_map_blend_factor(bt[2]);
        k.bsrcA = (int32_t)wgl2_map_blend_factor(bt[3]);
        k.bdstA = (int32_t)wgl2_map_blend_factor(bt[4]);
        k.beq = (int32_t)wgl2_map_blend_equation(bt[5]);
        k.beqA = (int32_t)wgl2_map_blend_equation(bt[6]);
    }
    memcpy(&k.bcol[0], &R.blend_color[0], 4u);
    memcpy(&k.bcol[1], &R.blend_color[1], 4u);
    memcpy(&k.bcol[2], &R.blend_color[2], 4u);
    memcpy(&k.bcol[3], &R.blend_color[3], 4u);
    k.nrt = nrt;
    k.draw_mask = (int32_t)draw_mask;
    k.rt_dm = (int32_t)R.rt_draw_mask;
    k.cur_dm = (int32_t)g_gl2.cur_draw_mask;
    // Cull / front face / polygon offset
    uint8_t cull = R.poly_state[0];
    k.cull_en = (cull != 0u) ? 1 : 0;
    k.cull_face = (int32_t)(cull == 1u ? GL_FRONT : (cull == 2u ? GL_BACK : GL_FRONT_AND_BACK));
    bool front_ccw = (R.poly_state[1] != 0u);
    k.front = (int32_t)(front_ccw ? GL_CCW : GL_CW);
    bool po = (R.poly_state[3] & 4u) != 0u; // fill mode offset bit
    k.po_en = po ? 1 : 0;
    if (po) {
        float po0 = R.poly_offset[0], po1 = R.poly_offset[1];
        memcpy(&k.po[0], &po0, 4u);
        memcpy(&k.po[1], &po1, 4u);
    }
    k.a2c = R.ms.a2c ? 1 : 0;

    if (s_glk_ok && memcmp(&k, &s_glk, sizeof k) == 0) return;
#define WGL2_KEY_DIFF(f0, f1) (!s_glk_ok || k.f0 != s_glk.f0 || k.f1 != s_glk.f1)
#define WGL2_MEM_DIFF(f) (!s_glk_ok || memcmp(k.f, s_glk.f, sizeof k.f) != 0)

    if (WGL2_MEM_DIFF(vp)) glViewport(k.vp[0], k.vp[1], k.vp[2], k.vp[3]);
    if (!s_glk_ok || k.sc_on != s_glk.sc_on) {
        if (k.sc_on) glEnable(GL_SCISSOR_TEST); else glDisable(GL_SCISSOR_TEST);
    }
    if (k.sc_on && (!s_glk_ok || k.sc_on != s_glk.sc_on || WGL2_MEM_DIFF(sc))) {
        glScissor(k.sc[0], k.sc[1], k.sc[2], k.sc[3]);
    }
    {
        float d0, d1;
        memcpy(&d0, &k.dr[0], 4u);
        memcpy(&d1, &k.dr[1], 4u);
        if (WGL2_MEM_DIFF(dr)) glDepthRange((GLclampf)d0, (GLclampf)d1);
    }
    if (!s_glk_ok || k.ds_en != s_glk.ds_en) {
        if (k.ds_en) glEnable(GL_DEPTH_TEST); else glDisable(GL_DEPTH_TEST);
    }
    if (!s_glk_ok || k.ds_en != s_glk.ds_en || k.ds_func != s_glk.ds_func) glDepthFunc((GLenum)k.ds_func);
    if (!s_glk_ok || k.ds_mask != s_glk.ds_mask) glDepthMask(k.ds_mask ? GL_TRUE : GL_FALSE);
    if (!s_glk_ok || k.st_en != s_glk.st_en) {
        if (k.st_en) glEnable(GL_STENCIL_TEST); else glDisable(GL_STENCIL_TEST);
    }
    if (k.st_en && (!s_glk_ok || k.st_en != s_glk.st_en || k.st_fcmp != s_glk.st_fcmp || k.st_bcmp != s_glk.st_bcmp ||
                    k.st_fref != s_glk.st_fref || k.st_bref != s_glk.st_bref ||
                    k.st_fmask != s_glk.st_fmask || k.st_bmask != s_glk.st_bmask)) {
        glStencilFuncSeparate(GL_FRONT, (GLenum)k.st_fcmp, (GLint)k.st_fref, (GLuint)k.st_fmask);
        glStencilFuncSeparate(GL_BACK,  (GLenum)k.st_bcmp, (GLint)k.st_bref, (GLuint)k.st_bmask);
    }
    if (k.st_en && (!s_glk_ok || k.st_en != s_glk.st_en || WGL2_MEM_DIFF(st_fop))) {
        glStencilOpSeparate(GL_FRONT, (GLenum)k.st_fop[0], (GLenum)k.st_fop[1], (GLenum)k.st_fop[2]);
    }
    if (k.st_en && (!s_glk_ok || k.st_en != s_glk.st_en || WGL2_MEM_DIFF(st_bop))) {
        glStencilOpSeparate(GL_BACK, (GLenum)k.st_bop[0], (GLenum)k.st_bop[1], (GLenum)k.st_bop[2]);
    }
    if (k.st_en && (!s_glk_ok || k.st_en != s_glk.st_en || k.st_fvmask != s_glk.st_fvmask)) {
        glStencilMaskSeparate(GL_FRONT, (GLuint)k.st_fvmask);
    }
    if (k.st_en && (!s_glk_ok || k.st_en != s_glk.st_en || k.st_bvmask != s_glk.st_bvmask)) {
        glStencilMaskSeparate(GL_BACK, (GLuint)k.st_bvmask);
    }
    if (WGL2_MEM_DIFF(bcol)) {
        float b0, b1, b2, b3;
        memcpy(&b0, &k.bcol[0], 4u); memcpy(&b1, &k.bcol[1], 4u);
        memcpy(&b2, &k.bcol[2], 4u); memcpy(&b3, &k.bcol[3], 4u);
        glBlendColor(b0, b1, b2, b3);
    }
    if (!s_glk_ok || k.blend_en != s_glk.blend_en) {
        if (k.blend_en) glEnable(GL_BLEND); else glDisable(GL_BLEND);
    }
    if (k.blend_en && (!s_glk_ok || k.blend_en != s_glk.blend_en ||
                       k.bsrc != s_glk.bsrc || k.bdst != s_glk.bdst || k.bsrcA != s_glk.bsrcA || k.bdstA != s_glk.bdstA)) {
        glBlendFuncSeparate((GLenum)k.bsrc, (GLenum)k.bdst, (GLenum)k.bsrcA, (GLenum)k.bdstA);
    }
    if (k.blend_en && (!s_glk_ok || k.blend_en != s_glk.blend_en || k.beq != s_glk.beq || k.beqA != s_glk.beqA)) {
        glBlendEquationSeparate((GLenum)k.beq, (GLenum)k.beqA);
    }
    if (!s_glk_ok || k.cmask != s_glk.cmask) {
        glColorMask((k.cmask & 1) ? GL_TRUE : GL_FALSE, (k.cmask & 2) ? GL_TRUE : GL_FALSE,
                    (k.cmask & 4) ? GL_TRUE : GL_FALSE, (k.cmask & 8) ? GL_TRUE : GL_FALSE);
    }
    if (nrt > 0) {
        uint8_t dm = draw_mask;
        if (dm != R.rt_draw_mask || g_gl2.cur_draw_mask != dm) {
            GLenum bufs[8];
            for (int i = 0; i < nrt; i++) {
                bufs[i] = (dm & (1u << i)) ? (GLenum)(GL_COLOR_ATTACHMENT0 + i) : GL_NONE;
            }
            glDrawBuffers(nrt, bufs);
            g_gl2.cur_draw_mask = dm;
            R.rt_draw_mask = dm;
        }
    }
    if (!s_glk_ok || k.cull_en != s_glk.cull_en) {
        if (k.cull_en) glEnable(GL_CULL_FACE); else glDisable(GL_CULL_FACE);
    }
    if (k.cull_en && (!s_glk_ok || k.cull_en != s_glk.cull_en || k.cull_face != s_glk.cull_face)) {
        glCullFace((GLenum)k.cull_face);
    }
    if (!s_glk_ok || k.front != s_glk.front) glFrontFace((GLenum)k.front);
    if (!s_glk_ok || k.po_en != s_glk.po_en) {
        if (k.po_en) glEnable(GL_POLYGON_OFFSET_FILL); else glDisable(GL_POLYGON_OFFSET_FILL);
    }
    if (k.po_en && (!s_glk_ok || k.po_en != s_glk.po_en || WGL2_MEM_DIFF(po))) {
        float p0, p1;
        memcpy(&p0, &k.po[0], 4u);
        memcpy(&p1, &k.po[1], 4u);
        glPolygonOffset(p0, p1);
    }
    if (!s_glk_ok || k.a2c != s_glk.a2c) {
        if (k.a2c) glEnable(GL_SAMPLE_ALPHA_TO_COVERAGE);
        else glDisable(GL_SAMPLE_ALPHA_TO_COVERAGE);
    }
#undef WGL2_KEY_DIFF
#undef WGL2_MEM_DIFF
    s_glk = k;
    s_glk_ok = true;
}

// Expand QUADS (NVN prim 7) / QUAD_STRIP (NVN prim 8) to a triangle index list.
// out indices are copied from in_idx (or offset by first when in_idx == NULL).
static uint32_t *wgl2_expand_quads(const uint32_t *in_idx, uint32_t first, uint32_t count,
                                   uint32_t prim, uint32_t *out_total) {
    uint32_t nq;
    if (prim == 7u) nq = count / 4u;
    else if (count >= 4u) nq = (count - 2u) / 2u;
    else nq = 0u;
    if (nq == 0u) { *out_total = 0u; return NULL; }
    uint32_t total = nq * 6u;
    uint32_t *out = (uint32_t *)malloc((size_t)total * sizeof(uint32_t));
    if (!out) { *out_total = 0u; return NULL; }
    uint32_t k = 0;
    for (uint32_t q = 0; q < nq; q++) {
        uint32_t a, b, c, d;
        if (in_idx) {
            if (prim == 7u) { a = in_idx[q * 4u]; b = in_idx[q * 4u + 1u]; c = in_idx[q * 4u + 2u]; d = in_idx[q * 4u + 3u]; }
            else { a = in_idx[q * 2u]; b = in_idx[q * 2u + 1u]; c = in_idx[q * 2u + 2u]; d = in_idx[q * 2u + 3u]; }
        } else {
            if (prim == 7u) { a = first + q * 4u; b = a + 1u; c = a + 2u; d = a + 3u; }
            else { a = first + q * 2u; b = a + 1u; c = a + 2u; d = a + 3u; }
        }
        // quad (a,b,c,d) -> triangles (a,b,c) + (a,c,d)
        out[k++] = a; out[k++] = b; out[k++] = c;
        out[k++] = a; out[k++] = c; out[k++] = d;
    }
    *out_total = total;
    return out;
}

// Expanded quad index buffers are cached by the content of the source index list:
// repeated draws of the same quad list skip the expansion, malloc and upload.
typedef struct Wgl2QuadSlot {
    uint64_t key;
    GLuint   buf;
    uint32_t total;
    uint32_t used;
} Wgl2QuadSlot;
#define WGL2_QUAD_N 16384u
static Wgl2QuadSlot s_quad[WGL2_QUAD_N];

static Wgl2QuadSlot *wgl2_quad_slot(uint64_t key) {
    uint64_t k = key ^ (key >> 33);
    k *= 0xff51afd7ed558ccdull;
    k ^= k >> 33;
    return &s_quad[(uint32_t)k & (WGL2_QUAD_N - 1u)];
}

static bool wgl2_draw_quad_ibo(GLuint ibo, uint32_t total, int32_t base_vtx,
                               uint32_t inst_cnt, uint32_t base_inst) {
    if (!ibo || total == 0u) return false;
    { double t0_ = emscripten_get_now(); wgl2_apply_gl_state(); g_b_qstate_ms += emscripten_get_now() - t0_; }
    if (g_gl2.cur_fbo == 0 && R.rt_n == 0 && !R.rt_depth) return false;
    { double t0_ = emscripten_get_now(); wgl2_setup_attribs((float)base_vtx); g_b_qattr_ms += emscripten_get_now() - t0_; }
    wgl2_bind_buf(GL_ELEMENT_ARRAY_BUFFER, ibo);
    uint32_t inst = inst_cnt ? inst_cnt : 1u;
    if (base_inst != 0u) wgl2_log_once(6u, "DrawElementsInstanced baseInstance ignored");
    { double t0_ = emscripten_get_now();
      if (inst > 1u) glDrawElementsInstanced(GL_TRIANGLES, (GLsizei)total, GL_UNSIGNED_INT, (const void *)0, (GLsizei)inst);
      else glDrawElements(GL_TRIANGLES, (GLsizei)total, GL_UNSIGNED_INT, (const void *)0);
      g_b_gldraw_ms += emscripten_get_now() - t0_; }
    return true;
}

static bool wgl2_draw_expanded_store(Wgl2QuadSlot *qs, uint64_t key, const uint32_t *idx, uint32_t total,
                                     int32_t base_vtx, uint32_t inst_cnt, uint32_t base_inst) {
    if (!qs || !idx || total == 0u) return false;
    if (!qs->buf) glGenBuffers(1, &qs->buf);
    if (!qs->buf) return false;
    wgl2_bind_buf(GL_ELEMENT_ARRAY_BUFFER, qs->buf);
    glBufferData(GL_ELEMENT_ARRAY_BUFFER, (GLsizeiptr)((size_t)total * sizeof(uint32_t)), idx, GL_STREAM_DRAW);
    g_b_buf_calls++;
    g_b_buf_bytes += (uint64_t)total * sizeof(uint32_t);
    qs->key = key; qs->total = total; qs->used = 1;
    g_b_quad_new++;
    return wgl2_draw_quad_ibo(qs->buf, total, base_vtx, inst_cnt, base_inst);
}

static void wgl2_cap_chk_err(const char *where) {
    if (!g_cap) return;
    GLenum e = glGetError();
    if (e && g_cap_errdraws < 14u) {
        g_cap_errdraws++;
        LOG("[cap] ERR e=0x%x at %s drawseq=%u frames=%u prim=%u prog=%016llx/%016llx rt=%dx%d c0=%p d=%p nattrib=%d nstream=%d\n",
            (unsigned)e, where, g_dbg.op_seq, g_dbg.frames, (unsigned)(g_cap_last_h ? (g_cap_last_h->flags & 0xFu) : 0u),
            (unsigned long long)g_cap_vs, (unsigned long long)g_cap_fs, g_gl2.rt_w, g_gl2.rt_h,
            (void *)(R.rt_n > 0 ? R.rt_color[0] : NULL), (void *)R.rt_depth, R.nattrib, R.nstream);
    }
}

static void wgl2_cap_pass_end(const char *why) {
    if (!g_cap) { g_pass_draws = 0; g_pass_verts = 0; g_pass_nprog = 0; return; }
    if (g_pass_draws == 0u) return;
    if (g_cap_passlines < 90u) {
        g_cap_passlines++;
        char pb[260]; int pn = 0; pb[0] = 0;
        for (uint32_t i = 0; i < g_pass_nprog && i < 16u && pn < 190; i++)
            pn += snprintf(pb + pn, sizeof(pb) - (size_t)pn, "%s%016llx:%u", i ? " " : "", (unsigned long long)g_pass_prog[i], (unsigned)g_pass_prog_cnt[i]);
        uint32_t nb = 0, nw = 0, uniq = 0, grid[15];
        for (int i = 0; i < 15; i++) grid[i] = 0;
        Wgl2Tex *cw = (g_pass_c0 && g_pass_c0->backend) ? (Wgl2Tex *)g_pass_c0->backend : NULL;
        bool ok = cw ? wgl2_dbg_read_tex_stats(cw, &nb, &nw, &uniq, grid) : false;
        GLenum ge = glGetError();
        LOG("[cap] pass#%u end=%s c0=%p d=%p n=%u draws=%u verts=%llu ok=%d nb=%u tl=%06x tr=%06x c=%06x bl=%06x br=%06x ge=0x%x progs=[%s]\n",
            g_cap_passlines, why, (void *)g_pass_c0, (void *)g_pass_d1, (unsigned)g_pass_rt_n,
            (unsigned)g_pass_draws, (unsigned long long)g_pass_verts, (int)ok, (unsigned)nb,
            grid[10], grid[14], grid[7], grid[0], grid[4], (unsigned)ge, pb);
    }
    g_pass_draws = 0; g_pass_verts = 0; g_pass_nprog = 0;
}

static void wgl2_execute_draw(const CmdHdr *h, bool indexed) {
    if (!g_gl2.initialized || !R.render_enable) return;
    uint32_t stages = 0u;
    if (R.program_vs && (R.program_vs->stage_mask & 1u)) stages |= 1u;
    if (R.program_fs && (R.program_fs->stage_mask & 2u)) stages |= 2u;
    if (!(stages & 3u)) {
        wgl2_log_once(1u, "draw without graphics program (VS+FS), skipped");
        return;
    }
    double pt0 = emscripten_get_now();
    Wgl2Program *wp = wgl2_get_program(R.program_vs, R.program_fs, stages);
    if (!wp || !wp->gl_prog) {
        wgl2_log_once(2u, "program link failed, draw skipped");
        return;
    }
    if (R.rt_n == 0 && !R.rt_depth) {
        // No render target bound: skip
        return;
    }
    if (!g_dbg.first_rt0 && R.rt_n > 0) g_dbg.first_rt0 = R.rt_color[0];
    wgl2_use_program(wp->gl_prog);
    g_b_prog_ms += emscripten_get_now() - pt0;
    g_cap_last_h = h; g_cap_vs = wp->vs_hash; g_cap_fs = wp->fs_hash;
    int do_cap_draw = 0, do_cap_big = 0;
    if (g_cap) {
        uint32_t cc = 0, ci = 0;
        if (!indexed) { const CmdDrawArraysRec *da = (const CmdDrawArraysRec *)h; cc = da->count; ci = da->inst_cnt ? da->inst_cnt : 1u; }
        else { const CmdDrawElemRec *de = (const CmdDrawElemRec *)h; cc = de->count; ci = de->inst_cnt ? de->inst_cnt : 1u; }
        uint64_t cv = (uint64_t)cc * (uint64_t)ci;
        g_pass_draws++;
        g_pass_verts += cv;
        uint64_t pk = ((uint64_t)wp->vs_hash * 0x100000001b3ull) ^ (uint64_t)wp->fs_hash;
        int found = -1;
        for (uint32_t i = 0; i < g_pass_nprog; i++) if (g_pass_prog[i] == pk) { found = (int)i; break; }
        if (found < 0 && g_pass_nprog < 16u) {
            found = (int)g_pass_nprog;
            g_pass_prog[g_pass_nprog] = pk;
            g_pass_prog_cnt[g_pass_nprog] = 0u;
            g_pass_prog_max[g_pass_nprog] = 0u;
            g_pass_prog_verts[g_pass_nprog] = 0ull;
            g_pass_nprog++;
            if (g_cap_detlines < 260u) { g_cap_detlines++; do_cap_draw = 1; }
        }
        if (found >= 0) {
            g_pass_prog_cnt[found]++;
            g_pass_prog_verts[found] += cv;
            if (cc > g_pass_prog_max[found]) {
                g_pass_prog_max[found] = cc;
                if (cc >= 8u && g_cap_biglines < 60u) { g_cap_biglines++; do_cap_big = 1; }
            }
        }
    }
    g_cap_dbg_bind = do_cap_draw || do_cap_big;
    wgl2_ui_clip_begin(wp, h, indexed);
    { double bt0 = emscripten_get_now(); wgl2_bind_resources(wp); g_b_bind_ms += emscripten_get_now() - bt0; }
    s_ui_clip_sx = 0.0f;
    g_cap_dbg_bind = 0;
    if (wp->alpha_loc >= 0) {
        uint32_t at = (uint32_t)R.color_state[2];
        float af = (at != 0u && at != 8u) ? (float)at : 0.0f;
        static GLuint s_at_prog; static GLint s_at_loc = -1;
        static float s_at_f = -1.0f, s_at_ref = -1.0f;
        if (s_at_prog != wp->gl_prog || s_at_loc != wp->alpha_loc || s_at_f != af || s_at_ref != R.alpha_ref) {
            glUniform2f(wp->alpha_loc, af, R.alpha_ref);
            s_at_prog = wp->gl_prog; s_at_loc = wp->alpha_loc; s_at_f = af; s_at_ref = R.alpha_ref;
        }
        if (af > 0.0f) wgl2_log_once(15u, "alpha test on: fragment discard by ColorState alpha function");
    }
    if (g_dbg.draw_logs < 64u || do_cap_draw || do_cap_big) {
        const CmdHdr *dh = h;
        uint32_t prim = (uint32_t)(dh->flags & 0xFu);
        uint32_t cnt = 0, first = 0, inst = 0, bidx = 0;
        if (!indexed) { const CmdDrawArraysRec *da = (const CmdDrawArraysRec *)h; cnt = da->count; first = da->first; inst = da->inst_cnt; }
        else { const CmdDrawElemRec *de = (const CmdDrawElemRec *)h; cnt = de->count; bidx = de->base_vtx; inst = de->inst_cnt; }
        NvnTexture *c0 = R.rt_n > 0 ? R.rt_color[0] : NULL;
        NvnTexture *t0 = NULL; Wgl2Tex *t0w = NULL;
        uint64_t th = R.tex_handles[1][0];
        if (th && R.tex_pool && R.tex_pool->entries) {
            uint32_t tid = (uint32_t)(th & 0xFFFFFull);
            if ((int)tid < R.tex_pool->count) {
                NvnTexEntry *te = &((NvnTexEntry *)R.tex_pool->entries)[tid];
                if (te && te->tex) { t0 = te->tex; t0w = (Wgl2Tex *)t0->backend; }
            }
        }
        LOG("%s draw#%u seq=%u f%u %s prim=%u count=%u first/base=%u inst=%u vp=(%.0f,%.0f,%.0f,%.0f) rt=%dx%d c0=%p(fmt=0x%x) d=%p ds=(%u,%u,%u) blend=%u cm=0x%x nattrib=%d nstream=%d prog=%016llx/%016llx tex0=0x%llx->%p(fmt=0x%x %ux%u addr=0x%llx dirty=%d upd=%d)\n",
            (do_cap_draw || do_cap_big) ? "[cap]" : "[gl2dbg]", g_dbg.draw_logs, g_dbg.op_seq, g_dbg.frames, indexed ? "elem" : "arr", (unsigned)prim, (unsigned)cnt,
            (unsigned)(indexed ? bidx : first), (unsigned)inst,
            (double)R.viewports[0][0], (double)R.viewports[0][1], (double)R.viewports[0][2], (double)R.viewports[0][3],
            g_gl2.rt_w, g_gl2.rt_h, (void *)c0, c0 ? (unsigned)c0->format : 0u, (void *)R.rt_depth,
            (unsigned)R.ds_state[0], (unsigned)R.ds_state[1], (unsigned)R.ds_state[2],
            (unsigned)(R.color_state[0] & 1u), (unsigned)(R.channel_mask & 0xFu), R.nattrib, R.nstream,
            (unsigned long long)wp->vs_hash, (unsigned long long)wp->fs_hash,
            (unsigned long long)th, (void *)t0, t0 ? (unsigned)t0->format : 0u,
            t0 ? (unsigned)t0->width : 0u, t0 ? (unsigned)t0->height : 0u,
            t0 ? (unsigned long long)t0->addr : 0ull, t0w ? (int)t0w->dirty : -1, t0w ? (int)t0w->allocated : -1);
        if (do_cap_draw || do_cap_big) {
            g_cap_draws++;
            char ab[420]; int an = 0; ab[0] = 0;
            for (int di = 0; di < R.nattrib && di < 12 && an < (int)sizeof(ab) - 28; di++) {
                uint32_t raw = R.attribs[di];
                uint32_t fmt = raw & 0xFFu, stm = (raw >> 8) & 0x1Fu, off = raw >> 13;
                an += snprintf(ab + an, sizeof(ab) - (size_t)an, "%s0x%x:%u:%u", di ? "," : "", (unsigned)fmt, (unsigned)stm, (unsigned)off);
            }
            char sb[360]; int sn = 0; sb[0] = 0;
            char stb[160]; int stn = 0; stb[0] = 0;
            for (int si = 0; si < R.nstream && si < 8 && sn < (int)sizeof(sb) - 56; si++) {
                sn += snprintf(sb + sn, sizeof(sb) - (size_t)sn, "%s0x%llx/%llu", si ? "," : "",
                    (unsigned long long)R.vbos[si].address, (unsigned long long)R.vbos[si].size);
                stn += snprintf(stb + stn, sizeof(stb) - (size_t)stn, "%s%u/%u", si ? "," : "", (unsigned)R.streams[si][0], (unsigned)R.streams[si][1]);
            }
            char hb[100]; int hn = 0; hb[0] = 0;
            if (do_cap_big && R.nstream > 0 && R.vbos[0].address && wgl2_guest_ok(R.vbos[0].address, 32u)) {
                const uint8_t *vp = (const uint8_t *)g_cptr(R.vbos[0].address);
                for (int bi = 0; bi < 32; bi++) hn += snprintf(hb + hn, sizeof(hb) - (size_t)hn, "%02x", vp[bi]);
            }
            char ub2[420]; int un = 0; ub2[0] = 0;
            for (int ui = 0; ui < wp->n_ubo_binds && ui < 12 && un < (int)sizeof(ub2) - 48; ui++) {
                const Wgl2UboBind *ub = &wp->ubo_binds[ui];
                un += snprintf(ub2 + un, sizeof(ub2) - (size_t)un, "%s%s:k%u:s%d:sl%d:m%u", ui ? "," : "", ub->name, (unsigned)ub->kind, (int)ub->stage, (int)ub->slot, (unsigned)ub->min_size);
            }
            LOG("[cap] det%s attrs=[%s] streams=[%s] stride/div=[%s] sc=(%d,%d,%d,%d) nsc=%d nubo=%d ubos=[%s] vb0=%s\n",
                do_cap_big ? "B" : "", ab, sb, stb,
                (int)R.scissors[0][0], (int)R.scissors[0][1], (int)R.scissors[0][2], (int)R.scissors[0][3], R.nsc,
                wp->n_ubo_binds, ub2, hb);
        }
        g_dbg.draw_logs++;
        if (g_dbg.last_rt0 != c0 && g_dbg.win_draw_logs < 6u) {
            g_dbg.win_draw_logs++;
            LOG("[gl2dbg] rtswitch#%u draw#%u from=%p to=%p (fbo=%u) vbo0: addr=0x%llx size=%llu attrs:",
                g_dbg.win_draw_logs, g_dbg.draw_logs - 1u, (void *)g_dbg.last_rt0, (void *)c0,
                (unsigned)g_gl2.cur_fbo, (unsigned long long)R.vbos[0].address, (unsigned long long)R.vbos[0].size);
            for (int di = 0; di < R.nattrib && di < 4; di++) {
                uint32_t raw = R.attribs[di];
                uint32_t fmt = raw & 0xFFu, stm = (raw >> 8) & 0x1Fu, off = raw >> 13;
                char vbuf[200]; int vp2 = 0; vbuf[0] = 0;
                NvnBufRange vb = stm < 16u ? R.vbos[stm] : (NvnBufRange){ 0, 0 };
                if (vb.address && wgl2_guest_ok(vb.address + off, 16)) {
                    const uint8_t *p = (const uint8_t *)g_cptr(vb.address + off);
                    for (int bi = 0; bi < 16 && (int)sizeof(vbuf) - vp2 > 4; bi++)
                        vp2 += snprintf(vbuf + vp2, sizeof(vbuf) - (size_t)vp2, "%02x", p[bi]);
                }
                LOG("[gl2dbg] rtswitch attr%d fmt=0x%x stream=%u off=%u bytes=%s\n", di, (unsigned)fmt, (unsigned)stm, (unsigned)off, vbuf);
            }
        }
    }
    g_dbg.draws_in_frame++;

    uint32_t nvn_prim = (uint32_t)(h->flags & 0xFu);
    bool is_quads = (nvn_prim == 7u || nvn_prim == 8u);
    GLenum mode = wgl2_map_primitive(nvn_prim);
    if (mode == (GLenum)0xFFFFu && !is_quads) {
        if (!(R.unsupported_mask_lo & (1u << 3))) {
            char m[96];
            snprintf(m, sizeof m, "unsupported NVN primitive %u, draw skipped", (unsigned)nvn_prim);
            wgl2_log_once(3u, m);
        }
        return;
    }

    if (!indexed) {
        const CmdDrawArraysRec *da = (const CmdDrawArraysRec *)h;
        if (da->count == 0u) return;
        if (is_quads) {
            double qt0 = emscripten_get_now();
            uint64_t qkey = 0x5A5A5A5A5A5A5A5Aull ^ ((uint64_t)da->first * 0x9E3779B97F4A7C15ull) ^
                            ((uint64_t)da->count << 32) ^ (uint64_t)nvn_prim;
            Wgl2QuadSlot *qs = wgl2_quad_slot(qkey);
            bool drew = false;
            if (qs->used && qs->key == qkey && qs->buf && qs->total) {
                g_b_quad_hit++;
                drew = wgl2_draw_quad_ibo(qs->buf, qs->total, 0, da->inst_cnt, da->base_inst);
            } else {
                uint32_t total = 0u;
                uint32_t *idx = wgl2_expand_quads(NULL, da->first, da->count, nvn_prim, &total);
                drew = wgl2_draw_expanded_store(qs, qkey, idx, total, 0, da->inst_cnt, da->base_inst);
                free(idx);
            }
            g_b_quad_ms += emscripten_get_now() - qt0;
            wgl2_cap_chk_err("quads_arr");
            if (drew) { R.draws_this_batch++; g_gl2.st_draws++; }
            return;
        }
        { double st0 = emscripten_get_now(); wgl2_apply_gl_state(); g_b_state_ms += emscripten_get_now() - st0; }
        { double at0 = emscripten_get_now(); wgl2_setup_attribs(0.0f); g_b_attr_ms += emscripten_get_now() - at0; }
        uint32_t inst = da->inst_cnt ? da->inst_cnt : 1u;
        if (da->base_inst != 0u) wgl2_log_once(4u, "DrawArraysInstanced baseInstance ignored");
        { double gt0 = emscripten_get_now();
          if (inst > 1u) glDrawArraysInstanced(mode, (GLint)da->first, (GLsizei)da->count, (GLsizei)inst);
          else glDrawArrays(mode, (GLint)da->first, (GLsizei)da->count);
          g_b_gldraw_ms += emscripten_get_now() - gt0; }
        wgl2_cap_chk_err("draw_arr");
        R.draws_this_batch++;
        g_gl2.st_draws++;
    } else {
        const CmdDrawElemRec *de = (const CmdDrawElemRec *)h;
        if (de->count == 0u || !de->idx_addr) return;
        uint32_t idx_nvn = (uint32_t)((de->flags >> 4) & 3u);
        GLenum itype;
        uint32_t elem_sz;
        if (idx_nvn == 2u) { itype = GL_UNSIGNED_INT; elem_sz = 4u; }
        else if (idx_nvn == 1u) { itype = GL_UNSIGNED_SHORT; elem_sz = 2u; }
        else { itype = GL_UNSIGNED_BYTE; elem_sz = 1u; }
        uint64_t ib_bytes = (uint64_t)de->count * (uint64_t)elem_sz;
        if (!wgl2_guest_ok(de->idx_addr, ib_bytes)) {
            wgl2_log_once(5u, "index buffer address out of range, draw skipped");
            return;
        }
        if (is_quads) {
            double qt0 = emscripten_get_now();
            const uint8_t *isrc = (const uint8_t *)g_cptr(de->idx_addr);
            uint64_t ibytes = (uint64_t)de->count * (uint64_t)elem_sz;
            double qht0_ = emscripten_get_now();
            uint64_t ih = wgl2_mem_hash(isrc, ibytes);
            g_b_hash_ms += emscripten_get_now() - qht0_;
            g_b_hash_b += ibytes;
            uint64_t qkey = ih ^ ((uint64_t)de->count * 0x9E3779B97F4A7C15ull) ^
                            ((uint64_t)nvn_prim << 56) ^ ((uint64_t)elem_sz << 48) ^ 0xA5A5A5A5A5A5A5A5ull;
            Wgl2QuadSlot *qs = wgl2_quad_slot(qkey);
            bool drew = false;
            if (qs->used && qs->key == qkey && qs->buf && qs->total) {
                g_b_quad_hit++;
                drew = wgl2_draw_quad_ibo(qs->buf, qs->total, (int32_t)de->base_vtx, de->inst_cnt, de->base_inst);
            } else {
                // Expand the guest index list into triangles.
                uint32_t *raw = (uint32_t *)malloc((size_t)de->count * sizeof(uint32_t));
                if (!raw) return;
                for (uint32_t i = 0; i < de->count; i++) {
                    if (elem_sz == 4u) { uint32_t v; memcpy(&v, isrc + (size_t)i * 4u, 4u); raw[i] = v; }
                    else if (elem_sz == 2u) { uint16_t v; memcpy(&v, isrc + (size_t)i * 2u, 2u); raw[i] = v; }
                    else raw[i] = isrc[i];
                }
                uint32_t total = 0u;
                uint32_t *idx = wgl2_expand_quads(raw, 0u, de->count, nvn_prim, &total);
                free(raw);
                drew = wgl2_draw_expanded_store(qs, qkey, idx, total, (int32_t)de->base_vtx, de->inst_cnt, de->base_inst);
                free(idx);
            }
            g_b_quad_ms += emscripten_get_now() - qt0;
            wgl2_cap_chk_err("quads_elem");
            if (drew) { R.draws_this_batch++; g_gl2.st_draws++; }
            return;
        }
        GLuint ibo = wgl2_stream_buf(GL_ELEMENT_ARRAY_BUFFER, de->idx_addr, ib_bytes);
        if (!ibo) return;
        { double st0 = emscripten_get_now(); wgl2_apply_gl_state(); g_b_state_ms += emscripten_get_now() - st0; }
        if (g_gl2.cur_fbo == 0 && R.rt_n == 0 && !R.rt_depth) return;
        wgl2_bind_buf(GL_ELEMENT_ARRAY_BUFFER, ibo);
        { double at0 = emscripten_get_now(); wgl2_setup_attribs((float)de->base_vtx); g_b_attr_ms += emscripten_get_now() - at0; }
        uint32_t inst = de->inst_cnt ? de->inst_cnt : 1u;
        if (de->base_inst != 0u) wgl2_log_once(6u, "DrawElementsInstanced baseInstance ignored");
        { double gt0 = emscripten_get_now();
          if (inst > 1u) glDrawElementsInstanced(mode, (GLsizei)de->count, itype, (const void *)0, (GLsizei)inst);
          else glDrawElements(mode, (GLsizei)de->count, itype, (const void *)0);
          g_b_gldraw_ms += emscripten_get_now() - gt0; }
        wgl2_cap_chk_err("draw_elem");
        R.draws_this_batch++;
        g_gl2.st_draws++;
    }
}

// ============================================================================
// Clear / copy handlers
// ============================================================================
static void wgl2_clear_color(const CmdRec *r) {
    wgl2_gls_reset();
    if (!g_gl2.initialized || !R.render_enable) return;
    int idx = (int)r->x[0];
    uint32_t cmask = (uint32_t)r->x[2] & 0xFu;
    if (idx < 0 || idx >= R.rt_n || idx >= 8) return;
    wgl2_bind_current_rt();
    glDisable(GL_SCISSOR_TEST);
    uint8_t ctype = (uint8_t)r->x[5];
    uint32_t raw[4];
    memcpy(raw, r->extra, 16u);
    if (ctype == 0u) {
        float f[4];
        memcpy(f, raw, 16u);
        if (g_dbg.clear_logs < 16u) {
            g_dbg.clear_logs++;
            LOG("[gl2dbg] clear_color#%u idx=%d mask=0x%x rgba=(%.3f,%.3f,%.3f,%.4f) rt=%dx%d fbo=%u\n",
                g_dbg.clear_logs, idx, (unsigned)cmask, (double)f[0], (double)f[1], (double)f[2], (double)f[3],
                g_gl2.rt_w, g_gl2.rt_h, (unsigned)g_gl2.cur_fbo);
        }
        if (g_cap && g_cap_clears < 20u) {
            g_cap_clears++;
            LOG("[cap] clear_color#%u idx=%d mask=0x%x rgba=(%.3f,%.3f,%.3f,%.4f) rt=%dx%d fbo=%u\n",
                g_cap_clears, idx, (unsigned)cmask, (double)f[0], (double)f[1], (double)f[2], (double)f[3],
                g_gl2.rt_w, g_gl2.rt_h, (unsigned)g_gl2.cur_fbo);
        }
        if (cmask == 0xFu) {
            glClearBufferfv(GL_COLOR, idx, f);
        } else {
            // Partial channel mask: glColorMask + glClear on a single draw buffer
            GLint saved[8];
            for (int i = 0; i < 8; i++) saved[i] = 0;
            glColorMask((cmask & 1u) ? GL_TRUE : GL_FALSE, (cmask & 2u) ? GL_TRUE : GL_FALSE,
                        (cmask & 4u) ? GL_TRUE : GL_FALSE, (cmask & 8u) ? GL_TRUE : GL_FALSE);
            GLenum att = (GLenum)(GL_COLOR_ATTACHMENT0 + idx);
            glDrawBuffers(1, &att);
            glClearColor(f[0], f[1], f[2], f[3]);
            glDepthMask(GL_FALSE);
            glClear(GL_COLOR_BUFFER_BIT);
            glDepthMask(GL_TRUE);
            // restore draw buffers for all colour targets (the texture handlers below
            // handed the buffer state to the draw pipeline: every attachment is active
            // again until the next wgl2_apply_gl_state)
            wgl2_rt_draw_buffers();
            uint32_t full = R.channel_mask & 0xFu;
            glColorMask((full & 1u) ? GL_TRUE : GL_FALSE, (full & 2u) ? GL_TRUE : GL_FALSE,
                        (full & 4u) ? GL_TRUE : GL_FALSE, (full & 8u) ? GL_TRUE : GL_FALSE);
        }
    } else if (ctype == 1u) {
        int32_t iv[4];
        memcpy(iv, raw, 16u);
        glClearBufferiv(GL_COLOR, idx, iv);
    } else {
        uint32_t uv[4];
        memcpy(uv, raw, 16u);
        glClearBufferuiv(GL_COLOR, idx, uv);
    }
    g_gl2.st_clears++;
    R.rt_dirty = true; // force state rebind for next draw (draw buffers may have changed)
    g_gl2.cur_fbo_valid = false;
    if (g_cap) {
        GLenum ce = glGetError();
        if (ce && g_cap_errdraws < 14u) { g_cap_errdraws++; LOG("[cap] ERR e=0x%x at clear_color\n", (unsigned)ce); }
    }
    if (g_cap && ctype == 0u && idx == 0 && R.rt_color[0] && R.rt_color[0]->backend) {
        Wgl2Tex *cw = (Wgl2Tex *)R.rt_color[0]->backend;
        float p[4] = { -9, -9, -9, -9 };
        bool ok = wgl2_dbg_read_tex_pixel(cw, cw->width / 2u, cw->height / 2u, p);
        GLenum ge = glGetError();
        LOG("[cap] afterclear c0=%p ok=%d px=(%.3f,%.3f,%.3f,%.3f) ge=0x%x\n", (void *)R.rt_color[0], (int)ok,
            (double)p[0], (double)p[1], (double)p[2], (double)p[3], (unsigned)ge);
        if (ge && g_cap_errdraws < 14u) { g_cap_errdraws++; LOG("[cap] ERR e=0x%x at read_pixel\n", (unsigned)ge); }
        g_gl2.cur_fbo_valid = false;
        R.rt_dirty = true;
    }
}

static void wgl2_clear_depth_stencil(const CmdRec *r) {
    wgl2_gls_reset();
    if (!g_gl2.initialized || !R.render_enable) return;
    if (!R.rt_depth) return;
    wgl2_bind_current_rt();
    glDisable(GL_SCISSOR_TEST);
    bool clr_d = (r->x[0] != 0u);
    uint8_t st_val = (uint8_t)r->x[1];
    uint8_t st_mask = (uint8_t)r->x[2];
    float depth_val = r->f[0];
    if (g_dbg.clear_logs < 32u) {
        g_dbg.clear_logs++;
        LOG("[gl2dbg] clear_ds#%u clr_d=%d depth=%.4f st_mask=0x%x st=0x%x rt=%dx%d\n",
            g_dbg.clear_logs, (int)clr_d, (double)depth_val, (unsigned)st_mask, (unsigned)st_val,
            g_gl2.rt_w, g_gl2.rt_h);
    }
    if (g_cap && g_cap_clears < 20u) {
        g_cap_clears++;
        LOG("[cap] clear_ds#%u clr_d=%d depth=%.4f st_mask=0x%x st=0x%x rt=%dx%d d=%p\n",
            g_cap_clears, (int)clr_d, (double)depth_val, (unsigned)st_mask, (unsigned)st_val,
            g_gl2.rt_w, g_gl2.rt_h, (void *)R.rt_depth);
    }
    bool has_st = false;
    if (R.rt_depth) {
        has_st = nvn_format_has_stencil(R.rt_depth->format) ||
                 (R.rt_has_dview && (R.rt_dview.setmask & 4u) && nvn_format_has_stencil(R.rt_dview.format));
    }
    if (clr_d || (st_mask && has_st)) {
        glDepthMask(GL_TRUE);
        if (clr_d && st_mask && has_st) {
            glClearBufferfi(GL_DEPTH_STENCIL, 0, depth_val, (GLint)st_val);
        } else if (clr_d) {
            glClearBufferfv(GL_DEPTH, 0, &depth_val);
            if (st_mask && has_st) {
                glStencilMask(st_mask);
                glClearBufferiv(GL_STENCIL, 0, (const GLint[]){ (GLint)st_val });
            }
        } else if (st_mask && has_st) {
            glClearBufferiv(GL_STENCIL, 0, (const GLint[]){ (GLint)st_val });
        }
    }
    g_gl2.st_clears++;
}

static void wgl2_clear_texture(const CmdRec *r) {
    wgl2_gls_reset();
    if (!g_gl2.initialized) return;
    const NvnClearTexRec *ct = (const NvnClearTexRec *)r->extra;
    if (!ct->tex) return;
    Wgl2Tex *wt = wgl2_ensure_tex(ct->tex);
    if (!wt) return;
    if (wt->dirty || !wt->allocated) wgl2_upload_tex(ct->tex, wt);
    if (!g_gl2.scratch_fbo) glGenFramebuffers(1, &g_gl2.scratch_fbo);
    wgl2_bind_fbo(g_gl2.scratch_fbo);
    uint32_t level = (ct->has_view && (ct->view.setmask & 1u)) ? ct->view.base_level : 0u;
    uint32_t layer = (ct->has_view && (ct->view.setmask & 2u)) ? ct->view.min_layer : 0u;
    GLenum att = wt->is_depth ? (wt->is_stencil ? GL_DEPTH_STENCIL_ATTACHMENT : GL_DEPTH_ATTACHMENT)
                              : GL_COLOR_ATTACHMENT0;
    if (wt->gl_target == GL_TEXTURE_CUBE_MAP) {
        glFramebufferTexture2D(GL_FRAMEBUFFER, att, GL_TEXTURE_CUBE_MAP_POSITIVE_X + (layer % 6u), wt->gl_id, (GLint)level);
    } else if (wt->gl_target == GL_TEXTURE_2D_ARRAY || wt->gl_target == GL_TEXTURE_3D) {
        glFramebufferTextureLayer(GL_FRAMEBUFFER, att, wt->gl_id, (GLint)level, (GLint)layer);
    } else {
        glFramebufferTexture2D(GL_FRAMEBUFFER, att, GL_TEXTURE_2D, wt->gl_id, (GLint)level);
    }
    GLenum db = wt->is_depth ? GL_NONE : GL_COLOR_ATTACHMENT0;
    glDrawBuffers(1, &db);
    uint32_t mw = ct->tex->width  >> level; if (!mw) mw = 1u;
    uint32_t mh = ct->tex->height >> level; if (!mh) mh = 1u;
    int32_t rx = ct->region[0] > 0 ? ct->region[0] : 0;
    int32_t ry = ct->region[1] > 0 ? ct->region[1] : 0;
    int32_t rw = ct->region[3] > 0 ? ct->region[3] : (int32_t)mw;
    int32_t rh = ct->region[4] > 0 ? ct->region[4] : (int32_t)mh;
    bool yflip = (g_nvn_window_origin != 0u);
    if (rx > 0 || ry > 0 || rw < (int32_t)mw || rh < (int32_t)mh) {
        glEnable(GL_SCISSOR_TEST);
        int gy = yflip ? ((int)mh - (ry + rh)) : ry;
        glScissor(rx, gy, rw, rh);
    } else {
        glDisable(GL_SCISSOR_TEST);
    }
    if (wt->is_depth) {
        float d = 0.0f;
        memcpy(&d, &ct->color_u32[0], 4u);
        if (g_dbg.clear_logs < 48u) {
            g_dbg.clear_logs++;
            LOG("[gl2dbg] clear_tex#%u tex=%p fmt=0x%x %ux%u depth=%d d=%.4f st=0x%x region=[%d,%d,%d,%d,%d,%d]\n",
                g_dbg.clear_logs, (void *)ct->tex, (unsigned)ct->tex->format,
                (unsigned)ct->tex->width, (unsigned)ct->tex->height, (int)wt->is_depth, (double)d,
                (unsigned)ct->color_u32[0], ct->region[0], ct->region[1], ct->region[2],
                ct->region[3], ct->region[4], ct->region[5]);
        }
        glDepthMask(GL_TRUE);
        if (wt->is_stencil) glClearBufferfi(GL_DEPTH_STENCIL, 0, d, (GLint)ct->color_u32[0]);
        else glClearBufferfv(GL_DEPTH, 0, &d);
    } else {
        uint8_t kind = (uint8_t)r->x[6];
        if (g_dbg.clear_logs < 48u) {
            g_dbg.clear_logs++;
            float cf[4]; memcpy(cf, ct->color_u32, 16u);
            LOG("[gl2dbg] clear_tex#%u tex=%p fmt=0x%x glint=0x%x %ux%u depth=%d kind=%u rgba=(%.3f,%.3f,%.3f,%.3f) region=[%d,%d,%d,%d,%d,%d]\n",
                g_dbg.clear_logs, (void *)ct->tex, (unsigned)ct->tex->format, (unsigned)wt->gl_internal,
                (unsigned)ct->tex->width, (unsigned)ct->tex->height, (int)wt->is_depth, (unsigned)kind,
                (double)cf[0], (double)cf[1], (double)cf[2], (double)cf[3],
                ct->region[0], ct->region[1], ct->region[2], ct->region[3], ct->region[4], ct->region[5]);
        }
        if (kind == 1u) {
            int32_t iv[4];
            memcpy(iv, ct->color_u32, 16u);
            glClearBufferiv(GL_COLOR, 0, iv);
        } else if (kind == 2u) {
            uint32_t uv[4];
            memcpy(uv, ct->color_u32, 16u);
            glClearBufferuiv(GL_COLOR, 0, uv);
        } else {
            float f[4];
            memcpy(f, ct->color_u32, 16u);
            glClearBufferfv(GL_COLOR, 0, f);
        }
    }
    g_gl2.st_clears++;
    R.rt_dirty = true;
    g_gl2.cur_fbo_valid = false;
}

static void wgl2_copy_b2t(const CmdRec *r) {
    wgl2_gls_reset();
    if (!g_gl2.initialized) return;
    const NvnTexRefRec *tr = (const NvnTexRefRec *)r->extra;
    if (!tr->tex || !r->x[0]) return;
    Wgl2Tex *wt = wgl2_ensure_tex(tr->tex);
    if (!wt || wt->is_depth) return;
    if (wt->dirty || !wt->allocated) wgl2_upload_tex(tr->tex, wt);
    uint32_t mip = (tr->has_view && (tr->view.setmask & 1u)) ? tr->view.base_level : 0u;
    uint32_t base_layer = (tr->has_view && (tr->view.setmask & 2u)) ? tr->view.min_layer : 0u;
    int32_t xoff = tr->region[0] > 0 ? tr->region[0] : 0;
    int32_t yoff = tr->region[1] > 0 ? tr->region[1] : 0;
    int32_t zoff = tr->region[2] > 0 ? tr->region[2] : 0;
    uint32_t mw = tr->tex->width >> mip; if (!mw) mw = 1u;
    uint32_t mh = tr->tex->height >> mip; if (!mh) mh = 1u;
    uint32_t w = tr->region[3] > 0 ? (uint32_t)tr->region[3] : mw;
    uint32_t h = tr->region[4] > 0 ? (uint32_t)tr->region[4] : mh;
    uint32_t depth = tr->region[5] > 0 ? (uint32_t)tr->region[5] : 1u;
    const FormatInfo *fi = tr->tex->layout.fmt ? tr->tex->layout.fmt : nvn_format_info(tr->tex->format);
    uint32_t bw = fi && fi->bw ? fi->bw : 1u, bh = fi && fi->bh ? fi->bh : 1u, bpb = fi && fi->bpb ? fi->bpb : 4u;
    uint32_t wb = (w + bw - 1u) / bw, hb = (h + bh - 1u) / bh;
    size_t tight_row = (size_t)wb * bpb;
    uint64_t row_stride = R.copy_row_stride ? R.copy_row_stride : tight_row;
    if (row_stride < tight_row) row_stride = tight_row;
    uint64_t img_stride = R.copy_image_stride ? R.copy_image_stride : row_stride * hb;
    uint64_t src_addr = r->x[0];
    uint8_t *tmp = (uint8_t *)malloc(tight_row * (size_t)hb);
    if (!tmp) return;
    wgl2_tex_units_reset();
    glBindTexture(wt->gl_target, wt->gl_id);
    for (uint32_t d = 0; d < depth; d++) {
        uint64_t slice_src = src_addr + (uint64_t)d * img_stride;
        if (!wgl2_guest_ok(slice_src, row_stride * hb)) break;
        const uint8_t *src = (const uint8_t *)g_cptr(slice_src);
        for (uint32_t y = 0; y < hb; y++) memcpy(tmp + (size_t)y * tight_row, src + (size_t)y * row_stride, tight_row);
        if (wt->gl_target == GL_TEXTURE_2D_ARRAY || wt->gl_target == GL_TEXTURE_3D) {
            glTexSubImage3D(wt->gl_target, (GLint)mip, xoff, yoff, (GLint)(base_layer + zoff + d),
                            (GLsizei)w, (GLsizei)h, 1, wt->gl_format, wt->gl_type, tmp);
        } else {
            glTexSubImage2D(GL_TEXTURE_2D, (GLint)mip, xoff, yoff, (GLsizei)w, (GLsizei)h,
                            wt->gl_format, wt->gl_type, tmp);
        }
    }
    free(tmp);
    wt->dirty = false;
}

static void wgl2_copy_t2b(const CmdRec *r) {
    wgl2_gls_reset();
    if (!g_gl2.initialized) return;
    const NvnTexRefRec *tr = (const NvnTexRefRec *)r->extra;
    uint64_t dst_addr = r->x[3];
    if (!tr->tex || !dst_addr) return;
    Wgl2Tex *wt = wgl2_ensure_tex(tr->tex);
    if (!wt) return;
    if (wt->dirty || !wt->allocated) wgl2_upload_tex(tr->tex, wt);
    if (!g_gl2.scratch_fbo) glGenFramebuffers(1, &g_gl2.scratch_fbo);
    wgl2_bind_fbo(g_gl2.scratch_fbo);
    uint32_t level = (tr->has_view && (tr->view.setmask & 1u)) ? tr->view.base_level : 0u;
    uint32_t layer = (tr->has_view && (tr->view.setmask & 2u)) ? tr->view.min_layer : 0u;
    GLenum att = wt->is_depth ? (wt->is_stencil ? GL_DEPTH_STENCIL_ATTACHMENT : GL_DEPTH_ATTACHMENT) : GL_COLOR_ATTACHMENT0;
    if (wt->gl_target == GL_TEXTURE_CUBE_MAP)
        glFramebufferTexture2D(GL_FRAMEBUFFER, att, GL_TEXTURE_CUBE_MAP_POSITIVE_X + (layer % 6u), wt->gl_id, (GLint)level);
    else if (wt->gl_target == GL_TEXTURE_2D_ARRAY || wt->gl_target == GL_TEXTURE_3D)
        glFramebufferTextureLayer(GL_FRAMEBUFFER, att, wt->gl_id, (GLint)level, (GLint)layer);
    else
        glFramebufferTexture2D(GL_FRAMEBUFFER, att, GL_TEXTURE_2D, wt->gl_id, (GLint)level);
    GLenum rd = wt->is_depth ? GL_NONE : GL_COLOR_ATTACHMENT0;
    glReadBuffer(rd);
    int32_t xoff = tr->region[0] > 0 ? tr->region[0] : 0;
    int32_t yoff = tr->region[1] > 0 ? tr->region[1] : 0;
    int32_t zoff = tr->region[2] > 0 ? tr->region[2] : 0;
    uint32_t mw = tr->tex->width >> level; if (!mw) mw = 1u;
    uint32_t mh = tr->tex->height >> level; if (!mh) mh = 1u;
    uint32_t w = tr->region[3] > 0 ? (uint32_t)tr->region[3] : mw;
    uint32_t h = tr->region[4] > 0 ? (uint32_t)tr->region[4] : mh;
    uint32_t depth = tr->region[5] > 0 ? (uint32_t)tr->region[5] : 1u;
    const FormatInfo *fi = tr->tex->layout.fmt ? tr->tex->layout.fmt : nvn_format_info(tr->tex->format);
    uint32_t bw = fi && fi->bw ? fi->bw : 1u, bh = fi && fi->bh ? fi->bh : 1u, bpb = fi && fi->bpb ? fi->bpb : 4u;
    uint32_t wb = (w + bw - 1u) / bw, hb = (h + bh - 1u) / bh;
    size_t tight_row = (size_t)wb * bpb;
    uint64_t row_stride = R.copy_row_stride ? R.copy_row_stride : tight_row;
    if (row_stride < tight_row) row_stride = tight_row;
    uint64_t img_stride = R.copy_image_stride ? R.copy_image_stride : row_stride * hb;
    uint8_t *tmp = (uint8_t *)calloc((size_t)hb, tight_row);
    if (!tmp) return;
    for (uint32_t d = 0; d < depth; d++) {
        uint64_t slice_dst = dst_addr + (uint64_t)d * img_stride;
        if (!wgl2_guest_ok(slice_dst, row_stride * hb)) break;
        glPixelStorei(GL_PACK_ALIGNMENT, 1);
        glReadPixels(xoff, yoff, (GLsizei)w, (GLsizei)h, wt->gl_format, wt->gl_type, tmp);
        uint8_t *dst = (uint8_t *)g_ptr(slice_dst);
        for (uint32_t y = 0; y < hb; y++) memcpy(dst + (size_t)y * row_stride, tmp + (size_t)y * tight_row, tight_row);
    }
    free(tmp);
    (void)zoff;
    wgl2_invalidate_buffers(dst_addr, img_stride * (depth ? depth : 1u));
    R.rt_dirty = true;
    g_gl2.cur_fbo_valid = false;
}

static void wgl2_copy_t2t(const CmdRec *r) {
    wgl2_gls_reset();
    if (!g_gl2.initialized) return;
    const NvnTexRefRec *tr = (const NvnTexRefRec *)r->extra; // 2 entries
    const NvnTexRefRec *src = &tr[0];
    const NvnTexRefRec *dst = &tr[1];
    if (!src->tex || !dst->tex) return;
    Wgl2Tex *sw = wgl2_ensure_tex(src->tex);
    Wgl2Tex *dw = wgl2_ensure_tex(dst->tex);
    if (!sw || !dw) return;
    if (sw->dirty || !sw->allocated) wgl2_upload_tex(src->tex, sw);
    if (dw->dirty || !dw->allocated) wgl2_upload_tex(dst->tex, dw);
    if (!g_gl2.scratch_fbo) glGenFramebuffers(1, &g_gl2.scratch_fbo);
    GLuint read_fbo = 0, draw_fbo = 0;
    static GLuint s_tmp_fbos[2];
    if (!s_tmp_fbos[0]) glGenFramebuffers(2, s_tmp_fbos);
    read_fbo = s_tmp_fbos[0]; draw_fbo = s_tmp_fbos[1];
    uint32_t slevel = (src->has_view && (src->view.setmask & 1u)) ? src->view.base_level : 0u;
    uint32_t slayer = (src->has_view && (src->view.setmask & 2u)) ? src->view.min_layer : 0u;
    uint32_t dlevel = (dst->has_view && (dst->view.setmask & 1u)) ? dst->view.base_level : 0u;
    uint32_t dlayer = (dst->has_view && (dst->view.setmask & 2u)) ? dst->view.min_layer : 0u;
    glBindFramebuffer(GL_READ_FRAMEBUFFER, read_fbo);
    GLenum satt = sw->is_depth ? (sw->is_stencil ? GL_DEPTH_STENCIL_ATTACHMENT : GL_DEPTH_ATTACHMENT) : GL_COLOR_ATTACHMENT0;
    if (sw->gl_target == GL_TEXTURE_2D_ARRAY || sw->gl_target == GL_TEXTURE_3D) glFramebufferTextureLayer(GL_READ_FRAMEBUFFER, satt, sw->gl_id, (GLint)slevel, (GLint)slayer);
    else glFramebufferTexture2D(GL_READ_FRAMEBUFFER, satt, GL_TEXTURE_2D, sw->gl_id, (GLint)slevel);
    if (sw->is_depth) glReadBuffer(GL_NONE);
    glBindFramebuffer(GL_DRAW_FRAMEBUFFER, draw_fbo);
    GLenum datt = dw->is_depth ? (dw->is_stencil ? GL_DEPTH_STENCIL_ATTACHMENT : GL_DEPTH_ATTACHMENT) : GL_COLOR_ATTACHMENT0;
    if (dw->gl_target == GL_TEXTURE_2D_ARRAY || dw->gl_target == GL_TEXTURE_3D) glFramebufferTextureLayer(GL_DRAW_FRAMEBUFFER, datt, dw->gl_id, (GLint)dlevel, (GLint)dlayer);
    else glFramebufferTexture2D(GL_DRAW_FRAMEBUFFER, datt, GL_TEXTURE_2D, dw->gl_id, (GLint)dlevel);
    GLenum db = dw->is_depth ? GL_NONE : GL_COLOR_ATTACHMENT0;
    glDrawBuffers(1, &db);
    uint32_t swidth = src->tex->width >> slevel; if (!swidth) swidth = 1u;
    uint32_t sheight = src->tex->height >> slevel; if (!sheight) sheight = 1u;
    uint32_t dwidth = dst->tex->width >> dlevel; if (!dwidth) dwidth = 1u;
    uint32_t dheight = dst->tex->height >> dlevel; if (!dheight) dheight = 1u;
    int32_t sx = src->region[0] > 0 ? src->region[0] : 0;
    int32_t sy = src->region[1] > 0 ? src->region[1] : 0;
    uint32_t sw2 = src->region[3] > 0 ? (uint32_t)src->region[3] : swidth;
    uint32_t sh2 = src->region[4] > 0 ? (uint32_t)src->region[4] : sheight;
    int32_t dx = dst->region[0] > 0 ? dst->region[0] : 0;
    int32_t dy = dst->region[1] > 0 ? dst->region[1] : 0;
    uint32_t dw2 = dst->region[3] > 0 ? (uint32_t)dst->region[3] : dwidth;
    uint32_t dh2 = dst->region[4] > 0 ? (uint32_t)dst->region[4] : dheight;
    glBlitFramebuffer(sx, sy, sx + (int32_t)sw2, sy + (int32_t)sh2,
                      dx, dy, dx + (int32_t)dw2, dy + (int32_t)dh2,
                      (sw->is_depth || dw->is_depth) ? GL_DEPTH_BUFFER_BIT : GL_COLOR_BUFFER_BIT,
                      GL_NEAREST);
    wgl2_bind_fbo(0);
    g_gl2.cur_fbo_valid = false;
    R.rt_dirty = true;
}

// NVN DrawTexture: draw one textured rectangle into the bound color target.
// Record layout: x[0] = texture handle (tex id low 20 bits, sampler id next 12),
// extra = dst rect (x0,y0,x1,y1) then src rect (x0,y0,x1,y1), guest pixels.
static void wgl2_draw_texture(const CmdRec *r) {
    if (!g_gl2.initialized || !g_gl2.drawtex_prog) return;
    if (r->size < (uint32_t)(sizeof(CmdRec) + 32u)) return;
    uint64_t h = r->x[0];
    uint32_t tid = (uint32_t)(h & 0xFFFFFull);
    uint32_t sid = (uint32_t)((h >> 20) & 0xFFFull);
    NvnTexture *tex = NULL;
    if (R.tex_pool && R.tex_pool->entries && (int)tid < R.tex_pool->count) {
        NvnTexEntry *te = &((NvnTexEntry *)R.tex_pool->entries)[tid];
        if (te) tex = te->tex;
    }
    if (!tex) return;
    Wgl2Tex *wt = wgl2_ensure_tex(tex);
    if (!wt) return;
    if (wt->gl_target != GL_TEXTURE_2D) {
        wgl2_log_once(16u, "DrawTexture on a non-2D texture ignored");
        return;
    }
    if (wt->dirty || !wt->allocated) {
        wgl2_activate_unit(0);
        wgl2_upload_tex(tex, wt);
    }
    float rc[8];
    memcpy(rc, r->extra, 32u);
    float dx0 = rc[0], dy0 = rc[1], dx1 = rc[2], dy1 = rc[3];
    float sx0 = rc[4], sy0 = rc[5], sx1 = rc[6], sy1 = rc[7];
#ifdef MC_DEV_BUILD
    {
        static unsigned s_dt_logs;
        if (s_dt_logs < 400u) {
            s_dt_logs++;
            NvnTexture *dt = R.rt_n > 0 ? R.rt_color[0] : NULL;
            LOG("[gl2dt] #%u tex=%ux%u fmt=0x%x addr=0x%llx dst=(%.1f,%.1f,%.1f,%.1f) src=(%.1f,%.1f,%.1f,%.1f) rt=%dx%d dsttex=%p(%ux%u fmt=0x%x) blend=%u alpha=%u/%.3f cm=0x%x\n",
                s_dt_logs, (unsigned)wt->width, (unsigned)wt->height, (unsigned)tex->format,
                (unsigned long long)tex->addr, (double)dx0, (double)dy0, (double)dx1, (double)dy1,
                (double)sx0, (double)sy0, (double)sx1, (double)sy1, g_gl2.rt_w, g_gl2.rt_h,
                (void *)dt, dt ? (unsigned)dt->width : 0u, dt ? (unsigned)dt->height : 0u, dt ? (unsigned)dt->format : 0u,
                (unsigned)(R.color_state[0] & 1u), (unsigned)R.color_state[2], (double)R.alpha_ref, (unsigned)(R.channel_mask & 0xFu));
        }
    }
#endif
    if (!(dx1 > dx0) || !(dy1 > dy0) || !(sx1 > sx0) || !(sy1 > sy0)) return;
    int rt_w = g_gl2.rt_w > 0 ? g_gl2.rt_w : g_gl2.canvas_w;
    int rt_h = g_gl2.rt_h > 0 ? g_gl2.rt_h : g_gl2.canvas_h;
    if (rt_w <= 0 || rt_h <= 0) return;
    float tw = (float)(wt->width ? wt->width : 1u);
    float th = (float)(wt->height ? wt->height : 1u);
    bool yflip = (g_nvn_window_origin != 0u);
    float x0n = 2.0f * dx0 / (float)rt_w - 1.0f;
    float x1n = 2.0f * dx1 / (float)rt_w - 1.0f;
    float y0n, y1n, v0, v1;
    if (yflip) {
        // NVN row y is stored at GL row (rt_h - y).
        y0n = 1.0f - 2.0f * dy1 / (float)rt_h;   // bottom of the rect
        y1n = 1.0f - 2.0f * dy0 / (float)rt_h;   // top of the rect
        v0 = sy1 / th;                            // sampled at the rect bottom
        v1 = sy0 / th;
    } else {
        y0n = 2.0f * dy0 / (float)rt_h - 1.0f;
        y1n = 2.0f * dy1 / (float)rt_h - 1.0f;
        v0 = sy0 / th;
        v1 = sy1 / th;
    }
    GLuint smp = 0;
    if (R.smp_pool && R.smp_pool->entries && (int)sid < R.smp_pool->count) {
        NvnSamplerDesc *sd = &((NvnSamplerDesc *)R.smp_pool->entries)[sid];
        Wgl2Sampler *ws = (Wgl2Sampler *)sd->backend;
        if (ws) smp = ws->gl_id;
    }

    wgl2_apply_gl_state();
    if (g_gl2.cur_fbo == 0 && R.rt_n == 0 && !R.rt_depth) return;
    glDisable(GL_DEPTH_TEST);
    glDepthMask(GL_FALSE);
    glDisable(GL_CULL_FACE);
    glDisable(GL_STENCIL_TEST);

    wgl2_activate_unit(0);
    glBindTexture(GL_TEXTURE_2D, wt->gl_id);
    glBindSampler(0, smp);
    wgl2_use_program(g_gl2.drawtex_prog);
    glUniform4f(g_gl2.dt_u_rect, x0n, y0n, x1n, y1n);
    glUniform4f(g_gl2.dt_u_uv, sx0 / tw, v0, sx1 / tw, v1);
    glUniform4f(g_gl2.dt_u_alpha, (float)((R.color_state[2] != 0u && R.color_state[2] != 8u) ? R.color_state[2] : 0u), R.alpha_ref, 0.0f, 0.0f);
    glUniform1i(g_gl2.dt_u_tex, 0);
    glBindVertexArray(0);
    glDrawArrays(GL_TRIANGLES, 0, 3);
    wgl2_cap_chk_err("draw_tex");
    g_gl2.st_draws++;

    // Texture binding, program and GL state shadows changed outside the draw path.
    g_gl2.cur_prog = 0u;
    glUseProgram(0u);
    wgl2_tex_units_reset();
    wgl2_gls_reset();
}

static void wgl2_downsample(const CmdRec *r) {
    wgl2_gls_reset();
    if (!g_gl2.initialized) return;
    const NvnTexRefRec *tr = (const NvnTexRefRec *)r->extra;
    NvnTexRefRec src = tr[0], dst = tr[1];
    // Synthesize a t2t copy record payload: two NvnTexRefRec entries are already adjacent in extra
    uint8_t fake_buf[sizeof(CmdRec) + 2u * sizeof(NvnTexRefRec)];
    memset(fake_buf, 0, sizeof fake_buf);
    CmdRec *fake = (CmdRec *)fake_buf;
    fake->size = (uint32_t)sizeof fake_buf;
    memcpy(fake_buf + sizeof(CmdRec), &src, sizeof src);
    memcpy(fake_buf + sizeof(CmdRec) + sizeof src, &dst, sizeof dst);
    wgl2_copy_t2t(fake);
}

// ============================================================================
// Present pipeline / backend hooks
// ============================================================================
void backend_init(void) {
    memset(&g_gl2, 0, sizeof g_gl2);
    memset(&R, 0, sizeof R);
    g_gl2.cur_active_unit = -1;
    g_gl2.t0_ns = wiiu_time_ns();
    g_gl2.fence_seq = 1u;
    g_gl2.swap_interval = 1;
    g_gl2.cas_sharpness = 0.25f;
    R.channel_mask = 0xFFFFFFFFu;
    R.render_enable = true;
    R.ds_state[1] = 1u;
    R.ds_state[2] = 2u; // LESS
    R.ds_state[4] = 0x88u;
    R.ds_state[5] = 0x11u;
    R.ds_state[6] = 0x11u;
    R.ds_state[7] = 0x11u;
    R.poly_state[1] = 1u; // CCW
    R.poly_state[2] = 2u; // FILL
    g_gl2.ubo_fs_base = 16;
    R.depth_range[1] = 1.0f;
    R.blend_color[3] = 1.0f;

    EmscriptenWebGLContextAttributes attrs;
    emscripten_webgl_init_context_attributes(&attrs);
    attrs.majorVersion = 2;
    attrs.minorVersion = 0;
    attrs.alpha = 0;
    attrs.depth = 1;
    attrs.stencil = 1;
    attrs.antialias = 0;
    attrs.preserveDrawingBuffer = 0;
    attrs.enableExtensionsByDefault = 1;
#if defined(__EMSCRIPTEN_PTHREADS__) || defined(MC_PC_TARGET)
    /* Pthread browser build: guest main thread is a Web Worker. Create the
       WebGL2 context on the page main thread and proxy GL commands there
       (OFFSCREEN_FRAMEBUFFER renders to an offscreen FBO that backend_present
       blits to the visible canvas with emscripten_webgl_commit_frame()).
       NOTE: a direct OffscreenCanvas context in the AcnhMain worker is much
       faster per GL call, but that worker never yields to its JS event loop,
       so Chrome cannot commit the OffscreenCanvas; the GPU backs up after two
       frames and glClientWaitSync fences stall for the full 1 s poll timeout.
       Keep the proxied context. */
    attrs.proxyContextToMainThread = EMSCRIPTEN_WEBGL_CONTEXT_PROXY_ALWAYS;
#endif

    g_gl2.ctx = emscripten_webgl_create_context("#canvas", &attrs);
    if (g_gl2.ctx <= 0) {
        LOG("[nvn/webgl2] WebGL2 context unavailable (no browser canvas); backend idle\n");
        g_gl2.initialized = false;
        return;
    }
    emscripten_webgl_make_context_current(g_gl2.ctx);
    {
        int dbw = 0, dbh = 0;
        if (emscripten_webgl_get_drawing_buffer_size(g_gl2.ctx, &dbw, &dbh) == 0 && dbw > 0 && dbh > 0) {
            g_gl2.canvas_w = dbw; g_gl2.canvas_h = dbh;
        } else {
            emscripten_get_canvas_element_size("#canvas", &g_gl2.canvas_w, &g_gl2.canvas_h);
        }
    }
    if (g_gl2.canvas_w <= 0) g_gl2.canvas_w = 1280;
    if (g_gl2.canvas_h <= 0) g_gl2.canvas_h = 720;

    g_gl2.has_s3tc      = emscripten_webgl_enable_extension(g_gl2.ctx, "WEBGL_compressed_texture_s3tc") != 0;
    g_gl2.has_s3tc_srgb = emscripten_webgl_enable_extension(g_gl2.ctx, "WEBGL_compressed_texture_s3tc_srgb") != 0;
    g_gl2.has_bptc      = emscripten_webgl_enable_extension(g_gl2.ctx, "EXT_texture_compression_bptc") != 0;
    g_gl2.has_astc      = emscripten_webgl_enable_extension(g_gl2.ctx, "WEBGL_compressed_texture_astc") != 0;
    g_gl2.has_rgtc      = emscripten_webgl_enable_extension(g_gl2.ctx, "EXT_texture_compression_rgtc") != 0;
    g_gl2.has_aniso     = emscripten_webgl_enable_extension(g_gl2.ctx, "EXT_texture_filter_anisotropic") != 0;
    g_gl2.present_period_ms = 1000.0 / 60.0;

    GLint max_units = 0, max_ubo_bind = 0;
    glGetIntegerv(GL_MAX_COMBINED_TEXTURE_IMAGE_UNITS, &max_units);
    g_gl2.max_tex_units = (max_units > 0) ? (int)max_units : 32;
    if (g_gl2.max_tex_units > 32) g_gl2.max_tex_units = 32;
    glGetIntegerv(GL_MAX_UNIFORM_BUFFER_BINDINGS, &max_ubo_bind);
    if (max_ubo_bind > 0 && max_ubo_bind < 32) {
        g_gl2.ubo_fs_base = (max_ubo_bind > 16) ? (int)max_ubo_bind - 16 : 1;
        if (g_gl2.ubo_fs_base < 1) g_gl2.ubo_fs_base = 1;
    } else {
        g_gl2.ubo_fs_base = 16;
    }

    glPixelStorei(GL_UNPACK_ALIGNMENT, 1);
    glPixelStorei(GL_PACK_ALIGNMENT, 1);

    // Per-program uniform block binding map is limited by this; synthetic buffers
    // keep the translator's RScale/Tint helper blocks semantically neutral.
    glGetIntegerv(GL_MAX_UNIFORM_BUFFER_BINDINGS, &max_ubo_bind);
    g_gl2.max_ubo_bindings = (max_ubo_bind > 0) ? (int)max_ubo_bind : 24;
    {
        static GLfloat ones[512 * 4];
        for (int i = 0; i < 512 * 4; i++) ones[i] = 1.0f;
        glGenBuffers(1, &g_gl2.synth_rscale_buf);
        glBindBuffer(GL_UNIFORM_BUFFER, g_gl2.synth_rscale_buf);
        glBufferData(GL_UNIFORM_BUFFER, (GLsizeiptr)sizeof ones, ones, GL_STATIC_DRAW);
        GLfloat zeros[16];
        memset(zeros, 0, sizeof zeros);
        glGenBuffers(1, &g_gl2.synth_tint_buf);
        glBindBuffer(GL_UNIFORM_BUFFER, g_gl2.synth_tint_buf);
        glBufferData(GL_UNIFORM_BUFFER, (GLsizeiptr)sizeof zeros, zeros, GL_STATIC_DRAW);
        glBindBuffer(GL_UNIFORM_BUFFER, 0);
        /* Zero buffer: bound to any active program block whose NVN range is missing,
           so a draw never hits "used but unbound uniform buffer". */
        {
            uint8_t *zbuf = (uint8_t *)calloc(1u, WGL2_ZERO_UBO_SIZE);
            if (zbuf) {
                glGenBuffers(1, &g_gl2.zero_ubo);
                glBindBuffer(GL_UNIFORM_BUFFER, g_gl2.zero_ubo);
                glBufferData(GL_UNIFORM_BUFFER, (GLsizeiptr)WGL2_ZERO_UBO_SIZE, zbuf, GL_STATIC_DRAW);
                free(zbuf);
            }
            if (!g_gl2.pad_scratch) g_gl2.pad_scratch = (uint8_t *)calloc(1u, WGL2_ZERO_UBO_SIZE);
            glBindBuffer(GL_UNIFORM_BUFFER, 0);
        }
    }

    wgl2_init_present_pipeline();
    nvn_frame_graph_init();
    g_gl2.fbo_gen = 1u;
    g_gl2.cur_fbo_valid = false;
    g_gl2.log_budget = 0;
    g_gl2.initialized = true;

    LOG("[nvn/webgl2] initialized (%dx%d) s3tc=%d bptc=%d astc=%d rgtc=%d aniso=%d texunits=%d ubo_bindings=%d\n",
        g_gl2.canvas_w, g_gl2.canvas_h,
        (int)g_gl2.has_s3tc, (int)g_gl2.has_bptc, (int)g_gl2.has_astc, (int)g_gl2.has_rgtc, (int)g_gl2.has_aniso,
        g_gl2.max_tex_units, (int)(max_ubo_bind ? max_ubo_bind : 32));
    wgl2_js_event(1, (double)g_gl2.canvas_w, (double)g_gl2.canvas_h);
}

void backend_shutdown(void) {
    if (g_gl2.initialized) {
        for (Wgl2Program *w = g_gl2.programs; w; ) {
            Wgl2Program *n = w->next;
            if (w->gl_prog) glDeleteProgram(w->gl_prog);
            free(w);
            w = n;
        }
        g_gl2.programs = NULL;
        wgl2_fbo_cache_reset();
        for (int i = 0; i < 16; i++) {
            if (g_gl2.vbo_bufs[i].buf) glDeleteBuffers(1, &g_gl2.vbo_bufs[i].buf);
            for (int st = 0; st < 2; st++) {
                if (g_gl2.ubo_bufs[st][i].buf) glDeleteBuffers(1, &g_gl2.ubo_bufs[st][i].buf);
            }
        }
        memset(g_gl2.vbo_bufs, 0, sizeof g_gl2.vbo_bufs);
        memset(g_gl2.ubo_bufs, 0, sizeof g_gl2.ubo_bufs);
        for (int i = 0; i < g_gl2.n_shader_src; i++) free(g_gl2.shader_src[i].src);
        g_gl2.n_shader_src = 0;
        if (g_gl2.synth_rscale_buf) glDeleteBuffers(1, &g_gl2.synth_rscale_buf);
        if (g_gl2.synth_tint_buf)   glDeleteBuffers(1, &g_gl2.synth_tint_buf);
        if (g_gl2.zero_ubo)         glDeleteBuffers(1, &g_gl2.zero_ubo);
        for (int st = 0; st < 2; st++) for (int i = 0; i < 16; i++) {
            if (g_gl2.pad_ubo[st][i]) glDeleteBuffers(1, &g_gl2.pad_ubo[st][i]);
        }
        memset(g_gl2.pad_ubo, 0, sizeof g_gl2.pad_ubo);
        if (g_gl2.pad_scratch) { free(g_gl2.pad_scratch); g_gl2.pad_scratch = NULL; }
        if (g_gl2.quad_ibo)         glDeleteBuffers(1, &g_gl2.quad_ibo);
        g_gl2.synth_rscale_buf = 0;
        g_gl2.synth_tint_buf = 0;
        g_gl2.zero_ubo = 0;
        g_gl2.quad_ibo = 0;
        if (g_gl2.present_prog) glDeleteProgram(g_gl2.present_prog);
        if (g_gl2.present_vbo)  glDeleteBuffers(1, &g_gl2.present_vbo);
        if (g_gl2.present_vao)  glDeleteVertexArrays(1, &g_gl2.present_vao);
        for (uint32_t i = 0; i < WGL2_FENCE_RING; ++i) {
            if (g_gl2.fences[i].sync) glDeleteSync(g_gl2.fences[i].sync);
        }
        emscripten_webgl_destroy_context(g_gl2.ctx);
        g_gl2.initialized = false;
    }
    nvn_frame_graph_shutdown();
    LOG("[nvn/webgl2] shutdown (frames=%u draws=%llu clears=%llu programs=%llu)\n",
        (unsigned)__atomic_load_n(&g_gl2.frame_num, __ATOMIC_RELAXED),
        (unsigned long long)g_gl2.st_draws, (unsigned long long)g_gl2.st_clears,
        (unsigned long long)g_gl2.st_programs);
}

// ============================================================================
// CmdRec replay engine
// ============================================================================
static void wgl2_replay_list(uint64_t handle, int depth);

static void wgl2_replay_bind_stage_ubo4(const CmdCallUboBatchRec *rb, uint64_t addr) {
    uint32_t slot = rb->ubo_slot;
    uint32_t sz = rb->ubo_size;
    if (sz > 65536u) sz = 65536u;
    for (int st = 0; st < 2; st++) {
        uint8_t sl = (uint8_t)((slot >> (st * 8)) & 0xFFu);
        if (sl == 0xFFu || sl > 15u) continue;
        R.ubos[st][sl].address = addr;
        R.ubos[st][sl].size = (uint64_t)sz;
    }
}

static void wgl2_replay_list(uint64_t handle, int depth) {
    if (!g_gl2.initialized) return;
    if (!handle || depth > 8) return;
    const uint8_t *p = (const uint8_t *)(uintptr_t)handle;
    for (int guard = 0; p && guard < 1000000; guard++) {
        const CmdHdr *h = (const CmdHdr *)p;
        const uint32_t op = h->op;
        const uint8_t *extra = p + h->hdr_sz;
        g_dbg.op_seq++;

        switch (op) {
        case CMD_END:
            return;
        case CMD_JUMP: {
            const CmdRec1 *r1 = (const CmdRec1 *)p;
            p = (const uint8_t *)(uintptr_t)r1->x[0];
            continue;
        }
        case CMD_CALL: {
            const CmdRec1 *r1 = (const CmdRec1 *)p;
            uint32_t n = (uint32_t)r1->x[0];
            const uint64_t *sub = (const uint64_t *)(p + sizeof(CmdRec1));
            if (n > 4194304u) n = 0;
            for (uint32_t i = 0; i < n; i++) wgl2_replay_list(sub[i], depth + 1);
            break;
        }
        case CMD_CALL_UBO_BATCH: {
            const CmdCallUboBatchRec *rb = (const CmdCallUboBatchRec *)p;
            if (h->size >= sizeof(CmdCallUboBatchRec)) {
                const uint64_t *addrs = (const uint64_t *)(p + sizeof(CmdCallUboBatchRec));
                if (g_dbg.ubatch_logs < 16u) {
                    g_dbg.ubatch_logs++;
                    LOG("[gl2dbg] ubatch#%u seq=%u handle=0x%llx slot=0x%x size=%u count=%u a0=0x%llx\n",
                        g_dbg.ubatch_logs, g_dbg.op_seq, (unsigned long long)rb->handle,
                        (unsigned)rb->ubo_slot, (unsigned)rb->ubo_size, (unsigned)rb->count,
                        (unsigned long long)(rb->count ? addrs[0] : 0ull));
                }
                if (rb->count <= 4194304u) {
                    for (uint32_t i = 0; i < rb->count; i++) {
                        wgl2_replay_bind_stage_ubo4(rb, addrs[i]);
                        wgl2_replay_list(rb->handle, depth + 1);
                    }
                }
            }
            break;
        }
        case CMD_BIND_PROGRAM: {
            /* NVN binds vertex and fragment programs separately: a VS-only
               program and an FS-only program are combined at draw time.  Keep
               one pointer per stage instead of collapsing both into one. */
            const CmdRec2 *r2 = (const CmdRec2 *)p;
            NvnProgram *bp = (NvnProgram *)(uintptr_t)r2->x[0];
            uint32_t bits = (uint32_t)r2->x[1];
            if (!bp) {
                if (bits & 1u) R.program_vs = NULL;
                if (bits & 2u) R.program_fs = NULL;
                R.bound_stages &= ~bits;
            } else {
                uint32_t eff = bits ? bits : bp->stage_mask;
                if ((eff & 1u) && (bp->stage_mask & 1u)) R.program_vs = bp;
                if ((eff & 2u) && (bp->stage_mask & 2u)) R.program_fs = bp;
                R.program = bp;
                R.bound_stages = (R.bound_stages & ~eff) | (bp->stage_mask & eff);
            }
            break;
        }
        case CMD_BIND_BLEND: {
            uint8_t tgt = extra[0] & 7u;
            memcpy(R.blend[tgt], extra, 8u);
            break;
        }
        case CMD_BIND_CHANNEL_MASK:
            memcpy(&R.channel_mask, extra, 4u);
            break;
        case CMD_BIND_COLOR:
            memcpy(R.color_state, extra, 4u);
            break;
        case CMD_BIND_DEPTH_STENCIL:
            memcpy(R.ds_state, extra, 8u);
            break;
        case CMD_BIND_MULTISAMPLE: {
            uint32_t n = (uint32_t)sizeof(NvnMultisampleStateRec);
            if (h->size >= h->hdr_sz + n) memcpy(&R.ms, extra, n);
            break;
        }
        case CMD_BIND_POLYGON:
            memcpy(R.poly_state, extra, 4u);
            break;
        case CMD_BIND_VERTEX_ATTRIB: {
            const CmdRec1 *r1 = (const CmdRec1 *)p;
            int n = (int)r1->x[0];
            if (n < 0) n = 0;
            if (n > 16) n = 16;
            R.nattrib = n;
            if (n > 0) memcpy(R.attribs, extra, (size_t)n * 4u);
            break;
        }
        case CMD_BIND_VERTEX_STREAM: {
            const CmdRec1 *r1 = (const CmdRec1 *)p;
            int n = (int)r1->x[0];
            if (n < 0) n = 0;
            if (n > 16) n = 16;
            R.nstream = n;
            if (n > 0) memcpy(R.streams, extra, (size_t)n * 8u);
            break;
        }
        case CMD_BIND_VERTEX_BUFFERS: {
            const CmdBindRec *rb = (const CmdBindRec *)p;
            uint32_t first = rb->b, count = rb->c;
            const NvnBufRange *br = (const NvnBufRange *)extra;
            for (uint32_t i = 0; i < count && (first + i) < 16u; i++) R.vbos[first + i] = br[i];
            break;
        }
        case CMD_BIND_UNIFORM_BUFFERS: {
            const CmdBindRec *rb = (const CmdBindRec *)p;
            uint32_t stg = rb->a, first = rb->b, count = rb->c;
            const NvnBufRange *br = (const NvnBufRange *)extra;
            if (stg < 6u) {
                for (uint32_t i = 0; i < count && (first + i) < 16u; i++) R.ubos[stg][first + i] = br[i];
            }
            if (g_dbg.ubind_logs < 90u) {
                g_dbg.ubind_logs++;
                NvnBufRange b0 = count ? br[0] : (NvnBufRange){ 0, 0 };
                LOG("[gl2dbg] ubind#%u seq=%u hdrsz=%u size=%u stg=%u first=%u count=%u r0=0x%llx/%llu r-last=0x%llx/%llu\n",
                    g_dbg.ubind_logs, g_dbg.op_seq, (unsigned)h->hdr_sz, (unsigned)h->size,
                    (unsigned)stg, (unsigned)first, (unsigned)count,
                    (unsigned long long)b0.address, (unsigned long long)b0.size,
                    (unsigned long long)(count ? br[count - 1].address : 0ull),
                    (unsigned long long)(count ? br[count - 1].size : 0ull));
            }
            break;
        }
        case CMD_BIND_STORAGE_BUFFERS: {
            const CmdBindRec *rb = (const CmdBindRec *)p;
            uint32_t stg = rb->a, first = rb->b, count = rb->c;
            const NvnBufRange *br = (const NvnBufRange *)extra;
            if (stg < 6u) {
                for (uint32_t i = 0; i < count && (first + i) < 16u; i++) R.ssbos[stg][first + i] = br[i];
            }
            break;
        }
        case CMD_BIND_TEXTURES: {
            const CmdBindRec *rb = (const CmdBindRec *)p;
            uint32_t stg = rb->a, first = rb->b, count = rb->c;
            const uint64_t *hs = (const uint64_t *)extra;
            if (stg < 6u) {
                for (uint32_t i = 0; i < count && (first + i) < 32u; i++) R.tex_handles[stg][first + i] = hs[i];
            }
            break;
        }
        case CMD_BIND_IMAGES: {
            const CmdBindRec *rb = (const CmdBindRec *)p;
            uint32_t stg = rb->a, first = rb->b, count = rb->c;
            const uint64_t *hs = (const uint64_t *)extra;
            if (stg < 6u) {
                for (uint32_t i = 0; i < count && (first + i) < 8u; i++) R.img_handles[stg][first + i] = hs[i];
            }
            break;
        }
        case CMD_SET_TEXTURE_POOL: {
            const CmdRec1 *r1 = (const CmdRec1 *)p;
            R.tex_pool = (NvnDescPool *)(uintptr_t)r1->x[0];
            break;
        }
        case CMD_SET_SAMPLER_POOL: {
            const CmdRec1 *r1 = (const CmdRec1 *)p;
            R.smp_pool = (NvnDescPool *)(uintptr_t)r1->x[0];
            break;
        }
        case CMD_SET_RENDER_TARGETS: {
            NvnRtRec rt;
            int n = 0;
            wgl2_cap_pass_end("setrt");
            memset(&rt, 0, sizeof rt);
            if (nvn_rt_unpack(p, h->size, &rt, &n)) {
                R.rt_n = n > 8 ? 8 : n;
                for (int i = 0; i < R.rt_n; i++) {
                    R.rt_color[i] = rt.tex[i];
                    R.rt_has_view[i] = rt.has_view[i];
                    if (rt.has_view[i]) R.rt_view[i] = rt.views[i];
                }
                R.rt_depth = rt.depth;
                R.rt_has_dview = rt.has_dview;
                if (rt.has_dview) R.rt_dview = rt.dview;
                R.rt_dirty = true;
            }
            g_b_rt_changes++;
            if (g_cap) {
                for (int i = 0; i < R.rt_n; i++) {
                    bool seen = false;
                    for (uint32_t k = 0; k < g_cap_rt_list_n; k++) if (g_cap_rt_list[k] == R.rt_color[i]) seen = true;
                    if (!seen && g_cap_rt_list_n < 16u) g_cap_rt_list[g_cap_rt_list_n++] = R.rt_color[i];
                }
                if (g_cap_rts < 24u) {
                    g_cap_rts++;
                    NvnTexture *t0 = R.rt_n > 0 ? R.rt_color[0] : NULL;
                    NvnTexture *t1 = R.rt_n > 1 ? R.rt_color[1] : NULL;
                    LOG("[cap] setrt#%u n=%d c0=%p(fmt=0x%x %ux%u) c1=%p(fmt=0x%x %ux%u) d=%p(fmt=0x%x %ux%u)\n",
                        g_cap_rts, R.rt_n, (void *)t0, t0 ? (unsigned)t0->format : 0u, t0 ? t0->width : 0u, t0 ? t0->height : 0u,
                        (void *)t1, t1 ? (unsigned)t1->format : 0u, t1 ? t1->width : 0u, t1 ? t1->height : 0u,
                        (void *)R.rt_depth, R.rt_depth ? (unsigned)R.rt_depth->format : 0u, R.rt_depth ? R.rt_depth->width : 0u, R.rt_depth ? R.rt_depth->height : 0u);
                }
            }
            g_pass_c0 = R.rt_n > 0 ? R.rt_color[0] : NULL;
            g_pass_d1 = R.rt_depth;
            g_pass_rt_n = (uint32_t)R.rt_n;
            g_pass_draws = 0; g_pass_verts = 0; g_pass_nprog = 0;
            break;
        }
        case CMD_SET_VIEWPORTS: {
            const CmdBindRec *rb = (const CmdBindRec *)p;
            uint32_t first = rb->b, count = rb->c;
            const float *fp = (const float *)extra;
            for (uint32_t i = 0; i < count && (first + i) < 16u; i++) {
                memcpy(R.viewports[first + i], fp + i * 4u, 16u);
            }
            R.nvp = (first == 0 && count > 0) ? (int)(count > 16 ? 16 : count) : (R.nvp > 0 ? R.nvp : 1);
            if (first == 0 && count > 16) R.nvp = 16;
            break;
        }
        case CMD_SET_SCISSORS: {
            const CmdBindRec *rb = (const CmdBindRec *)p;
            uint32_t first = rb->b, count = rb->c;
            const int32_t *sp = (const int32_t *)extra;
            for (uint32_t i = 0; i < count && (first + i) < 16u; i++) {
                memcpy(R.scissors[first + i], sp + i * 4u, 16u);
            }
            R.nsc = (first == 0 && count > 0) ? (int)(count > 16 ? 16 : count) : (R.nsc > 0 ? R.nsc : 1);
            break;
        }
        case CMD_SET_DEPTH_RANGES: {
            const CmdBindRec *rb = (const CmdBindRec *)p;
            if (rb->c > 0u) {
                float dr[2];
                memcpy(dr, extra, 8u);
                R.depth_range[0] = dr[0];
                R.depth_range[1] = dr[1];
            }
            break;
        }
        case CMD_SET_BLEND_COLOR: {
            float bc[4];
            memcpy(bc, extra, 16u);
            memcpy(R.blend_color, bc, 16u);
            break;
        }
        case CMD_SET_STENCIL: {
            const CmdBindRec *rb = (const CmdBindRec *)p;
            uint32_t kind = rb->a;
            int face = (int)rb->b;
            uint8_t val = (uint8_t)rb->c;
            if (kind == 0u) {
                if (face & 1) R.stencil_ref[0] = val;
                if (face & 2) R.stencil_ref[1] = val;
            } else if (kind == 1u) {
                if (face & 1) R.stencil_mask[0] = val;
                if (face & 2) R.stencil_mask[1] = val;
            } else {
                if (face & 1) R.stencil_vmask[0] = val;
                if (face & 2) R.stencil_vmask[1] = val;
            }
            break;
        }
        case CMD_SET_PRIMITIVE_RESTART: {
            const CmdBindRec *rb = (const CmdBindRec *)p;
            R.prim_restart_en = (rb->a != 0u);
            R.prim_restart_idx = rb->c;
            break;
        }
        case CMD_SET_ALPHA_REF: {
            float v;
            if (h->hdr_sz == sizeof(CmdHdr)) memcpy(&v, extra, 4u);
            else v = ((const CmdRec *)p)->f[0];
            R.alpha_ref = v;
            break;
        }
        case CMD_SET_DEPTH_BOUNDS:
            break;
        case CMD_SET_POLYGON_OFFSET: {
            float po[3];
            if (h->hdr_sz == sizeof(CmdHdr)) memcpy(po, extra, 12u);
            else {
                const CmdRec *r = (const CmdRec *)p;
                po[0] = r->f[0]; po[1] = r->f[1]; po[2] = r->f[2];
            }
            memcpy(R.poly_offset, po, 12u);
            break;
        }
        case CMD_SET_LINE_WIDTH: {
            float v;
            if (h->hdr_sz == sizeof(CmdHdr)) memcpy(&v, extra, 4u);
            else v = ((const CmdRec *)p)->f[0];
            R.line_width = v; R.line_width_valid = true;
            break;
        }
        case CMD_SET_POINT_SIZE: {
            float v;
            if (h->hdr_sz == sizeof(CmdHdr)) memcpy(&v, extra, 4u);
            else v = ((const CmdRec *)p)->f[0];
            R.point_size = v; R.point_size_valid = true;
            break;
        }
        case CMD_SET_SAMPLE_MASK:
            break;
        case CMD_SET_RENDER_ENABLE:
            R.render_enable = (h->flags != 0u);
            break;
        case CMD_SET_RENDER_ENABLE_CONDITIONAL: {
            const CmdRec1 *r1 = (const CmdRec1 *)p;
            uint32_t mode = h->flags;
            uint64_t addr = r1->x[0];
            if (wgl2_guest_ok(addr, 32u)) {
                uint64_t a0 = g_ld64(addr + 0);
                uint64_t b0 = g_ld64(addr + 16);
                bool eq = (a0 == b0);
                R.render_enable = (mode == 0u) ? eq : !eq;
            } else {
                R.render_enable = true;
            }
            break;
        }
        case CMD_SET_COPY_STRIDES: {
            const CmdRec2 *r2 = (const CmdRec2 *)p;
            R.copy_row_stride = r2->x[0];
            R.copy_image_stride = r2->x[1];
            break;
        }
        case CMD_CLEAR_COLOR:
            wgl2_clear_color((const CmdRec *)p);
            break;
        case CMD_CLEAR_DEPTH_STENCIL:
            wgl2_clear_depth_stencil((const CmdRec *)p);
            break;
        case CMD_CLEAR_TEXTURE:
            wgl2_clear_texture((const CmdRec *)p);
            break;
        case CMD_CLEAR_BUFFER: {
            const CmdRec *r = (const CmdRec *)p;
            uint64_t addr = r->x[0], size = r->x[1];
            uint32_t val = (uint32_t)r->x[2];
            if (wgl2_guest_ok(addr, size) && size) {
                uint32_t *dst = (uint32_t *)g_ptr(addr);
                uint32_t words = (uint32_t)(size / 4ull);
                for (uint32_t i = 0; i < words; i++) le_st32(dst + i, val);
                wgl2_invalidate_buffers(addr, size);
            }
            break;
        }
        case CMD_DRAW_ARRAYS: {
            double dt0 = emscripten_get_now();
            wgl2_execute_draw(h, false);
            g_b_draw_ms += emscripten_get_now() - dt0;
            break; }
        case CMD_DRAW_ELEMENTS: {
            double dt0 = emscripten_get_now();
            wgl2_execute_draw(h, true);
            g_b_draw_ms += emscripten_get_now() - dt0;
            break; }
        case CMD_DRAW_ARRAYS_INDIRECT: {
            const CmdRec *r = (const CmdRec *)p;
            uint64_t ind = r->x[1];
            if (ind && wgl2_guest_ok(ind, 16u)) {
                CmdDrawArraysRec syn;
                memset(&syn, 0, sizeof syn);
                syn.op = (uint16_t)CMD_DRAW_ARRAYS;
                syn.hdr_sz = (uint8_t)sizeof(CmdDrawArraysRec);
                syn.flags = (uint8_t)(r->x[0] & 0xFu);
                syn.size = (uint32_t)sizeof(CmdDrawArraysRec);
                syn.count = g_ld32(ind + 0);
                syn.inst_cnt = g_ld32(ind + 4);
                syn.first = g_ld32(ind + 8);
                syn.base_inst = g_ld32(ind + 12);
                wgl2_execute_draw((const CmdHdr *)&syn, false);
            }
            break;
        }
        case CMD_DRAW_ELEMENTS_INDIRECT: {
            const CmdRec *r = (const CmdRec *)p;
            uint64_t ind = r->x[3];
            if (ind && wgl2_guest_ok(ind, 20u)) {
                CmdDrawElemRec syn;
                memset(&syn, 0, sizeof syn);
                syn.op = (uint16_t)CMD_DRAW_ELEMENTS;
                syn.hdr_sz = (uint8_t)sizeof(CmdDrawElemRec);
                uint32_t idx_nvn = (uint32_t)(r->x[1] & 0xFu);
                syn.flags = (uint8_t)((r->x[0] & 0xFu) | ((idx_nvn & 3u) << 4));
                syn.size = (uint32_t)sizeof(CmdDrawElemRec);
                syn.count = g_ld32(ind + 0);
                syn.inst_cnt = g_ld32(ind + 4);
                syn.base_vtx = g_ld32(ind + 8);
                syn.base_inst = g_ld32(ind + 12);
                // NVN: index buffer address comes from the bind at r->x[2]? use last bound slot 0? Keep simple:
                syn.idx_addr = (uint64_t)g_ld32(0) ? 0ull : 0ull;
                if (syn.idx_addr) wgl2_execute_draw((const CmdHdr *)&syn, true);
            }
            break;
        }
        case CMD_DISPATCH:
        case CMD_DISPATCH_INDIRECT:
            wgl2_log_once(7u, "compute dispatch unsupported in WebGL2, skipped");
            break;
        case CMD_COPY_BUFFER_TO_BUFFER: {
            const CmdRec *r = (const CmdRec *)p;
            uint64_t dst = r->x[0], doff = r->x[1], src = r->x[2], soff = r->x[3], size = r->x[4];
            if (size && wgl2_guest_ok(dst + doff, size) && wgl2_guest_ok(src + soff, size)) {
                memmove(g_ptr(dst + doff), g_cptr(src + soff), (size_t)size);
                wgl2_invalidate_buffers(dst + doff, size);
            }
            break;
        }
        case CMD_COPY_BUFFER_TO_TEXTURE:
            wgl2_copy_b2t((const CmdRec *)p);
            break;
        case CMD_COPY_TEXTURE_TO_BUFFER:
            wgl2_copy_t2b((const CmdRec *)p);
            break;
        case CMD_COPY_TEXTURE_TO_TEXTURE:
            wgl2_copy_t2t((const CmdRec *)p);
            break;
        case CMD_DOWNSAMPLE:
            wgl2_downsample((const CmdRec *)p);
            break;
        case CMD_UPDATE_UNIFORM_BUFFER: {
            const CmdRec2 *r2 = (const CmdRec2 *)p;
            uint64_t addr = r2->x[0], sz = r2->x[1];
            if (sz && addr >= GUEST_LO && addr + sz <= GUEST_HI && h->size >= sizeof(CmdRec2) + sz) {
                memcpy(g_ptr(addr), (const uint8_t *)r2 + sizeof(CmdRec2), (size_t)sz);
                wgl2_invalidate_buffers(addr, sz);
            }
            break;
        }
        case CMD_FENCE_SYNC: {
            const CmdRec1 *r1 = (const CmdRec1 *)p;
            nvn_sync_set_seq(r1->x[0], backend_fence_seq());
            break;
        }
        case CMD_WAIT_SYNC:
            break;
        case CMD_BARRIER:
            break;
        case CMD_SIGNAL_EVENT: {
            const CmdRec *r = (const CmdRec *)p;
            uint64_t ev_ga = r->x[0];
            if (ev_ga) {
                uint64_t ea = g_ld64(ev_ga);
                if (ea) g_st32(ea, (uint32_t)r->x[3]);
            }
            break;
        }
        case CMD_WAIT_EVENT:
            break;
        case CMD_REPORT_COUNTER: {
            const CmdRec *r = (const CmdRec *)p;
            uint64_t dst = r->x[1];
            if (dst >= GUEST_LO && dst + 16ull <= GUEST_HI) {
                uint64_t ns = rt_game_ns();
                uint64_t ticks = (ns / 625ull) * 384ull + ((ns % 625ull) * 384ull) / 625ull;
                g_st64(dst + 0, 0ull);
                g_st64(dst + 8, ticks);
            }
            break;
        }
        case CMD_REPORT_VALUE: {
            const CmdRec *r = (const CmdRec *)p;
            if (r->x[1]) g_st32(r->x[1], (uint32_t)r->x[0]);
            break;
        }
        case CMD_DRAW_TEXTURE:
            wgl2_draw_texture((const CmdRec *)p);
            break;
        case CMD_DISCARD_COLOR:
        case CMD_DISCARD_DEPTH_STENCIL:
        case CMD_RESOLVE_DEPTH:
            break;
        case CMD_NOP:
            break;
        default:
            wgl2_log_once(8u, "unhandled CmdRec opcode (ignored)");
            break;
        }

        if (h->size < sizeof(CmdHdr)) break;
        p += h->size;
    }
}

void backend_execute(uint64_t handle) {
    if (!handle) return;
    backend_execute_batch(&handle, 1);
}

static void wgl2_execute_batch_local(const uint64_t *handles, int count) {
    if (!handles || count <= 0) return;
    if (nvn_frame_graph_active()) {
        nvn_frame_graph_exec_batch(handles, count);
    }
    if (g_gl2.initialized) {
        g_gl2.upload_gen++;
        if (g_gl2.upload_gen == 0u) g_gl2.upload_gen = 1u;
        wgl2_gls_reset();
        R.draws_this_batch = 0;
        g_dbg.first_rt0 = NULL;
        g_b_buf_calls = g_b_buf_bytes = g_b_tex_calls = g_b_tex_bytes = g_b_prog_builds = 0;
        memset(g_b_cb, 0, sizeof g_b_cb); g_b_inval_n = g_b_inval_b = 0;
        g_b_draw_ms = g_b_bind_ms = g_b_state_ms = g_b_attr_ms = 0.0;
        g_b_quad_ms = g_b_gldraw_ms = g_b_prog_ms = 0.0;
        g_b_exp_hit = g_b_exp_new = g_b_quad_hit = g_b_quad_new = g_b_hash_b = 0;
        g_b_asig_hit = g_b_asig_miss = 0;
        g_b_hash_ms = g_b_bind_ubo_ms = g_b_qstate_ms = g_b_qattr_ms = 0.0;
        if (g_cap) wgl2_cap_chk_err("prebatch");
        g_b_rt_changes = 0;
        double cap_t0 = emscripten_get_now();
        for (int i = 0; i < count; i++) {
            if (handles[i]) wgl2_replay_list(handles[i], 0);
        }
        if (R.draws_this_batch) {
            glFlush();
        }
        wgl2_cap_pass_end("batchend");
        {
            double cap_ms = emscripten_get_now() - cap_t0;
            g_gl2.perf_replay_ms += cap_ms;
            g_gl2.perf_buf_calls += g_b_buf_calls;
            g_gl2.perf_buf_bytes += g_b_buf_bytes;
            g_gl2.perf_draw_ms += g_b_draw_ms;
            g_gl2.perf_bind_ms += g_b_bind_ms;
            g_gl2.perf_state_ms += g_b_state_ms;
            g_gl2.perf_attr_ms += g_b_attr_ms;
            for (int ci = 0; ci < 5; ci++) g_gl2.perf_cb[ci] += g_b_cb[ci];
            g_gl2.perf_inval_n += g_b_inval_n;
            g_gl2.perf_inval_b += g_b_inval_b;
            g_gl2.perf_quad_ms += g_b_quad_ms;
            g_gl2.perf_gldraw_ms += g_b_gldraw_ms;
            g_gl2.perf_prog_ms += g_b_prog_ms;
            g_gl2.perf_quad_hit += g_b_quad_hit;
            g_gl2.perf_quad_new += g_b_quad_new;
            g_gl2.perf_exp_hit += g_b_exp_hit;
            g_gl2.perf_exp_new += g_b_exp_new;
            g_gl2.perf_hash_mb += (double)g_b_hash_b / 1048576.0;
            g_gl2.perf_hash_ms += g_b_hash_ms;
            g_gl2.perf_bind_ubo_ms += g_b_bind_ubo_ms;
            g_gl2.perf_qstate_ms += g_b_qstate_ms;
            g_gl2.perf_qattr_ms += g_b_qattr_ms;
            g_gl2.perf_asig_hit += g_b_asig_hit;
            g_gl2.perf_asig_miss += g_b_asig_miss;
            if (R.draws_this_batch >= 100u && g_big_logs < 12u) {
                g_big_logs++;
                LOG("[cap] big#%u draws=%u ms=%.1f bufup=%llu/%.2fMB texup=%llu/%.2fMB progs=%llu rt=%u\n",
                    g_big_logs, (unsigned)R.draws_this_batch, cap_ms,
                    (unsigned long long)g_b_buf_calls, (double)g_b_buf_bytes / 1048576.0,
                    (unsigned long long)g_b_tex_calls, (double)g_b_tex_bytes / 1048576.0,
                    (unsigned long long)g_b_prog_builds, (unsigned)g_b_rt_changes);
            }
            if (g_cap && g_cap_frames < 3u) {
                g_cap_frames++;
                LOG("[cap] frame#%u draws=%u ms=%.1f bufup=%llu/%.2fMB texup=%llu/%.2fMB progs=%llu rt=%u\n",
                    g_cap_frames, (unsigned)R.draws_this_batch, cap_ms,
                    (unsigned long long)g_b_buf_calls, (double)g_b_buf_bytes / 1048576.0,
                    (unsigned long long)g_b_tex_calls, (double)g_b_tex_bytes / 1048576.0,
                    (unsigned long long)g_b_prog_builds, (unsigned)g_b_rt_changes);
                for (uint32_t ri = 0; ri < g_cap_rt_list_n; ri++) {
                    NvnTexture *tn = (NvnTexture *)g_cap_rt_list[ri];
                    Wgl2Tex *w = tn ? (Wgl2Tex *)tn->backend : NULL;
                    if (!w || !w->gl_id || w->is_depth || w->gl_target != GL_TEXTURE_2D) continue;
                    uint32_t nb = 0, nw = 0, uniq = 0, grid[15];
                    bool ok = wgl2_dbg_read_tex_stats(w, &nb, &nw, &uniq, grid);
                    LOG("[cap] rt%u tex=%p fmt=0x%x %ux%u ok=%d nb=%u nw=%u uniq=%u grid=%06x,%06x,%06x,%06x,%06x,%06x,%06x,%06x,%06x,%06x,%06x,%06x,%06x,%06x,%06x\n",
                        (unsigned)ri, (void *)tn, (unsigned)tn->format, tn->width, tn->height, (int)ok,
                        (unsigned)nb, (unsigned)nw, (unsigned)uniq,
                        grid[0], grid[1], grid[2], grid[3], grid[4], grid[5], grid[6], grid[7], grid[8],
                        grid[9], grid[10], grid[11], grid[12], grid[13], grid[14]);
                }
                g_cap_rt_list_n = 0;
            }
        }
        if (g_dbg.batch_logs < 12u) {
            GLenum e = glGetError();
            g_dbg.batch_logs++;
            LOG("[gl2dbg] batch#%u handles=%d draws=%u st_draws=%llu st_clears=%llu glerr=0x%x cur_fbo=%u cur_rt=%dx%d program_vs=%p program_fs=%p\n",
                g_dbg.batch_logs, count, (unsigned)R.draws_this_batch,
                (unsigned long long)g_gl2.st_draws, (unsigned long long)g_gl2.st_clears, (unsigned)e,
                (unsigned)g_gl2.cur_fbo, g_gl2.rt_w, g_gl2.rt_h, (void *)R.program_vs, (void *)R.program_fs);
            Wgl2Tex *lw = (Wgl2Tex *)(g_dbg.last_rt0 ? g_dbg.last_rt0->backend : NULL);
            if (lw && lw->gl_id && lw->gl_target == GL_TEXTURE_2D && !lw->is_depth) {
                float p0[4], p1[4], p2[4];
                bool ok0 = wgl2_dbg_read_tex_pixel(lw, lw->width / 2u, lw->height / 2u, p0);
                bool ok1 = wgl2_dbg_read_tex_pixel(lw, lw->width / 8u, lw->height / 8u, p1);
                bool ok2 = wgl2_dbg_read_tex_pixel(lw, lw->width * 7u / 8u, lw->height * 7u / 8u, p2);
                LOG("[gl2dbg] batchread#%u rt0=%p key=0x%llx ok=%d,%d,%d center=(%.3f,%.3f,%.3f,%.3f) tl=(%.3f,%.3f,%.3f) br=(%.3f,%.3f,%.3f) glerr=0x%x\n",
                    g_dbg.batch_logs, (void *)g_dbg.last_rt0, (unsigned long long)wgl2_rt_key(),
                    (int)ok0, (int)ok1, (int)ok2,
                    (double)p0[0], (double)p0[1], (double)p0[2], (double)p0[3],
                    (double)p1[0], (double)p1[1], (double)p1[2],
                    (double)p2[0], (double)p2[1], (double)p2[2], (unsigned)glGetError());
            }
            Wgl2Tex *fw = (Wgl2Tex *)(g_dbg.first_rt0 ? g_dbg.first_rt0->backend : NULL);
            if (fw && fw != lw && fw->gl_id && fw->gl_target == GL_TEXTURE_2D && !fw->is_depth) {
                uint32_t nb = 0, nw = 0, uniq = 0, grid[15];
                bool ok = wgl2_dbg_read_tex_stats(fw, &nb, &nw, &uniq, grid);
                uint32_t px = fw->width * fw->height;
                LOG("[gl2dbg] sceneread#%u rt=%p key=0x%llx ok=%d px=%u nonblack=%u nonwhite=%u glerr=0x%x grid="
                    "%06x,%06x,%06x,%06x,%06x,%06x,%06x,%06x,%06x,%06x,%06x,%06x,%06x,%06x,%06x\n",
                    g_dbg.batch_logs, (void *)g_dbg.first_rt0, (unsigned long long)0, (int)ok, (unsigned)px,
                    (unsigned)nb, (unsigned)nw, (unsigned)glGetError(),
                    grid[0], grid[1], grid[2], grid[3], grid[4], grid[5], grid[6], grid[7], grid[8],
                    grid[9], grid[10], grid[11], grid[12], grid[13], grid[14]);
            }
        }
    }
    g_dbg.total_batches++;
    g_dbg.frames = g_dbg.total_batches;
    uint64_t seq = __atomic_add_fetch(&g_gl2.batch_submit_seq, 1u, __ATOMIC_RELAXED);
    if (g_gl2.initialized) {
        Wgl2FenceSlot *slot = &g_gl2.fences[seq % WGL2_FENCE_RING];
        if (slot->sync) glDeleteSync(slot->sync);
        slot->seq  = seq;
        slot->sync = glFenceSync(GL_SYNC_GPU_COMMANDS_COMPLETE, 0);
    }
    __atomic_store_n(&g_gl2.batch_done_seq, seq, __ATOMIC_RELEASE);
}

static void wgl2_present_local(NvnTexture *tex, const int crop[4]);

#if defined(__EMSCRIPTEN_PTHREADS__) || defined(MC_PC_TARGET)
/* The page main runtime thread owns the proxied WebGL2 context. Running the
   replay through emscripten_webgl_make_context_current() on that thread marks
   it as the context-owning thread there, so every gl* call executes directly
   (do_dispatch_to_thread sees target == pthread_self() and calls inline)
   instead of being queued one round trip per GL call from the AcnhMain worker.
   The worker blocks in a single proxy call per batch/present while the main
   thread replays. */
static void wgl2_execute_batch_on_main(int handles_i, int count) {
    if (g_gl2.ctx > 0) emscripten_webgl_make_context_current(g_gl2.ctx);
    wgl2_execute_batch_local((const uint64_t *)(uintptr_t)(uint32_t)handles_i, count);
}
static volatile int g_raf_done = 0;
static void wgl2_present_on_main(int tex_i, int crop_i) {
    (void)crop_i;
    if (g_gl2.ctx > 0) emscripten_webgl_make_context_current(g_gl2.ctx);
    wgl2_present_local((NvnTexture *)(uintptr_t)(uint32_t)tex_i, NULL);
#if defined(MC_PC_TARGET)
    /* Native PC: present is synchronous (eglSwapBuffers), so the frame is done
       as soon as wgl2_present_local returns. */
    g_raf_done = 1;
#else
    EM_ASM({
        if (typeof requestAnimationFrame === 'function') {
            requestAnimationFrame(function() {
                Atomics.store(HEAP32, $0 >> 2, 1);
                Atomics.notify(HEAP32, $0 >> 2, 1);
            });
        } else {
            Atomics.store(HEAP32, $0 >> 2, 1);
            Atomics.notify(HEAP32, $0 >> 2, 1);
        }
    }, (int)(uintptr_t)&g_raf_done);
#endif
}
#endif

#if defined(MC_PC_TARGET)
// Native PC: pointers are 64-bit, so they cannot travel through the wasm-style
// (int, int) callback signature. Pass them via a stack context instead.
typedef struct PcPtrArgs { const void *a; const void *b; } PcPtrArgs;
static void pc_batch_on_main(void *p) {
    PcPtrArgs *pa = (PcPtrArgs *)p;
    if (g_gl2.ctx > 0) emscripten_webgl_make_context_current(g_gl2.ctx);
    wgl2_execute_batch_local((const uint64_t *)pa->a, (int)(uintptr_t)pa->b);
}
static void pc_present_on_main(void *p) {
    PcPtrArgs *pa = (PcPtrArgs *)p;
    if (g_gl2.ctx > 0) emscripten_webgl_make_context_current(g_gl2.ctx);
    wgl2_present_local((NvnTexture *)pa->a, (const int *)pa->b);
    g_raf_done = 1;
}
#endif

void backend_execute_batch(const uint64_t *handles, int count) {
    if (!handles || count <= 0) return;
#if defined(__EMSCRIPTEN_PTHREADS__) || defined(MC_PC_TARGET)
    if (!emscripten_is_main_runtime_thread()) {
#if defined(MC_PC_TARGET)
        PcPtrArgs pa = { handles, (const void *)(uintptr_t)count };
        pc_gl_submit_sync(pc_batch_on_main, &pa);
        return;
#else
        emscripten_sync_run_in_main_runtime_thread(EM_FUNC_SIG_VII, wgl2_execute_batch_on_main,
                                                   (int)(uintptr_t)handles, count);
        return;
#endif
    }
#endif
    wgl2_execute_batch_local(handles, count);
}

static void wgl2_present_local(NvnTexture *tex, const int crop[4]) {
    (void)crop;
    if (g_gl2.initialized) wgl2_flush_retired();
    wgl2_gls_reset();
    g_gl2.last_present_tex = tex;
    if (nvn_frame_graph_active()) {
        nvn_frame_graph_present(tex);
    }

    if (g_gl2.initialized) {
        {
            int dbw = 0, dbh = 0;
            if (emscripten_webgl_get_drawing_buffer_size(g_gl2.ctx, &dbw, &dbh) == 0 && dbw > 0 && dbh > 0) {
                g_gl2.canvas_w = dbw; g_gl2.canvas_h = dbh;
            } else {
                emscripten_get_canvas_element_size("#canvas", &g_gl2.canvas_w, &g_gl2.canvas_h);
            }
        }
        if (g_gl2.canvas_w <= 0) g_gl2.canvas_w = 1280;
        if (g_gl2.canvas_h <= 0) g_gl2.canvas_h = 720;
        wgl2_bind_fbo(0);
        glDisable(GL_SCISSOR_TEST);
        glViewport(0, 0, g_gl2.canvas_w, g_gl2.canvas_h);
        glDisable(GL_DEPTH_TEST);
        glDisable(GL_BLEND);
        glDisable(GL_CULL_FACE);
        glColorMask(GL_TRUE, GL_TRUE, GL_TRUE, GL_TRUE);

        Wgl2Tex *wt = wgl2_ensure_tex(tex);
        if (wt && wt->gl_id) {
            if (wt->dirty || !wt->allocated) wgl2_upload_tex(tex, wt);
            int cap_pres = (g_cap && g_cap_presents < 2u);
            if (g_dbg.present_logs < 8u || cap_pres) {
                g_dbg.present_logs++;
                if (cap_pres) g_cap_presents++;
                if (!g_gl2.scratch_fbo) glGenFramebuffers(1, &g_gl2.scratch_fbo);
                wgl2_bind_fbo(g_gl2.scratch_fbo);
                glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, wt->gl_id, 0);
                GLenum rdb = GL_COLOR_ATTACHMENT0;
                glReadBuffer(rdb);
                GLenum fst = glCheckFramebufferStatus(GL_FRAMEBUFFER);
                float c[4] = { -9, -9, -9, -9 }, tl[4] = { -9, -9, -9, -9 }, br[4] = { -9, -9, -9, -9 };
                float q1[4] = { -9, -9, -9, -9 }, q2[4] = { -9, -9, -9, -9 };
                if (fst == GL_FRAMEBUFFER_COMPLETE) {
                    uint8_t px[4] = { 0, 0, 0, 0 };
                    glReadPixels((GLint)(wt->width / 2u), (GLint)(wt->height / 2u), 1, 1, GL_RGBA, GL_UNSIGNED_BYTE, px);
                    for (int k = 0; k < 4; k++) c[k] = (float)px[k] / 255.0f;
                    glReadPixels((GLint)(wt->width / 8u), (GLint)(wt->height / 8u), 1, 1, GL_RGBA, GL_UNSIGNED_BYTE, px);
                    for (int k = 0; k < 4; k++) tl[k] = (float)px[k] / 255.0f;
                    glReadPixels((GLint)(wt->width * 7u / 8u), (GLint)(wt->height * 7u / 8u), 1, 1, GL_RGBA, GL_UNSIGNED_BYTE, px);
                    for (int k = 0; k < 4; k++) br[k] = (float)px[k] / 255.0f;
                    glReadPixels((GLint)(wt->width / 4u), (GLint)(wt->height / 2u), 1, 1, GL_RGBA, GL_UNSIGNED_BYTE, px);
                    for (int k = 0; k < 4; k++) q1[k] = (float)px[k] / 255.0f;
                    glReadPixels((GLint)(wt->width * 3u / 4u), (GLint)(wt->height / 2u), 1, 1, GL_RGBA, GL_UNSIGNED_BYTE, px);
                    for (int k = 0; k < 4; k++) q2[k] = (float)px[k] / 255.0f;
                }
                GLenum re = glGetError();
                LOG("[gl2dbg] present#%u tex=%p fmt=0x%x glint=0x%x type=0x%x %ux%u dirty=%d alloc=%d fbo_status=0x%x center=(%.3f,%.3f,%.3f,%.3f) tl=(%.2f,%.2f,%.2f) br=(%.2f,%.2f,%.2f) q1=(%.2f,%.2f,%.2f) q2=(%.2f,%.2f,%.2f) glerr=0x%x origin=%u canvas=%dx%d draws_total=%llu clears=%llu\n",
                    g_dbg.present_logs, (void *)tex, (unsigned)tex->format, (unsigned)wt->gl_internal,
                    (unsigned)wt->gl_type, (unsigned)wt->width, (unsigned)wt->height,
                    (int)wt->dirty, (int)wt->allocated, (unsigned)fst,
                    (double)c[0], (double)c[1], (double)c[2], (double)c[3],
                    (double)tl[0], (double)tl[1], (double)tl[2],
                    (double)br[0], (double)br[1], (double)br[2],
                    (double)q1[0], (double)q1[1], (double)q1[2],
                    (double)q2[0], (double)q2[1], (double)q2[2],
                    (unsigned)re, (unsigned)g_nvn_window_origin, g_gl2.canvas_w, g_gl2.canvas_h,
                    (unsigned long long)g_gl2.st_draws, (unsigned long long)g_gl2.st_clears);
                wgl2_bind_fbo(0);
                g_gl2.cur_fbo_valid = false;
                R.rt_dirty = true;
            }
        }
        if (wt && wt->gl_id && g_gl2.present_prog) {
            if (wt->dirty || !wt->allocated) wgl2_upload_tex(tex, wt);
            wgl2_tex_units_reset();
            wgl2_use_program(g_gl2.present_prog);
            glActiveTexture(GL_TEXTURE0);
            glBindSampler(0, 0);
            glBindTexture(wt->gl_target, wt->gl_id);
            glUniform1i(g_gl2.u_main_tex, 0);
            glUniform4f(g_gl2.u_texel_size,
                        1.0f / (float)(wt->width ? wt->width : 1u),
                        1.0f / (float)(wt->height ? wt->height : 1u),
                        (float)wt->width, (float)wt->height);
            glUniform4f(g_gl2.u_cas_params, g_gl2.cas_sharpness, 1.0f, 1.0f, 0.0f);
            glUniform1f(g_gl2.u_flip_y, (g_nvn_window_origin != 0u) ? 1.0f : 0.0f);
            glBindVertexArray(g_gl2.present_vao);
            glDrawArrays(GL_TRIANGLES, 0, 3);
            glBindVertexArray(0);
        } else {
            glClearColor(0.05f, 0.07f, 0.11f, 1.0f);
            glClear(GL_COLOR_BUFFER_BIT);
        }
        wgl2_bind_fbo(0);
        g_gl2.cur_fbo = 0;
        g_gl2.cur_fbo_valid = false;
        R.rt_dirty = true;
#if defined(__EMSCRIPTEN__) || defined(MC_PC_TARGET)
        /* OFFSCREEN_FRAMEBUFFER proxied mode: blit the offscreen back buffer to
           the visible page canvas (no-op/unsupported in other modes). */
        {
            double ct0 = emscripten_get_now();
            emscripten_webgl_commit_frame();
            g_gl2.perf_commit_ms = emscripten_get_now() - ct0;
        }
#endif
    }
}

/* Pacing and frame telemetry: always runs on the calling (guest) thread so the
   page main thread is never blocked in nanosleep/spin. */
static void wgl2_present_finish(NvnTexture *tex) {
    (void)tex;
    if (!emscripten_is_main_runtime_thread()) {
        /* Let the browser run one animation frame (composite the presented
           canvas) before the worker submits the next batch to the main thread. */
        const double w0 = emscripten_get_now();
        while (!g_raf_done && emscripten_get_now() - w0 < 40.0) {
            emscripten_futex_wait((void *)&g_raf_done, 0, 2.0);
        }
        g_raf_done = 0;
    }
    /* Wall-clock frame limiter: the NVN acquire/present path never blocks, so a
       fast machine presents far above 60 Hz and anything paced by present rate
       runs fast.  Wait on the calling (guest) thread until the next 60 Hz slot;
       never wait when a frame is already late.  */
    {
        const double now_ms = emscripten_get_now();
        if (g_gl2.last_present_ms > 0.0 && g_gl2.present_period_ms > 0.0) {
            const double due = g_gl2.last_present_ms + g_gl2.present_period_ms;
            if (now_ms < due) {
                const double wait = due - now_ms;
                if (wait > 1.0) {
                    struct timespec ts;
                    ts.tv_sec = (time_t)(wait / 1000.0);
                    ts.tv_nsec = (long)((wait - (double)ts.tv_sec * 1000.0) * 1e6);
                    if (ts.tv_nsec < 0) ts.tv_nsec = 0;
                    if (ts.tv_nsec > 999999999L) ts.tv_nsec = 999999999L;
                    nanosleep(&ts, NULL);
                }
                while (emscripten_get_now() < due) { /* sub-ms remainder: short spin */ }
            }
        }
        g_gl2.last_present_ms = emscripten_get_now();
    }
    if (g_gl2.initialized) {
        double pnow = emscripten_get_now();
        double pdt = g_gl2.perf_last_ms > 0.0 ? pnow - g_gl2.perf_last_ms : 0.0;
        g_gl2.perf_last_ms = pnow;
        g_gl2.perf_frames++;
        if ((g_gl2.perf_frames % 30u) == 0u) {
            uint64_t dn = g_gl2.st_draws;
            LOG("[gl2perf] f=%u frame_ms=%.1f commit_ms=%.1f draws=%u tu_ops=%.1f tu_refs=%.1f replay_ms=%.1f bufup=%.0f bufmb=%.2f draw_ms=%.1f bind_ms=%.1f st_ms=%.1f at_ms=%.2f quad_ms=%.1f gld_ms=%.2f prog_ms=%.2f qh=%llu qn=%llu eh=%llu en=%llu hash=%.2fMB hash_ms=%.1f ubo_ms=%.1f qst_ms=%.1f qat_ms=%.1f cb=%llu/%llu/%llu/%llu/%llu inv=%llu/%.2fMB asig=%llu/%llu\n",
                g_gl2.perf_frames, pdt, g_gl2.perf_commit_ms, (unsigned)((dn - g_gl2.perf_last_draws) / 30u),
                (double)s_tu_binds / 30.0, (double)s_tu_refs / 30.0,
                g_gl2.perf_replay_ms / 30.0, (double)g_gl2.perf_buf_calls / 30.0,
                (double)g_gl2.perf_buf_bytes / 1048576.0 / 30.0,
                g_gl2.perf_draw_ms / 30.0, g_gl2.perf_bind_ms / 30.0, g_gl2.perf_state_ms / 30.0, g_gl2.perf_attr_ms / 30.0,
                g_gl2.perf_quad_ms / 30.0, g_gl2.perf_gldraw_ms / 30.0, g_gl2.perf_prog_ms / 30.0,
                (unsigned long long)g_gl2.perf_quad_hit, (unsigned long long)g_gl2.perf_quad_new,
                (unsigned long long)g_gl2.perf_exp_hit, (unsigned long long)g_gl2.perf_exp_new,
                g_gl2.perf_hash_mb / 30.0,
                g_gl2.perf_hash_ms / 30.0, g_gl2.perf_bind_ubo_ms / 30.0,
                g_gl2.perf_qstate_ms / 30.0, g_gl2.perf_qattr_ms / 30.0,
                (unsigned long long)g_gl2.perf_cb[0], (unsigned long long)g_gl2.perf_cb[1], (unsigned long long)g_gl2.perf_cb[2],
                (unsigned long long)g_gl2.perf_cb[3], (unsigned long long)g_gl2.perf_cb[4],
                (unsigned long long)g_gl2.perf_inval_n, (double)g_gl2.perf_inval_b / 1048576.0,
                (unsigned long long)g_gl2.perf_asig_hit, (unsigned long long)g_gl2.perf_asig_miss);
            g_gl2.perf_last_draws = dn;
            s_tu_binds = 0; s_tu_refs = 0;
            g_gl2.perf_replay_ms = 0.0; g_gl2.perf_buf_calls = 0; g_gl2.perf_buf_bytes = 0;
            g_gl2.perf_draw_ms = g_gl2.perf_bind_ms = g_gl2.perf_state_ms = g_gl2.perf_attr_ms = 0.0;
            memset(g_gl2.perf_cb, 0, sizeof g_gl2.perf_cb);
            g_gl2.perf_inval_n = g_gl2.perf_inval_b = 0;
            g_gl2.perf_quad_ms = g_gl2.perf_gldraw_ms = g_gl2.perf_prog_ms = 0.0;
            g_gl2.perf_quad_hit = g_gl2.perf_quad_new = 0;
            g_gl2.perf_exp_hit = g_gl2.perf_exp_new = 0;
            g_gl2.perf_hash_mb = 0.0;
            g_gl2.perf_hash_ms = g_gl2.perf_bind_ubo_ms = 0.0;
            g_gl2.perf_qstate_ms = g_gl2.perf_qattr_ms = 0.0;
            g_gl2.perf_asig_hit = g_gl2.perf_asig_miss = 0;
        }
    }
    extern void vi_notify_vsync(void);
    uint32_t f = __atomic_add_fetch(&g_gl2.frame_num, 1u, __ATOMIC_RELAXED);
    acnh_render_trace_frame(g_nvn_last_frame_draws);
    vi_notify_vsync();

    uint64_t now = wiiu_time_ns();
    double elapsed_ms = g_gl2.t0_ns ? (double)(now - g_gl2.t0_ns) * 1e-6 : 0.0;
    if (g_gl2.initialized) {
        wgl2_js_event(2, (double)f, (double)g_nvn_last_frame_draws);
    }
#if !defined(MC_PC_TARGET)
    EM_ASM({
        if (typeof window !== 'undefined' && typeof window.onRecompFrame === 'function') {
            window.onRecompFrame($0, $1, $2);
        }
    }, f, g_nvn_last_frame_draws, elapsed_ms);
#else
    (void)f; (void)elapsed_ms;
#endif
}

void backend_present(NvnTexture *tex, const int crop[4]) {
#if defined(__EMSCRIPTEN_PTHREADS__) || defined(MC_PC_TARGET)
    if (!emscripten_is_main_runtime_thread()) {
#if defined(MC_PC_TARGET)
        PcPtrArgs pa = { tex, crop };
        pc_gl_submit_sync(pc_present_on_main, &pa);
        wgl2_present_finish(tex);
        return;
#else
        emscripten_sync_run_in_main_runtime_thread(EM_FUNC_SIG_VII, wgl2_present_on_main,
                                                   (int)(uintptr_t)tex, (int)(uintptr_t)crop);
        wgl2_present_finish(tex);
        return;
#endif
    }
#endif
    wgl2_present_local(tex, crop);
    wgl2_present_finish(tex);
}

void backend_texture_destroyed(NvnTexture *tex) {
    if (!tex) return;
    Wgl2Tex *wt = (Wgl2Tex *)tex->backend;
    if (wt) {
        if (g_gl2.initialized && wt->gl_id) glDeleteTextures(1, &wt->gl_id);
        wgl2_tex_units_reset();
        free(wt);
    }
    tex->backend = NULL;
    tex->tracked = false;
    if (g_gl2.initialized) wgl2_fbo_cache_reset();
}

void backend_sampler_destroyed(void *sampler_backend) {
    Wgl2Sampler *ws = (Wgl2Sampler *)sampler_backend;
    if (!ws) return;
    if (g_gl2.initialized && ws->gl_id) glDeleteSamplers(1, &ws->gl_id);
    free(ws);
}

void backend_program_destroyed(NvnProgram *prog) {
    if (!prog) return;
    if (g_gl2.initialized) {
        Wgl2Program **pp = &g_gl2.programs;
        while (*pp) {
            Wgl2Program *w = *pp;
            if (w->owner == prog) {
                *pp = w->next;
                if (w->gl_prog) glDeleteProgram(w->gl_prog);
                free(w);
                g_gl2.n_programs--;
            } else {
                pp = &w->next;
            }
        }
    }
    Wgl2Program *wp = (Wgl2Program *)prog->backend;
    if (wp && !g_gl2.initialized) { /* nothing */ }
    prog->backend = NULL;
    free(prog);
}

void backend_desc_reg_tex(NvnDescPool *pool, int id, NvnTexture *tex,
                          const NvnTextureView *view, bool has_view) {
    nvn_desc_apply_reg_tex(pool, id, tex, view, has_view);
}

void backend_desc_reg_smp(NvnDescPool *pool, int id, const NvnSamplerDesc *src) {
    if (!pool || !src) return;
    nvn_desc_apply_reg_smp(pool, id, src);
    if (!pool->entries || id < 0 || id >= pool->count) return;
    if (!g_gl2.initialized) return;
    NvnSamplerDesc *dst = &((NvnSamplerDesc *)pool->entries)[id];
    Wgl2Sampler *ws = (Wgl2Sampler *)calloc(1, sizeof *ws);
    if (!ws) return;
    glGenSamplers(1, &ws->gl_id);
    glSamplerParameteri(ws->gl_id, GL_TEXTURE_MIN_FILTER, (GLint)wgl2_map_filter(dst->min_filter));
    glSamplerParameteri(ws->gl_id, GL_TEXTURE_MAG_FILTER, (GLint)wgl2_map_filter(dst->mag_filter));
    glSamplerParameteri(ws->gl_id, GL_TEXTURE_WRAP_S, (GLint)wgl2_map_wrap(dst->wrap[0]));
    glSamplerParameteri(ws->gl_id, GL_TEXTURE_WRAP_T, (GLint)wgl2_map_wrap(dst->wrap[1]));
    glSamplerParameteri(ws->gl_id, GL_TEXTURE_WRAP_R, (GLint)wgl2_map_wrap(dst->wrap[2]));
    if (dst->compare_mode) {
        glSamplerParameteri(ws->gl_id, GL_TEXTURE_COMPARE_MODE, GL_COMPARE_REF_TO_TEXTURE);
        glSamplerParameteri(ws->gl_id, GL_TEXTURE_COMPARE_FUNC, (GLint)wgl2_map_compare(dst->compare_func));
    } else {
        glSamplerParameteri(ws->gl_id, GL_TEXTURE_COMPARE_MODE, GL_NONE);
    }
    glSamplerParameterf(ws->gl_id, GL_TEXTURE_MIN_LOD, dst->lod_min);
    glSamplerParameterf(ws->gl_id, GL_TEXTURE_MAX_LOD, dst->lod_max);
    // NOTE: GL_TEXTURE_LOD_BIAS and GL_TEXTURE_BORDER_COLOR are not valid WebGL2
    // sampler parameters (INVALID_ENUM); lod_bias/border_color are not applied.
    if (g_gl2.has_aniso && dst->max_aniso > 1.0f) {
        /* GL_TEXTURE_MAX_ANISOTROPY_EXT = 0x84FE */
        glSamplerParameterf(ws->gl_id, 0x84FE, dst->max_aniso);
    }
    ws->gen = dst->gen;
    dst->backend = ws;
}

void backend_desc_finalize_tex(NvnTexture *tex) {
    if (!tex) return;
    nvn_desc_apply_finalize_tex(tex);
}

void backend_desc_finalize_tex_pool(NvnDescPool *pool) {
    if (!pool) return;
    if (g_gl2.initialized) wgl2_fbo_cache_reset();
    nvn_desc_apply_finalize_tex_pool(pool);
}

void backend_desc_finalize_smp_pool(NvnDescPool *pool) {
    if (!pool) return;
    nvn_desc_apply_finalize_smp_pool(pool);
}

void backend_forget_nvn_tex(const NvnTexture *tex) {
    if (nvn_frame_graph_active()) {
        nvn_frame_graph_forget_tex(tex);
    }
}

void backend_forget_tex_pool(const NvnDescPool *pool) {
    if (nvn_frame_graph_active()) {
        nvn_frame_graph_forget_tex_pool(pool);
    }
}

void backend_forget_smp_pool(const NvnDescPool *pool) {
    (void)pool;
}

void backend_texture_view_format(NvnTexture *tex, uint32_t format) {
    (void)format;
    if (tex && tex->backend) ((Wgl2Tex *)tex->backend)->dirty = true;
}

void backend_pool_written(uint64_t addr, uint64_t size) {
    (void)addr; (void)size;
}

void backend_texture_written(NvnTexture *tex) {
    if (tex && tex->backend) {
        ((Wgl2Tex *)tex->backend)->dirty = true;
    }
}

void backend_sync(void) {
    if (g_gl2.initialized) glFinish();
}

void backend_drain_fifo(void) {
    if (g_gl2.initialized) glFlush();
}

void backend_flush(void) {
    if (g_gl2.initialized) glFlush();
}

uint64_t backend_fence_seq(void) {
    return __atomic_fetch_add(&g_gl2.fence_seq, 1ull, __ATOMIC_RELAXED);
}

bool backend_seq_is_done(uint64_t seq) {
    if (!g_gl2.initialized) return true;
    Wgl2FenceSlot *slot = &g_gl2.fences[seq % WGL2_FENCE_RING];
    if (slot->seq != seq || !slot->sync) return true;
    GLenum res = glClientWaitSync(slot->sync, 0, 0);
    return (res == GL_ALREADY_SIGNALED || res == GL_CONDITION_SATISFIED);
}

void backend_wait_seq(uint64_t seq) {
    if (!g_gl2.initialized) return;
    Wgl2FenceSlot *slot = &g_gl2.fences[seq % WGL2_FENCE_RING];
    if (slot->seq != seq || !slot->sync) return;
    // WebGL2 only accepts timeout 0 for clientWaitSync (MAX_CLIENT_WAIT_TIMEOUT
    // is 0 in Chrome); a non-zero timeout raises INVALID_VALUE and returns at
    // once.  Poll with 0 and sleep a little between tries instead.
    GLsync s = slot->sync;
    for (int spins = 0; spins < 4000; spins++) {
        GLenum r = glClientWaitSync(s, GL_SYNC_FLUSH_COMMANDS_BIT, 0);
        if (r == GL_ALREADY_SIGNALED || r == GL_CONDITION_SATISFIED || r == GL_WAIT_FAILED) return;
        wiiu_sleep_ns(250000ull);
    }
}

uint64_t backend_batch_submit_seq(void) {
    return __atomic_load_n(&g_gl2.batch_submit_seq, __ATOMIC_ACQUIRE);
}

uint64_t backend_batch_done_seq(void) {
    return __atomic_load_n(&g_gl2.batch_done_seq, __ATOMIC_ACQUIRE);
}

void backend_wait_batch_seq(uint64_t seq) {
    backend_wait_seq(seq);
}

void backend_set_swap_interval(int interval) {
    g_gl2.swap_interval = interval;
}

void wgl2_get_stats(uint64_t *draws, uint64_t *clears, uint64_t *programs, uint64_t *uploads) {
    if (draws) *draws = g_gl2.st_draws;
    if (clears) *clears = g_gl2.st_clears;
    if (programs) *programs = g_gl2.st_programs;
    if (uploads) *uploads = g_gl2.st_uploads;
}

#else
typedef int acnh_webgl2_backend_wiiu_unused_t;
#endif
