// Minecraft Switch Edition -> Web/WASM boot harness (M1 headless runner).
//
// Mirrors the boot sequence of switch-wiiu-recomp-main/runtime/core/host_main.c,
// but runs inside Emscripten (Node or browser) with a plain malloc guest arena
// instead of POSIX mmap/mprotect.
//
// Layout:
//   /exefs  - ExeFS files (preloaded: main, sdk, rtld, subsdk0..3, main.npdm)
//   /romfs  - RomFS files (optional preload)
//   /save   - writable in-memory save directory
//
// Environment / argv:
//   --exefs DIR  --romfs DIR  --save DIR  --max-frames N  --timeout SEC
//   MC_MAX_FRAMES, MC_TIMEOUT, MC_HEAP_MB
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>

#if defined(MC_PC_TARGET)
#include "pc_emu.h"
#elif defined(__EMSCRIPTEN__)
#include <emscripten/emscripten.h>
#endif

#include "cpu.h"
#include "guest_mem.h"
#include "ipc.h"
#include "kernel.h"
#include "nvn.h"
#include "rt.h"
#include "wiiu_platform.h"

// ---- Guest memory globals (weak: a platform TU may provide strong copies) ----
// PC: MinGW PE-COFF weak *data* definitions alias to an unrelated default
// symbol (COFF weak externals), which corrupted g_heap_max at runtime.
#if defined(MC_PC_TARGET)
#define MC_GLOBAL_DEF
#define MC_WEAK_FN_DEF
#else
#define MC_GLOBAL_DEF __attribute__((weak))
#define MC_WEAK_FN_DEF __attribute__((weak))
#endif
MC_GLOBAL_DEF uint8_t *g_guest_base       = NULL;
MC_GLOBAL_DEF uint8_t *g_guest_arena      = NULL;
MC_GLOBAL_DEF size_t   g_guest_arena_size = 0;
MC_GLOBAL_DEF uint64_t g_heap_max         = HEAP_MAX;
MC_GLOBAL_DEF uint32_t g_simd_arena_size  = (uint32_t)GUEST_SIZE;

static void mc_oob_log(uint32_t kind, uint32_t ea, uint64_t pc, uint64_t lr) {
    static uint32_t n = 0;
    uint32_t k = __atomic_fetch_add(&n, 1u, __ATOMIC_RELAXED);
    if (k < 32u || (k & 4095u) == 0u) {
        LOG("[oob-guard #%u] %s%u ea=0x%08x pc=0x%08llx lr=0x%08llx\n",
            (unsigned)(k + 1u), (kind & 0x100u) ? "WR" : "RD", (unsigned)(kind & 0xFFu),
            (unsigned)ea, (unsigned long long)pc, (unsigned long long)lr);
    }
}
MC_GLOBAL_DEF void (*g_simd_oob_log)(uint32_t kind, uint32_t ea,
                                    uint64_t pc, uint64_t lr) = mc_oob_log;

// ---- Content roots (strong-defined in ACNH host_main.c; weak here) ----
MC_GLOBAL_DEF const char *g_exefs_dir       = "/exefs";
MC_GLOBAL_DEF const char *g_romfs_dir       = "/romfs";
MC_GLOBAL_DEF const char *g_save_dir        = "/save";
MC_GLOBAL_DEF const char *g_shader_pak_path = "/shaders.pak";

// ACNH-only entry points referenced by emitted lifted preambles / runtime hooks.
// They are optional for this title; weak fallbacks keep the link self-contained.
MC_WEAK_FN_DEF void rt_sead_cs_lock(Cpu *c)   { (void)c; }
MC_WEAK_FN_DEF void rt_sead_cs_unlock(Cpu *c) { (void)c; }
MC_WEAK_FN_DEF void vi_notify_vsync(void) { }

// Optional registration / platform hooks (ACNH showcase provides these).
extern void hle_register_all(void) __attribute__((weak));
extern void services_register_all(void) __attribute__((weak));
extern void nvn_wiiu_init(void) __attribute__((weak));
extern void nvn_wiiu_shutdown(void) __attribute__((weak));
extern void nvn_wiiu_frame_pump(void) __attribute__((weak));
extern void game_hot_hle_t22_render_smp_shutdown(void) __attribute__((weak));

