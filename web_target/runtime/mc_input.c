// web_target/runtime/mc_input.c
// Minecraft Switch Edition (web/wasm) - nn::hid input HLE.
//
// The game's main NSO imports a small set of nn::hid functions (see
// mc_input_register below).  We bind host implementations to those mangled
// names with hle_register() before loader_load(), so the game talks to us
// directly instead of going through the SDK's IPC client + sm GetService("hid").
//
// Controller state is pulled from the JavaScript bridge (window.MCInput, see
// web_target/web/mc_input.js) through EM_JS on every poll.  When no bridge is
// present (Node, tests) the state set through mc_input_set_state() is used;
// the default is a connected handheld controller with neutral inputs.
//
// Verified against the retail main NSO (v0) input code at 0x17ec4f0 /
// 0x17eca08 / 0x17ecbbc:
//   - GetNpadStyleSet(&id) is queried for ids {0x20, 0, 1, 3, 2}
//   - style bit 1 (Handheld) -> GetNpadState(NpadHandheldState*, &id)
//     style bit 0 (FullKey)  -> GetNpadState(NpadFullKeyState*, &id)
//     style bit 2 (JoyDual)  -> GetNpadState(NpadJoyDualState*, &id)
//   - all three state structs: sampling u64 @0x00, buttons u64 @0x08,
//     left stick s32x2 @0x10, right stick s32x2 @0x18, attributes u32 @0x20
//     (bit0 = IsConnected), size 0x28
//   - GetTouchScreenStates<16>(buf, 16): array of 16 TouchScreenState<16>
//     snapshots, stride 0x290 = 0x10 header + 16 * 0x28 finger entries,
//     header: sampling u64 @0x00, finger count s32 @0x08
//     finger entry: delta_time u64 @0x00, attributes u32 @0x08
//     (1 = Start, 2 = End, 0 = Hold), finger_id @0x0C, x @0x10, y @0x14,
//     diameter_x @0x18, diameter_y @0x1C, rotation @0x20
//
// Only the handheld id (0x20) reports a style set (Handheld = 0x2), so the
// game sees exactly one controller even though it polls five ids.

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>

#include "cpu.h"
#include "guest_mem.h"
#include "hle_registry.h"
#include "rt.h"
#include "wiiu_platform.h"
#include "mc_input.h"

#if defined(__EMSCRIPTEN__)
#include <emscripten.h>
#include <emscripten/emscripten.h>
#endif

// ============================================================================
// JavaScript bridge
// ============================================================================
#if defined(__EMSCRIPTEN__)

// Returns 1 and fills raw[0..15] when window.MCInput.get() is available.
// raw[0..1]  buttons lo/hi (u32)
// raw[2..5]  lx, ly, rx, ry (s32)
// raw[6]     touch_down
// raw[7..8]  touch_x, touch_y
// raw[9..10] keyboard lo/hi
// raw[11]    keyboard modifiers
// raw[12..14] mouse dx, dy, wheel
// raw[15]    mouse buttons
// raw[16..17] hotbar cycle step request counters (L, R); monotonic, see
//            mc_hotbar_poll()
EM_JS(int, mc_input_js_poll_raw, (int ptr), {
    try {
        var root = (typeof globalThis !== 'undefined') ? globalThis : (typeof window !== 'undefined' ? window : null);
        var api = root && root.MCInput;
        if (!api || typeof api.get !== 'function') return 0;
        var s = api.get();
        if (!s) return 0;
        var b = ptr >> 2;
        HEAP32[b + 0]  = s.buttons_lo | 0;
        HEAP32[b + 1]  = s.buttons_hi | 0;
        HEAP32[b + 2]  = s.lx | 0;
        HEAP32[b + 3]  = s.ly | 0;
        HEAP32[b + 4]  = s.rx | 0;
        HEAP32[b + 5]  = s.ry | 0;
        HEAP32[b + 6]  = s.touch_down ? 1 : 0;
        HEAP32[b + 7]  = s.touch_x | 0;
        HEAP32[b + 8]  = s.touch_y | 0;
        HEAP32[b + 9]  = s.keyboard_lo | 0;
        HEAP32[b + 10] = s.keyboard_hi | 0;
        HEAP32[b + 11] = s.keyboard_mods | 0;
        HEAP32[b + 12] = s.mouse_dx | 0;
        HEAP32[b + 13] = s.mouse_dy | 0;
        HEAP32[b + 14] = s.mouse_wheel | 0;
        HEAP32[b + 15] = s.mouse_buttons | 0;
        HEAP32[b + 16] = s.hotbar_seq_l | 0;
        HEAP32[b + 17] = s.hotbar_seq_r | 0;
        return 1;
    } catch (e) { return 0; }
});

EM_JS(void, mc_input_js_bind_shared, (int ptr), {
    try {
        var root = (typeof globalThis !== 'undefined') ? globalThis : (typeof window !== 'undefined' ? window : null);
        if (root && root.MCInput && typeof root.MCInput.bindShared === 'function') {
            root.MCInput.bindShared(ptr);
        }
    } catch (e) {}
});

EM_JS(void, mc_input_js_rumble, (double low, double high), {
    try {
        var root = (typeof globalThis !== 'undefined') ? globalThis : (typeof window !== 'undefined' ? window : null);
        if (root && root.MCInput && typeof root.MCInput.rumble === 'function') {
            root.MCInput.rumble(low, high);
        }
    } catch (e) {}
});

#else  // !__EMSCRIPTEN__

#if defined(MC_PC_TARGET)
extern int pc_input_poll_raw(int32_t *raw);
static int mc_input_js_poll_raw(int32_t *raw) { return pc_input_poll_raw(raw); }
#else
static int mc_input_js_poll_raw(int32_t *raw) { (void)raw; return 0; }
#endif
static void mc_input_js_bind_shared(int32_t ptr) { (void)ptr; }
static void mc_input_js_rumble(double low, double high) { (void)low; (void)high; }

#endif

