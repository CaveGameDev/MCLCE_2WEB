// Minimal telemetry shim for the MC web target (original ACNH telemetry is not shipped).
#pragma once
#include <stdbool.h>
#include <stdint.h>

enum {
    ACNH_CLK_MAIN = 0,
    ACNH_CLK_RENDER,
    ACNH_CLK_GPU_RETIRE,
    ACNH_CLK_PROGRESS,
};

#define FDR_SEV_INFO  0
#define FDR_SEV_WARN  1
#define FDR_SEV_ERROR 2
#define FDR_SEV_FATAL 3

#define FDR_CRASH_RECOVERY         0x100
#define FDR_FATAL_TRACE            0x101
#define FDR_FS_LZ4_SCRATCH_FB      0x110
#define FDR_FS_POOL_TIMEOUT        0x111
#define FDR_FS_READ_REOPEN         0x112
#define FDR_FS_READ_RETRY          0x113
#define FDR_GPU_FALLBACK_TEX       0x120
#define FDR_GPU_FIFO_TIMEOUT       0x121
#define FDR_GPU_PENDING_COPY_FLUSH 0x122
#define FDR_GPU_RECOVERY_OK        0x123
#define FDR_GPU_SAFEMODE_ENTER     0x124
#define FDR_GPU_SAFEMODE_RECOVER   0x125
#define FDR_GPU_TS_TIMEOUT         0x126
#define FDR_GPU_VBO_MISS           0x127
#define FDR_KERN_DEAD_LOCK_OWNER   0x130
#define FDR_KERN_JOIN_TIMEOUT      0x131
#define FDR_MEM_DECOMP_SCRATCH     0x140
#define FDR_MEM_OOM_CRITICAL       0x141
#define FDR_MEM_PBC_EVICT          0x142
#define FDR_MEM_PRESSURE_ORANGE    0x143
#define FDR_MEM_PRESSURE_RED       0x144
#define FDR_MEM_PRESSURE_YELLOW    0x145
#define FDR_MEM_RECLAIM_OK         0x146
#define FDR_MOVIE_BOUNDS_DROP      0x150
#define FDR_MOVIE_H264_CIRCUIT     0x151
#define FDR_MOVIE_OOM_EOS          0x152
#define FDR_WDG_GPU_RETIRE_STALL   0x160
#define FDR_WDG_LOGIC_SOFTLOCK     0x161
#define FDR_WDG_MAIN_STALL         0x162
#define FDR_WDG_RENDER_STALL       0x163

#define ANOM_FS_LZ4_SCRATCH_FB     1
#define ANOM_FS_POOL_TIMEOUT       2
#define ANOM_FS_READ_RETRY         3
#define ANOM_GPU_FALLBACK_TEX      4
#define ANOM_GPU_FIFO_TIMEOUT      5
#define ANOM_GPU_PENDING_FLUSH     6
#define ANOM_GPU_SAFEMODE_UP       7
#define ANOM_GPU_TS_TIMEOUT        8
#define ANOM_GPU_VBO_MISS          9
#define ANOM_KERN_DEAD_OWNER       10
#define ANOM_KERN_JOIN_TIMEOUT     11
#define ANOM_MEM_DECOMP_SCRATCH    12
#define ANOM_MEM_OOM_CRITICAL      13
#define ANOM_MEM_PRESSURE_EVENTS   14
#define ANOM_MEM_RECLAIM_BYTES_KB  15
#define ANOM_MOVIE_FALLBACK_EOS    16
#define ANOM_MOVIE_H264_CIRCUIT    17
#define ANOM_WDG_GPU_STALL         18
#define ANOM_WDG_LOGIC_SOFTLOCK    19

typedef enum {
    MEM_PRESSURE_GREEN = 0,
    MEM_PRESSURE_YELLOW = 1,
    MEM_PRESSURE_ORANGE = 2,
    MEM_PRESSURE_RED = 3,
} AcnhMemPressure;

void acnh_clock_tick(int clk);
void acnh_fdr_record(uint32_t id, int sev, uint64_t a, uint64_t b, uint64_t c);
void acnh_anomaly_report(uint32_t id, int sev, uint32_t anom, uint64_t a, uint64_t b, uint64_t c, bool flag);
void acnh_anom_add(uint32_t anom, int64_t delta);
void acnh_fdr_dump_tail(int n);
void acnh_telemetry_init(void);
void acnh_telemetry_log_deltas(void);
void acnh_telemetry_set_gpu_safe_level(uint32_t lvl);
void acnh_telemetry_set_mem_pressure(uint32_t lvl);
bool acnh_strict_dev_enabled(void);
int64_t acnh_clock_get(int clk);
void acnh_clock_set(int clk, int64_t v);
uint64_t acnh_clock_snapshot(int clk);
void acnh_log(const char *fmt, ...);
uint64_t acnh_lang_extra_bytes(const char *lang);