static uint64_t s_boot_t0_ns = 0;

static double boot_elapsed_s(void) {
    // wiiu_time_ns() is monotonic from ~0 at first call, so a zero start time is valid
    // (do NOT treat 0 as "unset": that made every timestamp +0.000s and disabled --timeout).
    uint64_t now = wiiu_time_ns();
    return (now >= s_boot_t0_ns) ? (double)(now - s_boot_t0_ns) * 1e-9 : 0.0;
}

// ============================================================================
// Guest arena: plain heap allocation (no mmap). The arena is aligned so that
// g_guest_base = arena - GUEST_LO never underflows below the malloc block.
// ============================================================================
static void allocate_guest_arena(uint64_t heap_max) {
    size_t pad = (size_t)GUEST_LO + 0x10000u;
    size_t total = pad + (size_t)GUEST_SIZE;
    uint8_t *raw = (uint8_t *)malloc(total);
    if (!raw) {
#ifdef MC_DEV_BUILD
        fprintf(stderr, "[web] FATAL: malloc(%zu MiB) for guest arena failed\n", total >> 20);
#endif
        exit(2);
    }
    uintptr_t lo = (uintptr_t)raw + pad;
    lo = (lo + 0xFFFFu) & ~(uintptr_t)0xFFFFu;
    uint8_t *arena = (uint8_t *)lo;
    if (arena + (size_t)GUEST_SIZE > raw + total) {
        // Alignment ate into the tail: allocate a fresh block with extra slack.
        free(raw);
        raw = (uint8_t *)malloc(total + 0x20000u);
        if (!raw) {
#ifdef MC_DEV_BUILD
            fprintf(stderr, "[web] FATAL: guest arena realloc failed\n");
#endif
            exit(2);
        }
        lo = ((uintptr_t)raw + pad + 0xFFFFu) & ~(uintptr_t)0xFFFFu;
        arena = (uint8_t *)lo;
    }
    memset(arena, 0, (size_t)GUEST_SIZE);
    g_guest_arena      = arena;
    g_guest_arena_size = (size_t)GUEST_SIZE;
    g_simd_arena_size  = (uint32_t)GUEST_SIZE;
    g_guest_base       = (uint8_t *)((uintptr_t)arena - (uintptr_t)GUEST_LO);
    g_heap_max         = heap_max;

    LOG("[mem] web guest arena: host=%p base=%p size=%zu MiB (heap_max=%llu MiB, lo=0x%llx)\n",
        (void *)arena, (void *)g_guest_base, g_guest_arena_size >> 20,
        (unsigned long long)(g_heap_max >> 20), (unsigned long long)GUEST_LO);
}

// ============================================================================
// rtld init/fini & nn::init::Start boot sequence (mirror of host_main.c)
// ============================================================================
static void run_init_array(Cpu *c, uint64_t arr, uint64_t size) {
    for (uint64_t i = 0; i < size / 8ull; i++) {
        uint64_t fn = g_ld64(arr + i * 8ull);
        if (fn) guest_call(c, fn);
    }
}

static void module_init(Cpu *c, Module *m) {
    if (!m) return;
    LOG("[rtld] init %s (DT_INIT=0x%llx, %llu init_array entries) +%.3fs\n",
        m->name, (unsigned long long)m->init,
        (unsigned long long)(m->init_array_sz / 8ull), boot_elapsed_s());
    if (m->init) guest_call(c, m->init);
    else run_init_array(c, m->init_array, m->init_array_sz);
}

static void rtld_init_sdk(Cpu *c) {
    Module *sdk = loader_module("sdk");
    if (sdk) module_init(c, sdk);
    for (int i = 1; i < g_nmodules; i++) {
        if (&g_modules[i] != sdk) module_init(c, &g_modules[i]);
    }
}

static void rtld_init_main(Cpu *c) {
    if (g_nmodules > 0) module_init(c, &g_modules[0]);
}

static void rtld_init_all(Cpu *c) {
    rtld_init_sdk(c);
    rtld_init_main(c);
}

