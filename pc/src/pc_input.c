// Native PC input: Win32 keyboard/mouse -> the raw state array read by
// mc_input.c. Mirrors the browser mc_input.js mapping:
//   WASD = left stick, arrows = dpad, Space = A, Shift = RSTICK (sneak),
//   Q/Backspace = B, E = X, C = Y, Esc = PLUS, Tab = MINUS, Z = L, R = R,
//   F5 = LSTICK, left mouse = ZR (mine), right mouse = ZL (use),
//   mouse motion = right stick look, wheel = hotbar cycle.
//
// Mouse capture (same rules as the browser pointer lock):
//   - The cursor is free in menus and on the title screen.  A left click in
//     the window sends a Switch touch tap at that point, so menus stay
//     clickable.
//   - Pressing W/A/S/D captures the mouse for gameplay: the cursor is hidden,
//     clipped to the client area and recentred each poll to read look deltas.
//     While captured: left button = ZR (mine), right button = ZL (use).
//   - Esc while captured releases the mouse and sends one PLUS pulse (opens
//     the pause menu).  Esc while free is a normal PLUS button.
//   - Losing the window focus releases the capture.
#include <windows.h>
#include <stdint.h>
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include "pc_emu.h"

#define BTN_A 0
#define BTN_B 1
#define BTN_X 2
#define BTN_Y 3
#define BTN_LSTICK 4
#define BTN_RSTICK 5
#define BTN_L 6
#define BTN_R 7
#define BTN_ZL 8
#define BTN_ZR 9
#define BTN_PLUS 10
#define BTN_MINUS 11
#define BTN_LEFT 12
#define BTN_UP 13
#define BTN_RIGHT 14
#define BTN_DOWN 15

static int s_prev_cx = -1, s_prev_cy = -1;
static int s_have_mouse = 0;
static double s_look_t0 = -1.0;
static double s_look_pend_x = 0.0, s_look_pend_y = 0.0;
static double s_look_rx = 0.0, s_look_ry = 0.0;
static int s_look_until_off = -1;
static uint32_t s_hb_l = 0, s_hb_r = 0;
static int s_wheel_acc = 0;
static volatile LONG s_wheel_accum = 0;

// WM_MOUSEWHEEL from the window thread (pc_emu.c).  One notch is +-120.
void pc_input_wheel_add(int delta) {
    InterlockedExchangeAdd(&s_wheel_accum, (LONG)delta);
}

// Mouse capture state.
static int s_captured = 0;
static int s_wasd_wait_release = 0;
static int s_prev_esc = 0;
static int s_prev_lbtn = 0;
static double s_plus_pulse_until = -1.0;

// Inventory/GUI cursor mode: while a menu is open, mouse motion moves the
// game's pointer directly (no stick snapping).
static int s_ui_active = 0;
static float s_ui_x = 640.0f, s_ui_y = 360.0f;

// Touch-from-click state (menus, when the cursor is free).
static int s_tap_down = 0;
static int s_tap_x = 0, s_tap_y = 0;

