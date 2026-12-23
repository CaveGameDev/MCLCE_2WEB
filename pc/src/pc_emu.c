// Native PC Emscripten-runtime shim: Win32 window, ANGLE EGL/GLES3 context,
// main-runtime-thread task queue, timing and main loop.
#include <windows.h>
#include <mmsystem.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <pthread.h>

#include "pc_emu.h"
#include "pc_gl_api.h"
#include "pc_egl.h"
#include "pc_gl_map.h"

static volatile LONG g_main_tid = 0;
static volatile int  g_inited = 0;
static volatile int  g_exit = 0;
static volatile int  g_quit = 0;
static HWND g_hwnd = NULL;
static int  g_in_loop = 0;
static int  g_gl_ready = 0;
static int  g_swap_interval_set = 0;
static int  g_cursor_hidden = 0;

// ---- background helper for high-resolution timing --------------------------
static LARGE_INTEGER g_qpf;
static LARGE_INTEGER g_qp0;
static int g_qp_ok = 0;

double emscripten_get_now(void) {
    if (!g_qp_ok) {
        QueryPerformanceFrequency(&g_qpf);
        QueryPerformanceCounter(&g_qp0);
        g_qp_ok = 1;
    }
    LARGE_INTEGER now;
    QueryPerformanceCounter(&now);
    return (double)(now.QuadPart - g_qp0.QuadPart) * 1000.0 / (double)g_qpf.QuadPart;
}

int pc_on_main_thread(void) {
    return (LONG)GetCurrentThreadId() == g_main_tid;
}
int emscripten_is_main_runtime_thread(void) { return pc_on_main_thread(); }

// ---- main-runtime-thread task queue ----------------------------------------
typedef struct PcTask {
    void (*run)(void *);
    void *ctx;
    volatile int done;
    struct PcTask *next;
} PcTask;

static pthread_mutex_t g_qmu = PTHREAD_MUTEX_INITIALIZER;
static pthread_cond_t  g_qcv = PTHREAD_COND_INITIALIZER;
static PcTask *g_qhead = NULL, *g_qtail = NULL;

static void queue_push(PcTask *t) {
    t->next = NULL;
    t->done = 0;
    pthread_mutex_lock(&g_qmu);
    if (g_qtail) g_qtail->next = t; else g_qhead = t;
    g_qtail = t;
    pthread_cond_broadcast(&g_qcv);
    pthread_mutex_unlock(&g_qmu);
}

static void pump_tasks(void) {
    for (;;) {
        pthread_mutex_lock(&g_qmu);
        PcTask *t = g_qhead;
        if (t) {
            g_qhead = t->next;
            if (!g_qhead) g_qtail = NULL;
        }
        pthread_mutex_unlock(&g_qmu);
        if (!t) break;
        t->run(t->ctx);
        // Publish done under the queue mutex so the waiter sees it with a
        // strict happens-before edge (not only via x86 store ordering).
        pthread_mutex_lock(&g_qmu);
        t->done = 1;
        pthread_cond_broadcast(&g_qcv);
        pthread_mutex_unlock(&g_qmu);
    }
}

void pc_gl_submit_sync(void (*fn)(void *), void *ctx) {
    if (pc_on_main_thread()) { fn(ctx); return; }
    PcTask t;
    t.run = fn; t.ctx = ctx; t.done = 0; t.next = NULL;
    queue_push(&t);
    pthread_mutex_lock(&g_qmu);
    while (!t.done) pthread_cond_wait(&g_qcv, &g_qmu);
    pthread_mutex_unlock(&g_qmu);
}

static void submit_async(void (*fn)(void *), void *ctx) {
    PcTask *t = (PcTask *)calloc(1, sizeof *t);
    if (!t) { fn(ctx); free(ctx); return; }
    t->run = fn; t->ctx = ctx;
    queue_push(t);
}

typedef struct { void (*fn)(int, int); int a, b; } EmCall;
static void run_emcall(void *p) {
    EmCall *c = (EmCall *)p;
    c->fn(c->a, c->b);
}
int emscripten_sync_run_in_main_runtime_thread(int sig, void (*func)(int, int), int arg1, int arg2) {
    (void)sig;
    if (pc_on_main_thread()) { func(arg1, arg2); return 0; }
    EmCall c; c.fn = func; c.a = arg1; c.b = arg2;
    pc_gl_submit_sync(run_emcall, &c);
    return 0;
}
int emscripten_async_run_in_main_runtime_thread(int sig, void (*func)(int, int), int arg1, int arg2) {
    (void)sig;
    EmCall *c = (EmCall *)malloc(sizeof *c);
    if (!c) return -1;
    c->fn = func; c->a = arg1; c->b = arg2;
    submit_async(run_emcall, c);
    return 0;
}