static void rtld_fini(Cpu *c) {
    for (int i = 0; i < g_nmodules; i++) {
        Module *m = &g_modules[i];
        if (m->fini) {
            guest_call(c, m->fini);
        } else if (m->fini_array_sz) {
            for (uint64_t k = m->fini_array_sz / 8ull; k-- > 0;) {
                uint64_t fn = g_ld64(m->fini_array + k * 8ull);
                if (fn) guest_call(c, fn);
            }
        }
    }
}

// Detect the callback order inside nn::init::Start: class 1 = runtime init
// callbacks, class 2 = main init callback, class 3 = fini.
static bool init_start_order(uint64_t start, int cls[3]) {
    uint64_t startup = loader_find_symbol("nninitStartup");
    uint64_t nnmain  = loader_find_symbol("nnMain");
    if (!startup || !nnmain) return false;

    int reg_cb[32];
    for (int i = 0; i < 32; i++) reg_cb[i] = -1;
    reg_cb[2] = 0;
    reg_cb[3] = 1;
    reg_cb[4] = 2;

    int stage = 1;
    bool saw_main = false;
    cls[0] = cls[1] = cls[2] = 0;

    for (uint64_t pc = start; pc < start + 0x200ull; pc += 4ull) {
        uint32_t w = g_ld32(pc);
        if ((w & 0xFFE0FFE0u) == 0xAA0003E0u) {
            int d = (int)(w & 31u);
            int m = (int)((w >> 16) & 31u);
            reg_cb[d] = reg_cb[m];
        } else if ((w & 0xFFFFFC1Fu) == 0xD63F0000u) {
            int cb = reg_cb[(w >> 5) & 31u];
            if (cb >= 0 && !cls[cb]) cls[cb] = stage;
        } else if ((w & 0xFC000000u) == 0x94000000u) {
            int64_t disp = (int64_t)((int32_t)(w << 6) >> 6) * 4;
            uint64_t t = (uint64_t)((int64_t)pc + disp);
            uint32_t w0 = g_ld32(t);
            uint32_t w1 = g_ld32(t + 4ull);
            if ((w0 & 0x9F00001Fu) != 0x90000010u || (w1 & 0xFFC003FFu) != 0xF9400211u) continue;
            int64_t imm = ((int64_t)(((w0 >> 5) & 0x7FFFFu) << 2 | ((w0 >> 29) & 3u)) << 44) >> 32;
            uint64_t got = (t & ~0xFFFull) + (uint64_t)imm + (uint64_t)((w1 >> 10) & 0xFFFu) * 8ull;
            uint64_t target = g_ld64(got);
            if (target == startup && stage == 1) stage = 2;
            else if (target == nnmain) { stage = 3; saw_main = true; }
        } else if (w == 0xD65F03C0u || (w & 0xFC000000u) == 0x14000000u) {
            break;
        } else {
            int d = (int)(w & 31u);
            if (((w >> 26) & 7u) == 4u || ((w >> 25) & 7u) == 5u || ((w >> 22) & 0x3FFu) == 0x3E5u) {
                reg_cb[d] = -1;
            }
        }
    }
    return saw_main && cls[0] != 0;
}

// Fallback boot for titles without nn::init::Start (e.g. Minecraft Switch v0):
// rtld normally calls each module's DT_INIT (musl DSO init + .init_array),
// then jumps to the executable's nninitStartup entry (heap/allocator setup),
// after which nnMain runs.  We mirror that sequence here.
static bool mc_call_sym(Cpu *c, const char *name) {
    uint64_t a = loader_find_symbol(name);
    if (!a) return false;
    LOG("[boot] fallback: %s 0x%llx (+%.3fs)\n", name, (unsigned long long)a, boot_elapsed_s());
    guest_call(c, a);
    return true;
}

