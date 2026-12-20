// No-op compatibility stubs for ACNH-only telemetry/perf/HLE registration symbols
// referenced by the portable runtime (loader.c, kernel.c, dispatch.c, fs_wiiu.c).
// The real ACNH showcase modules are not part of this tree; none of these hooks
// carry data needed by the MC web target.
#if defined(MC_WEB_TARGET) || defined(__EMSCRIPTEN__)

#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>
#include <stddef.h>

#include "acnh_telemetry.h"
#include "acnh_perf_hooks.h"
#include "cpu.h"
#include "hle_registry.h"

// ---- Telemetry (no-ops) ----------------------------------------------------
void acnh_clock_tick(int clk) { (void)clk; }
int64_t acnh_clock_get(int clk) { (void)clk; return 0; }
void acnh_clock_set(int clk, int64_t v) { (void)clk; (void)v; }
uint64_t acnh_clock_snapshot(int clk) { (void)clk; return 0; }
void acnh_fdr_record(uint32_t id, int sev, uint64_t a, uint64_t b, uint64_t c) {
    (void)id; (void)sev; (void)a; (void)b; (void)c;
}
void acnh_anomaly_report(uint32_t id, int sev, uint32_t anom, uint64_t a, uint64_t b, uint64_t c, bool flag) {
    (void)id; (void)sev; (void)anom; (void)a; (void)b; (void)c; (void)flag;
}
void acnh_anom_add(uint32_t anom, int64_t delta) { (void)anom; (void)delta; }
void acnh_fdr_dump_tail(int n) { (void)n; }
void acnh_telemetry_init(void) {}
void acnh_telemetry_log_deltas(void) {}
void acnh_telemetry_set_gpu_safe_level(uint32_t lvl) { (void)lvl; }
void acnh_telemetry_set_mem_pressure(uint32_t lvl) { (void)lvl; }
bool acnh_strict_dev_enabled(void) { return false; }
void acnh_log(const char *fmt, ...) { (void)fmt; }
uint64_t acnh_lang_extra_bytes(const char *lang) { (void)lang; return 0u; }

// ---- Perf hooks (no-ops) ---------------------------------------------------
void acnh_perf_register(void) {}
bool acnh_perf_opaque_2d_overlay_active(void) { return false; }
bool acnh_perf_should_skip_cloud_math(void) { return false; }
void acnh_perf_on_frame_end(uint64_t frame) { (void)frame; }
void acnh_perf_get_stats(void) {}
void acnh_perf_log_stats(void) {}

// ---- ACNH hot-HLE registration tables (69 shims; no ACNH code here) ---------
void game_hot_hle_register(void) {}
void game_hot_hle_t2_register(void) {}
void game_hot_hle_t3_register(void) {}
void game_hot_hle_t4_register(void) {}
void game_hot_hle_t5_register(void) {}
void game_hot_hle_t6_register(void) {}
void game_hot_hle_t7_register(void) {}
void game_hot_hle_t8_register(void) {}
void game_hot_hle_t9_register(void) {}
void game_hot_hle_t10_register(void) {}
void game_hot_hle_t11_register(void) {}
void game_hot_hle_t11_wk_register(void) {}
void game_hot_hle_t12_mdl_register(void) {}
void game_hot_hle_t12_nvn_register(void) {}
void game_hot_hle_t12_sys_register(void) {}
void game_hot_hle_t13_hk_register(void) {}
void game_hot_hle_t13_fld_register(void) {}
void game_hot_hle_t14_wait_register(void) {}
void game_hot_hle_t14_gfx_register(void) {}
void game_hot_hle_t15_draw_register(void) {}
void game_hot_hle_t15_ui_hk_register(void) {}
void game_hot_hle_t16_cull_register(void) {}
void game_hot_hle_t16_misc_register(void) {}
void game_hot_hle_t17_cloth_register(void) {}
void game_hot_hle_t18_phive_register(void) {}
void game_hot_hle_t19_p1_register(void) {}
void game_hot_hle_t18_p1_register(void) {}
void game_hot_hle_t20_cloth_sub_register(void) {}
void game_hot_hle_t20_cloth2_register(void) {}
void game_hot_hle_t20_hot_register(void) {}
void game_hot_hle_t21_island_register(void) {}
void game_hot_hle_t22_render_smp_register(void) {}
void game_hot_hle_t23_gsys_register(void) {}
void game_hot_hle_t23_world_register(void) {}
void game_hot_hle_t23_p1_register(void) {}
void game_hot_hle_t23_phive_register(void) {}
void game_hot_hle_t24_p1_hot_register(void) {}
void game_hot_hle_t25_phive_grp_register(void) {}
void game_hot_hle_t26_island_hot_register(void) {}
void game_hot_hle_t27_cold_leaves_register(void) {}
void game_hot_hle_t28_world_hot_register(void) {}
void game_hot_hle_t29_final_hot_register(void) {}
void game_hot_hle_t30_ui_draw_register(void) {}
void game_hot_hle_t31_audio_dsp_register(void) {}
void game_hot_hle_t32_player_p23_register(void) {}
void game_hot_hle_t33_island_cold_register(void) {}
void game_hot_hle_t34_p1_serial_register(void) {}
void game_hot_hle_t35_human_p23_register(void) {}
void game_hot_hle_t36_jq_nngfx_register(void) {}
void game_hot_hle_t37_xlink_p3_register(void) {}
void game_hot_hle_t38_phive_as_register(void) {}
void game_hot_hle_t39_field_jq_hot_register(void) {}
void game_hot_hle_t40_render_jq_register(void) {}
void game_hot_hle_t41_amc_p23_hot_register(void) {}
void game_hot_hle_t42_main_outside_register(void) {}
void game_hot_hle_t43_as_npc_hot_register(void) {}
void game_hot_hle_t44_amc_hot_register(void) {}
void game_hot_hle_t45_render_eui_k_register(void) {}
void game_hot_hle_t46_p1_walk_k_register(void) {}
void game_hot_hle_t47_p23_as_k_register(void) {}
void game_hot_hle_t48_register(void) {}
void game_hot_hle_t49_register(void) {}
void game_hot_hle_t50_register(void) {}
void game_hot_hle_t51_register(void) {}
void game_hot_hle_t52_register(void) {}
void game_hot_hle_t54_wave_q11_register(void) {}
void game_hot_hle_t55_wave_q13_register(void) {}
void game_hot_hle_t56_wave_w_register(void) {}
void register_game_hot_hle_t57_wave_w4(void) {}
void game_hot_hle_t53_register(void) {}
void game_hot_hle_t53_wave_q4_register(void) {}

