// No-op stub for showcase-specific acnh_render_trace.h when building standalone targets.
#pragma once
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

static uint32_t g_acnh_render_trace_active = 0u;

static inline bool acnh_render_trace_active(void) {
    return g_acnh_render_trace_active != 0u;
}

static inline void acnh_render_trace_frame(uint32_t draws) {
    (void)draws;
}

static inline void acnh_render_trace_emit(uint32_t tag, uint32_t frame, uint32_t draw,
                                          uint32_t a, uint32_t b,
                                          const void *data, size_t len) {
    (void)tag;
    (void)frame;
    (void)draw;
    (void)a;
    (void)b;
    (void)data;
    (void)len;
}