static void mc_fallback_boot(Cpu *c) {
    Module *sdk  = loader_module("sdk");
    Module *mainm = (g_nmodules > 0) ? &g_modules[0] : NULL;

    // Mirror the real rtld startup order (from rtld _start disassembly):
    //   __nnDetailInitLibc0 -> nnosInitialize(argc/argv) -> __nnDetailInitLibc1
    //   -> nndiagStartup -> nninitInitializeSdkModule -> nninitStartup
    //   -> __nnDetailInitLibc2 -> module DT_INIT/.init_array -> nnMain
    mc_call_sym(c, "__nnDetailInitLibc0");
    {
        uint64_t nnos = loader_find_symbol("nnosInitialize");
        if (nnos) {
            /* rtld passes the main thread handle as x0 (stored in g_OsBootParamter,
               later used with svcGetThreadPriority) and a boot-parameter pointer as x1. */
            c->x[0] = (uint64_t)kernel_current_thread_handle();
            c->x[1] = 0;
            LOG("[boot] fallback: nnosInitialize 0x%llx (+%.3fs)\n", (unsigned long long)nnos, boot_elapsed_s());
            guest_call(c, nnos);
        }
    }
    mc_call_sym(c, "__nnDetailInitLibc1");
    mc_call_sym(c, "nndiagStartup");
    mc_call_sym(c, "nninitInitializeSdkModule");
    mc_call_sym(c, "nninitInitializeAbortObserver");
    mc_call_sym(c, "nninitStartup");
    mc_call_sym(c, "__nnDetailInitLibc2");

    // Module initializers (musl DSO init + .init_array).  Run after
    // nninitStartup so the sdk StandardAllocator is live for constructors.
    if (sdk && (sdk->init || sdk->init_array_sz)) {
        LOG("[boot] fallback: sdk DT_INIT + init_array (+%.3fs)\n", boot_elapsed_s());
        module_init(c, sdk);
    }
    if (mainm && (mainm->init || mainm->init_array_sz)) {
        LOG("[boot] fallback: main DT_INIT + init_array (+%.3fs)\n", boot_elapsed_s());
        module_init(c, mainm);
    }
    mc_call_sym(c, "nnMain");
    LOG("[boot] fallback boot returned (+%.3fs)\n", boot_elapsed_s());
}

static void boot_guest_main(void) {
    uint32_t stack_size = 0x100000u;
    int prio = 44;
    int core = 0;

    char npdm_path[512];
    snprintf(npdm_path, sizeof(npdm_path), "%s/main.npdm", g_exefs_dir);
    FILE *f = fopen(npdm_path, "rb");
    if (f) {
        uint8_t meta[0x80];
        if (fread(meta, 1, sizeof(meta), f) == sizeof(meta) && memcmp(meta, "META", 4) == 0) {
            prio       = meta[0x0E];
            core       = meta[0x0F];
            stack_size = le_ld32(meta + 0x1C);
        }
        fclose(f);
    }
    LOG("[boot] main thread: prio=%d core=%d stack=0x%x (+%.3fs)\n",
        prio, core, stack_size, boot_elapsed_s());

    uint64_t fini   = hle_register("<rtld_fini>", rtld_fini);
    uint64_t start  = loader_find_symbol("_ZN2nn4init5StartEmmPFvvES2_S2_");
    uint64_t start2 = start ? 0 : loader_find_symbol("_ZN2nn4init5StartEmmPFvvES2_");

    int cls[3] = { 0, 0, 0 };
    if ((start || start2) && init_start_order(start ? start : start2, cls)) {
        bool premain = (cls[0] == 2 || cls[1] == 2 || cls[2] == 2);
        uint64_t cb[3] = { 0, 0, 0 };
        for (int i = 0; i < 3; i++) {
            if (cls[i] == 1) {
                cb[i] = premain ? hle_register("<rtld_init_sdk>", rtld_init_sdk)
                                : hle_register("<rtld_init_all>", rtld_init_all);
            } else if (cls[i] == 2) {
                cb[i] = hle_register("<rtld_init_main>", rtld_init_main);
            } else if (cls[i] == 3) {
                cb[i] = fini;
            }
        }
        LOG("[boot] launching nn::init::Start (%s callbacks) at 0x%llx (+%.3fs)\n",
            start ? "3" : "2", (unsigned long long)(start ? start : start2), boot_elapsed_s());
        KThread *t = kernel_create_main_thread(start ? start : start2, stack_size, prio, core);
        kernel_run_main(t, t->handle, 0, cb[0], cb[1], cb[2]);
    } else if (start) {
        uint64_t init_sdk  = hle_register("<rtld_init_sdk>", rtld_init_sdk);
        uint64_t init_main = hle_register("<rtld_init_main>", rtld_init_main);
        LOG("[boot] launching nn::init::Start (3 callbacks) at 0x%llx (+%.3fs)\n",
            (unsigned long long)start, boot_elapsed_s());
        KThread *t = kernel_create_main_thread(start, stack_size, prio, core);
        kernel_run_main(t, t->handle, 0, init_sdk, init_main, fini);
    } else if (start2) {
        uint64_t init_all = hle_register("<rtld_init_all>", rtld_init_all);
        LOG("[boot] launching nn::init::Start (2 callbacks) at 0x%llx (+%.3fs)\n",
            (unsigned long long)start2, boot_elapsed_s());
        KThread *t = kernel_create_main_thread(start2, stack_size, prio, core);
        kernel_run_main(t, t->handle, 0, init_all, fini, 0);
    } else {
        uint64_t startup = loader_find_symbol("nninitStartup");
        uint64_t nnmain  = loader_find_symbol("nnMain");
        uint64_t entry   = startup ? startup : nnmain;
        if (!entry) {
#ifdef MC_DEV_BUILD
            fprintf(stderr, "[boot] FATAL: neither nn::init::Start, nninitStartup, nor nnMain found\n");
#endif
            return;
        }
        uint64_t tramp = hle_register("<mc_fallback_boot>", mc_fallback_boot);
        LOG("[boot] launching fallback entry 0x%llx via trampoline 0x%llx (+%.3fs)\n",
            (unsigned long long)entry, (unsigned long long)tramp, boot_elapsed_s());
        KThread *t = kernel_create_main_thread(tramp, stack_size, prio, core);
        kernel_run_main(t, t->handle, 0, 0, 0, 0);
    }
}

