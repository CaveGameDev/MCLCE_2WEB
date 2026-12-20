// NVN submit/present probe for the MC web target.
// Counts CmdRec opcodes and draw calls executed per nvnQueueSubmitCommands batch
// and reports per-frame draws at nvnQueuePresentTexture.
// Self-installs from a constructor (HLE slot pre-seed before nvn_register_all()).
#pragma once
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

// CMD_COUNT is the sentinel at the end of the CmdRec opcode enum in nvn.h;
// CMD_NOP == CMD_COUNT + 1.  Keep room for both.
#define MC_NVN_PROBE_MAX_OPS 66

typedef struct McNvnProbeCounts {
    uint64_t submits;
    uint64_t presents;
    uint64_t lists;          // top-level handles walked
    uint64_t records;        // all CmdRec records visited (including nested CALL/JUMP)
    uint64_t calls;          // CMD_CALL sublists walked (sum of counts)
    uint64_t call_ubo_batches;
    uint64_t jumps;
    uint64_t draws;          // executed draw calls
    uint64_t draw_arrays;
    uint64_t draw_elements;
    uint64_t draw_indirect;
    uint64_t verts;          // sum of count * instances over executed draws
    uint64_t clears;
    uint64_t rts;
    uint64_t programs;
    uint64_t bind_ubo;
    uint64_t update_ubo;
    uint64_t bind_tex;
    uint64_t barriers;
    uint64_t fences;
    uint64_t waits;
    uint64_t dispatches;
    uint64_t bad_hdr;
    uint64_t truncated;
    uint64_t ops[MC_NVN_PROBE_MAX_OPS]; // indexed by CmdRec opcode (0..CMD_NOP)
} McNvnProbeCounts;

// Walk one host-side CmdRec list (top-level handle as passed to backend_execute).
void mc_nvn_probe_walk_handle(uint64_t handle, McNvnProbeCounts *out);

// Totals accumulated since start / last reset.
const McNvnProbeCounts *mc_nvn_probe_totals(void);
void mc_nvn_probe_reset(void);
uint64_t mc_nvn_probe_last_submit_draws(void);

// Idempotent; the constructor below already seeds the HLE slots.
void mc_nvn_probe_register(void);

#ifdef __cplusplus
}
#endif
