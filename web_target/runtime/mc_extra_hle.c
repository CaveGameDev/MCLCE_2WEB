// Extra HLE implementations for Minecraft Switch Edition on the web target.
//
// Fills the imported symbols that are neither defined by the game's sdk module
// nor registered by the ACNH-oriented runtime HLE (libc_hle / setjmp_hle /
// nvn_boot): nn::vi + nv:: graphics bring-up, the deflate/compress side of
// zlib, and the libcurl HLE hooks (bodies live in mc_nex.c: a real WebSocket
// bridge to the switchserver NEX endpoint).
//
// All guest pointers go through g_ptr()/g_cptr()/g_to_guest(); the AArch64 LP64
// z_stream layout (112 bytes) is marshalled to the host wasm32 zlib z_stream,
// exactly like libc_hle.c does for the inflate side.
#include <stdbool.h>
#include <stdint.h>
#include <string.h>

#include <zlib.h>

#include "cpu.h"
#include "guest_mem.h"
#include "hle_registry.h"
#include "rt.h"
#include "wiiu_platform.h"
#include "mc_nex.h"

// ============================================================================
// nn::vi + nv:: graphics bring-up
// ============================================================================
// main's renderer startup calls:
//   nv::SetGraphicsAllocator, nv::InitializeGraphics(vram, 8MiB),
//   nv::SetGraphicsDevtoolsAllocator, nn::vi::Initialize,
//   nn::vi::OpenDefaultDisplay, nn::vi::CreateLayer, SetLayerScalingMode,
//   SetLayerVisibility, GetNativeWindow.
// Objects handed back to the guest are plain zeroed guest buffers; the NVN
// runtime (nvnBootstrapLoader HLE) owns the real window/queue objects.

static uint64_t g_mc_vi_display_ga;
static uint64_t g_mc_vi_layer_ga;
static uint64_t g_mc_vi_native_window_ga;

static uint64_t mc_vi_guest_obj(uint64_t *slot) {
    if (!*slot) {
        uint64_t ga = hle_alloc_guest(0x100ull);
        if (ga) g_zero(ga, 0x100u);
        *slot = ga;
    }
    return *slot;
}

static void mc_vi_initialize(Cpu *c) {
    c->x[0] = RES_OK;
}

static void mc_vi_open_default_display(Cpu *c) {
    uint64_t d = mc_vi_guest_obj(&g_mc_vi_display_ga);
    if (c->x[0]) g_st64(c->x[0], d);
    c->x[0] = RES_OK;
}

static void mc_vi_get_display_resolution(Cpu *c) {
    // Handheld 1280x720. main overwrites the result with the same values.
    if (c->x[0]) g_st32(c->x[0], 1280u);
    if (c->x[1]) g_st32(c->x[1], 720u);
    c->x[0] = RES_OK;
}

static void mc_vi_create_layer(Cpu *c) {
    (void)c->x[1]; (void)c->x[2]; (void)c->x[3]; (void)c->x[4];
    uint64_t l = mc_vi_guest_obj(&g_mc_vi_layer_ga);
    if (c->x[0]) g_st64(c->x[0], l);
    c->x[0] = RES_OK;
}

static void mc_vi_set_layer_scaling_mode(Cpu *c) {
    (void)c->x[0]; (void)c->x[1];
    c->x[0] = RES_OK;
}

static void mc_vi_set_layer_visibility(Cpu *c) {
    (void)c->x[0]; (void)c->x[1];
    c->x[0] = RES_OK;
}

static void mc_vi_get_native_window(Cpu *c) {
    uint64_t w = mc_vi_guest_obj(&g_mc_vi_native_window_ga);
    if (c->x[0]) g_st64(c->x[0], w);
    c->x[0] = RES_OK;
}

static void mc_nv_initialize_graphics(Cpu *c) {
    static bool logged = false;
    if (!logged) {
        logged = true;
        LOG("[mc-hle] nv::InitializeGraphics(vram=0x%llx, size=0x%llx)\n",
            (unsigned long long)c->x[0], (unsigned long long)c->x[1]);
    }
    c->x[0] = 1ull; // true
}

static void mc_nv_set_graphics_allocator(Cpu *c) {
    (void)c;
    c->x[0] = 0ull;
}

static void mc_nv_set_graphics_devtools_allocator(Cpu *c) {
    (void)c;
    c->x[0] = 0ull;
}

