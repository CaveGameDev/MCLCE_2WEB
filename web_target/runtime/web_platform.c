// Browser / Node platform layer for the MC web target (Emscripten / wasm32).
// Implements the subset of runtime/include/wiiu_platform.h used by the portable
// runtime C files. Threads and condition variables use pthreads when the build
// enables -pthread (__EMSCRIPTEN_PTHREADS__); otherwise they degrade to
// single-thread no-ops (wiiu_thread_create runs the function inline).
#if defined(__EMSCRIPTEN__) || defined(MC_WEB_TARGET)

#include <emscripten/emscripten.h>
#include <emscripten/threading.h>
#include <errno.h>
#include <fcntl.h>
#include <malloc.h>
#include <math.h>
#include <pthread.h>
#include <sched.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>

#include "wiiu_platform.h"

// ============================================================================
// Logging
// ============================================================================
static volatile uint64_t s_log_frame_count = 0;
static volatile uint32_t s_log_draws = 0;
static volatile int s_proc_state = 0; // 0 foreground, 1 background, 2 exiting

#if defined(__EMSCRIPTEN_PTHREADS__)
static void wiiu_log_on_main(void *s) {
    fputs((const char *)s, stderr);
    fflush(stderr);
    free(s);
}
#endif
void wiiu_log(const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
#if defined(__EMSCRIPTEN_PTHREADS__)
    if (!emscripten_is_main_runtime_thread()) {
        /* On pthread workers every stdio write turns into a proxied fd_write
           syscall to the main runtime thread, and vfprintf holds the stderr
           FILE lock while that proxy blocks.  If the main thread is executing
           a worker's GL-batch proxy call and logs too, both sides deadlock.
           Format into a local buffer and queue an async print on the main
           runtime thread (no stdio lock, no blocking syscall on the worker). */
        char buf[4096];
        int n = vsnprintf(buf, sizeof buf, fmt, ap);
        va_end(ap);
        if (n > 0) {
            if (n >= (int)sizeof buf) n = (int)sizeof buf - 1;
            buf[n] = 0;
            char *cp = (char *)malloc((size_t)n + 1u);
            if (cp) {
                memcpy(cp, buf, (size_t)n + 1u);
                emscripten_async_run_in_main_runtime_thread(EM_FUNC_SIG_VI, wiiu_log_on_main, cp);
            }
        }
        return;
    }
#endif
    vfprintf(stderr, fmt, ap);
    va_end(ap);
    fflush(stderr);
}
void wiiu_log_flush(void) { fflush(stderr); }
void wiiu_log_flush_sync(void) { fflush(stderr); }
void wiiu_log_set_gpu_diag(uint64_t frame_count, uint32_t frame_draws, uint32_t in_render_pass,
                           uint64_t last_vs_hash, uint64_t last_fs_hash,
                           uint64_t gx2_submitted, uint64_t gx2_retired,
                           uint32_t mem1_fallbacks, uint32_t shader_misses) {
    (void)in_render_pass; (void)last_vs_hash; (void)last_fs_hash;
    (void)gx2_submitted; (void)gx2_retired; (void)mem1_fallbacks; (void)shader_misses;
    s_log_frame_count = frame_count;
    s_log_draws = frame_draws;
}
uint64_t wiiu_log_get_frame_count(void) { return s_log_frame_count; }
void wiiu_log_set_perf_counters(uint32_t a, uint32_t b, uint32_t c, uint32_t d) {
    (void)a; (void)b; (void)c; (void)d;
}
void wiiu_register_stall_cb(void (*cb)(void)) { (void)cb; }
void wiiu_log_get_stats(uint32_t *out_dropped, const char **out_path) {
    if (out_dropped) *out_dropped = 0;
    if (out_path) *out_path = "";
}