#endif

// ---- Weak fallbacks for ACNH-only / Wii U-only hooks ------------------------
// ACNH game HLEs referenced by loader.c override tables (addresses never exist in MC).
__attribute__((weak)) void hle_game_010d45c0(Cpu *c) { (void)c; }
__attribute__((weak)) void hle_game_017371c0(Cpu *c) { (void)c; }
__attribute__((weak)) void hle_game_0174d230(Cpu *c) { (void)c; }
__attribute__((weak)) void hle_game_01768dc0(Cpu *c) { (void)c; }
__attribute__((weak)) void hle_game_029d7540(Cpu *c) { (void)c; }
__attribute__((weak)) void hle_game_02a08280(Cpu *c) { (void)c; }
__attribute__((weak)) void hle_game_02a08370(Cpu *c) { (void)c; }
__attribute__((weak)) void hle_game_0311eda0(Cpu *c) { (void)c; }
__attribute__((weak)) void hle_game_02ab7c60(Cpu *c) { (void)c; }

// Service/input registration hooks normally implemented by Wii U HLE modules
// (input_wiiu.c, vi_wiiu.c, movie_wiiu.c, swkbd_pl_ngc.c, audio_wiiu.c, nfc_wiiu.c).
// On the web target these are replaced by browser shims later; no-op for now.
__attribute__((weak)) void hle_input_register(void) {}
__attribute__((weak)) void hle_movie_register(void) {}
__attribute__((weak)) void hle_swkbd_pl_ngc_register(void) {}
__attribute__((weak)) void hle_vi_register(void) {}
__attribute__((weak)) void svc_audio_register(void) {}
__attribute__((weak)) void svc_nfc_register(void) {}

// Rumble stubs (Wii U GamePad rumble; no-op on web).
__attribute__((weak)) void wiiu_rumble_send(uint32_t handle, const WiiuRumbleValue *val) { (void)handle; (void)val; }
__attribute__((weak)) WiiuRumbleValue wiiu_rumble_get(uint32_t handle) { WiiuRumbleValue v; (void)handle; v.low_amp = 0.0f; v.low_hz = 0.0f; v.high_amp = 0.0f; v.high_hz = 0.0f; return v; }
__attribute__((weak)) void wiiu_rumble_permit(bool allowed) { (void)allowed; }
__attribute__((weak)) bool wiiu_rumble_permitted(void) { return false; }
__attribute__((weak)) int wiiu_rumble_side(uint32_t handle) { (void)handle; return 0; }

// Wii U shutdown/input hooks referenced by runtime_bridge.c (no-op on web).
__attribute__((weak)) void audio_wiiu_shutdown(void) {}
__attribute__((weak)) void vi_wiiu_shutdown(void) {}
__attribute__((weak)) void wiiu_input_poll(void) {}