static bool proc_running(void) {
    return wiiu_platform_proc_running();
}

// zlib uncompress() HLE: main imports it, but ACNH only registered inflate*.
#if defined(MC_WEB_TARGET)
#include <zlib.h>
static void mc_hle_uncompress(Cpu *c) {
    uint32_t dest_ga    = (uint32_t)c->x[0];
    uint32_t destlen_ga = (uint32_t)c->x[1];
    uint32_t src_ga     = (uint32_t)c->x[2];
    uLong    src_len    = (uLong)c->x[3];
    uLongf   dl         = (uLongf)le_ld32(g_cptr(destlen_ga));
    int r = uncompress((Bytef *)g_ptr(dest_ga), &dl, (const Bytef *)g_cptr(src_ga), src_len);
    le_st32(g_ptr(destlen_ga), (uint32_t)dl);
    c->x[0] = (uint64_t)(int64_t)r;
}
static void mc_hle_uncompress2(Cpu *c) {
    uint32_t dest_ga    = (uint32_t)c->x[0];
    uint32_t destlen_ga = (uint32_t)c->x[1];
    uint32_t src_ga     = (uint32_t)c->x[2];
    uint32_t srclen_ga  = (uint32_t)c->x[3];
    uLongf   dl = (uLongf)le_ld32(g_cptr(destlen_ga));
    uLong    sl = (uLong)le_ld32(g_cptr(srclen_ga));
    int r = uncompress2((Bytef *)g_ptr(dest_ga), &dl, (const Bytef *)g_cptr(src_ga), &sl);
    le_st32(g_ptr(destlen_ga), (uint32_t)dl);
    le_st32(g_ptr(srclen_ga), (uint32_t)sl);
    c->x[0] = (uint64_t)(int64_t)r;
}
static void mc_register_zlib_hle(void) {
    hle_register("uncompress", mc_hle_uncompress);
    hle_register("uncompress2", mc_hle_uncompress2);
}