// ============================================================================
// Time
// ============================================================================
uint64_t wiiu_time_ns(void) {
    // Emscripten 5.x emscripten_get_now() returns performance.timeOrigin + performance.now()
    // (epoch-scale milliseconds, ~1.8e12).  Multiplying that to ns and then to 19.2 MHz ticks
    // overflows 64-bit and pushes ticks above 2^63, which makes nn::os::TimedWaitEvent clamp
    // every deadline to INT64_MAX (timed waits never expire / deadlock).  Rebase to a monotonic
    // zero at first call.  The wasm static lives in shared linear memory, so all pthread workers
    // see the same base.
    static double base_ms = -1.0;
    double now_ms = emscripten_get_now();
    if (base_ms < 0.0) base_ms = now_ms;
    double ms = now_ms - base_ms;
    if (ms < 0.0) ms = 0.0;
    return (uint64_t)(ms * 1000000.0);
}
uint64_t wiiu_switch_ticks(void) {
    // 19.2 MHz ticks = ns * 192 / 10000 (no 128-bit math on wasm32).
    // Split to stay exact and avoid overflow of ns*192 for long uptimes.
    uint64_t ns = wiiu_time_ns();
    return (ns / 10000ull) * 192ull + ((ns % 10000ull) * 192ull) / 10000ull;
}
int64_t wiiu_get_tb_to_systime_delta(void) { return 0; }
void wiiu_sleep_ns(uint64_t ns) {
#if defined(__EMSCRIPTEN_PTHREADS__)
    /* Chrome worker timers (Atomics.wait / nanosleep) round every timeout up
       to the ~15.6 ms system tick, so a 1 ms guest sleep really took ~15 ms.
       That breaks every short poll/wait in the guest and the audio pacer.
       Long waits sleep with a margin, then the last SPIN_NS are spun with
       performance.now() so short sleeps are accurate. */
    const uint64_t SPIN_NS = 20000000ull; /* > one 15.6 ms tick */
    uint64_t end = wiiu_time_ns() + ns;   /* deadline from the call time */
    if (ns > SPIN_NS) {
        uint64_t bulk = ns - SPIN_NS;
        struct timespec ts;
        ts.tv_sec = (time_t)(bulk / 1000000000ull);
        ts.tv_nsec = (long)(bulk % 1000000000ull);
        nanosleep(&ts, NULL);
    }
    while (wiiu_time_ns() < end) { /* spin: accurate short sleep */ }
#else
    // Single-thread build: bounded spin (used only for short retry backoffs).
    uint64_t t0 = wiiu_time_ns();
    if (ns > 2000000ull) ns = 2000000ull;
    while (wiiu_time_ns() - t0 < ns) { /* spin */ }
#endif
}

// ============================================================================
// Lifecycle / ProcUI
// ============================================================================
static void (*s_fg_release_cb)(void) = NULL;
static void (*s_fg_acquire_cb)(void) = NULL;
static void (*s_save_flush_cb)(uint64_t) = NULL;

bool wiiu_platform_init(void) { s_proc_state = 0; return true; }
void wiiu_platform_shutdown(void) { fflush(stderr); }
WiiuProcState wiiu_platform_proc_poll(void) { return (WiiuProcState)s_proc_state; }
bool wiiu_platform_proc_running(void) { return s_proc_state != 2; }
bool wiiu_platform_in_foreground(void) { return s_proc_state == 0; }
void wiiu_platform_set_foreground(bool fg) { s_proc_state = fg ? 0 : 1; }
void wiiu_platform_register_fg_cbs(void (*release_cb)(void), void (*acquire_cb)(void)) {
    s_fg_release_cb = release_cb; s_fg_acquire_cb = acquire_cb;
}
void wiiu_platform_register_save_flush_cb(void (*save_flush_cb)(uint64_t timeout_ns)) {
    s_save_flush_cb = save_flush_cb;
}
void wiiu_platform_flush_log_for_exit(uint64_t timeout_ns) { (void)timeout_ns; fflush(stderr); }
void wiiu_platform_exit_wiiu(void) { s_proc_state = 2; }
void wiiu_platform_disarm_exception_handlers(void) {}
void wiiu_mem1_release_foreground(void) {}
bool wiiu_mem1_reinit(void) { return true; }
uint32_t wiiu_mem1_epoch(void) { return 1; }
void wiiu_fg_release_foreground(void) {}
bool wiiu_fg_reinit(void) { return true; }
uint32_t wiiu_fg_epoch(void) { return 1; }