// ============================================================================
// zlib: 64-bit guest z_stream <-> 32-bit host z_stream
// ============================================================================
// Guest AArch64 LP64 z_stream layout (112 bytes, LE):
//   0x00 next_in(u64)  0x08 avail_in(u32)  0x10 total_in(u64)
//   0x18 next_out(u64) 0x20 avail_out(u32) 0x28 total_out(u64)
//   0x30 msg(u64)      0x38 state(u64)     0x40 zalloc(u64)
//   0x48 zfree(u64)    0x50 opaque(u64)    0x58 data_type(i32)
//   0x60 adler(u64)    0x68 reserved(u64)
// libc_hle.c owns the inflate slots and keeps a magic tag in +0x38; deflate
// slots here use a distinct magic so the two tables never collide.

#define MC_ZDEF_MAX_STREAMS 32
#define MC_ZDEF_SLOT_MAGIC  0x5A44454600000000ull /* "ZDEF" in the high word */

typedef struct {
    bool     used;
    z_stream zs;
} McDefSlot;

static McDefSlot  g_def_slots[MC_ZDEF_MAX_STREAMS];
static WiiuMutex *g_def_lock;

static void zdef_ensure_lock(void) {
    if (!g_def_lock) g_def_lock = wiiu_mutex_create();
}

static int zdef_alloc_slot(void) {
    zdef_ensure_lock();
    wiiu_mutex_lock(g_def_lock);
    for (int i = 0; i < MC_ZDEF_MAX_STREAMS; i++) {
        if (!g_def_slots[i].used) {
            memset(&g_def_slots[i], 0, sizeof g_def_slots[i]);
            g_def_slots[i].used = true;
            wiiu_mutex_unlock(g_def_lock);
            return i;
        }
    }
    wiiu_mutex_unlock(g_def_lock);
    return -1;
}

static void zdef_free_slot(int slot) {
    wiiu_mutex_lock(g_def_lock);
    g_def_slots[slot].used = false;
    wiiu_mutex_unlock(g_def_lock);
}

static int zdef_get_slot(uint64_t guest_strm) {
    if ((guest_strm >> 32) != 0ull) return -1;
    uint64_t tag = g_ld64(guest_strm + 0x38ull);
    if ((tag & 0xFFFFFFFF00000000ull) != MC_ZDEF_SLOT_MAGIC) return -1;
    uint32_t idx = (uint32_t)(tag & 0xFFFFFFFFu);
    if (idx >= MC_ZDEF_MAX_STREAMS || !g_def_slots[idx].used) return -1;
    return (int)idx;
}

static void zguest_to_host(uint64_t gs, z_stream *zs) {
    uint64_t next_in  = g_ld64(gs + 0x00ull);
    uint32_t avail_in = g_ld32(gs + 0x08ull);
    uint64_t next_out = g_ld64(gs + 0x18ull);
    uint32_t avail_out = g_ld32(gs + 0x20ull);
    zs->next_in   = next_in  ? (Bytef *)g_ptr(next_in)  : Z_NULL;
    zs->avail_in  = (uInt)avail_in;
    zs->next_out  = next_out ? (Bytef *)g_ptr(next_out) : Z_NULL;
    zs->avail_out = (uInt)avail_out;
}

static void zguest_from_host(uint64_t gs, const z_stream *zs) {
    g_st64(gs + 0x00ull, zs->next_in  ? g_to_guest(zs->next_in)  : 0ull);
    g_st32(gs + 0x08ull, (uint32_t)zs->avail_in);
    g_st64(gs + 0x10ull, (uint64_t)zs->total_in);
    g_st64(gs + 0x18ull, zs->next_out ? g_to_guest(zs->next_out) : 0ull);
    g_st32(gs + 0x20ull, (uint32_t)zs->avail_out);
    g_st64(gs + 0x28ull, (uint64_t)zs->total_out);
    g_st64(gs + 0x30ull, 0ull);
    g_st32(gs + 0x58ull, (uint32_t)zs->data_type);
    g_st64(gs + 0x60ull, (uint64_t)zs->adler);
}

static void mc_deflate_init2_common(Cpu *c, uint64_t gs, int level, int method,
                                    int window_bits, int mem_level, int strategy) {
    if (!gs) {
        c->x[0] = (uint64_t)(int64_t)Z_STREAM_ERROR;
        return;
    }
    int slot = zdef_alloc_slot();
    if (slot < 0) {
        c->x[0] = (uint64_t)(int64_t)Z_MEM_ERROR;
        return;
    }
    z_stream *zs = &g_def_slots[slot].zs;
    memset(zs, 0, sizeof *zs);
    zguest_to_host(gs, zs);
    int rc = deflateInit2(zs, level, method, window_bits, mem_level, strategy);
    if (rc != Z_OK) {
        zdef_free_slot(slot);
        g_st64(gs + 0x38ull, 0ull);
    } else {
        g_st64(gs + 0x38ull, MC_ZDEF_SLOT_MAGIC | (uint64_t)(uint32_t)slot);
        zguest_from_host(gs, zs);
    }
    c->x[0] = (uint64_t)(int64_t)rc;
}

