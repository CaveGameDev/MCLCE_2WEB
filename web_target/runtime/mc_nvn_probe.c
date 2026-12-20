// NVN submit/present probe for the MC web target (see mc_nvn_probe.h).
//
// Why this exists: in the web/Node build the NVN submit path is
//   objects.c hle_nvnQueueSubmitCommands -> backend_execute[_batch]
// and the Wii-U-only caller of nvn_cmdbuf_on_submit() (runtime/nvn/gx2/gx2_device.c)
// is not compiled.  nvn_cmdbuf_on_submit() is the only code that adds finalized
// CMD_NOP-header draw counts (hdr->f[0]) to g_nvn_frame_draws, so
// nvnQueuePresentTexture() always exchanges 0 into g_nvn_last_frame_draws and
// host_null_backend.c / webgl2_backend.c log "draws=0" even when draws run.
//
// This probe (a) walks the submitted CmdRec graph itself, (b) reports exact
// opcode/draw/vertex counts, and (c) unless MC_NVN_PROBE_NO_DRAW_FIX=1, adds
// the walked draw count to g_nvn_frame_draws so the normal present path
// publishes the real per-frame draw count (and host_null/webgl2/JS stats agree).
//
// Hook mechanism: hle_register() keeps an existing slot's non-NULL fn when the
// same name is registered again (dispatch.c).  A constructor pre-seeds the HLE
// slots for nvnQueueSubmitCommands / nvnQueuePresentTexture with the probe
// wrappers before nvn_register_all() runs, so nvn_register_all()/nvnDeviceGetProcAddress
// keep the probe bound while nvn_lookup_proc() still returns the real runtime
// implementation, which the wrapper calls.
#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
extern uint64_t kernel_current_thread_id(void);
#include <string.h>

#include "rt.h"
#include "guest_mem.h"
#include "nvn.h"
#include "hle_registry.h"
#include "mc_nvn_probe.h"

#ifndef CMD_NOP
#define CMD_NOP ((uint32_t)CMD_COUNT + 1u)
#endif

#define PROBE_MAX_DEPTH           8u
#define PROBE_MAX_JUMP_VISITED    64u
#define PROBE_MAX_RECORDS         2000000u
#define PROBE_MAX_CALL_ITEMS      65536u

static HostFn   s_orig_submit  = NULL;
static HostFn   s_orig_present = NULL;
static volatile int s_lock      = 0;
static volatile int s_cfg_done  = 0;
static int      s_draw_fix     = 1;   // add walked draws to g_nvn_frame_draws
static int      s_quiet        = 0;   // MC_NVN_PROBE=0 suppresses log lines
static int      s_verbose      = 0;   // MC_NVN_PROBE=verbose/1 -> more submits logged
static McNvnProbeCounts s_total;
static uint64_t s_probe_frame_draws = 0;
static uint64_t s_last_submit_draws = 0;
static uint64_t s_last_submit_verts = 0;
static int      s_bad_hdr_logged    = 0;

static void probe_lock(void) {
    while (__atomic_test_and_set(&s_lock, __ATOMIC_ACQUIRE)) { /* spin */ }
}
static void probe_unlock(void) {
    __atomic_clear(&s_lock, __ATOMIC_RELEASE);
}

static void probe_load_cfg(void) {
    if (__atomic_load_n(&s_cfg_done, __ATOMIC_ACQUIRE)) return;
    const char *e = getenv("MC_NVN_PROBE");
    if (e) {
        if (e[0] == '0' && e[1] == '\0') s_quiet = 1;
        else s_verbose = 1;
    }
    e = getenv("MC_NVN_PROBE_NO_DRAW_FIX");
    if (e && e[0] == '1') s_draw_fix = 0;
    __atomic_store_n(&s_cfg_done, 1, __ATOMIC_RELEASE);
}

static int probe_want_log(uint64_t n, uint32_t first_n) {
    if (s_quiet) return 0;
    if (n <= (uint64_t)first_n) return 1;
    if (s_verbose && n <= 32ull) return 1;
    if (n != 0ull && (n % 60ull) == 0ull) return 1;
    return 0;
}

static void probe_add_counts(McNvnProbeCounts *dst, const McNvnProbeCounts *src) {
    dst->submits           += src->submits;
    dst->presents          += src->presents;
    dst->lists             += src->lists;
    dst->records           += src->records;
    dst->calls             += src->calls;
    dst->call_ubo_batches  += src->call_ubo_batches;
    dst->jumps             += src->jumps;
    dst->draws             += src->draws;
    dst->draw_arrays       += src->draw_arrays;
    dst->draw_elements     += src->draw_elements;
    dst->draw_indirect     += src->draw_indirect;
    dst->verts             += src->verts;
    dst->clears            += src->clears;
    dst->rts               += src->rts;
    dst->programs          += src->programs;
    dst->bind_ubo          += src->bind_ubo;
    dst->update_ubo        += src->update_ubo;
    dst->bind_tex          += src->bind_tex;
    dst->barriers          += src->barriers;
    dst->fences            += src->fences;
    dst->waits             += src->waits;
    dst->dispatches        += src->dispatches;
    dst->bad_hdr           += src->bad_hdr;
    dst->truncated         += src->truncated;
    for (uint32_t i = 0; i < MC_NVN_PROBE_MAX_OPS; i++) dst->ops[i] += src->ops[i];
}

