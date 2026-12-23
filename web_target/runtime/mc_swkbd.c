// mc_swkbd.c - PC native nn::swkbd HLE: software keyboard with a Win32 edit dialog.
//
// The PC build previously left nn::swkbd to the real SDK wrappers, which call
// appletOE stubs and never show a keyboard, so text fields (world name) could
// not be edited.  This file registers the five swkbd symbols imported by main
// and reads the ShowKeyboardArg offsets used by the game's SDK:
//   +0x024 HeaderText (UTF-16)
//   +0x3AC TextMaxLength (int32)
//   +0x3BD IsUseUtf8
//   +0x3C0 InitialStringOffset, +0x3C4 InitialStringLength (UTF-16 units)
//   +0x4D0 work buffer pointer, +0x4D8 work buffer size
// ShowKeyboard(String *out, const ShowKeyboardArg &arg):
//   String { void *ptr; size_t bufSize } (bufSize in bytes, including NUL).
//
// Dev builds only: MC_PCTEST_TEXT=<text> returns that text without a dialog.

#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <wchar.h>

#include "cpu.h"
#include "guest_mem.h"
#include "hle_registry.h"
#include "rt.h"

#define SWKBD_RES_CANCELED 0x29Fu

static void swkbd_copy_u16(uint64_t ga, uint32_t off, uint32_t len,
                           uint16_t *dst, size_t cap)
{
    size_t n = 0;
    if (!ga) { dst[0] = 0; return; }
    for (uint32_t i = 0; i < len && n + 1 < cap; i++) {
        uint16_t ch = g_ld16(ga + off + (uint64_t)i * 2u);
        if (ch == 0xFFFFu && i == 0 && len == 0xFFFFu) break;
        if (ch == 0u) break;
        dst[n++] = ch;
    }
    dst[n] = 0;
}

static size_t swkbd_u16_len(const uint16_t *s, size_t cap)
{
    size_t n = 0;
    while (n < cap && s[n]) n++;
    return n;
}

static void swkbd_clear_and_write(uint64_t ptr_ga, uint64_t buf_sz,
                                  const uint16_t *u16, int use_utf8)
{
    if (!ptr_ga || !buf_sz) return;
    g_zero(ptr_ga, (size_t)(buf_sz > 0x10000u ? 0x10000u : buf_sz));
    if (use_utf8) {
        char utf8[1024];
        size_t o = 0, n = swkbd_u16_len(u16, 500);
        for (size_t i = 0; i < n; i++) {
            uint32_t cp = u16[i];
            if (cp >= 0xD800u && cp <= 0xDBFFu && i + 1u < n) {
                uint32_t lo = u16[i + 1u];
                if (lo >= 0xDC00u && lo <= 0xDFFFu) {
                    cp = 0x10000u + (((cp - 0xD800u) << 10) | (lo - 0xDC00u));
                    i++;
                } else cp = '?';
            } else if (cp >= 0xDC00u && cp <= 0xDFFFu) cp = '?';
            if (cp < 0x80u) {
                if (o + 1u >= sizeof utf8) break;
                utf8[o++] = (char)cp;
            } else if (cp < 0x800u) {
                if (o + 2u >= sizeof utf8) break;
                utf8[o++] = (char)(0xC0u | (cp >> 6));
                utf8[o++] = (char)(0x80u | (cp & 0x3Fu));
            } else if (cp < 0x10000u) {
                if (o + 3u >= sizeof utf8) break;
                utf8[o++] = (char)(0xE0u | (cp >> 12));
                utf8[o++] = (char)(0x80u | ((cp >> 6) & 0x3Fu));
                utf8[o++] = (char)(0x80u | (cp & 0x3Fu));
            } else {
                if (o + 4u >= sizeof utf8) break;
                utf8[o++] = (char)(0xF0u | (cp >> 18));
                utf8[o++] = (char)(0x80u | ((cp >> 12) & 0x3Fu));
                utf8[o++] = (char)(0x80u | ((cp >> 6) & 0x3Fu));
                utf8[o++] = (char)(0x80u | (cp & 0x3Fu));
            }
        }
        utf8[o] = 0;
        size_t cap = (buf_sz > (uint64_t)sizeof utf8) ? sizeof utf8 : (size_t)buf_sz;
        if (cap > 1u) {
            if (o >= cap) {
                o = cap - 1u;
                while (o > 0 && ((unsigned char)utf8[o] & 0xC0u) == 0x80u) o--;
            }
            g_write(ptr_ga, utf8, o + 1u);
        }
    } else {
        size_t cap_chars = (buf_sz >= 2u) ? (size_t)(buf_sz / 2u - 1u) : 0u;
        size_t n = swkbd_u16_len(u16, 500);
        if (n > cap_chars) n = cap_chars;
        for (size_t i = 0; i < n; i++) g_st16(ptr_ga + (uint64_t)i * 2u, u16[i]);
        if (buf_sz >= 2u) g_st16(ptr_ga + (uint64_t)n * 2u, 0u);
    }
}