// ============================================================================
// State
// ============================================================================
typedef struct McInputState {
    uint64_t buttons;
    int32_t  lx, ly, rx, ry;
    uint32_t touch_down;
    int32_t  touch_x, touch_y;
    uint32_t connected;
    uint32_t kb[8];
    uint32_t kb_mods;
    int32_t  mouse_dx, mouse_dy, mouse_wheel;
    uint32_t mouse_buttons;
    uint32_t hb_seq_l, hb_seq_r;   // hotbar cycle step requests (monotonic)
} McInputState;

static McInputState g_state = {
    .buttons = 0ull,
    .lx = 0, .ly = 0, .rx = 0, .ry = 0,
    .touch_down = 0u,
    .touch_x = 0, .touch_y = 0,
    .connected = 1u,
    .kb = {0},
    .kb_mods = 0u,
    .mouse_dx = 0, .mouse_dy = 0, .mouse_wheel = 0,
    .mouse_buttons = 0u,
    .hb_seq_l = 0u, .hb_seq_r = 0u,
};

static WiiuMutex *g_in_lock = NULL;
static uint32_t   g_hb_done_l = 0u, g_hb_done_r = 0u;   // consumed hotbar steps
static int        g_hb_phase = 0;   // 0 idle, 1 pressing, 2 releasing
static uint64_t   g_hb_t0 = 0ull;   // start time of the current pulse phase
static uint64_t   g_hb_bit = 0ull;
static uint64_t   g_npad_sampling = 0ull;
static uint64_t   g_touch_sampling = 0ull;
static uint64_t   g_other_sampling = 0ull;
static uint64_t   g_last_poll_ns = 0ull;
static uint32_t   g_supported_styles = MC_STYLE_FULLKEY | MC_STYLE_HANDHELD | MC_STYLE_JOYDUAL;
static uint32_t   g_supported_ids[16];
static uint32_t   g_supported_id_count = 0u;
static uint64_t   g_shmem_ga = 0ull;
static uint32_t   g_shmem_seq = 0u;
static uint32_t   g_shmem_frame = 0u;
static int        g_js_bound = 0;
static int        g_logged_first_poll = 0;
static int        g_registered = 0;

// Touch state tracking for GetTouchScreenStates<16>.
static uint32_t g_touch_reported_down = 0u;
static uint32_t g_touch_reported_finger = 0u;
static int32_t  g_touch_reported_x = 0;
static int32_t  g_touch_reported_y = 0;

static void mc_input_lock(void)   { if (g_in_lock) wiiu_mutex_lock(g_in_lock); }
static void mc_input_unlock(void) { if (g_in_lock) wiiu_mutex_unlock(g_in_lock); }

static int32_t mc_clamp_i32(int32_t v, int32_t lo, int32_t hi) {
    if (v < lo) return lo;
    if (v > hi) return hi;
    return v;
}

static int32_t mc_clamp_stick(int32_t v) {
    return mc_clamp_i32(v, -32767, 32767);
}

// ============================================================================
// Shared-memory mirror (64 KiB block in HLE_HEAP, layout in mc_input.h)
// ============================================================================
static void mc_mirror_locked(void) {
    uint64_t ga = g_shmem_ga;
    if (!ga) return;
    g_shmem_frame++;
    g_st32(ga + 0x00u, MC_INPUT_SHMEM_MAGIC);
    g_st32(ga + 0x04u, 1u);
    g_st32(ga + 0x08u, MC_INPUT_SHMEM_SIZE);
    g_st32(ga + 0x0Cu, ++g_shmem_seq);
    g_st64(ga + 0x10u, g_state.buttons);
    g_st32(ga + 0x18u, (uint32_t)g_state.lx);
    g_st32(ga + 0x1Cu, (uint32_t)g_state.ly);
    g_st32(ga + 0x20u, (uint32_t)g_state.rx);
    g_st32(ga + 0x24u, (uint32_t)g_state.ry);
    g_st32(ga + 0x28u, g_state.touch_down);
    g_st32(ga + 0x2Cu, (uint32_t)g_state.touch_x);
    g_st32(ga + 0x30u, (uint32_t)g_state.touch_y);
    g_st32(ga + 0x34u, g_state.connected);
    g_st32(ga + 0x38u, MC_STYLE_HANDHELD);
    g_st32(ga + 0x3Cu, 0u);
    for (int i = 0; i < 8; i++) g_st32(ga + 0x40u + (uint64_t)i * 4u, g_state.kb[i]);
    g_st32(ga + 0x60u, g_state.kb_mods);
    g_st32(ga + 0x64u, (uint32_t)g_state.mouse_dx);
    g_st32(ga + 0x68u, (uint32_t)g_state.mouse_dy);
    g_st32(ga + 0x6Cu, (uint32_t)g_state.mouse_wheel);
    g_st32(ga + 0x70u, g_state.mouse_buttons);
    g_st32(ga + 0x74u, g_shmem_frame);
}

static void mc_input_ensure_shmem(void) {
    if (g_shmem_ga) return;
    uint64_t ga = hle_alloc_guest(MC_INPUT_SHMEM_SIZE);
    if (!ga) return;
    g_zero(ga, 0x100u);
    g_shmem_ga = ga;
    mc_input_lock();
    mc_mirror_locked();
    mc_input_unlock();
    if (!g_js_bound) {
        g_js_bound = 1;
        mc_input_js_bind_shared((int32_t)(uint32_t)ga);
    }
}

uint64_t mc_input_shmem_ga(void) {
    return g_shmem_ga;
}