static void mc_hle_deflateInit_(Cpu *c) {
    uint64_t gs  = c->x[0];
    int level    = (int)(int32_t)c->x[1];
    mc_deflate_init2_common(c, gs, level, Z_DEFLATED, MAX_WBITS, 8 /* DEF_MEM_LEVEL */, Z_DEFAULT_STRATEGY);
}

static void mc_hle_deflateInit2_(Cpu *c) {
    uint64_t gs      = c->x[0];
    int level        = (int)(int32_t)c->x[1];
    int method       = (int)(int32_t)c->x[2];
    int window_bits  = (int)(int32_t)c->x[3];
    int mem_level    = (int)(int32_t)c->x[4];
    int strategy     = (int)(int32_t)c->x[5];
    mc_deflate_init2_common(c, gs, level, method, window_bits, mem_level, strategy);
}

static void mc_hle_deflate(Cpu *c) {
    uint64_t gs  = c->x[0];
    int flush    = (int)(int32_t)c->x[1];
    int slot     = gs ? zdef_get_slot(gs) : -1;
    if (slot < 0) {
        c->x[0] = (uint64_t)(int64_t)Z_STREAM_ERROR;
        return;
    }
    z_stream *zs = &g_def_slots[slot].zs;
    zguest_to_host(gs, zs);
    int rc = deflate(zs, flush);
    zguest_from_host(gs, zs);
    c->x[0] = (uint64_t)(int64_t)rc;
}

static void mc_hle_deflateEnd(Cpu *c) {
    uint64_t gs = c->x[0];
    int slot    = gs ? zdef_get_slot(gs) : -1;
    if (slot < 0) {
        c->x[0] = (uint64_t)(int64_t)Z_STREAM_ERROR;
        return;
    }
    z_stream *zs = &g_def_slots[slot].zs;
    int rc = deflateEnd(zs);
    g_st64(gs + 0x38ull, 0ull);
    zdef_free_slot(slot);
    c->x[0] = (uint64_t)(int64_t)rc;
}

static void mc_hle_deflateReset(Cpu *c) {
    uint64_t gs = c->x[0];
    int slot    = gs ? zdef_get_slot(gs) : -1;
    if (slot < 0) {
        c->x[0] = (uint64_t)(int64_t)Z_STREAM_ERROR;
        return;
    }
    z_stream *zs = &g_def_slots[slot].zs;
    zguest_to_host(gs, zs);
    int rc = deflateReset(zs);
    zguest_from_host(gs, zs);
    c->x[0] = (uint64_t)(int64_t)rc;
}

static void mc_hle_deflateBound(Cpu *c) {
    uint64_t gs  = c->x[0];
    uLong src_len = (uLong)(uint32_t)c->x[1];
    int slot     = gs ? zdef_get_slot(gs) : -1;
    if (slot < 0) {
        c->x[0] = (uint64_t)compressBound(src_len);
        return;
    }
    c->x[0] = (uint64_t)deflateBound(&g_def_slots[slot].zs, src_len);
}

// One-shot helpers. Guest uLong is 64-bit (AArch64 LP64); pointers to uLong
// therefore occupy 8 bytes, so read/write them with g_ld64/g_st64.
static void mc_hle_compress2(Cpu *c) {
    uint64_t dest_ga    = c->x[0];
    uint64_t destlen_ga = c->x[1];
    uint64_t src_ga     = c->x[2];
    uLong    src_len    = (uLong)(uint32_t)c->x[3];
    int      level      = (int)(int32_t)c->x[4];
    if (!destlen_ga) {
        c->x[0] = (uint64_t)(int64_t)Z_STREAM_ERROR;
        return;
    }
    uLongf dl = (uLongf)(uint32_t)g_ld64(destlen_ga);
    int r = compress2((Bytef *)g_ptr(dest_ga), &dl, (const Bytef *)g_cptr(src_ga), src_len, level);
    g_st64(destlen_ga, (uint64_t)dl);
    c->x[0] = (uint64_t)(int64_t)r;
}