typedef struct ProbeWalk {
    McNvnProbeCounts *c;
    uint32_t          budget;                 // remaining record budget
    uint64_t          path[PROBE_MAX_DEPTH + 1u];
} ProbeWalk;

static void probe_walk_list(uint64_t handle, uint32_t depth, ProbeWalk *w) {
    if (!handle || depth > PROBE_MAX_DEPTH) return;
    if ((handle & 7ull) != 0ull) { w->c->bad_hdr++; return; }
    for (uint32_t i = 0; i < depth; i++) {
        if (w->path[i] == handle) return;     // CALL cycle guard
    }
    w->path[depth] = handle;

    uint64_t jump_seen[PROBE_MAX_JUMP_VISITED];
    uint32_t jump_seen_n = 0;
    const uint8_t *p = (const uint8_t *)(uintptr_t)handle;

    while (p) {
        if (w->budget == 0u) { w->c->truncated++; return; }
        w->budget--;
        const CmdHdr *h = (const CmdHdr *)p;
        uint32_t op     = h->op;
        uint32_t size   = h->size;
        uint32_t hdr_sz = h->hdr_sz;

        if (op == CMD_END) {
            if (op < MC_NVN_PROBE_MAX_OPS) w->c->ops[op]++;
            w->c->records++;
            return;
        }
        if (op == CMD_JUMP) {
            if (size < sizeof(CmdRec1)) { w->c->bad_hdr++; return; }
            uint64_t target = ((const CmdRec1 *)p)->x[0];
            if (!target || (target & 7ull) != 0ull) { w->c->bad_hdr++; return; }
            for (uint32_t j = 0; j < jump_seen_n; j++) {
                if (jump_seen[j] == target) return;   // cyclic JUMP guard
            }
            if (jump_seen_n < PROBE_MAX_JUMP_VISITED) jump_seen[jump_seen_n++] = target;
            w->c->jumps++;
            if (op < MC_NVN_PROBE_MAX_OPS) w->c->ops[op]++;
            w->c->records++;
            p = (const uint8_t *)(uintptr_t)target;
            continue;
        }
        if (op > CMD_NOP) {
            w->c->bad_hdr++;
            if (!__atomic_exchange_n(&s_bad_hdr_logged, 1, __ATOMIC_RELAXED)) {
                LOG("[nvn-probe] bad CmdHdr op=%u at %p\n", (unsigned)op, (const void *)p);
            }
            return;
        }
        if (size < sizeof(CmdHdr) || hdr_sz < sizeof(CmdHdr) || hdr_sz > size ||
            (size & 7u) != 0u || size > (16u << 20)) {
            w->c->bad_hdr++;
            return;
        }

        w->c->records++;
        if (op < MC_NVN_PROBE_MAX_OPS) w->c->ops[op]++;

        switch (op) {
        case CMD_CALL: {
            if (size < sizeof(CmdRec1)) { w->c->bad_hdr++; break; }
            uint64_t n = ((const CmdRec1 *)p)->x[0];
            if (n > PROBE_MAX_CALL_ITEMS) n = PROBE_MAX_CALL_ITEMS;
            uint32_t max_n = (size - (uint32_t)sizeof(CmdRec1)) / 8u;
            if (n > (uint64_t)max_n) n = (uint64_t)max_n;
            const uint64_t *sub = (const uint64_t *)(p + sizeof(CmdRec1));
            w->c->calls += n;
            for (uint32_t i = 0; i < (uint32_t)n; i++) {
                probe_walk_list(sub[i], depth + 1u, w);
                if (w->budget == 0u) { w->c->truncated++; return; }
            }
            break;
        }
        case CMD_CALL_UBO_BATCH: {
            if (size < sizeof(CmdCallUboBatchRec)) { w->c->bad_hdr++; break; }
            const CmdCallUboBatchRec *rb = (const CmdCallUboBatchRec *)p;
            uint32_t n = rb->count;
            if (n > PROBE_MAX_CALL_ITEMS) n = PROBE_MAX_CALL_ITEMS;
            uint32_t max_n = (size - (uint32_t)sizeof(CmdCallUboBatchRec)) / 8u;
            if (n > max_n) n = max_n;
            w->c->call_ubo_batches++;
            w->c->calls += n;
            for (uint32_t i = 0; i < n; i++) {
                probe_walk_list(rb->handle, depth + 1u, w);
                if (w->budget == 0u) { w->c->truncated++; return; }
            }
            break;
        }
        case CMD_DRAW_ARRAYS: {
            if (size < sizeof(CmdDrawArraysRec)) { w->c->bad_hdr++; break; }
            const CmdDrawArraysRec *da = (const CmdDrawArraysRec *)p;
            uint32_t inst = da->inst_cnt ? da->inst_cnt : 1u;
            w->c->draws++;
            w->c->draw_arrays++;
            w->c->verts += (uint64_t)da->count * (uint64_t)inst;
            break;
        }
        case CMD_DRAW_ELEMENTS: {
            if (size < sizeof(CmdDrawElemRec)) { w->c->bad_hdr++; break; }
            const CmdDrawElemRec *de = (const CmdDrawElemRec *)p;
            uint32_t inst = de->inst_cnt ? de->inst_cnt : 1u;
            if (de->idx_addr != 0ull) {
                w->c->draws++;
                w->c->draw_elements++;
                w->c->verts += (uint64_t)de->count * (uint64_t)inst;
            }
            break;
        }
        case CMD_DRAW_ARRAYS_INDIRECT:
        case CMD_DRAW_ELEMENTS_INDIRECT: {
            if (size < sizeof(CmdRec)) { w->c->bad_hdr++; break; }
            const CmdRec *r = (const CmdRec *)p;
            uint64_t ind = (op == CMD_DRAW_ELEMENTS_INDIRECT) ? r->x[3] : r->x[1];
            uint64_t verts = 0ull;
            if (guest_va_ok(ind, 8u)) {
                uint32_t cnt  = g_ld32(ind + 0ull);
                uint32_t inst = g_ld32(ind + 4ull);
                verts = (uint64_t)cnt * (uint64_t)(inst ? inst : 1u);
            }
            w->c->draws++;
            w->c->draw_indirect++;
            w->c->verts += verts;
            break;
        }
        case CMD_CLEAR_COLOR:
        case CMD_CLEAR_DEPTH_STENCIL:
        case CMD_CLEAR_TEXTURE:
        case CMD_CLEAR_BUFFER:
            w->c->clears++;
            break;
        case CMD_SET_RENDER_TARGETS:
            w->c->rts++;
            break;
        case CMD_BIND_PROGRAM:
            w->c->programs++;
            break;
        case CMD_BIND_UNIFORM_BUFFERS:
            w->c->bind_ubo++;
            break;
        case CMD_UPDATE_UNIFORM_BUFFER:
            w->c->update_ubo++;
            break;
        case CMD_BIND_TEXTURES:
            w->c->bind_tex++;
            break;
        case CMD_BARRIER:
            w->c->barriers++;
            break;
        case CMD_FENCE_SYNC:
            w->c->fences++;
            break;
        case CMD_WAIT_SYNC:
        case CMD_WAIT_EVENT:
            w->c->waits++;
            break;
        case CMD_DISPATCH:
        case CMD_DISPATCH_INDIRECT:
            w->c->dispatches++;
            break;
        default:
            break;
        }
        p += size;
    }
}