#include <stdio.h>
// Debug: dump a guest memory range to a host file.
void mc_debug_dump_guest(const char *path, uint32_t start, uint32_t size) {
    LOG("[dbgdump] open %s\n", path);
    FILE *f = (fopen)(path, "wb");
    if (!f) { LOG("[dbgdump] open failed\n"); return; }
    uint32_t off = 0;
    while (off < size) {
        uint32_t ga = start + off;
        if (ga < 0x01000000u || ga >= 0x40000000u) break;
        uint32_t n = size - off;
        if (ga + n > 0x40000000u) n = 0x40000000u - ga;
        if (n > 0x100000u) n = 0x100000u;
        fwrite(g_cptr(ga), 1, n, f);
        off += n;
    }
    fclose(f);
    LOG("[dbgdump] %s 0x%x+0x%x\n", path, start, size);
}

// Inventory/GUI cursor position (screen-space floats in the UI object).  The
// game stores the pointer transform here; writing it moves the pointer freely
// without the controller stick's slot snapping.
// The cursor node is a heap UI object (vtable 0x01f90158, type 2, name
// "cursor" at +0x90).  Its heap address changes per run, so find it once by
// scanning the guest heap for the vtable/type/name signature.
static int cursor_valid(unsigned int o) {
    if (!o) return 0;
    const volatile uint32_t *vp = (const volatile uint32_t *)g_ptr(o);
    if (*vp != 0x01f90158u) return 0;
    const char *nm = (const char *)g_cptr(o + 0x90u);
    return nm[0] == 'c' && nm[1] == 'u' && nm[2] == 'r' && nm[3] == 's' &&
           nm[4] == 'o' && nm[5] == 'r' && nm[6] == 0;
}

static unsigned int cursor_obj(void) {
    static unsigned int s_obj = 0;
    if (cursor_valid(s_obj)) return s_obj;
    s_obj = 0;
    for (unsigned int ga = 0x05000000u; ga < 0x22000000u; ga += 4u) {
        const volatile uint32_t *vp = (const volatile uint32_t *)g_ptr(ga);
        if (*vp != 0x01f90158u) continue;
        if (*(const volatile uint32_t *)g_ptr(ga + 0x20u) != 2u) continue;
        if (cursor_valid(ga)) { s_obj = ga; break; }
    }
#ifdef MC_DEV_BUILD
    if (s_obj) fprintf(stderr, "[uidbg] cursor obj=0x%08x\n", s_obj);
#endif
    return s_obj;
}

int mc_input_cursor_get(float *x, float *y) {
    unsigned int o = cursor_obj();
    if (!o) return 0;
    const volatile float *px = (const volatile float *)g_ptr(o + 0x4cu);
    const volatile float *py = (const volatile float *)g_ptr(o + 0x50u);
    float vx = *px, vy = *py;
    if (!(vx > -1000.0f && vx < 3000.0f && vy > -1000.0f && vy < 3000.0f)) return 0;
    *x = vx; *y = vy;
    return 1;
}

void mc_input_cursor_set(float x, float y) {
    unsigned int o = cursor_obj();
    if (!o) return;
    volatile float *sx = (volatile float *)g_ptr(o + 0x4cu);
    volatile float *sy = (volatile float *)g_ptr(o + 0x50u);
    volatile float *lx = (volatile float *)g_ptr(o + 0x34u);
    volatile float *ly = (volatile float *)g_ptr(o + 0x38u);
    float ox = *lx - *sx, oy = *ly - *sy;
    if (!(ox > -2000.0f && ox < 2000.0f && oy > -2000.0f && oy < 2000.0f)) { ox = 0.0f; oy = 0.0f; }
    *sx = x; *sy = y;
    *lx = x + ox; *ly = y + oy;
}

// Mouse-driven GUI pointer.  The game keeps the GUI pointer position in a
// float pair inside the container screen object (the cursor node's local
// x/y).  The screen update (f_15e411c) writes that pair every frame from the
// stick, including the slot-centre snap; the cursor node update (f_144e340)
// then copies it to the visible cursor.  While the mouse drives the pointer we
// write the mouse position over that pair at the start of f_144ad48 (after
// f_15e411c, before f_144e340).  This skips the snap only while the mouse is
// driving; the game's own stick and snap logic is unchanged otherwise.
static int s_ui_mouse_on = 0;
static float s_ui_mouse_sx = 640.0f, s_ui_mouse_sy = 360.0f;
static unsigned int s_screen_obj = 0;
static unsigned int s_state_off = 0;
static unsigned int s_state_scan_tick = 0;

// Called at the start of f_15e411c with its screen object pointer.
void mc_ui_screen_hook(unsigned long long this_ga) {
    unsigned int t = (unsigned int)(uint32_t)this_ga;
    if (t != s_screen_obj) { s_screen_obj = t; s_state_off = 0; }
}

static unsigned int ui_state_slot(unsigned int o, float lx, float ly) {
    if (s_state_off) return s_screen_obj ? (s_screen_obj + s_state_off) : 0;
    uint32_t kx = 0, ky = 0;
    memcpy(&kx, &lx, 4u);
    memcpy(&ky, &ly, 4u);
    // Fast path: the pair is inside the screen object.
    if (s_screen_obj) {
        for (unsigned int off = 0; off < 0x1000u; off += 4u) {
            unsigned int ga = s_screen_obj + off;
            if (ga == o + 0x34u || ga == o + 0x4cu) continue;
            const volatile uint32_t *q = (const volatile uint32_t *)g_ptr(ga);
            if (q[0] == kx && q[1] == ky) {
                s_state_off = off;
#ifdef MC_DEV_BUILD
                fprintf(stderr, "[uidbg] cursor state=0x%08x (screen+0x%x)\n", ga, off);
#endif
                return ga;
            }
        }
    }
    // Fallback: heap scan, at most once every 240 calls (not every frame).
    if ((s_state_scan_tick++ % 240u) != 0u) return 0;
    for (unsigned int ga = 0x10000000u; ga < 0x22000000u; ga += 4u) {
        if (ga == o + 0x34u || ga == o + 0x4cu) continue;
        const volatile uint32_t *q = (const volatile uint32_t *)g_ptr(ga);
        if (q[0] == kx && q[1] == ky) {
#ifdef MC_DEV_BUILD
            fprintf(stderr, "[uidbg] cursor state=0x%08x (heap)\n", ga);
#endif
            if (s_screen_obj && ga > s_screen_obj) s_state_off = ga - s_screen_obj;
            return ga;
        }
    }
    return 0;
}

