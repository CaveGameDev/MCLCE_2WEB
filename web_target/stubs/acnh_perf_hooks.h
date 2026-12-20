// Minimal perf-hook shim for the MC web target.
#pragma once
#include <stdbool.h>
#include <stdint.h>
void acnh_perf_register(void);
bool acnh_perf_opaque_2d_overlay_active(void);
bool acnh_perf_should_skip_cloud_math(void);
void acnh_perf_on_frame_end(uint64_t frame);
void acnh_perf_get_stats(void);
void acnh_perf_log_stats(void);
