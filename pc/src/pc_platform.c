// Native Windows platform layer for the MC PC target.
// Implements runtime/include/wiiu_platform.h with Win32 + pthreads (winpthreads).
#include <windows.h>
#include <malloc.h>
#include <mmsystem.h>
#include <errno.h>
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

#define MC_LOG_IMPL
#include "wiiu_platform.h"

// ============================================================================
// Logging
// ============================================================================
static volatile uint64_t s_log_frame_count = 0;
static volatile uint32_t s_log_draws = 0;
static volatile int s_proc_state = 0; // 0 foreground, 1 background, 2 exiting

#if 1
static void wiiu_log_on_main(void *s) {
    fputs((const char *)s, stderr);
    fflush(stderr);
    free(s);
}
#endif
#ifdef MC_DEV_BUILD
static FILE *pc_log_file(void) {
    static FILE *f = NULL;
    static int tried = 0;
    if (!tried) {
        tried = 1;
        char p[1024];
        DWORD n = GetModuleFileNameA(NULL, p, sizeof p - 16);
        if (n > 0 && n < sizeof p - 16) {
            char *sl = strrchr(p, 92); /* backslash */
            if (sl) {
                strcpy(sl + 1, "mc_dev.log");
                f = (fopen)(p, "a");   /* host path: skip the pc_fopen macro */
            }
        }
    }
    return f;
}
void wiiu_log(const char *fmt, ...) {
    char buf[4096];
    va_list ap;
    va_start(ap, fmt);
    int n = vsnprintf(buf, sizeof buf, fmt, ap);
    va_end(ap);
    if (n <= 0) return;
    if (n > (int)sizeof buf - 1) n = (int)sizeof buf - 1;
    FILE *f = pc_log_file();
    if (f) { fwrite(buf, 1, (size_t)n, f); fflush(f); }
    fwrite(buf, 1, (size_t)n, stderr);
    fflush(stderr);
}
#else
/* Release build: no log file, no stderr logging. */
void wiiu_log(const char *fmt, ...) { (void)fmt; }
#endif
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
    static LARGE_INTEGER fq = { 0 }, base = { 0 };
    if (fq.QuadPart == 0) {
        QueryPerformanceFrequency(&fq);
        QueryPerformanceCounter(&base);
    }
    LARGE_INTEGER now;
    QueryPerformanceCounter(&now);
    uint64_t dt = (uint64_t)(now.QuadPart - base.QuadPart);
    /* ns = dt * 1e9 / fq. Split to avoid 64-bit overflow. */
    return (dt / (uint64_t)fq.QuadPart) * 1000000000ull +
           ((dt % (uint64_t)fq.QuadPart) * 1000000000ull) / (uint64_t)fq.QuadPart;
}
uint64_t wiiu_switch_ticks(void) {
    uint64_t ns = wiiu_time_ns();
    return (ns / 10000ull) * 192ull + ((ns % 10000ull) * 192ull) / 10000ull;
}
int64_t wiiu_get_tb_to_systime_delta(void) { return 0; }
void wiiu_sleep_ns(uint64_t ns) {
    const uint64_t SPIN_NS = 1000000ull; /* sub-ms remainder spun */
    uint64_t end = wiiu_time_ns() + ns;
    if (ns > SPIN_NS) {
        uint64_t bulk = ns - SPIN_NS;
        Sleep((DWORD)(bulk / 1000000ull));
    }
    while (wiiu_time_ns() < end) { /* spin */ }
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
void pc_aligned_free(void *p);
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
void wiiu_mem2_free(void *ptr) { pc_aligned_free(ptr); }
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
void wiiu_mem2_rt_free(void *ptr) { pc_aligned_free(ptr); }
bool wiiu_mem2_rt_owns(const void *ptr) { (void)ptr; return true; }
size_t wiiu_mem2_rt_free_bytes(void) { return wiiu_mem2_free_bytes(); }
size_t wiiu_mem2_rt_max_alloc_bytes(size_t align) { (void)align; return wiiu_mem2_free_bytes(); }
size_t wiiu_mem2_rt_total_bytes(void) { return 0; }

bool wiiu_mem2_cmdbuf_init(size_t bytes) { (void)bytes; return true; }
void *wiiu_mem2_cmdbuf_alloc(size_t size, size_t align) { return xaligned(size, align); }
void wiiu_mem2_cmdbuf_free(void *ptr) { pc_aligned_free(ptr); }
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
void wiiu_mem2_movie_free(void *ptr) { pc_aligned_free(ptr); }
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
void wiiu_mem2_movie_release_slab(void *slab) { pc_aligned_free(slab); }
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
#if 1
    pthread_mutex_t m;
#else
    int lock;
#endif
};
struct WiiuCond {
#if 1
    pthread_cond_t c;
#else
    int dummy;
#endif
};
struct WiiuThread {
    WiiuThreadFn fn;
    void *arg;
#if 1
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
    while (__atomic_exchange_n(p, 1u, __ATOMIC_ACQUIRE) != 0u) wiiu_thread_yield();
}
bool wiiu_fast_mutex_trylock(WiiuFastMutex *m) {
    volatile uint32_t *p = (volatile uint32_t *)&m->opaque[0];
    return __atomic_exchange_n(p, 1u, __ATOMIC_ACQUIRE) == 0u;
}
void wiiu_fast_mutex_unlock(WiiuFastMutex *m) {
    volatile uint32_t *p = (volatile uint32_t *)&m->opaque[0];
    __atomic_store_n(p, 0u, __ATOMIC_RELEASE);
}

