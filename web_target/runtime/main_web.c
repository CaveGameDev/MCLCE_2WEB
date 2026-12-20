// Stub-guest entry point for the WebGL2 / WASM target.
// Boots the WebGL2 backend, runs a fixed number of frames through the present
// path (to verify canvas, HUD callback and fence ring), then stops.
// Game code will replace this loop later.
#include <emscripten/emscripten.h>
#include <stdint.h>
#include <stdio.h>

#include "nvn.h"
#include "rt.h"

#define STUB_FRAME_COUNT 60
#define STUB_FRAME_MS 16.0

static int s_frames = 0;
static double s_t0 = 0.0;

static void stub_frame(void) {
    if (s_frames == 0) {
        s_t0 = emscripten_get_now();
    }
    backend_flush();
    backend_present(NULL, NULL);
    s_frames++;
    if (s_frames >= STUB_FRAME_COUNT) {
        double ms = emscripten_get_now() - s_t0;
        printf("[web] stub guest finished: %d frames in %.1f ms\n", s_frames, ms);
        fflush(stdout);
        emscripten_cancel_main_loop();
    }
}

int main(void) {
    printf("[web] stub guest boot: WebGL2 backend init\n");
    backend_init();
    emscripten_set_main_loop(stub_frame, (int)STUB_FRAME_MS, 0);
    return 0;
}