void mc_ui_mouse_set(float sx, float sy) {
    s_ui_mouse_on = 1;
    s_ui_mouse_sx = sx;
    s_ui_mouse_sy = sy;
}

void mc_ui_mouse_off(void) {
    s_ui_mouse_on = 0;
    s_state_off = 0;
    s_screen_obj = 0;
}

// Called at the start of f_144ad48: after the screen update and before the
// cursor node update.
void mc_ui_mouse_after(void) {
    if (!s_ui_mouse_on) return;
    unsigned int o = cursor_obj();
    if (!o) return;
    const volatile float *lf = (const volatile float *)g_ptr(o + 0x34u);
    const volatile float *wf = (const volatile float *)g_ptr(o + 0x4cu);
    float lx = lf[0], ly = lf[1];
    float ox = wf[0] - lx, oy = wf[1] - ly;
    if (!(ox > -2000.0f && ox < 2000.0f && oy > -2000.0f && oy < 2000.0f)) { ox = 0.0f; oy = 0.0f; }
    unsigned int st = ui_state_slot(o, lx, ly);
    if (!st) return;
    volatile float *p = (volatile float *)g_ptr(st);
    p[0] = s_ui_mouse_sx - ox;
    p[1] = s_ui_mouse_sy - oy;
}

// 1 when the game shows a menu/inventory GUI, 0 during gameplay.  This is
// the game's screen-open flag in the main module's data area (checked against
// pause menu and inventory dumps).
int mc_input_ui_open(void) {
    const volatile uint8_t *p = (const volatile uint8_t *)g_cptr(0x0265b048u);
    return (*p & 1u) ? 1 : 0;
}

// Current hotbar slot (0..8) derived from the queued L/R cycle steps.
int mc_input_hotbar_slot(void) {
    uint32_t r = __atomic_load_n(&g_hb_done_r, __ATOMIC_RELAXED);
    uint32_t l = __atomic_load_n(&g_hb_done_l, __ATOMIC_RELAXED);
    return (int)((r + 9u * 1024u - l) % 9u);
}

// ============================================================================
// Polling / direct state API
// ============================================================================
void mc_input_poll(void) {
    uint64_t now = wiiu_time_ns();
    if (g_last_poll_ns != 0ull && now >= g_last_poll_ns && (now - g_last_poll_ns) < 500000ull) {
        return;  // throttle to at most one JS query per 0.5 ms
    }
    g_last_poll_ns = now ? now : 1ull;

    int32_t raw[18];
    raw[0] = 0; raw[1] = 0; raw[2] = 0; raw[3] = 0;
    raw[4] = 0; raw[5] = 0; raw[6] = 0; raw[7] = 0;
    raw[8] = 0; raw[9] = 0; raw[10] = 0; raw[11] = 0;
    raw[12] = 0; raw[13] = 0; raw[14] = 0; raw[15] = 0;
    raw[16] = 0; raw[17] = 0;
    int have = mc_input_js_poll_raw((int32_t *)(uintptr_t)raw);
    if (have && !g_logged_first_poll) {
        g_logged_first_poll = 1;
        LOG("[mc_input] JS bridge connected\n");
    }

    mc_input_lock();
    if (have) {
        uint64_t buttons = ((uint64_t)(uint32_t)raw[1] << 32) | (uint64_t)(uint32_t)raw[0];
        g_state.buttons = buttons;
        g_state.lx = mc_clamp_stick(raw[2]);
        g_state.ly = mc_clamp_stick(raw[3]);
        g_state.rx = mc_clamp_stick(raw[4]);
        g_state.ry = mc_clamp_stick(raw[5]);
        g_state.touch_down = raw[6] ? 1u : 0u;
        g_state.touch_x = mc_clamp_i32(raw[7], 0, 1279);
        g_state.touch_y = mc_clamp_i32(raw[8], 0, 719);
        g_state.kb[0] = (uint32_t)raw[9];
        g_state.kb[1] = (uint32_t)raw[10];
        g_state.kb_mods = (uint32_t)raw[11];
        g_state.mouse_dx = raw[12];
        g_state.mouse_dy = raw[13];
        g_state.mouse_wheel = raw[14];
        g_state.mouse_buttons = (uint32_t)raw[15];
        {
            // The page/PC input reports monotonic hotbar request counters.
            // If a source resets or stalls (counter goes backwards or jumps an
            // absurd distance), resync the consumed counters instead of
            // letting the difference replay shoulder presses forever.
            uint32_t nl = (uint32_t)raw[16], nr = (uint32_t)raw[17];
            int32_t dl = (int32_t)(nl - g_hb_done_l), dr = (int32_t)(nr - g_hb_done_r);
            if (dl < 0 || dl > 64) g_hb_done_l = nl;
            if (dr < 0 || dr > 64) g_hb_done_r = nr;
            static uint32_t dbg_nl = 0, dbg_nr = 0;
            if (nl != dbg_nl) { dbg_nl = nl; LOG("[hbdbg] seqL=%u doneL=%u\n", nl, g_hb_done_l); }
            if (nr != dbg_nr) { dbg_nr = nr; LOG("[hbdbg] seqR=%u doneR=%u\n", nr, g_hb_done_r); }
            g_state.hb_seq_l = nl;
            g_state.hb_seq_r = nr;
        }
        g_state.connected = 1u;
    }
    mc_mirror_locked();
    mc_input_unlock();
}