void mc_nvn_probe_walk_handle(uint64_t handle, McNvnProbeCounts *out) {
    if (!out) return;
    memset(out, 0, sizeof *out);
    if (!handle) return;
    ProbeWalk w;
    w.c = out;
    w.budget = PROBE_MAX_RECORDS;
    memset(w.path, 0, sizeof w.path);
    out->lists = 1;
    probe_walk_list(handle, 0u, &w);
}

static void probe_log_op_histogram(const McNvnProbeCounts *b) {
    char buf[768];
    size_t off = 0;
    for (uint32_t i = 0; i < MC_NVN_PROBE_MAX_OPS && off + 24u < sizeof buf; i++) {
        if (!b->ops[i]) continue;
        int n = snprintf(buf + off, sizeof buf - off, "%s%u:%llu", off ? " " : "",
                         (unsigned)i, (unsigned long long)b->ops[i]);
        if (n <= 0) break;
        off += (size_t)n;
    }
    LOG("[nvn-probe] op histogram (op:count, %u=CMD_NOP): %s\n", (unsigned)CMD_NOP, buf);
}

static void probe_hle_submit(Cpu *c) {
    probe_load_cfg();
    int n = (int)c->x[1];
    uint64_t handles_ga = c->x[2];

    McNvnProbeCounts b;
    memset(&b, 0, sizeof b);
    b.submits = 1;
    if (n > 0 && handles_ga) {
        int cap = n > 256 ? 256 : n;   // diag: first 256 handles per submit
        for (int i = 0; i < cap; i++) {
            uint64_t hga = handles_ga + (uint64_t)i * 8ull;
            if (!guest_va_ok(hga, 8u)) { b.bad_hdr++; break; }
            uint64_t h = g_ld64(hga);
            if (!h) continue;
            b.lists++;
            ProbeWalk w;
            w.c = &b;
            w.budget = PROBE_MAX_RECORDS;
            memset(w.path, 0, sizeof w.path);
            probe_walk_list(h, 0u, &w);
        }
    }

    probe_lock();
    probe_add_counts(&s_total, &b);
    uint64_t sn = s_total.submits; // 1-based submit counter
    s_probe_frame_draws += b.draws;
    s_last_submit_draws = b.draws;
    s_last_submit_verts = b.verts;
    int want_log = probe_want_log(sn, s_verbose ? 16u : 3u);
    int first = (sn == 1ull);
    probe_unlock();

    if (first) probe_log_op_histogram(&b);
    if (want_log) {
        LOG("[nvn-probe] submit #%llu tid=%llu handles=%d lists=%llu records=%llu draws=%llu arrays=%llu elems=%llu indir=%llu verts=%llu calls=%llu jumps=%llu rt=%llu prog=%llu ubo_bind=%llu ubo_upd=%llu tex=%llu clear=%llu barrier=%llu fence=%llu wait=%llu bad=%llu trunc=%llu\n",
            (unsigned long long)sn, (unsigned long long)kernel_current_thread_id(), n, (unsigned long long)b.lists, (unsigned long long)b.records,
            (unsigned long long)b.draws, (unsigned long long)b.draw_arrays,
            (unsigned long long)b.draw_elements, (unsigned long long)b.draw_indirect,
            (unsigned long long)b.verts, (unsigned long long)b.calls, (unsigned long long)b.jumps,
            (unsigned long long)b.rts, (unsigned long long)b.programs,
            (unsigned long long)b.bind_ubo, (unsigned long long)b.update_ubo,
            (unsigned long long)b.bind_tex, (unsigned long long)b.clears,
            (unsigned long long)b.barriers, (unsigned long long)b.fences,
            (unsigned long long)b.waits, (unsigned long long)b.bad_hdr,
            (unsigned long long)b.truncated);
    }

    if (s_draw_fix && b.draws) {
        __atomic_add_fetch(&g_nvn_frame_draws, (uint32_t)b.draws, __ATOMIC_RELAXED);
    }

    if (!s_orig_submit) s_orig_submit = nvn_lookup_proc("nvnQueueSubmitCommands");
    if (s_orig_submit) s_orig_submit(c);
    else c->x[0] = 0;
}

