// Native PC replacement for the small part of the Emscripten runtime API that
// the MC web runtime uses (timing, main-runtime-thread dispatch, WebGL context
// creation, main loop). Implemented in pc_emu.c with Win32 + ANGLE EGL.
#ifndef PC_EMU_H
#define PC_EMU_H

#include <stdint.h>
#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

#define EMSCRIPTEN_KEEPALIVE
#define EM_JS(ret, name, args, ...) static ret name args { return (ret)0; }
#define EM_ASM(...) ((void)0)
#define MAIN_THREAD_EM_ASM(...) ((void)0)
#define EMSCRIPTEN_WEBGL_CONTEXT_PROXY_ALWAYS 1
#define EM_FUNC_SIG_VI 0x0a
#define EM_FUNC_SIG_VII 0x0b

typedef int EMSCRIPTEN_WEBGL_CONTEXT_HANDLE;

typedef struct EmscriptenWebGLContextAttributes {
    int majorVersion;
    int minorVersion;
    int alpha;
    int depth;
    int stencil;
    int antialias;
    int premultipliedAlpha;
    int preserveDrawingBuffer;
    int powerPreference;
    int failIfMajorPerformanceCaveat;
    int enableExtensionsByDefault;
    int explicitSwapControl;
    int proxyContextToMainThread;
    int renderViaOffscreenBackBuffer;
} EmscriptenWebGLContextAttributes;

double emscripten_get_now(void);
int    emscripten_is_main_runtime_thread(void);
int    emscripten_sync_run_in_main_runtime_thread(int sig, void (*func)(int, int), int arg1, int arg2);
int    emscripten_async_run_in_main_runtime_thread(int sig, void (*func)(int, int), int arg1, int arg2);
int    emscripten_futex_wait(volatile void *addr, uint32_t val, double max_wait_ms);
void   emscripten_force_exit(int status);
void   emscripten_set_main_loop_arg(void (*func)(void *), void *arg, int fps, int simulate_infinite_loop);

void emscripten_webgl_init_context_attributes(EmscriptenWebGLContextAttributes *attrs);
EMSCRIPTEN_WEBGL_CONTEXT_HANDLE emscripten_webgl_create_context(const char *target, const EmscriptenWebGLContextAttributes *attrs);
int  emscripten_webgl_make_context_current(EMSCRIPTEN_WEBGL_CONTEXT_HANDLE ctx);
int  emscripten_webgl_get_drawing_buffer_size(EMSCRIPTEN_WEBGL_CONTEXT_HANDLE ctx, int *w, int *h);
int  emscripten_get_canvas_element_size(const char *target, int *w, int *h);
int  emscripten_webgl_enable_extension(EMSCRIPTEN_WEBGL_CONTEXT_HANDLE ctx, const char *ext);
int  emscripten_webgl_destroy_context(EMSCRIPTEN_WEBGL_CONTEXT_HANDLE ctx);
int  emscripten_webgl_commit_frame(void);

// ---- PC helpers ------------------------------------------------------------
int  pc_emu_init(const char *exe_dir);
void pc_emu_shutdown(void);
int  pc_on_main_thread(void);
void pc_gl_submit_sync(void (*fn)(void *), void *ctx);
int  pc_window_width(void);
int  pc_window_height(void);
int  pc_window_foreground(void);
void *pc_window_handle(void);
void pc_window_center_cursor(void);
void pc_window_set_cursor_hidden(int hidden);
int  pc_window_should_quit(void);

#ifdef __cplusplus
}
#endif

#endif