// ============================================================================
// Memory helpers (malloc-backed; guest arena is owned by the boot main)
// ============================================================================
static void *xaligned(size_t size, size_t align) {
    if (align < sizeof(void *)) align = sizeof(void *);
    if (size == 0) size = 16;
    void *p = NULL;
    if (posix_memalign(&p, align, size) != 0) return NULL;
    return p;
}

static volatile size_t s_mem2_live = 0;
void *wiiu_mem2_alloc(size_t size, size_t align) {
    void *p = xaligned(size, align ? align : 16);
    if (p) __atomic_add_fetch(&s_mem2_live, size, __ATOMIC_RELAXED);
    return p;
}
void wiiu_mem2_free(void *ptr) { free(ptr); }
size_t wiiu_mem2_free_bytes(void) {
    size_t live = __atomic_load_n(&s_mem2_live, __ATOMIC_RELAXED);
    return live < (64u << 20) ? (64u << 20) - live : 0u;
}
size_t wiiu_mem2_free_bytes_uncached(void) { return wiiu_mem2_free_bytes(); }
void wiiu_mem2_free_cache_invalidate(void) {}
void wiiu_mem2_free_breakdown(size_t *a, size_t *b, size_t *c) { if (a) *a = 0; if (b) *b = wiiu_mem2_free_bytes(); if (c) *c = 0; }
uint32_t wiiu_platform_mem2_total_mb(void) { return 934u; }

bool wiiu_mem2_rt_init(size_t bytes) { (void)bytes; return true; }
void *wiiu_mem2_rt_alloc(size_t size, size_t align) { return xaligned(size, align); }
void wiiu_mem2_rt_free(void *ptr) { free(ptr); }
bool wiiu_mem2_rt_owns(const void *ptr) { (void)ptr; return true; }
size_t wiiu_mem2_rt_free_bytes(void) { return wiiu_mem2_free_bytes(); }
size_t wiiu_mem2_rt_max_alloc_bytes(size_t align) { (void)align; return wiiu_mem2_free_bytes(); }
size_t wiiu_mem2_rt_total_bytes(void) { return 0; }

bool wiiu_mem2_cmdbuf_init(size_t bytes) { (void)bytes; return true; }
void *wiiu_mem2_cmdbuf_alloc(size_t size, size_t align) { return xaligned(size, align); }
void wiiu_mem2_cmdbuf_free(void *ptr) { free(ptr); }
size_t wiiu_mem2_cmdbuf_resize_in_place(void *ptr, size_t new_size) { (void)ptr; return new_size; }
bool wiiu_mem2_cmdbuf_owns(const void *ptr) { (void)ptr; return true; }
size_t wiiu_mem2_cmdbuf_free_bytes(void) { return 64u << 20; }
size_t wiiu_mem2_cmdbuf_total_bytes(void) { return 0; }

void wiiu_mem2_apply_retail_test_cfg(void) {}
void wiiu_mem2_apply_frag_test_if_enabled(void) {}

bool wiiu_mem2_movie_init(size_t bytes) { (void)bytes; return true; }
void *wiiu_mem2_movie_alloc(size_t size, size_t align) { return xaligned(size, align); }
void *wiiu_mem2_movie_alloc_strict(size_t size, size_t align) { return xaligned(size, align); }
void *wiiu_mem2_movie_alloc_rt(size_t size, size_t align) { return xaligned(size, align); }
void wiiu_mem2_movie_free(void *ptr) { free(ptr); }
bool wiiu_mem2_movie_owns(const void *ptr) { (void)ptr; return true; }
bool wiiu_mem2_movie_is_draining(void) { return false; }
size_t wiiu_mem2_movie_free_bytes(void) { return 16u << 20; }
size_t wiiu_mem2_movie_max_alloc_bytes(size_t align) { (void)align; return 16u << 20; }
size_t wiiu_mem2_movie_total_bytes(void) { return 0; }
uint32_t wiiu_mem2_movie_live_allocs(void) { return 0; }
void *wiiu_mem2_movie_acquire_slab(size_t min_bytes, size_t *out_size) {
    if (out_size) *out_size = min_bytes;
    return xaligned(min_bytes ? min_bytes : 16, 64);
}
void wiiu_mem2_movie_release_slab(void *slab) { free(slab); }
void wiiu_mem2_movie_set_h264_reserved(bool reserved) { (void)reserved; }
void wiiu_register_mem2_reclaim_cb(int priority, void (*cb)(void)) { (void)priority; (void)cb; }
void wiiu_mem2_prepare_for_movie(void) {}
void wiiu_mem2_register_movie_finish_cb(void (*cb)(void)) { (void)cb; }
void wiiu_mem2_finish_movie(void) {}