void mc_input_set_state(uint64_t buttons, int32_t lx, int32_t ly,
                        int32_t rx, int32_t ry) {
    mc_input_lock();
    g_state.buttons = buttons;
    g_state.lx = mc_clamp_stick(lx);
    g_state.ly = mc_clamp_stick(ly);
    g_state.rx = mc_clamp_stick(rx);
    g_state.ry = mc_clamp_stick(ry);
    mc_mirror_locked();
    mc_input_unlock();
}
#if defined(__EMSCRIPTEN__)
// Exported for page/JS and tests when the build exports it (safe no-op otherwise).
EMSCRIPTEN_KEEPALIVE
#endif
void mc_input_set_state_ex(uint64_t buttons, int32_t lx, int32_t ly,
                           int32_t rx, int32_t ry, uint32_t touch_down,
                           int32_t touch_x, int32_t touch_y, uint32_t connected) {
    mc_input_lock();
    g_state.buttons = buttons;
    g_state.lx = mc_clamp_stick(lx);
    g_state.ly = mc_clamp_stick(ly);
    g_state.rx = mc_clamp_stick(rx);
    g_state.ry = mc_clamp_stick(ry);
    g_state.touch_down = touch_down ? 1u : 0u;
    g_state.touch_x = mc_clamp_i32(touch_x, 0, 1279);
    g_state.touch_y = mc_clamp_i32(touch_y, 0, 719);
    g_state.connected = connected ? 1u : 0u;
    mc_mirror_locked();
    mc_input_unlock();
}

void mc_input_reset_state(void) {
    mc_input_lock();
    g_state.buttons = 0ull;
    g_state.lx = g_state.ly = g_state.rx = g_state.ry = 0;
    g_state.touch_down = 0u;
    g_state.touch_x = g_state.touch_y = 0;
    g_state.connected = 1u;
    memset(g_state.kb, 0, sizeof g_state.kb);
    g_state.kb_mods = 0u;
    g_state.mouse_dx = g_state.mouse_dy = g_state.mouse_wheel = 0;
    g_state.mouse_buttons = 0u;
    g_state.hb_seq_l = g_state.hb_seq_r = 0u;
    g_hb_done_l = g_hb_done_r = 0u;
    g_hb_phase = 0; g_hb_t0 = 0ull; g_hb_bit = 0ull;
    g_touch_reported_down = 0u;
    mc_mirror_locked();
    mc_input_unlock();
}

// ============================================================================
// nn::hid HLE
// ============================================================================
static uint32_t mc_style_for_id(uint32_t id) {
    if (id == MC_NPAD_ID_HANDHELD) return MC_STYLE_HANDHELD;
    return 0u;
}

static uint64_t mc_buttons_with_stick_dirs(void) {
    uint64_t b = g_state.buttons;
    int32_t lx = g_state.lx, ly = g_state.ly, rx = g_state.rx, ry = g_state.ry;
    if (lx < -16000) b |= 1ull << MC_BTN_LSTICK_L;
    if (ly >  16000) b |= 1ull << MC_BTN_LSTICK_U;
    if (lx >  16000) b |= 1ull << MC_BTN_LSTICK_R;
    if (ly < -16000) b |= 1ull << MC_BTN_LSTICK_D;
    if (rx < -16000) b |= 1ull << MC_BTN_RSTICK_L;
    if (ry >  16000) b |= 1ull << MC_BTN_RSTICK_U;
    if (rx >  16000) b |= 1ull << MC_BTN_RSTICK_R;
    if (ry < -16000) b |= 1ull << MC_BTN_RSTICK_D;
    return b;
}

// Hotbar cycle buttons (L = cycle left, R = cycle right) requested by the page
// (mouse wheel, Digit1..9).  JS only increments monotonic request counters (the
// HID HLE can run in a worker realm without window.MCInput); this state machine
// runs on the game's HID samples.  A step is reported pressed for exactly ONE
// HID sample and then released: the game cycles the hotbar once per press and
// auto-repeats while the shoulder is held, so a long hold scrolled the whole
// bar (and a queued burst of holds looped it).  Between steps the button stays
// released so the next step is a clean press edge.
#define MC_HB_PRESS_NS   30000000ull    // 30 ms held: the game sees it on a full frame
#define MC_HB_RELEASE_NS 32000000ull    // 32 ms released: the game sees the release on a full frame
static uint64_t mc_hotbar_poll(void) {
    uint64_t now = wiiu_time_ns();
    if (g_hb_phase == 1) {
        if (now && g_hb_t0 && (now - g_hb_t0) < MC_HB_PRESS_NS) return g_hb_bit;
        g_hb_phase = 2; g_hb_t0 = now; g_hb_bit = 0ull;
        return 0ull;
    }
    if (g_hb_phase == 2) {
        if (now && g_hb_t0 && (now - g_hb_t0) < MC_HB_RELEASE_NS) return 0ull;
        g_hb_phase = 0; g_hb_bit = 0ull;
    }
    if (g_state.hb_seq_r != g_hb_done_r) {
        g_hb_done_r++;
        g_hb_bit = 1ull << MC_BTN_R;
        g_hb_phase = 1; g_hb_t0 = now;
        LOG("[hbdbg] press R done=%u t=%llu\n", g_hb_done_r, (unsigned long long)now);
        return g_hb_bit;
    }
    if (g_state.hb_seq_l != g_hb_done_l) {
        g_hb_done_l++;
        g_hb_bit = 1ull << MC_BTN_L;
        g_hb_phase = 1; g_hb_t0 = now;
        return g_hb_bit;
    }
    return 0ull;
}

// Writes an Npad{Handheld,FullKey,JoyDual}State (0x28 bytes) for `id`.
static void mc_fill_npad_state(uint64_t out_ga, uint32_t id) {
    if (!out_ga) return;
    g_zero(out_ga, 0x28u);
    g_st64(out_ga + 0x00u, ++g_npad_sampling);
    if (!mc_style_for_id(id) || !g_state.connected) return;

    uint64_t b = mc_buttons_with_stick_dirs();
    b |= mc_hotbar_poll();
    g_st64(out_ga + 0x08u, b);
    g_st32(out_ga + 0x10u, (uint32_t)g_state.lx);
    g_st32(out_ga + 0x14u, (uint32_t)g_state.ly);
    g_st32(out_ga + 0x18u, (uint32_t)g_state.rx);
    g_st32(out_ga + 0x1Cu, (uint32_t)g_state.ry);
    g_st32(out_ga + 0x20u, 1u);  // NpadAttribute::IsConnected
}