// Test hook (MC_PCTEST_KEYS=<file>): read held keys from a text file instead
// of the OS so automated tests can run without taking the foreground.
#ifdef MC_DEV_BUILD
static int s_test_mode = -1;
#else
static int s_test_mode = 0;
#endif
static char s_test_path[512];
static char s_test_buf[1024];
static void test_read_keys(void) {
#ifdef MC_DEV_BUILD
    if (s_test_mode < 0) {
        const char *p = getenv("MC_PCTEST_KEYS");
        s_test_mode = (p && *p) ? 1 : 0;
        if (s_test_mode) { strncpy(s_test_path, p, sizeof(s_test_path) - 1); s_test_path[sizeof(s_test_path) - 1] = 0; }
    }
    if (!s_test_mode) return;
    s_test_buf[0] = 0;
    FILE *f = (fopen)(s_test_path, "rb");
    if (f) { size_t n = (fread)(s_test_buf, 1, sizeof(s_test_buf) - 1, f); s_test_buf[n] = 0; (fclose)(f); }
#endif
}
#ifdef MC_DEV_BUILD
static int test_has(const char *tok) {
    size_t tl = strlen(tok);
    const char *p = s_test_buf;
    while ((p = strstr(p, tok)) != NULL) {
        int left = (p == s_test_buf) || p[-1] == ' ' || p[-1] == '\n' || p[-1] == '\r' || p[-1] == ';';
        char r = p[tl];
        int right = (r == 0 || r == ' ' || r == '\n' || r == '\r' || r == ';');
        if (left && right) return 1;
        p += tl;
    }
    return 0;
}
#endif
static int key_down(int vk) {
#ifdef MC_DEV_BUILD
    if (s_test_mode == 1) {
        switch (vk) {
            case 'W': case 'A': case 'S': case 'D': case 'Q': case 'E': case 'C': case 'Z': case 'R': {
                char t[2] = { (char)vk, 0 }; return test_has(t);
            }
            case VK_SPACE: return test_has("SPACE");
            case VK_RETURN: return test_has("RETURN");
            case VK_ESCAPE: return test_has("ESC");
            case VK_UP: return test_has("UP");
            case VK_DOWN: return test_has("DOWN");
            case VK_LEFT: return test_has("LEFT");
            case VK_RIGHT: return test_has("RIGHT");
            case VK_SHIFT: return test_has("SHIFT");
            case VK_LSHIFT: case VK_RSHIFT: return test_has("SHIFT");
            case VK_BACK: return test_has("BACK");
            case VK_TAB: return test_has("TAB");
            case VK_F5: return test_has("F5");
            case VK_PRIOR: return test_has("PGUP");
            case VK_NEXT: return test_has("PGDN");
            case VK_LBUTTON: return test_has("LMB");
            case VK_RBUTTON: return test_has("RMB");
            default: return 0;
        }
    }
#endif
    return (GetAsyncKeyState(vk) & 0x8000) != 0;
}
static int clamp_i(int v, int lo, int hi) { return v < lo ? lo : (v > hi ? hi : v); }

static void cursor_show(int show) {
    // WM_SETCURSOR on the window thread hides/shows the cursor (ShowCursor is
    // per-thread and the input poll runs on a guest thread).
    pc_window_set_cursor_hidden(show ? 0 : 1);
}

static void cursor_client_xy(int *out_x, int *out_y) {
    POINT p;
    if (!GetCursorPos(&p)) { p.x = 0; p.y = 0; }
    HWND h = (HWND)pc_window_handle();
    POINT tl = { 0, 0 };
    if (h) ClientToScreen(h, &tl);
    *out_x = p.x - tl.x;
    *out_y = p.y - tl.y;
}

static void capture_release(int send_pulse) {
    if (!s_captured) return;
    s_captured = 0;
    if (!s_test_mode) { ClipCursor(NULL); cursor_show(1); }
    s_look_pend_x = 0.0; s_look_pend_y = 0.0;
    s_look_t0 = -1.0; s_look_rx = 0.0; s_look_ry = 0.0;
    s_have_mouse = 0;
    s_prev_cx = s_prev_cy = -1;
    if (key_down('W') || key_down('A') || key_down('S') || key_down('D')) {
        s_wasd_wait_release = 1;   // re-capture only after all keys are up
    }
    if (send_pulse) {
        s_plus_pulse_until = emscripten_get_now() + 220.0;
    }
}

static void capture_enter(void) {
    if (s_captured) return;
    HWND h = (HWND)pc_window_handle();
    if (!h) return;
    s_captured = 1;
    RECT rc;
    GetClientRect(h, &rc);
    POINT tl = { rc.left, rc.top }, br = { rc.right, rc.bottom };
    ClientToScreen(h, &tl);
    ClientToScreen(h, &br);
    RECT cr = { tl.x, tl.y, br.x, br.y };
    if (!s_test_mode) {
        ClipCursor(&cr);
        cursor_show(0);
        pc_window_center_cursor();
    }
    int cx = 0, cy = 0;
    cursor_client_xy(&cx, &cy);
    s_prev_cx = cx; s_prev_cy = cy;
    s_have_mouse = 1;
    s_look_pend_x = 0.0; s_look_pend_y = 0.0;
    s_look_t0 = -1.0; s_look_rx = 0.0; s_look_ry = 0.0;
}

