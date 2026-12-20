// web_target/runtime/mc_input.h
// Minecraft Switch Edition (web/wasm) - nn::hid input HLE.
//
// Provides host-side implementations of the nn::hid functions imported by the
// game's main NSO.  Controller state comes from a JavaScript bridge
// (window.MCInput in the browser, see web_target/web/mc_input.js) or from the
// C helpers below (used by Node / tests / future exports).
//
// Layout of the guest shared-memory mirror block (allocated with
// hle_alloc_guest(), little-endian, 64 KiB; only the first 0x80 bytes are used):
//
//   0x00 u32 magic          'MCIN' = 0x4E49434D
//   0x04 u32 version        1
//   0x08 u32 size           MC_INPUT_SHMEM_SIZE
//   0x0C u32 sequence       incremented on every state mirror update
//   0x10 u64 buttons        Switch NpadButton bitmask (bits 0..25 used)
//   0x18 s32 lx, ly         left stick  (-32767..32767, +y = up)
//   0x20 s32 rx, ry         right stick (-32767..32767, +y = up)
//   0x28 u32 touch_down
//   0x2C s32 touch_x        0..1279
//   0x30 s32 touch_y        0..719
//   0x34 u32 connected      1 = handheld controller present
//   0x38 u32 style          NpadStyleTag bitmask (0x2 = Handheld)
//   0x3C u32 reserved
//   0x40 u32 keyboard[8]    raw key bitmap reported by the JS bridge
//   0x60 u32 keyboard_mods
//   0x64 s32 mouse_dx
//   0x68 s32 mouse_dy
//   0x6C s32 mouse_wheel
//   0x70 u32 mouse_buttons
//   0x74 u32 frame          incremented together with sequence
//   0x78..0x7F reserved
#pragma once

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define MC_INPUT_SHMEM_SIZE   0x00010000u
#define MC_INPUT_SHMEM_MAGIC  0x4E49434Du

// Switch NpadButton bit positions (Horizon ABI).
enum {
    MC_BTN_A        = 0,
    MC_BTN_B        = 1,
    MC_BTN_X        = 2,
    MC_BTN_Y        = 3,
    MC_BTN_LSTICK   = 4,
    MC_BTN_RSTICK   = 5,
    MC_BTN_L        = 6,
    MC_BTN_R        = 7,
    MC_BTN_ZL       = 8,
    MC_BTN_ZR       = 9,
    MC_BTN_PLUS     = 10,
    MC_BTN_MINUS    = 11,
    MC_BTN_LEFT     = 12,
    MC_BTN_UP       = 13,
    MC_BTN_RIGHT    = 14,
    MC_BTN_DOWN     = 15,
    MC_BTN_LSTICK_L = 16,
    MC_BTN_LSTICK_U = 17,
    MC_BTN_LSTICK_R = 18,
    MC_BTN_LSTICK_D = 19,
    MC_BTN_RSTICK_L = 20,
    MC_BTN_RSTICK_U = 21,
    MC_BTN_RSTICK_R = 22,
    MC_BTN_RSTICK_D = 23
};

// NpadStyleTag bits.
#define MC_STYLE_FULLKEY   0x00000001u
#define MC_STYLE_HANDHELD  0x00000002u
#define MC_STYLE_JOYDUAL   0x00000004u

// Primary Npad id exposed to the game (handheld console = 0x20).
#define MC_NPAD_ID_HANDHELD 0x20u

// Register all nn::hid HLE implementations by symbol name.  Safe to call more
// than once; hle_register() returns the same slot for the same name+function.
void mc_input_register(void);

// Direct state setters (neutral defaults: no buttons, sticks centered,
// connected handheld controller).  Polling from the JS bridge overrides these
// when a bridge is present.
void mc_input_set_state(uint64_t buttons, int32_t lx, int32_t ly,
                        int32_t rx, int32_t ry);
void mc_input_set_state_ex(uint64_t buttons, int32_t lx, int32_t ly,
                           int32_t rx, int32_t ry, uint32_t touch_down,
                           int32_t touch_x, int32_t touch_y, uint32_t connected);
void mc_input_reset_state(void);

// Poll the JS bridge (if any) and refresh the shared-memory mirror.
void mc_input_poll(void);

// Guest address of the shared-memory mirror block (0 until allocated).
// Allocation happens lazily on the first hid call (InitializeNpad /
// GetNpadState / ...) so the guest arena is guaranteed to be live.
uint64_t mc_input_shmem_ga(void);

#ifdef __cplusplus
}
#endif