// Temporary fallback nn::audio HLE used only when the sibling mc_audio.c
// (mc_audio_register) is not linked.  Lets boot proceed with silent audio
// instead of crashing inside the SDK's OpenAudioRenderer when the audren:u
// IPC service is a logging stub.
static void mc_audio_open_fallback(Cpu *c) {
    uint32_t out_ga = (uint32_t)c->x[0];
    uint64_t obj = hle_alloc_guest(0x40ull);
    if (obj) g_zero(obj, 0x40u);
    if (out_ga) g_st64(out_ga, obj);
    c->x[0] = 0ull;
}
static void mc_audio_ret_ok(Cpu *c)             { (void)c; c->x[0] = 0ull; }
static void mc_audio_sample_rate(Cpu *c)        { (void)c; c->x[0] = 48000ull; }
static void mc_audio_sample_count(Cpu *c)       { (void)c; c->x[0] = 240ull; }
static void mc_audio_mix_count(Cpu *c)          { (void)c; c->x[0] = 1ull; }
static void mc_audio_state(Cpu *c)              { (void)c; c->x[0] = 1ull; }
static void mc_audio_time_limit(Cpu *c)         { (void)c; c->x[0] = 5ull; }
static void mc_register_audio_fallback_hle(void) {
    hle_register("_ZN2nn5audio17OpenAudioRendererEPNS0_19AudioRendererHandleEPNS_2os11SystemEventERKNS0_22AudioRendererParameterEPvm", mc_audio_open_fallback);
    hle_register("_ZN2nn5audio18CloseAudioRendererENS0_19AudioRendererHandleE", mc_audio_ret_ok);
    hle_register("_ZN2nn5audio18StartAudioRendererENS0_19AudioRendererHandleE", mc_audio_ret_ok);
    hle_register("_ZN2nn5audio17StopAudioRendererENS0_19AudioRendererHandleE", mc_audio_ret_ok);
    hle_register("_ZN2nn5audio26RequestUpdateAudioRendererENS0_19AudioRendererHandleEPKNS0_19AudioRendererConfigE", mc_audio_ret_ok);
    hle_register("_ZN2nn5audio26GetAudioRendererSampleRateENS0_19AudioRendererHandleE", mc_audio_sample_rate);
    hle_register("_ZN2nn5audio27GetAudioRendererSampleCountENS0_19AudioRendererHandleE", mc_audio_sample_count);
    hle_register("_ZN2nn5audio30GetAudioRendererMixBufferCountENS0_19AudioRendererHandleE", mc_audio_mix_count);
    hle_register("_ZN2nn5audio21GetAudioRendererStateENS0_19AudioRendererHandleE", mc_audio_state);
    hle_register("_ZN2nn5audio34SetAudioRendererRenderingTimeLimitENS0_19AudioRendererHandleEi", mc_audio_ret_ok);
    hle_register("_ZN2nn5audio34GetAudioRendererRenderingTimeLimitENS0_19AudioRendererHandleE", mc_audio_time_limit);
    LOG("[mc-hle] fallback nn::audio HLE registered (silent audio; mc_audio.c not linked)\n");
}
#endif

#if defined(__EMSCRIPTEN_PTHREADS__) && defined(MC_WEB_TARGET)
// With pthreads the guest main thread runs on its own worker, so the JS main
// thread must return to the Node/browser event loop between pumps.  This lets
// pthread log messages arrive and keeps the page responsive.
static uint64_t s_pump_frames = 0;
static uint64_t s_pump_max = 0;
static double   s_pump_timeout = 0.0;

static int s_shutdown_done = 0;

static void runner_shutdown_and_exit(void) {
    if (s_shutdown_done) { emscripten_force_exit(0); return; }
    s_shutdown_done = 1;
    LOG("[boot] runner exiting at +%.3fs (pumps=%llu, main_done=%d, presents=%llu)\n",
        boot_elapsed_s(), (unsigned long long)s_pump_frames, (int)kernel_main_finished(),
        (unsigned long long)g_nvn_presents);
    wiiu_log_flush();
    kernel_stop_threads();
    if (game_hot_hle_t22_render_smp_shutdown) game_hot_hle_t22_render_smp_shutdown();
    if (nvn_wiiu_shutdown) nvn_wiiu_shutdown();
    backend_shutdown();
    wiiu_log_flush();
    emscripten_force_exit(0);
}