void *wiiu_mem1_alloc(size_t size, size_t align) { return xaligned(size, align); }
void wiiu_mem1_free(void *ptr) { free(ptr); }
size_t wiiu_mem1_free_bytes(void) { return 0; }
size_t wiiu_mem1_max_alloc_bytes(size_t align) { (void)align; return 0; }

void *wiiu_fg_alloc(size_t size, size_t align) { return xaligned(size, align); }
void *wiiu_fg_alloc_tail(size_t size, size_t align) { return xaligned(size, align); }
void wiiu_fg_free_epoch(void *ptr, uint32_t alloc_epoch) { (void)alloc_epoch; free(ptr); }
bool wiiu_fg_owns(const void *ptr) { (void)ptr; return true; }
size_t wiiu_fg_free_bytes(void) { return 0; }
size_t wiiu_fg_total_bytes(void) { return 0; }

void wiiu_dcache_flush(const void *ptr, size_t size) { (void)ptr; (void)size; }
void wiiu_dcache_invalidate(void *ptr, size_t size) { (void)ptr; (void)size; }

// ============================================================================
// Synchronization & threads
// ============================================================================
struct WiiuMutex {
#if defined(__EMSCRIPTEN_PTHREADS__)
    pthread_mutex_t m;
#else
    int lock;
#endif
};
struct WiiuCond {
#if defined(__EMSCRIPTEN_PTHREADS__)
    pthread_cond_t c;
#else
    int dummy;
#endif
};
struct WiiuThread {
    WiiuThreadFn fn;
    void *arg;
#if defined(__EMSCRIPTEN_PTHREADS__)
    pthread_t th;
    int started;
#endif
};

void wiiu_fast_mutex_init(WiiuFastMutex *m, const char *name) {
    (void)name;
    if (m) memset(m->opaque, 0, sizeof m->opaque);
}
void wiiu_fast_mutex_lock(WiiuFastMutex *m) {
    volatile uint32_t *p = (volatile uint32_t *)&m->opaque[0];
#if defined(__EMSCRIPTEN_PTHREADS__)
    if (__atomic_exchange_n(p, 1u, __ATOMIC_ACQUIRE) == 0u) return;
    if (emscripten_is_main_runtime_thread()) {
        while (__atomic_exchange_n(p, 1u, __ATOMIC_ACQUIRE) != 0u) sched_yield();
        return;
    }
    for (;;) {
        for (int i = 0; i < 32; i++) {
            if (__atomic_load_n(p, __ATOMIC_RELAXED) == 0u) break;
        }
        if (__atomic_exchange_n(p, 1u, __ATOMIC_ACQUIRE) == 0u) return;
        emscripten_futex_wait((void *)p, 1u, 2.0);
    }
#else
    while (__atomic_exchange_n(p, 1u, __ATOMIC_ACQUIRE) != 0u) wiiu_thread_yield();
#endif
}
bool wiiu_fast_mutex_trylock(WiiuFastMutex *m) {
    volatile uint32_t *p = (volatile uint32_t *)&m->opaque[0];
    return __atomic_exchange_n(p, 1u, __ATOMIC_ACQUIRE) == 0u;
}
void wiiu_fast_mutex_unlock(WiiuFastMutex *m) {
    volatile uint32_t *p = (volatile uint32_t *)&m->opaque[0];
    __atomic_store_n(p, 0u, __ATOMIC_RELEASE);
#if defined(__EMSCRIPTEN_PTHREADS__)
    emscripten_futex_wake((void *)p, 1);
#endif
}

