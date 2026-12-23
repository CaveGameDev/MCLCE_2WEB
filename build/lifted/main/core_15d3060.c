// [chunk] core_15d3060.c (core): guest 0x15d3060..0x15d3060, 1 functions, was main_074.c
#include "cpu.h"
#include "simd.h"
void hle_memcpy(Cpu *c);
void hle_memmove(Cpu *c);
void hle_memset(Cpu *c);
void hle_memcmp(Cpu *c);
void hle_bcmp(Cpu *c);
void hle_strlen(Cpu *c);
void hle_strcmp(Cpu *c);
void hle_strncmp(Cpu *c);
void hle_memchr(Cpu *c);
void rt_fast_sqrtf(Cpu *c);
void rt_fast_sinf(Cpu *c);
void rt_fast_cosf(Cpu *c);
void rt_fast_acosf(Cpu *c);
static inline void cold_isync(void) {
#ifdef __WIIU__
    __asm__ volatile("isync" ::: "memory");
#else
    __atomic_thread_fence(__ATOMIC_ACQUIRE);
#endif
}
void f_15d3164(Cpu *c);
void f_15dcc4c(Cpu *c);
void f_15d3060(Cpu *c) {
    FN_ENTER(0x15d3060ull);
L_15d3060:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x4268u);
    g_ld64_r(c, 8, 0x25f8410u);
    g_mov64(c, 0x56u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | 0x7f8u);
    g_st64_u(c, 0x4ce7fu);
    g_stp64_d(c, 0xd4fffu);
    g_st64_u(c, 0x4ca7fu);
    g_stp64_d(c, 0x94fffu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x48260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_st64_u(c, 0x4d27fu);
    g_st64_u(c, 0x268u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_addi64(c, 0x840260u);
    g_st8_u(c, 0x274268u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[2] = (uint32_t)(0x150u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x9b677u);
    g_st64_u(c, 0xe76u);
    g_st8_u(c, 0x278a74u);
    g_st16_u(c, 0x13c27fu);
    g_st16_u(c, 0x13a67fu);
    g_st8_u(c, 0x27467fu);
    g_st16_u(c, 0x13527fu);
    g_st64_u(c, 0x4ee7fu);
    g_st8_u(c, 0x3a7fu);
    g_st32_u(c, 0x127fu);
    g_st32_u(c, 0x9ba7fu);
    g_st32_u(c, 0xa7fu);
    g_st8_u(c, 0x327fu);
    g_st8_u(c, 0x26c27fu);
    g_st64_u(c, 0x4e67fu);
    g_st64_u(c, 0x4e27fu);
    g_st32_u(c, 0x9ae68u);
    hle_memset(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_15d3140; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_15d3140:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15d3148ull; f_15d3164(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_15dcc4c(c));
}