static void runner_pump_cb(void *arg) {
    (void)arg;
    static double s_next_dump = 0.0;
    if (!proc_running() || kernel_main_finished()) { runner_shutdown_and_exit(); return; }
    if (nvn_wiiu_frame_pump) nvn_wiiu_frame_pump();
    else kernel_sched_point();
    s_pump_frames++;
    /* Diagnostic: snapshot all guest threads every 5 s (state, wait, PC, bt). */
    {
        double now_s = boot_elapsed_s();
        if (s_next_dump == 0.0) s_next_dump = now_s + 5.0;
        else if (now_s >= s_next_dump) {
            s_next_dump = now_s + 5.0;
            kernel_dump_threads("[thr5s]");
        }
    }
    if (s_pump_max && s_pump_frames >= s_pump_max) {
        LOG("[boot] reached --max-frames=%llu at +%.3fs\n",
            (unsigned long long)s_pump_max, boot_elapsed_s());
        runner_shutdown_and_exit();
        return;
    }
    if (s_pump_timeout > 0.0 && boot_elapsed_s() >= s_pump_timeout) {
        LOG("[boot] reached --timeout=%.2fs (pumps=%llu) at +%.3fs\n",
            s_pump_timeout, (unsigned long long)s_pump_frames, boot_elapsed_s());
        kernel_dump_threads("[web-timeout]");
        runner_shutdown_and_exit();
    }
}
#endif

int main(int argc, char **argv) {
    const char *exefs = "/exefs";
    const char *romfs = "/romfs";
    const char *save  = "/save";
    uint64_t max_frames = 0;
    double timeout_s = 0.0;
    uint64_t heap_max = (uint64_t)HEAP_MAX;

    const char *e;
    if ((e = getenv("MC_MAX_FRAMES")) && e[0]) max_frames = strtoull(e, NULL, 0);
    if ((e = getenv("MC_TIMEOUT")) && e[0]) timeout_s = strtod(e, NULL);
    if ((e = getenv("MC_HEAP_MB")) && e[0]) {
        unsigned long mb = strtoul(e, NULL, 0);
        if (mb >= 128ul && ((uint64_t)mb << 20) <= (uint64_t)HEAP_MAX) {
            heap_max = ((uint64_t)mb << 20) & ~0x1FFFFFull;
        }
    }

    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "--exefs") == 0 && i + 1 < argc) exefs = argv[++i];
        else if (strcmp(argv[i], "--romfs") == 0 && i + 1 < argc) romfs = argv[++i];
        else if (strcmp(argv[i], "--save") == 0 && i + 1 < argc) save = argv[++i];
        else if (strcmp(argv[i], "--max-frames") == 0 && i + 1 < argc) max_frames = strtoull(argv[++i], NULL, 0);
        else if (strcmp(argv[i], "--timeout") == 0 && i + 1 < argc) timeout_s = strtod(argv[++i], NULL);
    }

    s_boot_t0_ns = wiiu_time_ns();
    g_exefs_dir = exefs;
    g_romfs_dir = romfs;
    g_save_dir  = save;

    mkdir(save, 0777);

    LOG("=== Minecraft Switch Edition -> Web/WASM headless runner ===\n");
    LOG("[boot] paths: exefs=%s romfs=%s save=%s\n", exefs, romfs, save);

    wiiu_platform_init();

    allocate_guest_arena(heap_max);

    // Register the lifted main/sdk function tables (generated by tools/lift_main.py).
    extern const GameLibModule main_module __attribute__((weak));
    extern const GameLibModule sdk_module __attribute__((weak));
    if (&main_module) gamelib_register_part(&main_module);
    if (&sdk_module) gamelib_register_part(&sdk_module);
    {
        uint32_t nparts = 0;
        gamelib_get_parts(&nparts);
        LOG("[boot] gamelib parts registered: %u (+%.3fs)\n", nparts, boot_elapsed_s());
    }

    ipc_init();
    if (hle_register_all) hle_register_all();
#if defined(MC_WEB_TARGET)
    mc_register_zlib_hle();
#endif
    if (services_register_all) services_register_all();
    if (nvn_wiiu_init) nvn_wiiu_init();