static void mc_hid_initialize_npad(Cpu *c) {
    (void)c;
    mc_input_ensure_shmem();
    c->x[0] = 0u;
}

static void mc_hid_get_npad_state(Cpu *c) {
    uint64_t out_ga = c->x[0];
    uint32_t id = c->x[1] ? g_ld32(c->x[1]) : 0xFFFFFFFFu;
    mc_input_ensure_shmem();
    mc_input_poll();
    mc_input_lock();
    mc_fill_npad_state(out_ga, id);
    mc_input_unlock();
    c->x[0] = 0u;
}

static void mc_hid_get_npad_states(Cpu *c) {
    uint64_t out_ga = c->x[0];
    int32_t count = (int32_t)c->x[1];
    uint32_t id = c->x[2] ? g_ld32(c->x[2]) : 0xFFFFFFFFu;
    if (!out_ga || count < 1) {
        c->x[0] = 0u;
        return;
    }
    mc_input_ensure_shmem();
    mc_input_poll();
    mc_input_lock();
    mc_fill_npad_state(out_ga, id);
    mc_input_unlock();
    c->x[0] = 1u;
}

static void mc_hid_get_npad_style_set(Cpu *c) {
    uint32_t id = c->x[0] ? g_ld32(c->x[0]) : 0xFFFFFFFFu;
    c->x[0] = (uint64_t)mc_style_for_id(id);
}

static void mc_hid_get_npad_joy_assignment(Cpu *c) {
    (void)c;
    c->x[0] = 0u;  // NpadJoyAssignmentMode_Dual
}

static void mc_hid_set_supported_npad_style_set(Cpu *c) {
    g_supported_styles = (uint32_t)c->x[0];
    c->x[0] = 0u;
}

static void mc_hid_set_supported_npad_id_type(Cpu *c) {
    uint64_t ids_ga = c->x[0];
    uint64_t n = c->x[1];
    uint32_t k = 0u;
    if (ids_ga) {
        for (uint64_t i = 0; i < n && k < 16u; i++) {
            g_supported_ids[k++] = g_ld32(ids_ga + i * 4u);
        }
    }
    g_supported_id_count = k;
    c->x[0] = 0u;
}

static void mc_hid_initialize_touch_screen(Cpu *c) {
    (void)c;
    mc_input_ensure_shmem();
    c->x[0] = 0u;
}

static void mc_hid_get_xpad_ids(Cpu *c) {
    (void)c;
    c->x[0] = 0u;  // no debug/xpad controllers
}

static void mc_hid_initialize_xpad(Cpu *c) {
    (void)c;
    c->x[0] = 0u;
}

static void mc_hid_get_debug_pad_state(Cpu *c) {
    uint64_t out_ga = c->x[0];
    if (!out_ga) return;
    // DebugPadState is at least 0x40 bytes in SDK 4.x; report disconnected.
    g_zero(out_ga, 0x40u);
    g_st64(out_ga + 0x00u, ++g_other_sampling);
    g_st32(out_ga + 0x08u, 0u);
    c->x[0] = 0u;
}

// ---- Touch screen ----------------------------------------------------------
static void mc_touch_write_snapshot(uint64_t out_ga, uint64_t sampling, bool listed,
                                    uint32_t attrs, uint32_t finger_id,
                                    int32_t x, int32_t y) {
    // TouchScreenState<16> = 0x10 header + 16 * 0x28 entries.
    g_zero(out_ga, 0x290u);
    g_st64(out_ga + 0x00u, sampling);
    if (!listed) return;
    g_st32(out_ga + 0x08u, 1u);  // count = 1 finger
    uint64_t t = out_ga + 0x10u;
    g_st64(t + 0x00u, 16666667ull);  // ~60 Hz delta_time
    g_st32(t + 0x08u, attrs);        // 1 = Start, 2 = End, 0 = Hold
    g_st32(t + 0x0Cu, finger_id);
    g_st32(t + 0x10u, (uint32_t)x);
    g_st32(t + 0x14u, (uint32_t)y);
    g_st32(t + 0x18u, 24u);          // diameter_x
    g_st32(t + 0x1Cu, 24u);          // diameter_y
    g_st32(t + 0x20u, 0u);           // rotation_angle
    g_st32(t + 0x24u, 0u);
}

static void mc_hid_get_touch_screen_states16(Cpu *c) {
    uint64_t out_ga = c->x[0];
    int32_t count = (int32_t)c->x[1];
    if (!out_ga || count < 1) {
        c->x[0] = 0u;
        return;
    }
    if (count > 16) count = 16;

    mc_input_ensure_shmem();
    mc_input_poll();

    mc_input_lock();
    // Clear the snapshots the caller handed us so stale entries carry count 0.
    g_zero(out_ga, (size_t)count * 0x290u);

    uint32_t n = 0u;
    uint32_t down = g_state.touch_down;
    int32_t  tx = g_state.touch_x;
    int32_t  ty = g_state.touch_y;
    if (down) {
        uint32_t attr = 0u;
        if (!g_touch_reported_down) {
            attr = 1u;  // TouchAttribute::Start
            g_touch_reported_finger++;
        }
        mc_touch_write_snapshot(out_ga, ++g_touch_sampling, true, attr,
                                g_touch_reported_finger & 0xFFu, tx, ty);
        g_touch_reported_down = 1u;
        g_touch_reported_x = tx;
        g_touch_reported_y = ty;
        n = 1u;
    } else if (g_touch_reported_down) {
        mc_touch_write_snapshot(out_ga, ++g_touch_sampling, true, 2u,  // TouchAttribute::End
                                g_touch_reported_finger & 0xFFu,
                                g_touch_reported_x, g_touch_reported_y);
        g_touch_reported_down = 0u;
        n = 1u;
    }
    mc_input_unlock();

    c->x[0] = (uint64_t)n;
}