int emscripten_futex_wait(volatile void *addr, uint32_t val, double max_wait_ms) {
    double t0 = emscripten_get_now();
    volatile uint32_t *p = (volatile uint32_t *)addr;
    while (*p == val) {
        if (emscripten_get_now() - t0 >= max_wait_ms) break;
        Sleep(0);
    }
    return 0;
}

void emscripten_force_exit(int status) {
    (void)status;
    g_exit = 1;
}

// ---- Win32 window ----------------------------------------------------------
extern void pc_input_wheel_add(int delta);   /* pc_input.c */

static LRESULT CALLBACK pc_wndproc(HWND h, UINT msg, WPARAM wp, LPARAM lp) {
    switch (msg) {
    case WM_CLOSE:
        // Hide the window at once, then let the game loop run its normal
        // shutdown (flush saves, stop threads, close GL) instead of cutting
        // the loop off here and losing pending save writes.
        ShowWindow(h, SW_HIDE);
        {
            extern void wiiu_platform_exit_wiiu(void);
            wiiu_platform_exit_wiiu();
        }
        return 0;
    case WM_DESTROY:
        g_quit = 1;
        PostQuitMessage(0);
        return 0;
    case WM_ERASEBKGND:
        return 1;
    case WM_SETCURSOR:
        if (LOWORD(lp) == HTCLIENT) {
            SetCursor(g_cursor_hidden ? NULL : LoadCursorA(NULL, IDC_ARROW));
            return TRUE;
        }
        break;
    case WM_MOUSEWHEEL:
        pc_input_wheel_add(GET_WHEEL_DELTA_WPARAM(wp));
        return 0;
    default:
        break;
    }
    return DefWindowProcA(h, msg, wp, lp);
}

static void pump_messages(void) {
    MSG msg;
    while (PeekMessageA(&msg, NULL, 0, 0, PM_REMOVE)) {
        if (msg.message == WM_QUIT) { g_quit = 1; break; }
        TranslateMessage(&msg);
        DispatchMessageA(&msg);
    }
}

int pc_emu_init(const char *exe_dir) {
    (void)exe_dir;
    if (g_inited) return 1;
    g_main_tid = (LONG)GetCurrentThreadId();
    // 1 ms Windows timer resolution: without it Sleep(1)/2 ms waits in the
    // guest kernel timers round up to 15.6 ms, which slows world load down.
    timeBeginPeriod(1);
    QueryPerformanceFrequency(&g_qpf);
    QueryPerformanceCounter(&g_qp0);
    g_qp_ok = 1;
    pc_gl_load();

    HINSTANCE hInst = GetModuleHandleA(NULL);
    WNDCLASSA wc;
    memset(&wc, 0, sizeof wc);
    wc.lpfnWndProc = pc_wndproc;
    wc.hInstance = hInst;
    wc.hCursor = LoadCursorA(NULL, IDC_ARROW);
    wc.lpszClassName = "MCRecompPC";
    wc.style = CS_OWNDC;
    RegisterClassA(&wc);
    int sw = GetSystemMetrics(SM_CXSCREEN), sh = GetSystemMetrics(SM_CYSCREEN);
    int cw = 1280, ch = 720;
    if (cw > sw) cw = sw;
    if (ch > sh - 60) ch = sh - 60;
    RECT rc = { 0, 0, cw, ch };
    AdjustWindowRect(&rc, WS_OVERLAPPEDWINDOW, FALSE);
    int ww = rc.right - rc.left, wh = rc.bottom - rc.top;
    int wx = (sw - ww) / 2, wy = (sh - wh) / 2;
    g_hwnd = CreateWindowA("MCRecompPC", "Minecraft: Nintendo Switch Edition (PC)",
                           WS_OVERLAPPEDWINDOW, wx, wy, ww, wh, NULL, NULL, hInst, NULL);
    if (!g_hwnd) { PC_DBG_LOG("[pc] CreateWindow failed\n"); return 0; }
    ShowWindow(g_hwnd, SW_SHOW);
    UpdateWindow(g_hwnd);
    g_inited = 1;
    return 1;
}

void pc_emu_shutdown(void) {
    timeEndPeriod(1);
    g_inited = 0;
}