static void mc_hle_compress(Cpu *c) {
    uint64_t dest_ga    = c->x[0];
    uint64_t destlen_ga = c->x[1];
    uint64_t src_ga     = c->x[2];
    uLong    src_len    = (uLong)(uint32_t)c->x[3];
    if (!destlen_ga) {
        c->x[0] = (uint64_t)(int64_t)Z_STREAM_ERROR;
        return;
    }
    uLongf dl = (uLongf)(uint32_t)g_ld64(destlen_ga);
    int r = compress((Bytef *)g_ptr(dest_ga), &dl, (const Bytef *)g_cptr(src_ga), src_len);
    g_st64(destlen_ga, (uint64_t)dl);
    c->x[0] = (uint64_t)(int64_t)r;
}

static void mc_hle_compressBound(Cpu *c) {
    uLong src_len = (uLong)(uint32_t)c->x[0];
    c->x[0] = (uint64_t)compressBound(src_len);
}

static void mc_hle_uncompress(Cpu *c) {
    uint64_t dest_ga    = c->x[0];
    uint64_t destlen_ga = c->x[1];
    uint64_t src_ga     = c->x[2];
    uLong    src_len    = (uLong)(uint32_t)c->x[3];
    if (!destlen_ga) {
        c->x[0] = (uint64_t)(int64_t)Z_STREAM_ERROR;
        return;
    }
    uLongf dl = (uLongf)(uint32_t)g_ld64(destlen_ga);
    int r = uncompress((Bytef *)g_ptr(dest_ga), &dl, (const Bytef *)g_cptr(src_ga), src_len);
    g_st64(destlen_ga, (uint64_t)dl);
    c->x[0] = (uint64_t)(int64_t)r;
}

static void mc_hle_uncompress2(Cpu *c) {
    uint64_t dest_ga    = c->x[0];
    uint64_t destlen_ga = c->x[1];
    uint64_t src_ga     = c->x[2];
    uint64_t srclen_ga  = c->x[3];
    if (!destlen_ga || !srclen_ga) {
        c->x[0] = (uint64_t)(int64_t)Z_STREAM_ERROR;
        return;
    }
    uLongf dl = (uLongf)(uint32_t)g_ld64(destlen_ga);
    uLong  sl = (uLong)(uint32_t)g_ld64(srclen_ga);
    int r = uncompress2((Bytef *)g_ptr(dest_ga), &dl, (const Bytef *)g_cptr(src_ga), &sl);
    g_st64(destlen_ga, (uint64_t)dl);
    g_st64(srclen_ga, (uint64_t)sl);
    c->x[0] = (uint64_t)(int64_t)r;
}

// inflateReset/inflateReset2: libc_hle.c owns the inflate slots, so reset by
// chaining its public HLE entries (inflateEnd + inflateInit2_).
static void mc_inflate_reset_common(Cpu *c, int window_bits) {
    uint64_t gs = c->x[0];
    if (!gs) {
        c->x[0] = (uint64_t)(int64_t)Z_STREAM_ERROR;
        return;
    }
    HostFn end_fn = hle_lookup_impl("inflateEnd");
    HostFn init2_fn = hle_lookup_impl("inflateInit2_");
    uint64_t s1 = c->x[1], s2 = c->x[2], s3 = c->x[3];
    if (end_fn) {
        c->x[0] = gs;
        end_fn(c);
    }
    int rc = Z_STREAM_ERROR;
    if (init2_fn) {
        c->x[0] = gs;
        c->x[1] = (uint64_t)(int64_t)window_bits;
        init2_fn(c);
        rc = (int)(int32_t)c->x[0];
    }
    c->x[1] = s1; c->x[2] = s2; c->x[3] = s3;
    c->x[0] = (uint64_t)(int64_t)rc;
}

static void mc_hle_inflateReset(Cpu *c) {
    mc_inflate_reset_common(c, MAX_WBITS);
}

static void mc_hle_inflateReset2(Cpu *c) {
    int window_bits = (int)(int32_t)c->x[1];
    mc_inflate_reset_common(c, window_bits);
}