WiiuMutex *wiiu_mutex_create(void) {
    WiiuMutex *m = (WiiuMutex *)calloc(1, sizeof *m);
    if (!m) return NULL;
#if 1
    pthread_mutex_init(&m->m, NULL);
#else
    m->lock = 0;
#endif
    return m;
}
void wiiu_mutex_destroy(WiiuMutex *m) {
    if (!m) return;
#if 1
    pthread_mutex_destroy(&m->m);
#endif
    free(m);
}
void wiiu_mutex_lock(WiiuMutex *m) {
    if (!m) return;
#if 1
    pthread_mutex_lock(&m->m);
#else
    while (__atomic_exchange_n(&m->lock, 1, __ATOMIC_ACQUIRE) != 0) { /* single-thread: reentrant never taken twice */ break; }
#endif
}
bool wiiu_mutex_trylock(WiiuMutex *m) {
    if (!m) return false;
#if 1
    return pthread_mutex_trylock(&m->m) == 0;
#else
    int expected = 0;
    return __atomic_compare_exchange_n(&m->lock, &expected, 1, false, __ATOMIC_ACQUIRE, __ATOMIC_RELAXED);
#endif
}
void wiiu_mutex_unlock(WiiuMutex *m) {
    if (!m) return;
#if 1
    pthread_mutex_unlock(&m->m);
#else
    __atomic_store_n(&m->lock, 0, __ATOMIC_RELEASE);
#endif
}

WiiuCond *wiiu_cond_create(void) {
    WiiuCond *c = (WiiuCond *)calloc(1, sizeof *c);
    if (!c) return NULL;
#if 1
    pthread_cond_init(&c->c, NULL);
#endif
    return c;
}
void wiiu_cond_destroy(WiiuCond *cv) {
    if (!cv) return;
#if 1
    pthread_cond_destroy(&cv->c);
#endif
    free(cv);
}
void wiiu_cond_wait(WiiuCond *cv, WiiuMutex *m) {
#if 1
    if (cv && m) pthread_cond_wait(&cv->c, &m->m);
#else
    (void)cv; (void)m;
#endif
}
bool wiiu_cond_timedwait_ns(WiiuCond *cv, WiiuMutex *m, uint64_t timeout_ns) {
#if 1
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
#if 1
    if (cv) pthread_cond_signal(&cv->c);
#else
    (void)cv;
#endif
}
void wiiu_cond_broadcast(WiiuCond *cv) {
#if 1
    if (cv) pthread_cond_broadcast(&cv->c);
#else
    (void)cv;
#endif
}

#if 1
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
#if 1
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
#if 1
    if (t->started) pthread_join(t->th, NULL);
