// No-op stub for showcase-specific acnh_bot.h when building standalone targets
// (such as the WebGL2/WASM target) without the game-specific bot module.
#pragma once
#include <stdbool.h>
#include <stdint.h>

static inline void acnh_bot_init(void) {}
static inline bool acnh_bot_enabled(void) { return false; }
static inline const char *acnh_bot_phase_name(void) { return "none"; }
static inline bool acnh_bot_should_dump_watermarks(void) { return false; }
static inline void acnh_bot_on_present(uint64_t frame, uint32_t draws) {
    (void)frame;
    (void)draws;
}
static inline void acnh_bot_on_heap_create(const char *name, uint64_t req) {
    (void)name;
    (void)req;
}
static inline void acnh_bot_on_player_heap(uint64_t heap_ga) {
    (void)heap_ga;
}
static inline void acnh_bot_on_npc_heap(uint64_t heap_ga) {
    (void)heap_ga;
}
/* PC: no static definition; loader.c declares this weak and checks for NULL. */
extern void acnh_bot_on_actor_heap(const char *name, uint64_t heap_ga) __attribute__((weak));
static inline void acnh_bot_on_eventflow(const char *name) {
    (void)name;
}
static inline void acnh_bot_on_stage_change(const char *target) {
    (void)target;
}
static inline void acnh_bot_set_save_ptrs(uint64_t main_ptr, uint64_t pers_ptr) {
    (void)main_ptr;
    (void)pers_ptr;
}
static inline void acnh_bot_apply_npad(uint64_t *buttons, int32_t *lx, int32_t *ly,
                                       int32_t *rx, int32_t *ry) {
    (void)buttons;
    (void)lx;
    (void)ly;
    (void)rx;
    (void)ry;
}
static inline void acnh_bot_apply_touch(int *down, int32_t *x, int32_t *y) {
    (void)down;
    (void)x;
    (void)y;
}