static void mc_hid_get_touch_screen_state1(Cpu *c) {
    uint64_t out_ga = c->x[0];
    if (!out_ga) return;
    mc_input_ensure_shmem();
    mc_input_poll();
    mc_input_lock();
    g_zero(out_ga, 0x38u);  // TouchScreenState<1> = 0x10 + 0x28
    g_st64(out_ga + 0x00u, ++g_touch_sampling);
    if (g_state.touch_down) {
        g_st32(out_ga + 0x08u, 1u);
        uint64_t t = out_ga + 0x10u;
        g_st64(t + 0x00u, 16666667ull);
        g_st32(t + 0x08u, g_touch_reported_down ? 0u : 1u);
        g_st32(t + 0x0Cu, g_touch_reported_finger & 0xFFu);
        g_st32(t + 0x10u, (uint32_t)g_state.touch_x);
        g_st32(t + 0x14u, (uint32_t)g_state.touch_y);
        g_st32(t + 0x18u, 24u);
        g_st32(t + 0x1Cu, 24u);
        g_st32(t + 0x20u, 0u);
        g_st32(t + 0x24u, 0u);
    }
    mc_input_unlock();
    c->x[0] = 0u;
}

// ---- Keyboard / mouse (not imported by main v0, registered for completeness) --
static void mc_hid_get_keyboard_state(Cpu *c) {
    uint64_t out_ga = c->x[0];
    if (!out_ga) return;
    mc_input_poll();
    mc_input_lock();
    g_zero(out_ga, 0x30u);
    g_st64(out_ga + 0x00u, ++g_other_sampling);
    g_st64(out_ga + 0x08u, ((uint64_t)g_state.kb[1] << 32) | (uint64_t)g_state.kb[0]);
    g_st64(out_ga + 0x10u, (uint64_t)g_state.kb_mods);
    mc_input_unlock();
}

static void mc_hid_get_mouse_states(Cpu *c) {
    uint64_t out_ga = c->x[0];
    int32_t count = (int32_t)c->x[1];
    if (!out_ga || count < 1) {
        c->x[0] = 0u;
        return;
    }
    g_zero(out_ga, 0x28u);
    g_st64(out_ga + 0x00u, ++g_other_sampling);
    c->x[0] = 1u;
}

// ---- Vibration / six-axis (not imported by main v0, harmless fallbacks) ------
static void mc_hid_vibration_noop(Cpu *c) { (void)c; c->x[0] = 0u; }

static void mc_hid_get_vibration_device_handles(Cpu *c) {
    uint64_t out_ga = c->x[0];
    int32_t max_n = (int32_t)c->x[1];
    uint32_t id = c->x[2] ? g_ld32(c->x[2]) : MC_NPAD_ID_HANDHELD;
    uint32_t dev_type = (id == MC_NPAD_ID_HANDHELD) ? 4u : 3u;
    int32_t n = max_n < 2 ? max_n : 2;
    if (n < 0) n = 0;
    for (int32_t i = 0; out_ga && i < n; i++) {
        g_st32(out_ga + (uint64_t)i * 4u,
               dev_type | ((id & 0xFFu) << 8) | ((uint32_t)i << 16));
    }
    c->x[0] = (uint64_t)(uint32_t)n;
}

static void mc_hid_get_vibration_device_info(Cpu *c) {
    uint64_t out_ga = c->x[0];
    if (!out_ga) return;
    uint32_t handle = c->x[1] ? g_ld32(c->x[1]) : 0u;
    uint32_t type = handle >> 8 & 0xFFu;
    uint32_t pos = (type == 4u) ? 1u : ((handle >> 16) == 0u ? 1u : 2u);
    g_st32(out_ga + 0x00u, 1u);  // LinearResonantActuator
    g_st32(out_ga + 0x04u, pos);
    c->x[0] = 0u;
}

static void mc_hid_send_vibration_value(Cpu *c) {
    uint64_t val_ga = c->x[1];
    if (val_ga) {
        double low  = (double)g_ldf32(val_ga + 0x00u);
        double high = (double)g_ldf32(val_ga + 0x08u);
        if (low < 0.0) low = 0.0;
        if (low > 1.0) low = 1.0;
        if (high < 0.0) high = 0.0;
        if (high > 1.0) high = 1.0;
        mc_input_js_rumble(low, high);
    }
    c->x[0] = 0u;
}

static void mc_hid_sixaxis_handles(Cpu *c) {
    uint64_t out_ga = c->x[0];
    int32_t max_n = (int32_t)c->x[1];
    uint32_t id = c->x[2] ? g_ld32(c->x[2]) : MC_NPAD_ID_HANDHELD;
    int32_t n = max_n >= 1 ? 1 : 0;
    if (out_ga && n > 0) g_st32(out_ga, 1u | ((id & 0xFFu) << 8));
    c->x[0] = (uint64_t)(uint32_t)n;
}

static void mc_hid_sixaxis_start_stop(Cpu *c) { (void)c; c->x[0] = 0u; }

static void mc_hid_sixaxis_states(Cpu *c) {
    uint64_t out_ga = c->x[0];
    int32_t count = (int32_t)c->x[1];
    if (!out_ga || count < 1) {
        c->x[0] = 0u;
        return;
    }
    g_zero(out_ga, 0x60u);
    g_st64(out_ga + 0x00u, 16666667ull);
    g_st64(out_ga + 0x08u, ++g_other_sampling);
    g_stf32(out_ga + 0x10u, 0.0f);
    g_stf32(out_ga + 0x14u, -1.0f);  // gravity-ish when held flat
    g_stf32(out_ga + 0x18u, 0.0f);
    g_stf32(out_ga + 0x34u, 1.0f);
    g_stf32(out_ga + 0x44u, 1.0f);
    g_stf32(out_ga + 0x54u, 1.0f);
    g_st32(out_ga + 0x58u, 1u);  // IsConnected
    c->x[0] = 1u;
}