WiiuMutex *wiiu_mutex_create(void) {
    WiiuMutex *m = (WiiuMutex *)calloc(1, sizeof *m);
    if (!m) return NULL;
#if defined(__EMSCRIPTEN_PTHREADS__)
    pthread_mutex_init(&m->m, NULL);
#else
    m->lock = 0;
#endif
    return m;
}
void wiiu_mutex_destroy(WiiuMutex *m) {
    if (!m) return;
#if defined(__EMSCRIPTEN_PTHREADS__)
    pthread_mutex_destroy(&m->m);
#endif
    free(m);
}
void wiiu_mutex_lock(WiiuMutex *m) {
    if (!m) return;
#if defined(__EMSCRIPTEN_PTHREADS__)
    pthread_mutex_lock(&m->m);
#else
    while (__atomic_exchange_n(&m->lock, 1, __ATOMIC_ACQUIRE) != 0) { /* single-thread: reentrant never taken twice */ break; }
#endif
}
bool wiiu_mutex_trylock(WiiuMutex *m) {
    if (!m) return false;
#if defined(__EMSCRIPTEN_PTHREADS__)
    return pthread_mutex_trylock(&m->m) == 0;
#else
    int expected = 0;
    return __atomic_compare_exchange_n(&m->lock, &expected, 1, false, __ATOMIC_ACQUIRE, __ATOMIC_RELAXED);
#endif
}
void wiiu_mutex_unlock(WiiuMutex *m) {
    if (!m) return;
#if defined(__EMSCRIPTEN_PTHREADS__)
    pthread_mutex_unlock(&m->m);
#else
    __atomic_store_n(&m->lock, 0, __ATOMIC_RELEASE);
#endif
}

WiiuCond *wiiu_cond_create(void) {
    WiiuCond *c = (WiiuCond *)calloc(1, sizeof *c);
    if (!c) return NULL;
#if defined(__EMSCRIPTEN_PTHREADS__)
    pthread_cond_init(&c->c, NULL);
#endif
    return c;
}
void wiiu_cond_destroy(WiiuCond *cv) {
    if (!cv) return;
#if defined(__EMSCRIPTEN_PTHREADS__)
    pthread_cond_destroy(&cv->c);
#endif
    free(cv);
}
void wiiu_cond_wait(WiiuCond *cv, WiiuMutex *m) {
#if defined(__EMSCRIPTEN_PTHREADS__)
    if (cv && m) pthread_cond_wait(&cv->c, &m->m);
#else
    (void)cv; (void)m;
#endif
}
bool wiiu_cond_timedwait_ns(WiiuCond *cv, WiiuMutex *m, uint64_t timeout_ns) {
#if defined(__EMSCRIPTEN_PTHREADS__)
    if (!cv || !m) return false;
    struct timespec ts;
    clock_gettime(CLOCK_REALTIME, &ts);
    uint64_t ns = (uint64_t)ts.tv_nsec + timeout_ns;
    ts.tv_sec += (time_t)(ns / 1000000000ull);
    ts.tv_nsec = (long)(ns % 1000000000ull);
    return pthread_cond_timedwait(&cv->c, &m->m, &ts) == 0;
#else
    (void)cv; (void)m;
    if (timeout_ns > 2000000ull) timeout_ns = 2000000ull;
    wiiu_sleep_ns(timeout_ns);
    return false;
#endif
}
void wiiu_cond_signal(WiiuCond *cv) {
#if defined(__EMSCRIPTEN_PTHREADS__)
    if (cv) pthread_cond_signal(&cv->c);
#else
    (void)cv;
#endif
}
void wiiu_cond_broadcast(WiiuCond *cv) {
#if defined(__EMSCRIPTEN_PTHREADS__)
    if (cv) pthread_cond_broadcast(&cv->c);
#else
    (void)cv;
#endif
}

