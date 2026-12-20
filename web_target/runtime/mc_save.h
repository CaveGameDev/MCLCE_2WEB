// mc_save.h - Minecraft Switch web port: browser save persistence bridge.
// Implemented in mc_save.c; registration entry is called by game_main.c before
// loader_load (weak symbol mc_save_register). The JavaScript side lives in
// web_target/web/mc_save.js (window.MCSave).
#pragma once
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

// One-time registration: attaches the Emscripten FS to window.MCSave, restores
// any stored save records into /save before the game mounts /save/save_1, and
// arms background auto-persist (IndexedDB + small localStorage mirror).
// In Node (no MCSave bridge) this logs once and does nothing; /save is a host
// directory there, so persistence is already handled by the host filesystem.
void mc_save_register(void);

// Explicit boot restore (also called by mc_save_register once). Returns the
// number of files restored, 0 if nothing was stored, or a negative code when
// the browser bridge / Emscripten FS is unavailable (-1 exception, -2 no FS,
// -3 no MCSave script loaded).
int mc_save_boot_restore(void);

// Ask the browser bridge to snapshot /save to IndexedDB now (async in JS).
void mc_save_flush(void);

// Number of files restored at boot (0 if none / not run yet).
int mc_save_restored_count(void);

#ifdef __cplusplus
}
#endif