#ifdef MC_DEV_BUILD
static size_t swkbd_utf8_to_u16(const char *s, uint16_t *dst, size_t cap)
{
    size_t n = 0;
    const unsigned char *p = (const unsigned char *)s;
    while (*p && n + 1 < cap) {
        uint32_t cp = *p++;
        if (cp < 0x80u) {
        } else if ((cp & 0xE0u) == 0xC0u && p[0]) {
            cp = ((cp & 0x1Fu) << 6) | (p[0] & 0x3Fu); p++;
        } else if ((cp & 0xF0u) == 0xE0u && p[0] && p[1]) {
            cp = ((cp & 0x0Fu) << 12) | ((p[0] & 0x3Fu) << 6) | (p[1] & 0x3Fu); p += 2;
        } else if ((cp & 0xF8u) == 0xF0u && p[0] && p[1] && p[2]) {
            cp = ((cp & 0x07u) << 18) | ((p[0] & 0x3Fu) << 12) | ((p[1] & 0x3Fu) << 6) | (p[2] & 0x3Fu); p += 3;
        } else {
            cp = '?';
        }
        if (cp >= 0x10000u) {
            if (n + 2 >= cap) break;
            cp -= 0x10000u;
            dst[n++] = (uint16_t)(0xD800u | (cp >> 10));
            dst[n++] = (uint16_t)(0xDC00u | (cp & 0x3FFu));
        } else {
            dst[n++] = (uint16_t)cp;
        }
    }
    dst[n] = 0;
    return n;
}
#endif

#if defined(MC_PC_TARGET)
#include <windows.h>

typedef struct SwkbdUi {
    HANDLE done;
    wchar_t label[96];
    wchar_t initial[512];
    wchar_t result[512];
    int max_chars;
    int ok;
    HWND hwnd;
    HWND edit;
    HFONT font;
} SwkbdUi;

#define SWKBD_LABEL_ID 101
#define SWKBD_EDIT_ID  102
#define SWKBD_OK_ID    103
#define SWKBD_CANCEL_ID 104