int pc_window_width(void) { RECT r; if (g_hwnd && GetClientRect(g_hwnd, &r)) return r.right - r.left; return 1280; }
int pc_window_height(void) { RECT r; if (g_hwnd && GetClientRect(g_hwnd, &r)) return r.bottom - r.top; return 720; }
int pc_window_foreground(void) { return g_hwnd && GetForegroundWindow() == g_hwnd; }
void *pc_window_handle(void) { return g_hwnd; }
int pc_window_should_quit(void) { return g_quit || g_exit; }

void pc_window_set_cursor_hidden(int hidden) {
    g_cursor_hidden = hidden ? 1 : 0;
    if (g_hwnd) {
        SendMessageA(g_hwnd, WM_SETCURSOR, (WPARAM)g_hwnd,
                     MAKELPARAM(HTCLIENT, WM_MOUSEMOVE));
    }
}

void pc_window_center_cursor(void) {
    if (!g_hwnd) return;
    POINT c;
    c.x = pc_window_width() / 2;
    c.y = pc_window_height() / 2;
    ClientToScreen(g_hwnd, &c);
    SetCursorPos(c.x, c.y);
}

// ---- EGL / WebGL emulation -------------------------------------------------
static struct { EGLDisplay dpy; EGLSurface surf; EGLContext ctx; } g_egl = { 0, 0, 0 };

#ifndef EGL_PLATFORM_ANGLE_ANGLE
#define EGL_PLATFORM_ANGLE_ANGLE 0x3202
#define EGL_PLATFORM_ANGLE_TYPE_ANGLE 0x3203
#define EGL_PLATFORM_ANGLE_TYPE_D3D11_ANGLE 0x3208
#endif

static void create_ctx_on_main(void *p) {
    int *ok = (int *)p;
    *ok = 0;
    if (!p_eglGetDisplay || !p_eglInitialize) return;
    EGLDisplay d = EGL_NO_DISPLAY;
    if (p_eglGetPlatformDisplayEXT) {
        EGLint attrs[] = { EGL_PLATFORM_ANGLE_TYPE_ANGLE, EGL_PLATFORM_ANGLE_TYPE_D3D11_ANGLE, EGL_NONE };
        d = p_eglGetPlatformDisplayEXT(EGL_PLATFORM_ANGLE_ANGLE, (void *)GetModuleHandleA(NULL), attrs);
    }
    if (d == EGL_NO_DISPLAY) d = p_eglGetDisplay(EGL_DEFAULT_DISPLAY);
    EGLint maj = 0, min = 0;
    if (!p_eglInitialize(d, &maj, &min)) return;
    p_eglBindAPI(EGL_OPENGL_ES_API);
    EGLint cfgattr[] = {
        EGL_SURFACE_TYPE, EGL_WINDOW_BIT,
        EGL_RENDERABLE_TYPE, EGL_OPENGL_ES3_BIT,
        EGL_RED_SIZE, 8, EGL_GREEN_SIZE, 8, EGL_BLUE_SIZE, 8, EGL_ALPHA_SIZE, 8,
        EGL_DEPTH_SIZE, 24, EGL_STENCIL_SIZE, 8, EGL_NONE
    };
    EGLConfig cfg; EGLint ncfg = 0;
    if (!p_eglChooseConfig(d, cfgattr, &cfg, 1, &ncfg) || ncfg < 1) return;
    EGLSurface surf = p_eglCreateWindowSurface(d, cfg, (EGLNativeWindowType)g_hwnd, NULL);
    if (surf == EGL_NO_SURFACE) return;
    EGLint ctxattr[] = { EGL_CONTEXT_MAJOR_VERSION, 3, EGL_CONTEXT_MINOR_VERSION, 0, EGL_NONE };
    EGLContext ctx = p_eglCreateContext(d, cfg, EGL_NO_CONTEXT, ctxattr);
    if (ctx == EGL_NO_CONTEXT) { p_eglDestroySurface(d, surf); return; }
    if (!p_eglMakeCurrent(d, surf, surf, ctx)) {
        p_eglDestroyContext(d, ctx); p_eglDestroySurface(d, surf); return;
    }
    g_egl.dpy = d; g_egl.surf = surf; g_egl.ctx = ctx;
    g_gl_ready = 1;
    *ok = 1;
    PC_DBG_LOG("[pc] EGL/ANGLE ES3 context: %s | %s | %s\n",
            (const char *)glGetString(GL_VENDOR), (const char *)glGetString(GL_RENDERER),
            (const char *)glGetString(GL_VERSION));
}

void emscripten_webgl_init_context_attributes(EmscriptenWebGLContextAttributes *attrs) {
    if (!attrs) return;
    memset(attrs, 0, sizeof *attrs);
    attrs->majorVersion = 2;
    attrs->minorVersion = 0;
    attrs->enableExtensionsByDefault = 1;
}