int pc_input_poll_raw(int32_t *raw) {
    if (!raw) return 0;
    memset(raw, 0, 18 * sizeof(int32_t));
    // The hotbar cycle counters are monotonic totals: always report the real
    // totals, even when the window is in the background, or the guest sees
    // them drop to 0 and replays every queued step forever.
    raw[16] = (int32_t)s_hb_l;
    raw[17] = (int32_t)s_hb_r;
    test_read_keys();
    if (!s_test_mode && !pc_window_foreground()) {
        if (s_captured) capture_release(0);
        s_have_mouse = 0;
        s_tap_down = 0;
        s_prev_esc = 0;
        s_prev_lbtn = 0;
        return 1;
    }

    double now = emscripten_get_now();
    int wasd = key_down('W') || key_down('A') || key_down('S') || key_down('D');
    if (!wasd) s_wasd_wait_release = 0;

    // Esc edge handling for the mouse capture.
    int esc = key_down(VK_ESCAPE);
    int esc_edge = esc && !s_prev_esc;
    s_prev_esc = esc;
    if (esc_edge) {
        if (s_captured) {
            capture_release(1);   // release mouse + one pause press
            esc = 0;
        } else {
            capture_release(0);
        }
    }
    // W/A/S/D locks the mouse again for gameplay (browser pointer-lock rule).
    if (wasd && !s_captured && !s_wasd_wait_release && !esc) {
        capture_enter();
    }

    uint32_t lo = 0;
    #define ADD_BTN(b) (lo |= (1u << (b)))
    if (key_down('W')) raw[3] += 32767;                    // ly +
    if (key_down('S')) raw[3] -= 32767;
    if (key_down('D')) raw[2] += 32767;                    // lx +
    if (key_down('A')) raw[2] -= 32767;
#ifdef MC_DEV_BUILD
    if (s_test_mode == 1) {
        if (test_has("LSR")) raw[2] += 15000;
        if (test_has("LSL")) raw[2] -= 15000;
        if (test_has("LSU")) raw[3] += 15000;
        if (test_has("LSD")) raw[3] -= 15000;
    }
#endif
    if (key_down(VK_UP)) ADD_BTN(BTN_UP);
    if (key_down(VK_DOWN)) ADD_BTN(BTN_DOWN);
    if (key_down(VK_LEFT)) ADD_BTN(BTN_LEFT);
    if (key_down(VK_RIGHT)) ADD_BTN(BTN_RIGHT);
    if (key_down(VK_SPACE) || key_down(VK_RETURN)) ADD_BTN(BTN_A);
    if (key_down(VK_LSHIFT) || key_down(VK_RSHIFT)) ADD_BTN(BTN_RSTICK);
    if (key_down('Q') || key_down(VK_BACK)) ADD_BTN(BTN_B);
    if (key_down('E')) ADD_BTN(BTN_X);
    if (key_down('C')) ADD_BTN(BTN_Y);
    if (esc) ADD_BTN(BTN_PLUS);
    if (s_plus_pulse_until >= 0.0) {
        if (now < s_plus_pulse_until) ADD_BTN(BTN_PLUS);
        else s_plus_pulse_until = -1.0;
    }
    if (key_down(VK_TAB)) ADD_BTN(BTN_MINUS);
    if (key_down('Z')) ADD_BTN(BTN_L);
    if (key_down('R')) ADD_BTN(BTN_R);
    if (key_down(VK_F5)) ADD_BTN(BTN_LSTICK);

    int cw = pc_window_width(), ch = pc_window_height();
    if (cw < 1) cw = 1280;
    if (ch < 1) ch = 720;

    // Windows "Switch primary and secondary buttons": the primary button
    // always mines/breaks (ZR) and the secondary always places/uses (ZL).
    int swap_btn = GetSystemMetrics(SM_SWAPBUTTON) != 0;
    int vk_primary   = swap_btn ? VK_RBUTTON : VK_LBUTTON;
    int vk_secondary = swap_btn ? VK_LBUTTON : VK_RBUTTON;

    // Mouse wheel (captured gameplay only): wheel down = next hotbar slot (R),
    // wheel up = previous slot (L).  The OS already applies the wheel
    // direction setting to the delta we receive.
    LONG wheel_delta = InterlockedExchange(&s_wheel_accum, 0);
    if (s_captured) {
        s_wheel_acc += (int)wheel_delta;
        while (s_wheel_acc >= 120) { s_hb_l++; s_wheel_acc -= 120; }
        while (s_wheel_acc <= -120) { s_hb_r++; s_wheel_acc += 120; }
    } else {
        s_wheel_acc = 0;
    }

    if (s_captured) {
        extern int mc_input_ui_open(void);
        int ui = mc_input_ui_open();
        // Gameplay: primary = ZR (break), secondary = ZL (place).
        // Menu/inventory: primary = A (Take/Place, same as Space), secondary =
        // ZR (That's This?).  Both follow the Windows button preference.
        uint32_t mb = 0;
        if (key_down(vk_primary))   { mb |= 1u; if (ui) ADD_BTN(BTN_A);   else ADD_BTN(BTN_ZR); }
        if (key_down(vk_secondary)) { mb |= 2u; if (ui) ADD_BTN(BTN_ZR);  else ADD_BTN(BTN_ZL); }
        raw[15] = (int32_t)mb;

        // Read pixel deltas from the recentred cursor.
        int cx = 0, cy = 0;
        cursor_client_xy(&cx, &cy);
        if (!s_have_mouse) {
            s_have_mouse = 1;
            s_prev_cx = cx; s_prev_cy = cy;
        }
        int dx = cx - s_prev_cx, dy = cy - s_prev_cy;
        int mx = cw / 2, my = ch / 2;
        if (!s_test_mode) {
            pc_window_center_cursor();
        } else {
            dx = 0; dy = 0;
        }
        s_prev_cx = mx; s_prev_cy = my;

        if (ui) {
            // Mouse drives the GUI pointer: mc_input writes the mouse position
            // over the game's pointer state after the screen update, so the
            // slot snap does not pull it while the mouse is in use.  The
            // virtual position starts at the game's drawn cursor.
            extern int mc_input_cursor_get(float *x, float *y);
            extern void mc_ui_mouse_set(float x, float y);
            extern void mc_ui_mouse_off(void);
            if (!s_ui_active) {
                float gx = 640.0f, gy = 360.0f;
                if (mc_input_cursor_get(&gx, &gy)) { s_ui_x = gx; s_ui_y = gy; }
                else { s_ui_x = 640.0f; s_ui_y = 360.0f; }
                s_ui_active = 1;
            }
            if (dx || dy) {
                s_ui_x += (float)dx;
                s_ui_y += (float)dy;
                if (s_ui_x < 0.0f) s_ui_x = 0.0f; else if (s_ui_x > 1279.0f) s_ui_x = 1279.0f;
                if (s_ui_y < 0.0f) s_ui_y = 0.0f; else if (s_ui_y > 719.0f) s_ui_y = 719.0f;
            }
            // No stick input while the mouse drives the pointer.
            raw[2] = 0; raw[3] = 0;
            mc_ui_mouse_set(s_ui_x, s_ui_y);
            // Keep the camera still while the GUI is open.
            s_look_pend_x = 0.0; s_look_pend_y = 0.0;
            s_look_t0 = -1.0; s_look_rx = 0.0; s_look_ry = 0.0;
        } else {
            if (s_ui_active) { extern void mc_ui_mouse_off(void); mc_ui_mouse_off(); }
            s_ui_active = 0;
            // Mouse look: accumulate pixel deltas from the recentred cursor.
            if (dx || dy) {
                s_look_pend_x += dx;
                s_look_pend_y += dy;
            }
            if (s_look_pend_x != 0.0 || s_look_pend_y != 0.0) {
                s_look_rx = s_look_pend_x * 1260.0;
                s_look_ry = -s_look_pend_y * 1260.0;
                if (s_look_rx > 32767.0) s_look_rx = 32767.0; else if (s_look_rx < -32767.0) s_look_rx = -32767.0;
                if (s_look_ry > 32767.0) s_look_ry = 32767.0; else if (s_look_ry < -32767.0) s_look_ry = -32767.0;
                s_look_t0 = now;
                s_look_pend_x = 0.0; s_look_pend_y = 0.0;
            }
            int32_t rx = 0, ry = 0;
            if (s_look_t0 >= 0.0 && now - s_look_t0 < 120.0) {
                double f = (120.0 - (now - s_look_t0)) / 120.0;
                rx += (int32_t)((s_look_rx / 32767.0) * f * 32767.0);
                ry += (int32_t)((s_look_ry / 32767.0) * f * 32767.0);
            }
            raw[4] = clamp_i(rx, -32767, 32767);
            raw[5] = clamp_i(ry, -32767, 32767);
        }
    } else {
        s_ui_active = 0;
        // Pointer free: a left click sends a Switch touch press at the cursor.
        // The touch point follows the cursor while the button is held, so
        // press-move-release is a touch drag.
        int cx = 0, cy = 0;
        cursor_client_xy(&cx, &cy);
        int lbtn = key_down(vk_primary);
        int tx = clamp_i(cx * 1280 / cw, 0, 1279);
        int ty = clamp_i(cy * 720 / ch, 0, 719);
        if (lbtn) {
            s_tap_down = 1;
            s_tap_x = tx; s_tap_y = ty;
            raw[6] = 1;
            raw[7] = s_tap_x;
            raw[8] = s_tap_y;
        } else if (s_tap_down) {
            s_tap_down = 0;
            raw[6] = 0;
            raw[7] = s_tap_x;
            raw[8] = s_tap_y;
        }
        s_prev_lbtn = lbtn;
    }

    raw[2] = clamp_i(raw[2], -32767, 32767);
    raw[3] = clamp_i(raw[3], -32767, 32767);
    if (raw[2] < -16000) ADD_BTN(16);
    if (raw[3] >  16000) ADD_BTN(17);
    if (raw[2] >  16000) ADD_BTN(18);
    if (raw[3] < -16000) ADD_BTN(19);
    if (raw[4] < -16000) ADD_BTN(20);
    if (raw[5] >  16000) ADD_BTN(21);
    if (raw[4] >  16000) ADD_BTN(22);
    if (raw[5] < -16000) ADD_BTN(23);
    #undef ADD_BTN

    raw[0] = (int32_t)lo;
    raw[1] = 0;
    raw[13] = (int32_t)clamp_i((int)s_look_pend_y, -32767, 32767);

    // Hotbar cycle: PageUp = previous slot (L), PageDown = next slot (R);
    // Digit1..9 queue N next-slot steps (9 wraps to slot 0 with one fewer).
    // Edges only: each key press increments once.
    static int prev_pgup = 0, prev_pgdn = 0;
    static int prev_dig[10] = { 0 };
    int pgup = key_down(VK_PRIOR), pgdn = key_down(VK_NEXT);
    if (pgup && !prev_pgup) s_hb_l++;
    if (pgdn && !prev_pgdn) s_hb_r++;
    prev_pgup = pgup; prev_pgdn = pgdn;
    for (int d = 1; d <= 9; d++) {
        int vk = '0' + d;
        int dn = key_down(vk);
        if (dn && !prev_dig[d]) {
            // From the current hotbar slot to slot d-1: (d-1 - cur) mod 9 steps.
            extern int mc_input_hotbar_slot(void);
            int steps = ((d - 1) - mc_input_hotbar_slot()) % 9;
            if (steps < 0) steps += 9;
            s_hb_r += (uint32_t)steps;
        }
        prev_dig[d] = dn;
    }
    // Report the totals after this poll's increments so a step is seen at once.
    raw[16] = (int32_t)s_hb_l;
    raw[17] = (int32_t)s_hb_r;
    return 1;
}