static LRESULT CALLBACK swkbd_wndproc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp)
{
    SwkbdUi *ui = (SwkbdUi *)GetWindowLongPtrW(hwnd, GWLP_USERDATA);
    switch (msg) {
    case WM_CREATE: {
        CREATESTRUCTW *cs = (CREATESTRUCTW *)lp;
        ui = (SwkbdUi *)cs->lpCreateParams;
        SetWindowLongPtrW(hwnd, GWLP_USERDATA, (LONG_PTR)ui);
        ui->hwnd = hwnd;
        HINSTANCE hi = (HINSTANCE)GetWindowLongPtrW(hwnd, GWLP_HINSTANCE);
        ui->font = (HFONT)GetStockObject(DEFAULT_GUI_FONT);
        HWND lab = CreateWindowExW(0, L"STATIC", ui->label, WS_CHILD | WS_VISIBLE | SS_LEFT,
                                   18, 14, 464, 22, hwnd, (HMENU)SWKBD_LABEL_ID, hi, NULL);
        ui->edit = CreateWindowExW(WS_EX_CLIENTEDGE, L"EDIT", ui->initial,
                                   WS_CHILD | WS_VISIBLE | WS_TABSTOP | ES_AUTOHSCROLL,
                                   18, 40, 464, 26, hwnd, (HMENU)SWKBD_EDIT_ID, hi, NULL);
        HWND ok = CreateWindowExW(0, L"BUTTON", L"OK",
                                  WS_CHILD | WS_VISIBLE | WS_TABSTOP | BS_DEFPUSHBUTTON,
                                  244, 86, 104, 28, hwnd, (HMENU)SWKBD_OK_ID, hi, NULL);
        HWND cancel = CreateWindowExW(0, L"BUTTON", L"Cancel",
                                      WS_CHILD | WS_VISIBLE | WS_TABSTOP,
                                      364, 86, 104, 28, hwnd, (HMENU)SWKBD_CANCEL_ID, hi, NULL);
        SendMessageW(lab, WM_SETFONT, (WPARAM)ui->font, TRUE);
        SendMessageW(ui->edit, WM_SETFONT, (WPARAM)ui->font, TRUE);
        SendMessageW(ok, WM_SETFONT, (WPARAM)ui->font, TRUE);
        SendMessageW(cancel, WM_SETFONT, (WPARAM)ui->font, TRUE);
        if (ui->max_chars > 0) SendMessageW(ui->edit, EM_SETLIMITTEXT, (WPARAM)ui->max_chars, 0);
        return 0;
    }
    case WM_COMMAND: {
        int id = LOWORD(wp);
        if (id == SWKBD_OK_ID) {
            if (ui) {
                int n = GetWindowTextW(ui->edit, ui->result, 511);
                while (n > 0 && (ui->result[n - 1] == L'\r' || ui->result[n - 1] == L'\n')) n--;
                ui->result[n] = 0;
                ui->ok = 1;
            }
            DestroyWindow(hwnd);
            return 0;
        }
        if (id == SWKBD_CANCEL_ID) {
            if (ui) ui->ok = 0;
            DestroyWindow(hwnd);
            return 0;
        }
        break;
    }
    case WM_CLOSE:
        if (ui) ui->ok = 0;
        DestroyWindow(hwnd);
        return 0;
    case WM_DESTROY:
        PostQuitMessage(0);
        return 0;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

static DWORD WINAPI swkbd_thread(LPVOID param)
{
    SwkbdUi *ui = (SwkbdUi *)param;
    static int cls_registered;
    HINSTANCE hi = GetModuleHandleW(NULL);
    if (!cls_registered) {
        WNDCLASSEXW wc;
        memset(&wc, 0, sizeof wc);
        wc.cbSize = sizeof wc;
        wc.lpfnWndProc = swkbd_wndproc;
        wc.hInstance = hi;
        wc.hCursor = LoadCursorW(NULL, IDC_IBEAM);
        wc.hbrBackground = (HBRUSH)(COLOR_BTNFACE + 1);
        wc.lpszClassName = L"MCSwkbdDialog";
        RegisterClassExW(&wc);
        cls_registered = 1;
    }
    int dw = 520, dh = 162;
    int sw = GetSystemMetrics(SM_CXSCREEN), sh = GetSystemMetrics(SM_CYSCREEN);
    int x = (sw - dw) / 2, y = (sh - dh) / 2;
    HWND hwnd = CreateWindowExW(WS_EX_TOPMOST | WS_EX_DLGMODALFRAME, L"MCSwkbdDialog",
                                L"Minecraft", WS_POPUP | WS_CAPTION | WS_SYSMENU | WS_VISIBLE,
                                x, y, dw, dh, NULL, NULL, hi, ui);
    if (!hwnd) {
        ui->ok = 0;
        SetEvent(ui->done);
        return 0;
    }
    ShowWindow(hwnd, SW_SHOW);
    UpdateWindow(hwnd);
    SetForegroundWindow(hwnd);
    if (ui->edit) {
        SetFocus(ui->edit);
        SendMessageW(ui->edit, EM_SETSEL, 0, -1);
    }
    MSG msg;
    while (GetMessageW(&msg, NULL, 0, 0) > 0) {
        if (msg.message == WM_KEYDOWN) {
            if (msg.wParam == VK_RETURN && ui->edit && msg.hwnd == ui->edit) {
                SendMessageW(hwnd, WM_COMMAND, SWKBD_OK_ID, 0);
                continue;
            }
            if (msg.wParam == VK_ESCAPE) {
                SendMessageW(hwnd, WM_COMMAND, SWKBD_CANCEL_ID, 0);
                continue;
            }
        }
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }
    SetEvent(ui->done);
    return 0;
}

static int swkbd_show_dialog(SwkbdUi *ui)
{
    ui->done = CreateEventW(NULL, TRUE, FALSE, NULL);
    if (!ui->done) return 0;
    HANDLE th = CreateThread(NULL, 0, swkbd_thread, ui, 0, NULL);
    if (!th) {
        CloseHandle(ui->done);
        return 0;
    }
    WaitForSingleObject(ui->done, INFINITE);
    WaitForSingleObject(th, 2000);
    CloseHandle(th);
    CloseHandle(ui->done);
    return ui->ok;
}
#endif

static void hle_swkbd_show(Cpu *c)
{
    uint64_t out_ga = c->x[0];
    uint64_t arg_ga = c->x[1];
    uint64_t ptr_ga = out_ga ? g_ld64(out_ga + 0) : 0;
    uint64_t buf_sz = out_ga ? g_ld64(out_ga + 8) : 0;

    int32_t max_len = arg_ga ? (int32_t)g_ld32(arg_ga + 0x3AC) : 0;
    uint8_t use_utf8 = arg_ga ? g_ld8(arg_ga + 0x3BD) : 1u;
    uint32_t init_off = arg_ga ? g_ld32(arg_ga + 0x3C0) : 0;
    uint32_t init_len = arg_ga ? g_ld32(arg_ga + 0x3C4) : 0;
    uint64_t wb_ga = arg_ga ? g_ld64(arg_ga + 0x4D0) : 0;

    uint16_t initial[512];
    memset(initial, 0, sizeof initial);
    if (wb_ga && init_len > 0 && init_len < 500u) {
        swkbd_copy_u16(wb_ga, init_off, init_len, initial, 500);
    }
    if (initial[0] == 0 && arg_ga) {
        // No initial text in the work buffer: use empty start.
        initial[0] = 0;
    }

    uint16_t result[512];
    memset(result, 0, sizeof result);
    int ok = 0;
    int max_chars = max_len > 0 ? max_len : 32;
    if (max_chars > 500) max_chars = 500;

#ifdef MC_DEV_BUILD
    const char *test_text = getenv("MC_PCTEST_TEXT");
    if (test_text) {
        size_t n = 0;
        while (test_text[n] && n < (size_t)max_chars && n + 1 < 500) {
            result[n] = (uint8_t)test_text[n];
            n++;
        }
        result[n] = 0;
        ok = 1;
        LOG("[swkbd] ShowKeyboard max=%d utf8=%u initial_len=%u -> test \"%s\"\n",
            max_len, (unsigned)use_utf8, (unsigned)init_len, test_text);
    } else
#endif
    {
#if defined(MC_PC_TARGET)
        SwkbdUi *ui = (SwkbdUi *)calloc(1, sizeof *ui);
        if (ui) {
            uint16_t hdr[65];
            memset(hdr, 0, sizeof hdr);
            if (arg_ga) swkbd_copy_u16(arg_ga, 0x24, 64, hdr, 64);
            for (int i = 0; i < 64 && hdr[i]; i++) ui->label[i] = (wchar_t)hdr[i];
            if (ui->label[0] == 0) {
                const wchar_t *def = L"Enter text";
                wcsncpy(ui->label, def, 95);
            }
            for (int i = 0; i < 500 && initial[i]; i++) ui->initial[i] = (wchar_t)initial[i];
            ui->max_chars = max_chars;
            ok = swkbd_show_dialog(ui);
            if (ok) {
                for (int i = 0; i < 500 && ui->result[i]; i++) result[i] = (uint16_t)ui->result[i];
            }
#ifdef MC_DEV_BUILD
            LOG("[swkbd] ShowKeyboard max=%d utf8=%u initial_len=%u -> %s %u chars\n",
                max_len, (unsigned)use_utf8, (unsigned)init_len,
                ok ? "entered" : "cancelled", (unsigned)swkbd_u16_len(result, 500));
#endif
            free(ui);
        } else
#endif
        {
            // No host dialog available: keep the initial text.
            memcpy(result, initial, sizeof initial);
            ok = initial[0] != 0;
        }
    }

    if (!ok) {
        memcpy(result, initial, sizeof initial);
        c->x[0] = SWKBD_RES_CANCELED;
        return;
    }
    swkbd_clear_and_write(ptr_ga, buf_sz, result, use_utf8 != 0);
    c->x[0] = RES_OK;
}

static void hle_swkbd_make_preset(Cpu *c)
{
    uint64_t cfg = c->x[0];
    if (!cfg) return;
    // KeyboardConfig lives at offset 0 of ShowKeyboardArg; clear fields through
    // SeparateTextPos (0x400) but keep anything past it untouched.
    for (uint32_t off = 0; off < 0x400u; off += 8u) g_st64(cfg + off, 0);
    g_st16(cfg + 0x16, 0);      // LeftOptionalSymbolKey
    g_st16(cfg + 0x18, 0);      // RightOptionalSymbolKey
    g_st8(cfg + 0x1A, 1);       // IsPredictionEnabled
    g_st32(cfg + 0x3AC, 32);    // TextMaxLength
    g_st32(cfg + 0x3B0, 0);     // TextMinLength
    g_st8(cfg + 0x3BD, 0);      // IsUseUtf8 (game expects UTF-16)
}

static void hle_swkbd_set_header(Cpu *c)
{
    uint64_t cfg = c->x[0];
    uint64_t str = c->x[1];
    if (!cfg) return;
    for (int i = 0; i < 65; i++) g_st16(cfg + 0x24u + (uint64_t)i * 2u, 0);
    if (!str) return;
    for (int i = 0; i < 64; i++) {
        uint16_t ch = g_ld16(str + (uint64_t)i * 2u);
        if (!ch) break;
        g_st16(cfg + 0x24u + (uint64_t)i * 2u, ch);
    }
}

static void hle_swkbd_req_str_size(Cpu *c) { c->x[0] = 0x7D4u; }
static void hle_swkbd_req_work_size(Cpu *c) { c->x[0] = 0x1000u; }

void mc_swkbd_register(void)
{
    hle_register("_ZN2nn5swkbd27GetRequiredStringBufferSizeEv", hle_swkbd_req_str_size);
    hle_register("_ZN2nn5swkbd10MakePresetEPNS0_14KeyboardConfigENS0_6PresetE", hle_swkbd_make_preset);
    hle_register("_ZN2nn5swkbd13SetHeaderTextEPNS0_14KeyboardConfigEPKDs", hle_swkbd_set_header);
    hle_register("_ZN2nn5swkbd25GetRequiredWorkBufferSizeEb", hle_swkbd_req_work_size);
    hle_register("_ZN2nn5swkbd12ShowKeyboardEPNS0_6StringERKNS0_15ShowKeyboardArgE", hle_swkbd_show);
}