EMSCRIPTEN_WEBGL_CONTEXT_HANDLE emscripten_webgl_create_context(const char *target, const EmscriptenWebGLContextAttributes *attrs) {
    (void)target; (void)attrs;
    int ok = 0;
    pc_gl_submit_sync(create_ctx_on_main, &ok);
    return ok ? 1 : 0;
}

int emscripten_webgl_make_context_current(EMSCRIPTEN_WEBGL_CONTEXT_HANDLE ctx) {
    (void)ctx;
    return g_gl_ready ? 1 : 0;
}

int emscripten_webgl_get_drawing_buffer_size(EMSCRIPTEN_WEBGL_CONTEXT_HANDLE ctx, int *w, int *h) {
    (void)ctx;
    if (w) *w = pc_window_width();
    if (h) *h = pc_window_height();
    return 0;
}

int emscripten_get_canvas_element_size(const char *target, int *w, int *h) {
    (void)target;
    if (w) *w = pc_window_width();
    if (h) *h = pc_window_height();
    return 0;
}

typedef struct { const char *want; const char *glname; int found; } ExtCheck;
static void ext_check_on_main(void *p) {
    ExtCheck *e = (ExtCheck *)p;
    e->found = 0;
    const char *ext = (const char *)glGetString(GL_EXTENSIONS);
    if (ext && e->glname && strstr(ext, e->glname)) e->found = 1;
}

int emscripten_webgl_enable_extension(EMSCRIPTEN_WEBGL_CONTEXT_HANDLE ctx, const char *ext) {
    (void)ctx;
    if (!ext) return 0;
    const char *glname = ext;
    if (strcmp(ext, "WEBGL_compressed_texture_s3tc") == 0) glname = "GL_EXT_texture_compression_s3tc";
    else if (strcmp(ext, "WEBGL_compressed_texture_s3tc_srgb") == 0) glname = "GL_EXT_texture_compression_srgb";
    else if (strcmp(ext, "EXT_texture_compression_bptc") == 0) glname = "GL_EXT_texture_compression_bptc";
    else if (strcmp(ext, "WEBGL_compressed_texture_astc") == 0) glname = "GL_KHR_texture_compression_astc_ldr";
    else if (strcmp(ext, "EXT_texture_compression_rgtc") == 0) glname = "GL_EXT_texture_compression_rgtc";
    else if (strcmp(ext, "EXT_texture_filter_anisotropic") == 0) glname = "GL_EXT_texture_filter_anisotropic";
    ExtCheck ec; ec.want = ext; ec.glname = glname; ec.found = 0;
    pc_gl_submit_sync(ext_check_on_main, &ec);
    if (!ec.found) PC_DBG_LOG("[pc] GL extension not available: %s (%s)\n", ext, glname);
    return ec.found;
}

static void swap_on_main(void *p) {
    (void)p;
    if (!g_gl_ready) return;
    if (!g_swap_interval_set) {
        g_swap_interval_set = 1;
        if (p_eglSwapInterval) p_eglSwapInterval(g_egl.dpy, 1);
    }
    p_eglSwapBuffers(g_egl.dpy, g_egl.surf);
}

int emscripten_webgl_commit_frame(void) {
    pc_gl_submit_sync(swap_on_main, NULL);
    return 0;
}

static void destroy_ctx_on_main(void *p) {
    (void)p;
    if (!g_gl_ready) return;
    p_eglMakeCurrent(g_egl.dpy, EGL_NO_SURFACE, EGL_NO_SURFACE, EGL_NO_CONTEXT);
    p_eglDestroyContext(g_egl.dpy, g_egl.ctx);
    p_eglDestroySurface(g_egl.dpy, g_egl.surf);
    g_egl.dpy = 0; g_egl.surf = 0; g_egl.ctx = 0;
    g_gl_ready = 0;
}

int emscripten_webgl_destroy_context(EMSCRIPTEN_WEBGL_CONTEXT_HANDLE ctx) {
    (void)ctx;
    pc_gl_submit_sync(destroy_ctx_on_main, NULL);
    return 0;
}

void emscripten_set_main_loop_arg(void (*func)(void *), void *arg, int fps, int simulate_infinite_loop) {
    (void)fps; (void)simulate_infinite_loop;
    g_in_loop = 1;
    while (!g_exit && !g_quit) {
        pump_tasks();
        pump_messages();
        func(arg);
        if (g_exit || g_quit) break;
        Sleep(1);
    }
    g_in_loop = 0;
    if (g_exit) g_exit = 0;
}