#if defined(MC_WEB_TARGET)
    // Optional sibling-provided HLE/service registration hooks (weak: absent if
    // the corresponding web_target/runtime/mc_*.c file is not present).
    {
        extern void mc_extra_hle_register(void) __attribute__((weak));
        extern void mc_fs_register(void) __attribute__((weak));
        extern void mc_input_register(void) __attribute__((weak));
        extern void mc_audio_register(void) __attribute__((weak));
        extern void mc_save_register(void) __attribute__((weak));
        extern void mc_net_register(void) __attribute__((weak));
        extern void mc_services_register(void) __attribute__((weak));
        extern void mc_os_threads_register(void) __attribute__((weak));
        extern void mc_nvn_shaders_register(void) __attribute__((weak));
        extern void mc_swkbd_register(void) __attribute__((weak));
        if (mc_extra_hle_register)   mc_extra_hle_register();
        if (mc_fs_register)          mc_fs_register();
        if (mc_input_register)       mc_input_register();
        if (mc_audio_register)       mc_audio_register();
        if (mc_save_register)        mc_save_register();
        if (mc_net_register)         mc_net_register();
        if (mc_services_register)    mc_services_register();
        if (mc_os_threads_register)  mc_os_threads_register();
        if (mc_nvn_shaders_register) mc_nvn_shaders_register();
        if (mc_swkbd_register)       mc_swkbd_register();
        // Fallback audio only when the real audio HLE module is absent.
        extern void mc_audio_register(void) __attribute__((weak));
        if (!mc_audio_register) mc_register_audio_fallback_hle();
    }
#endif

    loader_load(g_exefs_dir);
    dispatch_init();
    kernel_init();

    LOG("[boot] modules loaded: %d (+%.3fs)\n", g_nmodules, boot_elapsed_s());
    boot_guest_main();

#if defined(__EMSCRIPTEN_PTHREADS__) && defined(MC_WEB_TARGET)
    s_pump_max = max_frames;
    s_pump_timeout = timeout_s;
    s_pump_frames = 0;
    emscripten_set_main_loop_arg(runner_pump_cb, NULL, 0, 1);
#if defined(MC_PC_TARGET)
    // Fallback for any loop exit that bypassed runner_shutdown_and_exit:
    // stop threads and flush save data before the process leaves.
    if (!s_shutdown_done) {
        s_shutdown_done = 1;
        LOG("[boot] window closed; flushing saves and stopping\n");
        kernel_stop_threads();
        if (game_hot_hle_t22_render_smp_shutdown) game_hot_hle_t22_render_smp_shutdown();
        if (nvn_wiiu_shutdown) nvn_wiiu_shutdown();
        backend_shutdown();
        wiiu_log_flush();
    }
#endif
    return 0;
#else
    uint64_t frames = 0;
    // PC host: the window X button / WM_CLOSE must end the game loop too.
    extern int pc_window_should_quit(void) __attribute__((weak));
    while (proc_running() && !kernel_main_finished() &&
           !(pc_window_should_quit && pc_window_should_quit())) {
        if (nvn_wiiu_frame_pump) nvn_wiiu_frame_pump();
        else kernel_sched_point();
        frames++;
        if (max_frames && frames >= max_frames) {
            LOG("[boot] reached --max-frames=%llu at +%.3fs\n",
                (unsigned long long)max_frames, boot_elapsed_s());
            break;
        }
        if (timeout_s > 0.0 && boot_elapsed_s() >= timeout_s) {
            LOG("[boot] reached --timeout=%.2fs (pumps=%llu) at +%.3fs\n",
                timeout_s, (unsigned long long)frames, boot_elapsed_s());
            kernel_dump_threads("[web-timeout]");
            break;
        }
    }

    LOG("[boot] runner exiting at +%.3fs (pumps=%llu, main_done=%d, presents=%llu)\n",
        boot_elapsed_s(), (unsigned long long)frames, (int)kernel_main_finished(),
        (unsigned long long)g_nvn_presents);
    wiiu_log_flush();
    kernel_stop_threads();
    if (game_hot_hle_t22_render_smp_shutdown) game_hot_hle_t22_render_smp_shutdown();
    if (nvn_wiiu_shutdown) nvn_wiiu_shutdown();
    backend_shutdown();
    return 0;
#endif
}