static void probe_hle_present(Cpu *c) {
    probe_load_cfg();
    uint64_t consumed;
    probe_lock();
    s_total.presents++;
    uint64_t pn = s_total.presents;
    consumed = s_probe_frame_draws;
    s_probe_frame_draws = 0;
    int want_log = (pn <= 12ull) || ((pn % 15ull) == 0ull) || s_verbose;
    probe_unlock();

    if (!s_orig_present) s_orig_present = nvn_lookup_proc("nvnQueuePresentTexture");
    if (s_orig_present) s_orig_present(c);

    if (want_log) {
        LOG("[nvn-probe] present #%llu tid=%llu probe_frame_draws=%llu last_frame_draws=%u\n",
            (unsigned long long)pn, (unsigned long long)kernel_current_thread_id(), (unsigned long long)consumed,
            (unsigned)__atomic_load_n(&g_nvn_last_frame_draws, __ATOMIC_RELAXED));
    }
}

const McNvnProbeCounts *mc_nvn_probe_totals(void) { return &s_total; }

void mc_nvn_probe_reset(void) {
    probe_lock();
    memset(&s_total, 0, sizeof s_total);
    s_probe_frame_draws = 0;
    s_last_submit_draws = 0;
    s_last_submit_verts = 0;
    probe_unlock();
}

uint64_t mc_nvn_probe_last_submit_draws(void) { return s_last_submit_draws; }

void mc_nvn_probe_register(void) {
    // Idempotent: keeps the constructor's pre-seeded probe fns in place.
    hle_register("nvnQueueSubmitCommands", probe_hle_submit);
    hle_register("nvnQueuePresentTexture", probe_hle_present);
}

__attribute__((constructor)) static void mc_nvn_probe_ctor(void) {
    // Must run before hle_register_all()/nvn_register_all() so the HLE slot
    // holds the probe wrapper (hle_register never replaces a non-NULL slot fn).
    hle_register("nvnQueueSubmitCommands", probe_hle_submit);
    hle_register("nvnQueuePresentTexture", probe_hle_present);
}