// ============================================================================
// Registration
// ============================================================================
void mc_input_register(void) {
    if (g_registered) return;
    g_registered = 1;
    if (!g_in_lock) g_in_lock = wiiu_mutex_create();

    // Imported by retail main NSO (v0) - exact mangled names.
    hle_register("_ZN2nn3hid14InitializeNpadEv", mc_hid_initialize_npad);
    hle_register("_ZN2nn3hid21InitializeTouchScreenEv", mc_hid_initialize_touch_screen);
    hle_register("_ZN2nn3hid24SetSupportedNpadStyleSetENS_4util10BitFlagSetILi32ENS0_12NpadStyleTagEEE",
                 mc_hid_set_supported_npad_style_set);
    hle_register("_ZN2nn3hid22SetSupportedNpadIdTypeEPKjm", mc_hid_set_supported_npad_id_type);
    hle_register("_ZN2nn3hid15GetNpadStyleSetERKj", mc_hid_get_npad_style_set);
    hle_register("_ZN2nn3hid12GetNpadStateEPNS0_17NpadHandheldStateERKj", mc_hid_get_npad_state);
    hle_register("_ZN2nn3hid12GetNpadStateEPNS0_16NpadFullKeyStateERKj", mc_hid_get_npad_state);
    hle_register("_ZN2nn3hid12GetNpadStateEPNS0_16NpadJoyDualStateERKj", mc_hid_get_npad_state);
    hle_register("_ZN2nn3hid12GetNpadStateEPNS0_17NpadJoyLeftStateERKj", mc_hid_get_npad_state);
    hle_register("_ZN2nn3hid12GetNpadStateEPNS0_17NpadJoyRightStateERKj", mc_hid_get_npad_state);
    hle_register("_ZN2nn3hid16GetDebugPadStateEPNS0_13DebugPadStateE", mc_hid_get_debug_pad_state);
    hle_register("_ZN2nn3hid10GetXpadIdsEPNS0_11BasicXpadIdEi", mc_hid_get_xpad_ids);
    hle_register("_ZN2nn3hid14InitializeXpadERKNS0_11BasicXpadIdE", mc_hid_initialize_xpad);
    hle_register("_ZN2nn3hid20GetTouchScreenStatesILm16EEEiPNS0_16TouchScreenStateIXT_EEEi",
                 mc_hid_get_touch_screen_states16);

    // Templates / extras that SDK internals or other callers may use.
    hle_register("_ZN2nn3hid13GetNpadStatesEPNS0_17NpadHandheldStateEiRKj", mc_hid_get_npad_states);
    hle_register("_ZN2nn3hid13GetNpadStatesEPNS0_16NpadFullKeyStateEiRKj", mc_hid_get_npad_states);
    hle_register("_ZN2nn3hid13GetNpadStatesEPNS0_16NpadJoyDualStateEiRKj", mc_hid_get_npad_states);
    hle_register("_ZN2nn3hid13GetNpadStatesEPNS0_17NpadJoyLeftStateEiRKj", mc_hid_get_npad_states);
    hle_register("_ZN2nn3hid13GetNpadStatesEPNS0_17NpadJoyRightStateEiRKj", mc_hid_get_npad_states);
    hle_register("_ZN2nn3hid20GetNpadJoyAssignmentERKj", mc_hid_get_npad_joy_assignment);
    hle_register("_ZN2nn3hid19GetTouchScreenStateILm1EEEvPNS0_16TouchScreenStateIXT_EEE",
                 mc_hid_get_touch_screen_state1);
    hle_register("_ZN2nn3hid16GetKeyboardStateEPNS0_13KeyboardStateE", mc_hid_get_keyboard_state);
    hle_register("_ZN2nn3hid14GetMouseStatesEPNS0_10MouseStateEi", mc_hid_get_mouse_states);

    // Vibration / six-axis fallbacks (harmless if unused).
    hle_register("_ZN2nn3hid25InitializeVibrationDeviceERKNS0_21VibrationDeviceHandleE",
                 mc_hid_vibration_noop);
    hle_register("_ZN2nn3hid25GetVibrationDeviceHandlesEPNS0_21VibrationDeviceHandleEiRKjNS_4util10BitFlagSetILi32ENS0_12NpadStyleTagEEE",
                 mc_hid_get_vibration_device_handles);
    hle_register("_ZN2nn3hid22GetVibrationDeviceInfoEPNS0_19VibrationDeviceInfoERKNS0_21VibrationDeviceHandleE",
                 mc_hid_get_vibration_device_info);
    hle_register("_ZN2nn3hid18SendVibrationValueERKNS0_21VibrationDeviceHandleERKNS0_14VibrationValueE",
                 mc_hid_send_vibration_value);
    hle_register("_ZN2nn3hid23GetSixAxisSensorHandlesEPNS0_19SixAxisSensorHandleEiRKjNS_4util10BitFlagSetILi32ENS0_12NpadStyleTagEEE",
                 mc_hid_sixaxis_handles);
    hle_register("_ZN2nn3hid18StartSixAxisSensorERKNS0_19SixAxisSensorHandleE", mc_hid_sixaxis_start_stop);
    hle_register("_ZN2nn3hid17StopSixAxisSensorERKNS0_19SixAxisSensorHandleE", mc_hid_sixaxis_start_stop);
    hle_register("_ZN2nn3hid22GetSixAxisSensorStatesEPNS0_18SixAxisSensorStateEiRKNS0_19SixAxisSensorHandleE",
                 mc_hid_sixaxis_states);

    LOG("[mc_input] registered nn::hid HLE (handheld id 0x20, style 0x2)\n");
}

// Strong definition overrides the weak no-op in mc_compat.c, so the existing
// hle_register_all() hub (runtime/hle/nvn_boot.c) picks us up automatically.
void hle_input_register(void) {
    mc_input_register();
}