#if defined(__EMSCRIPTEN_PTHREADS__)
static void *web_thread_trampoline(void *p) {
    WiiuThread *t = (WiiuThread *)p;
    t->fn(t->arg);
    return NULL;
}
#endif

WiiuThread *wiiu_thread_create(const char *name, WiiuThreadFn fn, void *arg,
                               size_t stack_size, int priority, int core_affinity) {
    (void)name; (void)stack_size; (void)priority; (void)core_affinity;
#if !defined(__EMSCRIPTEN_PTHREADS__)
    (void)name;
#endif
    WiiuThread *t = (WiiuThread *)calloc(1, sizeof *t);
    if (!t) return NULL;
    t->fn = fn;
    t->arg = arg;
#if defined(__EMSCRIPTEN_PTHREADS__)
    if (pthread_create(&t->th, NULL, web_thread_trampoline, t) != 0) {
        free(t);
        return NULL;
    }
    t->started = 1;
#else
    // Single-thread build: run inline (caller must not depend on concurrency).
    if (fn) fn(arg);
#endif
    return t;
}
bool wiiu_thread_set_affinity_mask(WiiuThread *t, uint32_t switch_core_mask) {
    (void)t; (void)switch_core_mask; return true;
}
void wiiu_thread_set_priority(WiiuThread *t, int priority) { (void)t; (void)priority; }
void wiiu_thread_join(WiiuThread *t) {
    if (!t) return;
#if defined(__EMSCRIPTEN_PTHREADS__)
    if (t->started) pthread_join(t->th, NULL);
#endif
    free(t);
}
void wiiu_thread_yield(void) {
#if defined(__EMSCRIPTEN_PTHREADS__)
    // Workers are real OS threads scheduled by the browser; calling into the
    // JS sched_yield only drains the worker's Emscripten event queue (slow)
    // and does not give another guest thread a turn.  Main runtime thread
    // still yields to the page event loop.
    if (emscripten_is_main_runtime_thread()) sched_yield();
#else
    sched_yield();
#endif
}
int wiiu_current_core(void) { return WIIU_CORE_MAIN; }

void wiiu_prof_frame_begin(void) {}
void wiiu_prof_mark(const char *phase) { (void)phase; }
void wiiu_prof_frame_end(void) {}

// ============================================================================
// Striped atomics locks (used by kernel.c guest LL/SC emulation)
// ============================================================================
static volatile uint32_t s_atomic_locks[64];
void wiiu_atomic_lock(uint32_t bucket) {
    volatile uint32_t *p = &s_atomic_locks[bucket & 63u];
#if defined(__EMSCRIPTEN_PTHREADS__)
    if (__atomic_exchange_n(p, 1u, __ATOMIC_ACQUIRE) == 0u) return;
    if (emscripten_is_main_runtime_thread()) {
        while (__atomic_exchange_n(p, 1u, __ATOMIC_ACQUIRE) != 0u) sched_yield();
        return;
    }
    for (;;) {
        for (int i = 0; i < 32; i++) {
            if (__atomic_load_n(p, __ATOMIC_RELAXED) == 0u) break;
        }
        if (__atomic_exchange_n(p, 1u, __ATOMIC_ACQUIRE) == 0u) return;
        emscripten_futex_wait((void *)p, 1u, 2.0);
    }
#else
    while (__atomic_exchange_n(p, 1u, __ATOMIC_ACQUIRE) != 0u) wiiu_thread_yield();
#endif
}
void wiiu_atomic_unlock(uint32_t bucket) {
    volatile uint32_t *p = &s_atomic_locks[bucket & 63u];
    __atomic_store_n(p, 0u, __ATOMIC_RELEASE);
#if defined(__EMSCRIPTEN_PTHREADS__)
    emscripten_futex_wake((void *)p, 1);
#endif
}

// Runtime bridge hooks expected by cpu_atomics.c (ACNH acnh_rt.rpl normally).
void rt_atomic_lock(uint32_t bucket) { wiiu_atomic_lock(bucket); }
void rt_atomic_unlock(uint32_t bucket) { wiiu_atomic_unlock(bucket); }

#endif