// ============================================================================
// libcurl hooks -> switchserver NEX bridge (mc_nex.c)
// ============================================================================
// The old "libcurl not available" stubs are gone: mc_nex.c opens a real
// WebSocket to the worker's /nex endpoint (WinHTTP on PC, page bridge via
// shared memory on web) and translates the game's ClientWeb traffic.
static void mc_curl_global_init_mem(Cpu *c)      { (void)c; c->x[0] = 0ull; }
static void mc_curl_global_cleanup(Cpu *c)       { (void)c; c->x[0] = 0ull; }
static void mc_curl_easy_init(Cpu *c)            { c->x[0] = mc_nex_curl_easy_init(c); }
static void mc_curl_easy_cleanup(Cpu *c)         { mc_nex_curl_easy_cleanup(c); }
static void mc_curl_easy_setopt(Cpu *c)          { mc_nex_curl_easy_setopt(c); }
static void mc_curl_easy_perform(Cpu *c)         { mc_nex_curl_easy_perform(c); }
static void mc_curl_easy_pause(Cpu *c)           { mc_nex_curl_easy_pause(c); }
static void mc_curl_easy_recv(Cpu *c)            { mc_nex_curl_easy_recv(c); }
static void mc_curl_easy_send(Cpu *c)            { mc_nex_curl_easy_send(c); }
static void mc_curl_formadd(Cpu *c)              { mc_nex_curl_formadd(c); }
static void mc_curl_slist_append(Cpu *c)         { c->x[0] = mc_nex_curl_slist_append(c); }
static void mc_curl_slist_free_all(Cpu *c)       { mc_nex_curl_slist_free_all(c); }

// ============================================================================
// Registration
// ============================================================================

void mc_extra_hle_register(void) {
    // nn::vi
    hle_register("_ZN2nn2vi10InitializeEv", mc_vi_initialize);
    hle_register("_ZN2nn2vi18OpenDefaultDisplayEPPNS0_7DisplayE", mc_vi_open_default_display);
    hle_register("_ZN2nn2vi20GetDisplayResolutionEPiS1_PKNS0_7DisplayE", mc_vi_get_display_resolution);
    hle_register("_ZN2nn2vi11CreateLayerEPPNS0_5LayerEPNS0_7DisplayEiiNS0_11PixelFormatE", mc_vi_create_layer);
    hle_register("_ZN2nn2vi19SetLayerScalingModeEPNS0_5LayerENS0_11ScalingModeE", mc_vi_set_layer_scaling_mode);
    hle_register("_ZN2nn2vi18SetLayerVisibilityEPNS0_5LayerEb", mc_vi_set_layer_visibility);
    hle_register("_ZN2nn2vi15GetNativeWindowEPPvPNS0_5LayerE", mc_vi_get_native_window);

    // nv:: graphics driver init
    hle_register("_ZN2nv18InitializeGraphicsEPvm", mc_nv_initialize_graphics);
    hle_register("_ZN2nv20SetGraphicsAllocatorEPFPvmmS0_EPFvS0_S0_EPFS0_S0_mS0_ES0_", mc_nv_set_graphics_allocator);
    hle_register("_ZN2nv28SetGraphicsDevtoolsAllocatorEPFPvmmS0_EPFvS0_S0_EPFS0_S0_mS0_ES0_", mc_nv_set_graphics_devtools_allocator);

    // zlib (deflate/compress side + reset helpers; inflate core lives in libc_hle.c)
    hle_register("compress",       mc_hle_compress);
    hle_register("compress2",      mc_hle_compress2);
    hle_register("compressBound",  mc_hle_compressBound);
    hle_register("uncompress",     mc_hle_uncompress);
    hle_register("uncompress2",    mc_hle_uncompress2);
    hle_register("deflate",        mc_hle_deflate);
    hle_register("deflateInit_",   mc_hle_deflateInit_);
    hle_register("deflateInit2_",  mc_hle_deflateInit2_);
    hle_register("deflateEnd",     mc_hle_deflateEnd);
    hle_register("deflateReset",   mc_hle_deflateReset);
    hle_register("deflateBound",   mc_hle_deflateBound);
    hle_register("inflateReset",   mc_hle_inflateReset);
    hle_register("inflateReset2",  mc_hle_inflateReset2);

    // libcurl
    hle_register("curl_global_init_mem", mc_curl_global_init_mem);
    hle_register("curl_global_cleanup",  mc_curl_global_cleanup);
    hle_register("curl_easy_init",       mc_curl_easy_init);
    hle_register("curl_easy_cleanup",    mc_curl_easy_cleanup);
    hle_register("curl_easy_setopt",     mc_curl_easy_setopt);
    hle_register("curl_easy_perform",    mc_curl_easy_perform);
    hle_register("curl_easy_pause",      mc_curl_easy_pause);
    hle_register("curl_easy_recv",       mc_curl_easy_recv);
    hle_register("curl_easy_send",       mc_curl_easy_send);
    hle_register("curl_formadd",         mc_curl_formadd);
    hle_register("curl_slist_append",    mc_curl_slist_append);
    hle_register("curl_slist_free_all",  mc_curl_slist_free_all);

    LOG("[mc-hle] extra HLE registered (vi=7 nv=3 zlib=13 curl=12)\n");
}
