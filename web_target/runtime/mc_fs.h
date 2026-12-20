// mc_fs.h - Minecraft Switch web port filesystem helpers.
// Implemented in mc_fs.c. Registration entry is called by game_main.c before
// loader_load (weak symbol mc_fs_register).
#pragma once
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

// Mount host/browser content roots (/romfs, /save, /exefs fallback) and install
// the diagnostic fsp-srv wrapper. Safe to call once after services_register_all.
void mc_fs_register(void);

// Bitmask returned by the host mount probe: 1=/romfs host mount, 2=/save host
// mount, 4=/exefs host mount, 8=/romfs already preloaded, 16=/exefs preloaded.
int  mc_fs_mount_state(void);

// Diagnostics: number of fsp-srv commands observed since boot start.
uint32_t mc_fs_fsp_cmd_count(uint32_t cmd);
uint32_t mc_fs_fsp_cmd_total(void);

#ifdef __cplusplus
}
#endif