#endif
    free(t);
}
void wiiu_thread_yield(void) { sched_yield(); }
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
    while (__atomic_exchange_n(p, 1u, __ATOMIC_ACQUIRE) != 0u) wiiu_thread_yield();
}
void wiiu_atomic_unlock(uint32_t bucket) {
    volatile uint32_t *p = &s_atomic_locks[bucket & 63u];
    __atomic_store_n(p, 0u, __ATOMIC_RELEASE);
}

// Runtime bridge hooks expected by cpu_atomics.c (ACNH acnh_rt.rpl normally).
void rt_atomic_lock(uint32_t bucket) { wiiu_atomic_lock(bucket); }
void rt_atomic_unlock(uint32_t bucket) { wiiu_atomic_unlock(bucket); }

// ---- MinGW libc missing posix_memalign -------------------------------------
// UCRT _aligned_malloc blocks must be released with _aligned_free, but runtime
// code frees mem2 pointers with plain free().  Keep a table of aligned blocks so
// the frees routed through pc_aligned_free() pick the right one.
#include <malloc.h>
#define PC_AL_SLOTS (1u << 18)   /* 262144 entries, linear probing */
static void *s_al_key[PC_AL_SLOTS];
static void *s_al_raw[PC_AL_SLOTS];
static SRWLOCK s_al_lock = SRWLOCK_INIT;

static unsigned pc_al_hash(void *p) {
    uintptr_t v = (uintptr_t)p;
    v ^= v >> 17; v ^= v >> 9; v *= 0x9E3779B1u;
    v ^= v >> 16;
    return (unsigned)(v & (PC_AL_SLOTS - 1));
}
static void pc_al_register(void *key, void *raw) {
    AcquireSRWLockExclusive(&s_al_lock);
    unsigned h = pc_al_hash(key);
    for (unsigned n = 0; n < PC_AL_SLOTS; n++) {
        unsigned idx = (h + n) & (PC_AL_SLOTS - 1);
        if (!s_al_key[idx] || s_al_key[idx] == key) {
            s_al_key[idx] = key; s_al_raw[idx] = raw;
            break;
        }
    }
    ReleaseSRWLockExclusive(&s_al_lock);
}
static void *pc_al_unregister(void *key) {
    void *raw = NULL;
    AcquireSRWLockExclusive(&s_al_lock);
    unsigned h = pc_al_hash(key);
    for (unsigned n = 0; n < PC_AL_SLOTS; n++) {
        unsigned idx = (h + n) & (PC_AL_SLOTS - 1);
        if (!s_al_key[idx]) break;
        if (s_al_key[idx] == key) {
            raw = s_al_raw[idx];
            /* Backward-shift deletion: keep every probe chain intact. */
            unsigned hole = idx;
            unsigned j = (idx + 1) & (PC_AL_SLOTS - 1);
            while (s_al_key[j]) {
                unsigned home = pc_al_hash(s_al_key[j]);
                unsigned dist_j = (j - home) & (PC_AL_SLOTS - 1);
                unsigned dist_hole = (hole - home) & (PC_AL_SLOTS - 1);
                if (dist_hole < dist_j) {
                    s_al_key[hole] = s_al_key[j];
                    s_al_raw[hole] = s_al_raw[j];
                    hole = j;
                }
                j = (j + 1) & (PC_AL_SLOTS - 1);
            }
            s_al_key[hole] = NULL;
            s_al_raw[hole] = NULL;
            break;
        }
    }
    ReleaseSRWLockExclusive(&s_al_lock);
    return raw;
}
void pc_aligned_free(void *p) {
    if (!p) return;
    void *raw = pc_al_unregister(p);
    if (raw) _aligned_free(raw);
    else free(p);
}
int posix_memalign(void **memptr, size_t alignment, size_t size) {
    if (!memptr) return 22;
    if (alignment < sizeof(void *)) alignment = sizeof(void *);
    if ((alignment & (alignment - 1)) != 0) return 22;
    void *p = _aligned_malloc(size ? size : 16, alignment);
    if (!p) return 12;
    pc_al_register(p, p);
    *memptr = p;
    return 0;
}
