// [chunk] save_1991798.c (save): guest 0x1991798..0x1994ed8, 498 functions, was main_124.c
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
void f_100019c(Cpu *c);
void f_18819e4(Cpu *c);
void f_1881f2c(Cpu *c);
void f_18821b0(Cpu *c);
void f_1883264(Cpu *c);
void f_188327c(Cpu *c);
void f_18834f0(Cpu *c);
void f_1884184(Cpu *c);
void f_1884c04(Cpu *c);
void f_1884c30(Cpu *c);
void f_1884d28(Cpu *c);
void f_1885678(Cpu *c);
void f_18859c4(Cpu *c);
void f_18859e4(Cpu *c);
void f_1886d74(Cpu *c);
void f_1886da0(Cpu *c);
void f_1886db4(Cpu *c);
void f_1886f6c(Cpu *c);
void f_1886f70(Cpu *c);
void f_1886f94(Cpu *c);
void f_1886f9c(Cpu *c);
void f_18870f8(Cpu *c);
void f_18871b4(Cpu *c);
void f_1887210(Cpu *c);
void f_18fb228(Cpu *c);
void f_1901510(Cpu *c);
void f_1991820(Cpu *c);
void f_19918e4(Cpu *c);
void f_19919a8(Cpu *c);
void f_199265c(Cpu *c);
void f_1992b88(Cpu *c);
void f_1992bcc(Cpu *c);
void f_1992bf0(Cpu *c);
void f_1992c24(Cpu *c);
void f_199327c(Cpu *c);
void f_199338c(Cpu *c);
void f_19934e8(Cpu *c);
void f_19935d8(Cpu *c);
void f_1994708(Cpu *c);
void f_1994718(Cpu *c);
void f_1994728(Cpu *c);
void f_1995108(Cpu *c);
void f_1995128(Cpu *c);
void f_1995158(Cpu *c);
void f_1995168(Cpu *c);
void f_1995178(Cpu *c);
void f_19951d8(Cpu *c);
void f_19951f8(Cpu *c);
void f_1995228(Cpu *c);
void f_1995238(Cpu *c);
void f_19952f8(Cpu *c);
void f_1995308(Cpu *c);
void f_1995318(Cpu *c);
void f_1995328(Cpu *c);
void f_1995338(Cpu *c);
void f_1995348(Cpu *c);
void f_1991798(Cpu *c) {
    FN_ENTER(0x1991798ull);
L_1991798:;
    g_ld32_u(c, 0x29u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_stp32_d(c, 0x10128u);
    g_ld64_u(c, 0x408u);
    if (c->x[8] == 0) { goto L_19917d0; }
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st32_u(c, 0xbe9u);
    g_ld64_u(c, 0x801u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x19917c8u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
L_19917d0:;
    return;
}
void f_19917d4(Cpu *c) {
    FN_ENTER(0x19917d4ull);
L_19917d4:;
    c->x[8] = (uint64_t)(0ull | 0x400000004ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x6c0500000000ull);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x408u);
    if (c->x[8] == 0) { goto L_1991810; }
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint32_t)(0x6c05u);
    g_st32_u(c, 0xbe9u);
    g_ld64_u(c, 0x801u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x1991808u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
L_1991810:;
    return;
}
void f_1991814(Cpu *c) {
    FN_ENTER(0x1991814ull);
L_1991814:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x6008u);
    return;
}
void f_1991820(Cpu *c) {
    FN_ENTER(0x1991820ull);
L_1991820:;
    g_addi64(c, 0xf07ffu);
    g_st64_u(c, 0x5bf7u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x68u);
    c->x[23] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xc07u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_1991868; }
    if ((uint32_t)c->x[8] == 0) { goto L_19918c8; }
    g_st32_u(c, 0x277u);
    goto L_19918cc;
L_1991868:;
    g_ld32_u(c, 0x1068u);
    g_addsub_is(c, 0x2091fu);
    if (COND_NE(c)) { goto L_1991890; }
    g_ld64_u(c, 0x461u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1991888ull; f_19952f8(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xfu);
    if ((uint32_t)c->x[8] == 0) { goto L_1991898; }
L_1991890:;
    g_st32_u(c, 0x277u);
    goto L_19918cc;
L_1991898:;
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[22], 4) & 0xfffffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_19918c8; }
L_19918a0:;
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x19918b8ull; f_1995308(c);
    g_addi64(c, 0x102b5u);
    g_addi64(c, 0x10294u);
    g_addi64(c, 0x16d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_19918a0; }
L_19918c8:;
    g_st32_u(c, 0x27fu);
L_19918cc:;
    g_ldp64_d(c, 0x397fddu);
    g_ld64_u(c, 0x5bf7u);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_19918e4(Cpu *c) {
    FN_ENTER(0x19918e4ull);
L_19918e4:;
    g_addi64(c, 0xf07ffu);
    g_st64_u(c, 0x5bf7u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x68u);
    c->x[23] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xc07u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_199192c; }
    if ((uint32_t)c->x[8] == 0) { goto L_199198c; }
    g_st32_u(c, 0x277u);
    goto L_1991990;
L_199192c:;
    g_ld32_u(c, 0x1068u);
    g_addsub_is(c, 0x2091fu);
    if (COND_NE(c)) { goto L_1991954; }
    g_ld64_u(c, 0x461u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x199194cull; f_19952f8(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xfu);
    if ((uint32_t)c->x[8] == 0) { goto L_199195c; }
L_1991954:;
    g_st32_u(c, 0x277u);
    goto L_1991990;
L_199195c:;
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[22], 4) & 0xfffffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_199198c; }
L_1991964:;
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x199197cull; f_1995318(c);
    g_addi64(c, 0x102b5u);
    g_addi64(c, 0x10294u);
    g_addi64(c, 0x16d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1991964; }
L_199198c:;
    g_st32_u(c, 0x27fu);
L_1991990:;
    g_ldp64_d(c, 0x397fddu);
    g_ld64_u(c, 0x5bf7u);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_19919a8(Cpu *c) {
    FN_ENTER(0x19919a8ull);
L_19919a8:;
    g_addsub_is(c, 0x281fu);
    g_csel(c, 0x20ffe8u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 28) & 0xfffffff0u);
    return;
}
void f_19919b8(Cpu *c) {
    FN_ENTER(0x19919b8ull);
L_19919b8:;
    g_ldst_s(c, 0x4481fu);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(hle_memset(c));
}
void f_19919c8(Cpu *c) {
    FN_ENTER(0x19919c8ull);
L_19919c8:;
    g_ld64_u(c, 0x408u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 24) & 0xffull);
    g_st8_u(c, 0x6009u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffull);
    g_st8_u(c, 0x6409u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 8) & 0xffffffull);
    g_st8_u(c, 0x6809u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st8_u(c, 0x7009u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 40) & 0xffffffull);
    g_st8_u(c, 0x6c08u);
    g_st8_u(c, 0x7409u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 56) & 0xffull);
    g_st8_u(c, 0x7808u);
    g_ld32_u(c, 0x1008u);
    g_st8_u(c, 0x7c09u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x8009u);
    g_st8_u(c, 0x8408u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
    g_st8_u(c, 0x8808u);
    g_st8_u(c, 0x8c09u);
    return;
}
void f_1991a2c(Cpu *c) {
    FN_ENTER(0x1991a2cull);
L_1991a2c:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_1991aac; }
    if (c->x[2] == 0) { goto L_1991ab4; }
    g_ld32_u(c, 0x809u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffu);
    g_st8_u(c, 0x2au);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_st8_u(c, 0xc29u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0x42au);
    g_st8_u(c, 0x829u);
    g_ld8_u(c, 0x3009u);
    g_st8_u(c, 0x1029u);
    g_ld8_u(c, 0x3409u);
    g_st8_u(c, 0x1429u);
    g_ld16_u(c, 0x1c09u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0x1c29u);
    g_st8_u(c, 0x182au);
    g_ld16_u(c, 0x2009u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0x2429u);
    g_st8_u(c, 0x202au);
    g_ld16_u(c, 0x2409u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0x2c29u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_st8_u(c, 0x282au);
    g_st32_u(c, 0x49u);
    g_st32_u(c, 0x11fu);
    return;
L_1991aac:;
    g_st32_u(c, 0x109u);
    return;
L_1991ab4:;
    g_st32_u(c, 0x109u);
    return;
}
void f_1991abc(Cpu *c) {
    FN_ENTER(0x1991abcull);
L_1991abc:;
    g_ld8_u(c, 0x7009u);
    g_ld8_u(c, 0x740au);
    g_st8_u(c, 0x3009u);
    g_ld8_u(c, 0x780bu);
    g_ld8_u(c, 0x7c09u);
    g_st8_u(c, 0x340au);
    g_ld8_u(c, 0x800au);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0x0u) | ((((uint32_t)c->x[9] & 0xffu) | (ROR32((uint32_t)c->x[11], 24) & 0xffffff00u)) & 0xffffffffu));
    g_ld8_u(c, 0x840bu);
    g_ld8_u(c, 0x6008u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xff000000u);
    g_st16_u(c, 0x1c09u);
    g_ld8_u(c, 0x6809u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0x0u) | ((((uint32_t)c->x[11] & 0xffu) | (ROR32((uint32_t)c->x[10], 24) & 0xffffff00u)) & 0xffffffffu));
    g_ld8_u(c, 0x640au);
    g_st16_u(c, 0x200bu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xff000000u) | ((((uint32_t)c->x[8] & 0xff00ffffu) | (ROR32((uint32_t)c->x[10], 16) & 0xff0000u)) & 0xffffffu));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | ((((uint32_t)c->x[8] & 0xffff00ffu) | (ROR32((uint32_t)c->x[9], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x6c09u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_ld8_u(c, 0x8809u);
    g_st32_u(c, 0x808u);
    g_ld8_u(c, 0x8c08u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0x0u) | ((((uint32_t)c->x[8] & 0xffu) | (ROR32((uint32_t)c->x[9], 24) & 0xffffff00u)) & 0xffffffffu));
    g_st16_u(c, 0x2408u);
    return;
}
void f_1991b24(Cpu *c) {
    FN_ENTER(0x1991b24ull);
L_1991b24:;
    if (c->x[1] == 0) { goto L_1991b98; }
    g_ld8_u(c, 0x2au);
    g_ld8_u(c, 0x42bu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 8) & 0xff000000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0x82bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0xc2bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[11]);
    g_st32_u(c, 0x80au);
    g_ld8_u(c, 0x102au);
    g_st8_u(c, 0x300au);
    g_ld8_u(c, 0x142au);
    g_st8_u(c, 0x340au);
    g_ld8_u(c, 0x182au);
    g_ld8_u(c, 0x1c2bu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0x0u) | ((((uint32_t)c->x[11] & 0xffu) | (ROR32((uint32_t)c->x[10], 24) & 0xffffff00u)) & 0xffffffffu));
    g_st16_u(c, 0x1c0bu);
    g_ld8_u(c, 0x202au);
    g_ld8_u(c, 0x242bu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0x0u) | ((((uint32_t)c->x[11] & 0xffu) | (ROR32((uint32_t)c->x[10], 24) & 0xffffff00u)) & 0xffffffffu));
    g_st16_u(c, 0x200bu);
    g_ld8_u(c, 0x282au);
    g_ld8_u(c, 0x2c2bu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0x0u) | ((((uint32_t)c->x[11] & 0xffu) | (ROR32((uint32_t)c->x[10], 24) & 0xffffff00u)) & 0xffffffffu));
    c->x[9] = (uint32_t)(0u | 0u);
    g_st16_u(c, 0x240bu);
    g_st32_u(c, 0x109u);
    return;
L_1991b98:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x109u);
    return;
}
void f_1991ba8(Cpu *c) {
    FN_ENTER(0x1991ba8ull);
L_1991ba8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] + 0xcu);
    c->x[8] = (uint64_t)(c->x[0] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x18100u);
    return;
}
void f_1991bb8(Cpu *c) {
    FN_ENTER(0x1991bb8ull);
L_1991bb8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fe980u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x5e8274u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1991be8ull; f_1884c04(c);
    g_addi64(c, 0x600275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1991bf4ull; f_1884c04(c);
    c->x[8] = (uint32_t)(0x32ab0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x9864u);
    g_st32_u(c, 0xa68u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3268u);
    c->x[8] = (uint64_t)(0ull | 0xc0000000cull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xfd00000000ull);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x367fu);
    g_st16_u(c, 0x1e7fu);
    g_st32_u(c, 0x127fu);
    g_st32_u(c, 0x5e27fu);
    g_st64_u(c, 0x2ee68u);
    c->x[30] = 0x1991c2cull; f_1884c30(c);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x5fa7fu);
    c->x[30] = 0x1991c38ull; f_1884c30(c);
    g_st8_u(c, 0x18427fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1991c4c(Cpu *c) {
    FN_ENTER(0x1991c4cull);
L_1991c4c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0x32ab0000u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x9864u);
    g_st32_u(c, 0xa68u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3268u);
    c->x[8] = (uint64_t)(0ull | 0xc0000000cull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xfd00000000ull);
    g_addi64(c, 0x5e8260u);
    g_st8_u(c, 0x367fu);
    g_st16_u(c, 0x1e7fu);
    g_st32_u(c, 0x127fu);
    g_st32_u(c, 0x5e27fu);
    g_st64_u(c, 0x2ee68u);
    c->x[30] = 0x1991c94ull; f_1884c30(c);
    g_addi64(c, 0x600260u);
    g_st32_u(c, 0x5fa7fu);
    c->x[30] = 0x1991ca0ull; f_1884c30(c);
    g_st8_u(c, 0x18427fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1991cb0(Cpu *c) {
    FN_ENTER(0x1991cb0ull);
L_1991cb0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fca60u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x608260u);
    g_addi64(c, 0x10114u);
    g_st64_u(c, 0x30274u);
    c->x[30] = 0x1991cd8ull; f_1886db4(c);
    g_st64_u(c, 0x2f674u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x5f0260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1886db4(c));
}
void f_1991cec(Cpu *c) {
    FN_ENTER(0x1991cecull);
L_1991cec:;
    g_ld64_u(c, 0x408u);
    c->x[9] = (uint32_t)(0x32ab0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9864u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1991d28; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_1991d28; }
    g_ld32_u(c, 0x5d808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0xcu);
    g_addsub_is(c, 0xb6a91fu);
    g_csel(c, 0x217fe0u);
    return;
L_1991d28:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1991d30(Cpu *c) {
    FN_ENTER(0x1991d30ull);
L_1991d30:;
    g_ld32_u(c, 0x5d808u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    g_addsub_is(c, 0xb8093fu);
    if (COND_LS(c)) { goto L_1991d4c; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x100u);
    return;
L_1991d4c:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x18108u);
    g_st32_u(c, 0x5d809u);
    g_mov64(c, 0x100u);
    return;
}
void f_1991d60(Cpu *c) {
    FN_ENTER(0x1991d60ull);
L_1991d60:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x668u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x18280u);
    g_st32_u(c, 0xa88u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st8_u(c, 0x3289u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 40) & 0xffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    g_st8_u(c, 0x3689u);
    g_st16_u(c, 0x1e88u);
    g_ld32_u(c, 0x1268u);
    g_st16_u(c, 0x2288u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_addi64(c, 0x18261u);
    c->x[2] = (uint32_t)(0x5c0u);
    g_st16_u(c, 0x2688u);
    hle_memcpy(c);
    g_ld64_u(c, 0x2ee68u);
    g_st32_u(c, 0x5da88u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0x5de88u);
    g_ld32_u(c, 0x5e268u);
    g_addi64(c, 0x5e8280u);
    g_addi64(c, 0x5e8261u);
    g_st32_u(c, 0x5e288u);
    c->x[30] = 0x1991dd8ull; f_1884d28(c);
    g_ld32_u(c, 0x5fa68u);
    g_st8_u(c, 0x17e288u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
    g_addi64(c, 0x600280u);
    g_addi64(c, 0x600261u);
    g_st8_u(c, 0x17e689u);
    g_st8_u(c, 0x17ea8au);
    g_st8_u(c, 0x17ee88u);
    c->x[30] = 0x1991e04ull; f_1884d28(c);
    g_ld8_u(c, 0x184268u);
    g_st8_u(c, 0x184288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1991e18(Cpu *c) {
    FN_ENTER(0x1991e18ull);
L_1991e18:;
    g_ldst_s(c, 0x1a0cffcu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x5c07ffu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x688u);
    c->x[23] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(0x32ab0000u);
    g_mov64(c, 0x35u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xc08u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9864u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1991ee4; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_1991ee4; }
    g_ld32_u(c, 0x5da96u);
    c->x[25] = (uint32_t)((uint32_t)c->x[22] - 0xcu);
    g_addsub_is(c, 0xb6ab3fu);
    if (COND_CS(c)) { goto L_1991ee4; }
    g_ld8_u(c, 0x3288u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1991ee4; }
    g_ld32_u(c, 0x2a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_1991ea8; }
    if ((uint32_t)c->x[8] != 0) { goto L_1991eb8; }
    g_st32_u(c, 0x27fu);
    goto L_1991ee8;
L_1991ea8:;
    g_addsub_is(c, 0x18adfu);
    if (COND_HI(c)) { goto L_1991ec4; }
    g_st32_u(c, 0x27fu);
    goto L_1991ee8;
L_1991eb8:;
    c->x[8] = (uint32_t)(0xc0bu);
L_1991ebc:;
    g_st32_u(c, 0x268u);
    goto L_1991ee8;
L_1991ec4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1991eccull; f_19919a8(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0xdu);
    c->x[8] = (uint32_t)(udiv32((uint32_t)c->x[8], (uint32_t)c->x[0]));
    c->x[22] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[0]);
    g_addsub_is(c, 0xb6aadfu);
    if (COND_CC(c)) { goto L_1991f08; }
L_1991ee4:;
    g_st32_u(c, 0x277u);
L_1991ee8:;
    g_addi64(c, 0x5c03ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffcu);
    return;
L_1991f08:;
    g_addi64(c, 0x24297u);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[25] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[25] & 0xffffffffull));
    g_addi64(c, 0xc3e0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x302u);
    g_addi64(c, 0xc3fau);
    hle_memcpy(c);
    c->x[25] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[25]);
    g_addsub_is(c, 0x2b3fu);
    if (COND_LT(c)) { goto L_1991f40; }
    c->x[0] = (uint64_t)(c->x[26] + c->x[24]);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[25] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[25] & 0xffffffffull));
    c->x[1] = (uint32_t)(0u | 0xffu);
    hle_memset(c);
L_1991f40:;
    g_addi64(c, 0x487a8u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x1991f58ull; f_1991820(c);
    g_ldst_s(c, 0x1b81ba8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1991ebc; }
    g_ld32_u(c, 0x5da89u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[25]);
    g_st32_u(c, 0x5da89u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x3289u);
    __asm__ volatile("" ::: "memory"); goto L_1991ebc;
}
void f_1991f78(Cpu *c) {
    FN_ENTER(0x1991f78ull);
L_1991f78:;
    g_stp64_d(c, 0xf1fefcu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x5c07ffu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint32_t)(0x32ab0000u);
    g_mov64(c, 0x35u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9864u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1992014; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_1992014; }
    g_ld32_u(c, 0x5da88u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] - 0xcu);
    g_addsub_is(c, 0xb6aadfu);
    if (COND_CS(c)) { goto L_1992014; }
    g_ld8_u(c, 0x3288u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1991fe8; }
    g_st32_u(c, 0x27fu);
    goto L_199201c;
L_1991fe8:;
    g_ld32_u(c, 0x2a9u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_1992034; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1992014; }
    if ((uint32_t)c->x[22] == 0) { goto L_199203c; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1992008ull; f_19919a8(c);
    c->x[8] = (uint32_t)(udiv32((uint32_t)c->x[22], (uint32_t)c->x[0]));
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[8] * (uint32_t)c->x[0]);
    if ((uint32_t)c->x[8] == 0) { goto L_199204c; }
L_1992014:;
    c->x[8] = (uint32_t)(0x2c03u);
L_1992018:;
    g_st32_u(c, 0x268u);
L_199201c:;
    g_addi64(c, 0x5c03ffu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fefcu);
    return;
L_1992034:;
    c->x[8] = (uint32_t)(0xc0bu);
    __asm__ volatile("" ::: "memory"); goto L_1992018;
L_199203c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3288u);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_199201c;
L_199204c:;
    g_addi64(c, 0x24297u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0xc3e0u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x1992068ull; f_19918e4(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1992018; }
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x2e0u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3289u);
    __asm__ volatile("" ::: "memory"); goto L_1992018;
}
void f_1992090(Cpu *c) {
    FN_ENTER(0x1992090ull);
L_1992090:;
    return;
}
void f_1992094(Cpu *c) {
    FN_ENTER(0x1992094ull);
L_1992094:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld32_u(c, 0x5e000u);
    c->x[30] = 0x19920a4ull; f_18fb228(c);
    g_addsub_is(c, 0x281fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x62000u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_19920b8(Cpu *c) {
    FN_ENTER(0x19920b8ull);
L_19920b8:;
    TAIL_CALL(f_19935d8(c));
}
void f_19920bc(Cpu *c) {
    FN_ENTER(0x19920bcull);
L_19920bc:;
    c->x[0] = (uint32_t)(0u | 0xcu);
    return;
}
void f_19920c4(Cpu *c) {
    FN_ENTER(0x19920c4ull);
L_19920c4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x13u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0xfu);
    g_st16_u(c, 0x268u);
    c->x[30] = 0x19920ecull; f_199338c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x19920f4ull; f_1883264(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[20]);
    g_addi64(c, 0x10260u);
    g_st16_u(c, 0xa68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1881f2c(c));
}
void f_199210c(Cpu *c) {
    FN_ENTER(0x199210cull);
L_199210c:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[25] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x113u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xc07u);
    if (c->x[21] == 0) { goto L_1992164; }
    if (c->x[20] == 0) { goto L_1992164; }
    c->x[30] = 0x1992150ull; f_199338c(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1992158ull; f_1883264(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[24]);
    g_addsub_rs(c, 0x1591fu);
    if (COND_LS(c)) { goto L_1992184; }
L_1992164:;
    g_st32_u(c, 0x279u);
L_1992168:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_1992184:;
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x1c3e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_st32_u(c, 0x1fffu);
    c->x[30] = 0x19921a0ull; f_199327c(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_19921b0; }
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_1992168;
L_19921b0:;
    g_ld32_u(c, 0x1fe8u);
    c->x[24] = (uint64_t)(c->x[21] + c->x[8]);
    c->x[3] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[8]);
    g_addi64(c, 0x102e0u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x1c3e2u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x19921d0ull; f_18821b0(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_19921e0; }
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_1992168;
L_19921e0:;
    g_ld32_u(c, 0x1fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
    g_st32_u(c, 0x288u);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_1992168;
}
void f_19921f8(Cpu *c) {
    FN_ENTER(0x19921f8ull);
L_19921f8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x14u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0xfu);
    g_st8_u(c, 0x288u);
    g_st8_u(c, 0x693u);
    c->x[30] = 0x1992228ull; f_199338c(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1992230ull; f_1883264(c);
    c->x[19] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[19]);
    c->x[30] = 0x1992238ull; f_1884184(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[0]);
    g_addi64(c, 0x10280u);
    g_st16_u(c, 0xa88u);
    c->x[30] = 0x1992248ull; f_1881f2c(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x3d0280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_188327c(c));
}
void f_1992258(Cpu *c) {
    FN_ENTER(0x1992258ull);
L_1992258:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[25] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x113u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xc07u);
    if (c->x[21] == 0) { goto L_19922b4; }
    if (c->x[20] == 0) { goto L_19922b4; }
    c->x[30] = 0x1992298ull; f_199338c(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x19922a0ull; f_1883264(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[24]);
    c->x[30] = 0x19922a8ull; f_1884184(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_LS(c)) { goto L_19922d0; }
L_19922b4:;
    g_st32_u(c, 0x279u);
L_19922b8:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_19922d0:;
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0xc3e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st32_u(c, 0xfffu);
    c->x[30] = 0x19922ecull; f_199327c(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_19922fc; }
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_19922b8;
L_19922fc:;
    g_ld32_u(c, 0xfe8u);
    c->x[24] = (uint64_t)(c->x[21] + c->x[8]);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[8]);
    g_addi64(c, 0x102c0u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0xc3e2u);
    g_mov64(c, 0x301u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x1992320ull; f_18821b0(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1992330; }
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_19922b8;
L_1992330:;
    g_ld32_u(c, 0xfe8u);
    c->x[24] = (uint64_t)(c->x[24] + c->x[8]);
    c->x[3] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[8]);
    g_addi64(c, 0x3d02c0u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0xc3e2u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1992350ull; f_18834f0(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1992360; }
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_19922b8;
L_1992360:;
    g_ld32_u(c, 0xfe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
    g_st32_u(c, 0x288u);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_19922b8;
}
void f_1992378(Cpu *c) {
    FN_ENTER(0x1992378ull);
L_1992378:;
    g_ld64_r(c, 8, 0x25fd738u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_addsub_is(c, 0x283fu);
    if (COND_NE(c)) { goto L_19923ac; }
    if (c->x[2] == 0) { goto L_19923ac; }
    if ((uint32_t)c->x[3] == 0) { goto L_19923ac; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x808u);
    g_st64_u(c, 0x802u);
    g_st32_u(c, 0x1803u);
    return;
L_19923ac:;
    g_st32_u(c, 0x81fu);
    g_st64_u(c, 0x81fu);
    g_st32_u(c, 0x181fu);
    return;
}
void f_19923bc(Cpu *c) {
    FN_ENTER(0x19923bcull);
L_19923bc:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_addsub_is(c, 0x283fu);
    if (COND_EQ(c)) { goto L_19923e4; }
    if ((uint32_t)c->x[1] != 0) { goto L_1992404; }
    g_st32_u(c, 0x81fu);
    g_st64_u(c, 0x81fu);
    g_st32_u(c, 0x181fu);
    g_st32_u(c, 0x11fu);
    return;
L_19923e4:;
    if (c->x[2] == 0) { goto L_1992404; }
    if ((uint32_t)c->x[3] == 0) { goto L_1992404; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x809u);
    g_st64_u(c, 0x802u);
    g_st32_u(c, 0x1803u);
    g_st32_u(c, 0x11fu);
    return;
L_1992404:;
    g_st32_u(c, 0x109u);
    return;
}
void f_199240c(Cpu *c) {
    FN_ENTER(0x199240cull);
L_199240c:;
    return;
}
void f_1992410(Cpu *c) {
    FN_ENTER(0x1992410ull);
L_1992410:;
    TAIL_CALL(f_19935d8(c));
}
void f_1992414(Cpu *c) {
    FN_ENTER(0x1992414ull);
L_1992414:;
    g_ld64_r(c, 8, 0x25fd738u);
    c->x[1] = (uint64_t)(0x25fd000ull);
    c->x[0] = (uint64_t)(0x25fe000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x4c400u);
    g_ld64_u(c, 0xa442u);
    g_addi64(c, 0x10108u);
    g_st32_u(c, 0x83fu);
    g_st64_u(c, 0x83fu);
    g_st32_u(c, 0x183fu);
    g_st64_u(c, 0x28u);
    TAIL_CALL(f_100019c(c));
}
void f_199244c(Cpu *c) {
    FN_ENTER(0x199244cull);
L_199244c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x1992464ull; f_1886d74(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_stp32_d(c, 0x14fe8u);
    g_st32_u(c, 0xa7fu);
    g_st16_u(c, 0x1a7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1992480(Cpu *c) {
    FN_ENTER(0x1992480ull);
L_1992480:;
    g_addi64(c, 0x8000u);
    TAIL_CALL(f_1886db4(c));
}
void f_1992488(Cpu *c) {
    FN_ENTER(0x1992488ull);
L_1992488:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[2] = (uint32_t)(0x11u);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x19924b0ull; f_1995108(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_19924fc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0xffffu);
    c->x[2] = (uint32_t)(0u | 0x20u);
    g_addi64(c, 0xc3e3u);
    c->x[4] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x280u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x19924d4ull; f_19951f8(c);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_19924dc; }
    c->x[30] = 0x19924dcull; f_1995168(c);
L_19924dc:;
    g_ld32_u(c, 0x688u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x688u);
    g_st32_u(c, 0x27fu);
L_19924ec:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_19924fc:;
    c->x[20] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xc08u);
    c->x[30] = 0x1992508ull; f_1995168(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0xda91fu);
    if (COND_HI(c)) { goto L_1992534; }
    c->x[9] = 0x1d3c0c4ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x1992528u: goto L_1992528; case 0x1992534u: goto L_1992534; case 0x199253cu: goto L_199253c; case 0x1992548u: goto L_1992548; case 0x1992554u: goto L_1992554; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_1992528:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_19924ec;
L_1992534:;
    g_st32_u(c, 0x274u);
    __asm__ volatile("" ::: "memory"); goto L_19924ec;
L_199253c:;
    c->x[8] = (uint32_t)(0xc406u);
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_19924ec;
L_1992548:;
    c->x[8] = (uint32_t)(0x4c0du);
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_19924ec;
L_1992554:;
    c->x[8] = (uint32_t)(0xc35u);
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_19924ec;
}
void f_1992560(Cpu *c) {
    FN_ENTER(0x1992560ull);
L_1992560:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x280u);
    c->x[21] = (uint32_t)(0x10000u);
    g_mov64(c, 0x113u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xc08u);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_19925d0; }
    c->x[30] = 0x199258cull; f_19951d8(c);
    g_ld32_u(c, 0x688u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x688u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x288u);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_19925ac; }
    g_st32_u(c, 0x27fu);
    goto L_19925d8;
L_19925ac:;
    c->x[30] = 0x19925b0ull; f_1995168(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0xda91fu);
    if (COND_HI(c)) { goto L_19925e8; }
    c->x[9] = 0x1d3c27cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x19925d0u: goto L_19925d0; case 0x19925e8u: goto L_19925e8; case 0x19925f0u: goto L_19925f0; case 0x19925f8u: goto L_19925f8; case 0x1992600u: goto L_1992600; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_19925d0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
L_19925d4:;
    g_st32_u(c, 0x268u);
L_19925d8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_19925e8:;
    g_st32_u(c, 0x275u);
    __asm__ volatile("" ::: "memory"); goto L_19925d8;
L_19925f0:;
    c->x[8] = (uint32_t)(0xc406u);
    __asm__ volatile("" ::: "memory"); goto L_19925d4;
L_19925f8:;
    c->x[8] = (uint32_t)(0x4c0du);
    __asm__ volatile("" ::: "memory"); goto L_19925d4;
L_1992600:;
    c->x[8] = (uint32_t)(0xc35u);
    __asm__ volatile("" ::: "memory"); goto L_19925d4;
}
void f_1992608(Cpu *c) {
    FN_ENTER(0x1992608ull);
L_1992608:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x115u);
    c->x[30] = 0x199262cull; f_1886d74(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a8u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xbffu);
    g_st16_u(c, 0x1bf3u);
    c->x[30] = 0x1992644ull; f_199265c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x199264cull; f_1886db4(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_199265c(Cpu *c) {
    FN_ENTER(0x199265cull);
L_199265c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld32_u(c, 0x14u);
    c->x[22] = (uint32_t)(0x10000u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x113u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc08u);
    if (((c->x[20] >> 31) & 1) != 0) { goto L_19926f0; }
    g_addi64(c, 0x8000u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1992694ull; f_1886da0(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x199269cull; f_1992b88(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x19926a8ull; f_1992bcc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x19926b0ull; f_1992c24(c);
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x19926c0ull; f_1995128(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_19926cc; }
    g_st32_u(c, 0x27fu);
    goto L_19926f8;
L_19926cc:;
    c->x[30] = 0x19926d0ull; f_1995168(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0xda91fu);
    if (COND_HI(c)) { goto L_199270c; }
    c->x[9] = 0x1d3c434ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x19926f0u: goto L_19926f0; case 0x199270cu: goto L_199270c; case 0x1992714u: goto L_1992714; case 0x199271cu: goto L_199271c; case 0x1992724u: goto L_1992724; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_19926f0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
L_19926f4:;
    g_st32_u(c, 0x268u);
L_19926f8:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_199270c:;
    g_st32_u(c, 0x276u);
    __asm__ volatile("" ::: "memory"); goto L_19926f8;
L_1992714:;
    c->x[8] = (uint32_t)(0xc406u);
    __asm__ volatile("" ::: "memory"); goto L_19926f4;
L_199271c:;
    c->x[8] = (uint32_t)(0x4c0du);
    __asm__ volatile("" ::: "memory"); goto L_19926f4;
L_1992724:;
    c->x[8] = (uint32_t)(0xc35u);
    __asm__ volatile("" ::: "memory"); goto L_19926f4;
}
void f_199272c(Cpu *c) {
    FN_ENTER(0x199272cull);
L_199272c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld32_u(c, 0x0u);
    c->x[20] = (uint32_t)(0x10000u);
    g_mov64(c, 0x113u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xc08u);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_19927a8; }
    (void)(logic32(c, (uint32_t)c->x[1] & 0xffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x40u);
    g_csel(c, 0x2128u);
    g_addi64(c, 0xc3e3u);
    c->x[4] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0xfe8u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1992778ull; f_19951f8(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_1992784; }
    g_st32_u(c, 0x27fu);
    goto L_19927b0;
L_1992784:;
    c->x[30] = 0x1992788ull; f_1995168(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0xda91fu);
    if (COND_HI(c)) { goto L_19927c0; }
    c->x[9] = 0x1d3c5ecull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x19927a8u: goto L_19927a8; case 0x19927c0u: goto L_19927c0; case 0x19927c8u: goto L_19927c8; case 0x19927d0u: goto L_19927d0; case 0x19927d8u: goto L_19927d8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_19927a8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
L_19927ac:;
    g_st32_u(c, 0x268u);
L_19927b0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_19927c0:;
    g_st32_u(c, 0x274u);
    __asm__ volatile("" ::: "memory"); goto L_19927b0;
L_19927c8:;
    c->x[8] = (uint32_t)(0xc406u);
    __asm__ volatile("" ::: "memory"); goto L_19927ac;
L_19927d0:;
    c->x[8] = (uint32_t)(0x4c0du);
    __asm__ volatile("" ::: "memory"); goto L_19927ac;
L_19927d8:;
    c->x[8] = (uint32_t)(0xc35u);
    __asm__ volatile("" ::: "memory"); goto L_19927ac;
}
void f_19927e0(Cpu *c) {
    FN_ENTER(0x19927e0ull);
L_19927e0:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x16u);
    g_ld32_u(c, 0x2d7u);
    c->x[26] = (uint32_t)(0x10000u);
    g_mov64(c, 0xb4u);
    g_mov64(c, 0x75u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x38u);
    g_mov64(c, 0x113u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xc07u);
    if (((c->x[23] >> 31) & 1) != 0) { goto L_1992894; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x199282cull; f_1992b88(c);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0x83e0u);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[25] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[25] & 0xffffffffull));
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x1992840ull; f_1992c24(c);
    g_mov64(c, 0x4u);
    c->x[3] = (uint32_t)(0u | 0x80u);
    g_addi64(c, 0x43e5u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x322u);
    c->x[30] = 0x199285cull; f_1995158(c);
    g_mov64(c, 0x18u);
    if (((c->x[24] >> 63) & 1) != 0) { goto L_199289c; }
    if (c->x[24] == 0) { goto L_19928e4; }
    if (c->x[21] == 0) { goto L_1992884; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1992878ull; f_1992bf0(c);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1992884ull; f_1886f6c(c);
L_1992884:;
    if (c->x[20] == 0) { goto L_199288c; }
    g_st32_u(c, 0x298u);
L_199288c:;
    g_st32_u(c, 0x27fu);
    goto L_19928ec;
L_1992894:;
    g_st32_u(c, 0x27au);
    goto L_19928ec;
L_199289c:;
    c->x[30] = 0x19928a0ull; f_1995168(c);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - 0x4u);
    g_addsub_is(c, 0xd493fu);
    if (COND_HI(c)) { goto L_19928cc; }
    c->x[10] = 0x1d3c7a4ull;
    c->x[8] = (uint32_t)(0xc406u);
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x19928c4u: goto L_19928c4; case 0x19928ccu: goto L_19928cc; case 0x19928d4u: goto L_19928d4; case 0x19928e4u: goto L_19928e4; case 0x19928e8u: goto L_19928e8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_19928c4:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[26]);
    goto L_19928e8;
L_19928cc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    goto L_19928e8;
L_19928d4:;
    g_ld32_u(c, 0x2c8u);
    g_addsub_rs(c, 0x122ffu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[26]);
    if (COND_EQ(c)) { goto L_19928e8; }
L_19928e4:;
    c->x[8] = (uint32_t)(0x2c09u);
L_19928e8:;
    g_st32_u(c, 0x268u);
L_19928ec:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1992908(Cpu *c) {
    FN_ENTER(0x1992908ull);
L_1992908:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x1bf9u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x18u);
    c->x[25] = (uint32_t)(0x10000u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x76u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x113u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xc08u);
    c->x[30] = 0x199294cull; f_1992b88(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1992958ull; f_1992bcc(c);
    g_ld32_u(c, 0x316u);
    if (((c->x[22] >> 31) & 1) != 0) { goto L_19929c0; }
    g_addi64(c, 0x83e0u);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[23] & 0xffffffffull));
    c->x[30] = 0x199296cull; f_1992c24(c);
    g_mov64(c, 0x4u);
    c->x[5] = (uint32_t)(0u | 0x10u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2e2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1992988ull; f_1995178(c);
    if (((c->x[0] >> 63) & 1) != 0) { goto L_199299c; }
    if (c->x[20] == 0) { goto L_1992994; }
    g_st32_u(c, 0x280u);
L_1992994:;
    g_st32_u(c, 0x27fu);
    goto L_19929c8;
L_199299c:;
    c->x[30] = 0x19929a0ull; f_1995168(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x4u);
    g_addsub_is(c, 0xd691fu);
    if (COND_HI(c)) { goto L_19929ec; }
    c->x[9] = 0x1d3c950ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x19929c0u: goto L_19929c0; case 0x19929e4u: goto L_19929e4; case 0x19929ecu: goto L_19929ec; case 0x1992a00u: goto L_1992a00; case 0x1992a08u: goto L_1992a08; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_19929c0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
L_19929c4:;
    g_st32_u(c, 0x268u);
L_19929c8:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x1bf9u);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
L_19929e4:;
    c->x[8] = (uint32_t)(0x4c0du);
    __asm__ volatile("" ::: "memory"); goto L_19929c4;
L_19929ec:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] | 0x1u);
    g_addsub_is(c, 0xe291fu);
    if (COND_EQ(c)) { goto L_1992a00; }
    g_addsub_is(c, 0x4081fu);
    if (COND_NE(c)) { goto L_1992a08; }
L_1992a00:;
    c->x[8] = (uint32_t)(0xc406u);
    __asm__ volatile("" ::: "memory"); goto L_19929c4;
L_1992a08:;
    g_st32_u(c, 0x279u);
    __asm__ volatile("" ::: "memory"); goto L_19929c8;
}
void f_1992a10(Cpu *c) {
    FN_ENTER(0x1992a10ull);
L_1992a10:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld32_u(c, 0x17u);
    c->x[25] = (uint32_t)(0x10000u);
    g_mov64(c, 0xb4u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x113u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xc07u);
    if (((c->x[23] >> 31) & 1) != 0) { goto L_1992a58; }
    c->x[8] = (uint32_t)((uint32_t)c->x[4] - 0x1u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_LS(c)) { goto L_1992a60; }
L_1992a58:;
    g_st32_u(c, 0x279u);
    goto L_1992b14;
L_1992a60:;
    g_addsub_is(c, 0x289fu);
    if (COND_LT(c)) { goto L_1992aa8; }
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[2] & 0xffffffffull));
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[4] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[4] & 0xffffffffull));
L_1992a74:;
    c->x[5] = (uint32_t)(0u | 0x10u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x302u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a4u);
    c->x[30] = 0x1992a90ull; f_1995178(c);
    if (((c->x[0] >> 63) & 1) != 0) { goto L_1992abc; }
    g_addi64(c, 0x135au);
    g_addi64(c, 0x102b5u);
    g_addsub_rs(c, 0x1ef5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1992a74; }
    goto L_1992aac;
L_1992aa8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1992aac:;
    if (c->x[20] == 0) { goto L_1992ab4; }
    g_st32_u(c, 0x280u);
L_1992ab4:;
    g_st32_u(c, 0x27fu);
    goto L_1992b14;
L_1992abc:;
    c->x[30] = 0x1992ac0ull; f_1995168(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x4u);
    g_addsub_is(c, 0xd691fu);
    if (COND_HI(c)) { goto L_1992af0; }
    c->x[9] = 0x1d3cb00ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x1992ae0u: goto L_1992ae0; case 0x1992ae8u: goto L_1992ae8; case 0x1992af0u: goto L_1992af0; case 0x1992b04u: goto L_1992b04; case 0x1992b0cu: goto L_1992b0c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_1992ae0:;
    g_st32_u(c, 0x279u);
    goto L_1992b14;
L_1992ae8:;
    c->x[8] = (uint32_t)(0x4c0du);
    goto L_1992b10;
L_1992af0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] | 0x1u);
    g_addsub_is(c, 0xe291fu);
    if (COND_EQ(c)) { goto L_1992b04; }
    g_addsub_is(c, 0x4081fu);
    if (COND_NE(c)) { goto L_1992b0c; }
L_1992b04:;
    c->x[8] = (uint32_t)(0xc406u);
    goto L_1992b10;
L_1992b0c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
L_1992b10:;
    g_st32_u(c, 0x268u);
L_1992b14:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_1992b30(Cpu *c) {
    FN_ENTER(0x1992b30ull);
L_1992b30:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0x10000u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x113u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xc07u);
    if (c->x[0] == 0) { goto L_1992b74; }
    if (c->x[20] == 0) { goto L_1992b74; }
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x1992b60ull; f_1995328(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1992b74; }
    g_ld32_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    g_st32_u(c, 0x288u);
L_1992b74:;
    g_st32_u(c, 0x275u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1992b88(Cpu *c) {
    FN_ENTER(0x1992b88ull);
L_1992b88:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | 0x10u);
    g_st64_u(c, 0x260u);
    hle_memset(c);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x509u);
    g_st8_u(c, 0x114u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1992bcc(Cpu *c) {
    FN_ENTER(0x1992bccull);
L_1992bcc:;
    g_ld32_u(c, 0x28u);
    g_ld64_u(c, 0x9u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    g_st32_u(c, 0x528u);
    g_ld16_u(c, 0x828u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st16_u(c, 0x528u);
    return;
}
void f_1992bf0(Cpu *c) {
    FN_ENTER(0x1992bf0ull);
L_1992bf0:;
    if (c->x[1] == 0) { goto L_1992c14; }
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x509u);
    c->x[9] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[9]));
    g_st32_u(c, 0x29u);
    g_ld16_u(c, 0x508u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st16_u(c, 0x828u);
L_1992c14:;
    return;
}
void f_1992c18(Cpu *c) {
    FN_ENTER(0x1992c18ull);
L_1992c18:;
    g_ld64_u(c, 0x8u);
    g_ldp64_d(c, 0x12020u);
    return;
}
void f_1992c24(Cpu *c) {
    FN_ENTER(0x1992c24ull);
L_1992c24:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_1992c2c(Cpu *c) {
    FN_ENTER(0x1992c2cull);
L_1992c2c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x68u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x1992c54ull; f_1995228(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1992c64; }
    c->x[30] = 0x1992c5cull; f_1995338(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1992c80;
L_1992c64:;
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x1008u);
    g_ld32_u(c, 0x508u);
    g_ld64_u(c, 0x269u);
    g_st32_u(c, 0x528u);
    c->x[30] = 0x1992c7cull; f_1995238(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1992c80:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1992c8c(Cpu *c) {
    FN_ENTER(0x1992c8cull);
L_1992c8c:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_st64_u(c, 0x7ffu);
    g_st32_u(c, 0x17ffu);
    g_ld64_r(c, 9, 0x25fcae8u);
    g_st32_u(c, 0x1bffu);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x3e9u);
    c->x[9] = (uint32_t)(0u | 0x80u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x13e9u);
    g_addi64(c, 0x3e9u);
L_1992cc4:;
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x395fu);
    g_st8_u(c, 0x795fu);
    g_addsub_is(c, 0x102d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1992cc4; }
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x1c108u);
    g_st64_u(c, 0x7e8u);
    g_ldst_s(c, 0x140fffu);
    g_ld64_u(c, 0x8u);
    g_addi64(c, 0x3e0u);
    g_ld32_u(c, 0x509u);
    g_ld16_u(c, 0x506u);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[9]));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xff000000u);
    c->x[1] = 0x1cf185bull;
    c->x[2] = (uint32_t)(ROR32((uint32_t)c->x[10], 24) & 0xffu);
    c->x[3] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffu);
    c->x[4] = (uint32_t)(ROR32((uint32_t)c->x[10], 8) & 0xffu);
    c->x[5] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[9]));
    c->x[30] = 0x1992d20ull; f_1885678(c);
    g_ldp64_d(c, 0x297fddu);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1992d2c(Cpu *c) {
    FN_ENTER(0x1992d2cull);
L_1992d2c:;
    g_ld64_r(c, 8, 0x25fe990u);
    g_st8_u(c, 0x201fu);
    g_st64_u(c, 0x81fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_1992d48(Cpu *c) {
    FN_ENTER(0x1992d48ull);
L_1992d48:;
    g_ld64_r(c, 8, 0x25fe990u);
    g_st64_u(c, 0x81fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_1992d60(Cpu *c) {
    FN_ENTER(0x1992d60ull);
L_1992d60:;
    g_ld64_r(c, 8, 0x25fe990u);
    g_st64_u(c, 0x81fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_18819e4(c));
}
void f_1992d78(Cpu *c) {
    FN_ENTER(0x1992d78ull);
L_1992d78:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2009u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_1992d88(Cpu *c) {
    FN_ENTER(0x1992d88ull);
L_1992d88:;
    g_st8_u(c, 0x201fu);
    return;
}
void f_1992d90(Cpu *c) {
    FN_ENTER(0x1992d90ull);
L_1992d90:;
    g_st64_u(c, 0x801u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_1992d9c(Cpu *c) {
    FN_ENTER(0x1992d9cull);
L_1992d9c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1992db0ull; f_1886f70(c);
    g_ld64_r(c, 8, 0x25fe998u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fe9a0u);
    g_stp64_d(c, 0xf4fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xb4fe8u);
    g_st8_u(c, 0x1227fu);
    g_st64_u(c, 0x2a7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1992de8(Cpu *c) {
    FN_ENTER(0x1992de8ull);
L_1992de8:;
    TAIL_CALL(f_1886f94(c));
}
void f_1992dec(Cpu *c) {
    FN_ENTER(0x1992decull);
L_1992dec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1992e00ull; f_1886f94(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1992e10(Cpu *c) {
    FN_ENTER(0x1992e10ull);
L_1992e10:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1992e28ull; f_1886f9c(c);
    g_st8_u(c, 0x1227fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1992e38(Cpu *c) {
    FN_ENTER(0x1992e38ull);
L_1992e38:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
L_1992e48:;
    g_ld8_u(c, 0x12268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1992e78; }
    g_ldp64_d(c, 0xd4d28u);
    c->x[0] = (uint64_t)(c->x[19] + (uint64_t)((int64_t)c->x[9] >> 1));
    if (((c->x[9] >> 0) & 1) == 0) { goto L_1992e64; }
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x1ba128u);
L_1992e64:;
    rt_blr(c, 8, 0x1992e68u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffull);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_1992e48; }
    c->x[9] = (uint64_t)(c->x[0] & 0xffffff00ull);
    goto L_1992e94;
L_1992e78:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1992e88u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x1227fu);
    c->x[8] = (uint32_t)(0u | 0x2u);
L_1992e94:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1992ea4(Cpu *c) {
    FN_ENTER(0x1992ea4ull);
L_1992ea4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1992ebcull; f_18871b4(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1992f24; }
    g_ld64_r(c, 9, 0x25fda08u);
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[8] = (uint64_t)(0ull + c->x[9] * c->x[8]);
    c->x[9] = (uint64_t)(0x20c4000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x9ba500000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0xe3530000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xf7cfull);
    c->x[8] = (uint64_t)(smulh64(c->x[8], c->x[9]));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfe00000000000000ull) | (ROR64(c->x[8], 7) & 0x1ffffffffffffffull));
    c->x[20] = (uint64_t)(c->x[9] + (c->x[8] >> 63));
L_1992ef0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1992ef8ull; f_1887210(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1992f14; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1992f04ull; f_1901510(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1992f0cull; f_18871b4(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_1992ef0; }
    goto L_1992f24;
L_1992f14:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1992f1cull; f_18870f8(c);
    g_addsub_is(c, 0x481fu);
    if (COND_NE(c)) { goto L_1992f54; }
L_1992f24:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1992f34u);
    g_st8_u(c, 0x1227fu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x902u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
L_1992f54:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1992f60(Cpu *c) {
    FN_ENTER(0x1992f60ull);
L_1992f60:;
    return;
}
void f_1992f64(Cpu *c) {
    FN_ENTER(0x1992f64ull);
L_1992f64:;
    g_ld32_u(c, 0xc08u);
    g_addsub_is(c, 0x891fu);
    if (COND_LE(c)) { goto L_1992f7c; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x100u);
    return;
L_1992f7c:;
    g_ld32_u(c, 0x100au);
    g_ld64_u(c, 0x408u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[2] * (uint32_t)c->x[1]);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_1992fa0; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x100u);
    return;
L_1992fa0:;
    g_ld64_u(c, 0xbu);
    c->x[12] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(c->x[11] + c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    g_stp32_d(c, 0x7012au);
    g_mov64(c, 0x100u);
    return;
}
void f_1992fbc(Cpu *c) {
    FN_ENTER(0x1992fbcull);
L_1992fbc:;
    g_ld32_u(c, 0xc08u);
    g_addsub_is(c, 0x2908u);
    if (COND_LT(c)) { goto L_1992fcc; }
    g_st32_u(c, 0xc08u);
L_1992fcc:;
    return;
}
void f_1992fd0(Cpu *c) {
    FN_ENTER(0x1992fd0ull);
L_1992fd0:;
    g_stp64_d(c, 0x103ffu);
    g_st32_u(c, 0x101fu);
    g_st64_u(c, 0xc1fu);
    return;
}
void f_1992fe0(Cpu *c) {
    FN_ENTER(0x1992fe0ull);
L_1992fe0:;
    return;
}
void f_1992fe4(Cpu *c) {
    FN_ENTER(0x1992fe4ull);
L_1992fe4:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_1993000; }
    c->x[10] = (uint64_t)(c->x[1] & 0x3ull);
    if (c->x[10] == 0) { goto L_1993008; }
    g_st32_u(c, 0x109u);
    return;
L_1993000:;
    g_st32_u(c, 0x109u);
    return;
L_1993008:;
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[2], 2) & 0x3fffffffu);
    g_addsub_is(c, 0xb6095fu);
    if (COND_HI(c)) { goto L_199301c; }
    g_st32_u(c, 0x109u);
    return;
L_199301c:;
    g_ld64_u(c, 0xau);
    if (c->x[10] == 0) { goto L_1993030; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x5u);
    g_st32_u(c, 0x109u);
    return;
L_1993030:;
    g_st64_u(c, 0x1u);
    g_st32_u(c, 0x802u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_1993040(Cpu *c) {
    FN_ENTER(0x1993040ull);
L_1993040:;
    g_st64_u(c, 0x1fu);
    g_st32_u(c, 0x81fu);
    return;
}
void f_199304c(Cpu *c) {
    FN_ENTER(0x199304cull);
L_199304c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[24] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x113u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xc07u);
    if (c->x[22] == 0) { goto L_1993088; }
    if ((uint32_t)c->x[20] == 0) { goto L_1993088; }
    g_addsub_is(c, 0x1487fu);
    if (COND_CC(c)) { goto L_19930a0; }
L_1993088:;
    g_st32_u(c, 0x278u);
L_199308c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_19930a0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[4] & 0xfffffff8u);
    g_addsub_is(c, 0x1091fu);
    if (COND_NE(c)) { goto L_19930b8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[5] - 0x1u);
    g_addsub_is(c, 0x1291fu);
    if (COND_CC(c)) { goto L_19930c0; }
L_19930b8:;
    g_st32_u(c, 0x278u);
    __asm__ volatile("" ::: "memory"); goto L_199308c;
L_19930c0:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_199313c; }
    c->x[8] = (uint64_t)(0x25fe000ull);
    c->x[9] = (uint64_t)(0x25fe000ull);
    c->x[6] = (uint64_t)(0x1ce8000ull);
    g_ld64_u(c, 0x4d508u);
    g_ld64_u(c, 0x4d929u);
    g_addi64(c, 0x202b7u);
    g_addi64(c, 0xd5f0c6u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[7] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_st64_u(c, 0x3ab5u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[5] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x195528u);
    c->x[30] = 0x199310cull; f_1994728(c);
    g_addsub_is(c, 0x801fu);
    if (COND_EQ(c)) { goto L_1993144; }
    if ((uint32_t)c->x[0] != 0) { goto L_199314c; }
    c->x[1] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1993124ull; f_1995348(c);
    g_addi64(c, 0x80408u);
    g_st64_u(c, 0xea8u);
    g_st64_u(c, 0x1eb6u);
    g_st32_u(c, 0x42b4u);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_199308c;
L_199313c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    goto L_1993150;
L_1993144:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - 0x6u);
    goto L_1993150;
L_199314c:;
    c->x[8] = (uint32_t)(0xc0bu);
L_1993150:;
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_199308c;
}
void f_1993158(Cpu *c) {
    FN_ENTER(0x1993158ull);
L_1993158:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x1993170ull; f_1994708(c);
    g_st32_u(c, 0x127fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1993180(Cpu *c) {
    FN_ENTER(0x1993180ull);
L_1993180:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_19931e8; }
    if ((uint32_t)c->x[2] == 0) { goto L_19931e8; }
    g_ld64_u(c, 0xe8au);
    g_ld32_u(c, 0x4289u);
    c->x[10] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[2]);
    g_addi64(c, 0x614au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_19931c4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x3u);
    goto L_19931e8;
L_19931c4:;
    g_addi64(c, 0x20280u);
    g_st64_u(c, 0x1281u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x2a82u);
    c->x[30] = 0x19931d8ull; f_1994718(c);
    if ((uint32_t)c->x[0] != 0) { goto L_19931e4; }
    g_ld32_u(c, 0x2a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_19931f8; }
L_19931e4:;
    c->x[8] = (uint32_t)(0xc0bu);
L_19931e8:;
    g_st32_u(c, 0x268u);
L_19931ec:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_19931f8:;
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_19931ec;
}
void f_1993200(Cpu *c) {
    FN_ENTER(0x1993200ull);
L_1993200:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if (c->x[20] == 0) { goto L_199325c; }
    g_ld64_u(c, 0x26a9u);
    if (c->x[9] == 0) { goto L_1993260; }
    g_ld32_u(c, 0x2aa9u);
    if ((uint32_t)c->x[9] != 0) { goto L_1993260; }
    g_addi64(c, 0x202a0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x1993244ull; f_1994718(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_1993274; }
    g_ld64_u(c, 0x26a8u);
    g_st32_u(c, 0x288u);
    g_st32_u(c, 0x27fu);
    goto L_1993264;
L_199325c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
L_1993260:;
    g_st32_u(c, 0x268u);
L_1993264:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_1993274:;
    c->x[8] = (uint32_t)(0xc0bu);
    __asm__ volatile("" ::: "memory"); goto L_1993260;
}
void f_199327c(Cpu *c) {
    FN_ENTER(0x199327cull);
L_199327c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[22] == 0) { goto L_19932b4; }
    if (c->x[20] == 0) { goto L_19932b4; }
    g_addsub_is(c, 0x1e87fu);
    if (COND_HI(c)) { goto L_19932bc; }
L_19932b4:;
    g_st32_u(c, 0x268u);
    goto L_199337c;
L_19932bc:;
    g_ld8_u(c, 0x2a1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x19932c8ull; f_18859e4(c);
    g_ld8_u(c, 0x6a1u);
    g_addi64(c, 0x12c0u);
    c->x[30] = 0x19932d4ull; f_18859e4(c);
    g_ld8_u(c, 0xaa1u);
    g_addi64(c, 0x22c0u);
    c->x[30] = 0x19932e0ull; f_18859e4(c);
    g_ld8_u(c, 0xea1u);
    g_addi64(c, 0x32c0u);
    c->x[30] = 0x19932ecull; f_18859e4(c);
    g_ld16_u(c, 0xaa1u);
    g_addi64(c, 0x42c0u);
    c->x[30] = 0x19932f8ull; f_18859c4(c);
    g_ld8_u(c, 0x1aa1u);
    g_addi64(c, 0x62c0u);
    c->x[30] = 0x1993304ull; f_18859e4(c);
    g_ld8_u(c, 0x1ea1u);
    g_addi64(c, 0x72c0u);
    c->x[30] = 0x1993310ull; f_18859e4(c);
    g_ld8_u(c, 0x22a1u);
    g_addi64(c, 0x82c0u);
    c->x[30] = 0x199331cull; f_18859e4(c);
    g_ld8_u(c, 0x26a1u);
    g_addi64(c, 0x92c0u);
    c->x[30] = 0x1993328ull; f_18859e4(c);
    g_ld8_u(c, 0x2aa1u);
    g_addi64(c, 0xa2c0u);
    c->x[30] = 0x1993334ull; f_18859e4(c);
    g_ld8_u(c, 0x2ea1u);
    g_addi64(c, 0xb2c0u);
    c->x[30] = 0x1993340ull; f_18859e4(c);
    g_ld8_u(c, 0x32a1u);
    g_addi64(c, 0xc2c0u);
    c->x[30] = 0x199334cull; f_18859e4(c);
    g_ld8_u(c, 0x36a1u);
    g_addi64(c, 0xd2c0u);
    c->x[30] = 0x1993358ull; f_18859e4(c);
    g_ld8_u(c, 0x3aa1u);
    g_addi64(c, 0xe2c0u);
    c->x[30] = 0x1993364ull; f_18859e4(c);
    g_ld8_u(c, 0x3ea1u);
    g_addi64(c, 0xf2c0u);
    c->x[30] = 0x1993370ull; f_18859e4(c);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st32_u(c, 0x288u);
    g_st32_u(c, 0x27fu);
L_199337c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_199338c(Cpu *c) {
    FN_ENTER(0x199338cull);
L_199338c:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    return;
}
void f_1993394(Cpu *c) {
    FN_ENTER(0x1993394ull);
L_1993394:;
    g_ld64_r(c, 8, 0x25fe9b8u);
    g_st32_u(c, 0x81fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_19933ac(Cpu *c) {
    FN_ENTER(0x19933acull);
L_19933ac:;
    return;
}
void f_19933b0(Cpu *c) {
    FN_ENTER(0x19933b0ull);
L_19933b0:;
    TAIL_CALL(f_18819e4(c));
}
void f_19933b4(Cpu *c) {
    FN_ENTER(0x19933b4ull);
L_19933b4:;
    g_st32_u(c, 0x81fu);
    return;
}
void f_19933bc(Cpu *c) {
    FN_ENTER(0x19933bcull);
L_19933bc:;
    g_st32_u(c, 0x801u);
    return;
}
void f_19933c4(Cpu *c) {
    FN_ENTER(0x19933c4ull);
L_19933c4:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_19933cc(Cpu *c) {
    FN_ENTER(0x19933ccull);
L_19933cc:;
    g_ld64_r(c, 8, 0x25fe9c0u);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] != 0) { goto L_1993488; }
    g_ld64_r(c, 11, 0x25fe9c8u);
    c->x[10] = (uint32_t)(0xedb80000u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x8320u);
L_19933f0:;
    c->x[12] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffull);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[10]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x358cu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[12], 1) & 0x7fffffffu);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[10]);
    (void)(logic32(c, (uint32_t)c->x[12] & 0x1u));
    g_csel(c, 0x39acu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[12], 1) & 0x7fffffffu);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[10]);
    (void)(logic32(c, (uint32_t)c->x[12] & 0x1u));
    g_csel(c, 0x39acu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[12], 1) & 0x7fffffffu);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[10]);
    (void)(logic32(c, (uint32_t)c->x[12] & 0x1u));
    g_csel(c, 0x39acu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[12], 1) & 0x7fffffffu);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[10]);
    (void)(logic32(c, (uint32_t)c->x[12] & 0x1u));
    g_csel(c, 0x39acu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[12], 1) & 0x7fffffffu);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[10]);
    (void)(logic32(c, (uint32_t)c->x[12] & 0x1u));
    g_csel(c, 0x39acu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[12], 1) & 0x7fffffffu);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[10]);
    (void)(logic32(c, (uint32_t)c->x[12] & 0x1u));
    g_csel(c, 0x39acu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[12], 1) & 0x7fffffffu);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[10]);
    (void)(logic32(c, (uint32_t)c->x[12] & 0x1u));
    g_csel(c, 0x39acu);
    g_ldst_x(c, 0x59256cu);
    g_addi64(c, 0x1129u);
    g_addsub_is(c, 0x200d3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_19933f0; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x109u);
L_1993488:;
    if ((uint32_t)c->x[1] == 0) { goto L_19934bc; }
    g_ld64_r(c, 9, 0x25fe9c8u);
    c->x[8] = (uint32_t)(0xffffffffu);
L_1993498:;
    g_ldst_s(c, 0x1500au);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    g_ldst_x(c, 0x53292au);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] ^ ((uint32_t)c->x[8] >> 8));
    c->x[1] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    if ((uint32_t)c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_1993498; }
    c->x[0] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[8]);
    return;
L_19934bc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_19934c4(Cpu *c) {
    FN_ENTER(0x19934c4ull);
L_19934c4:;
    rt_udf(c, 0x19934c4ull);
    g_stp64_d(c, 0xfdffd0u);
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x8611u);
    g_addi64(c, 0x108210u);
    TAIL_CALL(rt_br(c, 17));
    /* hint */
    /* hint */
    /* hint */
    TAIL_CALL(f_19934e8(c));
}
void f_19934e8(Cpu *c) {
    FN_ENTER(0x19934e8ull);
L_19934e8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x8a11u);
    g_addi64(c, 0x110210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19934f8(Cpu *c) {
    FN_ENTER(0x19934f8ull);
L_19934f8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x8e11u);
    g_addi64(c, 0x118210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993508(Cpu *c) {
    FN_ENTER(0x1993508ull);
L_1993508:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x9211u);
    g_addi64(c, 0x120210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993518(Cpu *c) {
    FN_ENTER(0x1993518ull);
L_1993518:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x9611u);
    g_addi64(c, 0x128210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993528(Cpu *c) {
    FN_ENTER(0x1993528ull);
L_1993528:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x9a11u);
    g_addi64(c, 0x130210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993538(Cpu *c) {
    FN_ENTER(0x1993538ull);
L_1993538:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x9e11u);
    g_addi64(c, 0x138210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993548(Cpu *c) {
    FN_ENTER(0x1993548ull);
L_1993548:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xa211u);
    g_addi64(c, 0x140210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993558(Cpu *c) {
    FN_ENTER(0x1993558ull);
L_1993558:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xa611u);
    g_addi64(c, 0x148210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993568(Cpu *c) {
    FN_ENTER(0x1993568ull);
L_1993568:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xaa11u);
    g_addi64(c, 0x150210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993578(Cpu *c) {
    FN_ENTER(0x1993578ull);
L_1993578:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xae11u);
    g_addi64(c, 0x158210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993588(Cpu *c) {
    FN_ENTER(0x1993588ull);
L_1993588:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xb211u);
    g_addi64(c, 0x160210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993598(Cpu *c) {
    FN_ENTER(0x1993598ull);
L_1993598:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xb611u);
    g_addi64(c, 0x168210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19935a8(Cpu *c) {
    FN_ENTER(0x19935a8ull);
L_19935a8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xba11u);
    g_addi64(c, 0x170210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19935b8(Cpu *c) {
    FN_ENTER(0x19935b8ull);
L_19935b8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xbe11u);
    g_addi64(c, 0x178210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19935c8(Cpu *c) {
    FN_ENTER(0x19935c8ull);
L_19935c8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xc211u);
    g_addi64(c, 0x180210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19935d8(Cpu *c) {
    FN_ENTER(0x19935d8ull);
L_19935d8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xc611u);
    g_addi64(c, 0x188210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19935e8(Cpu *c) {
    FN_ENTER(0x19935e8ull);
L_19935e8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xca11u);
    g_addi64(c, 0x190210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19935f8(Cpu *c) {
    FN_ENTER(0x19935f8ull);
L_19935f8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xce11u);
    g_addi64(c, 0x198210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993608(Cpu *c) {
    FN_ENTER(0x1993608ull);
L_1993608:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xd211u);
    g_addi64(c, 0x1a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993618(Cpu *c) {
    FN_ENTER(0x1993618ull);
L_1993618:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xd611u);
    g_addi64(c, 0x1a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993628(Cpu *c) {
    FN_ENTER(0x1993628ull);
L_1993628:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xda11u);
    g_addi64(c, 0x1b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993638(Cpu *c) {
    FN_ENTER(0x1993638ull);
L_1993638:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xde11u);
    g_addi64(c, 0x1b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993648(Cpu *c) {
    FN_ENTER(0x1993648ull);
L_1993648:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xe211u);
    g_addi64(c, 0x1c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993658(Cpu *c) {
    FN_ENTER(0x1993658ull);
L_1993658:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xe611u);
    g_addi64(c, 0x1c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993668(Cpu *c) {
    FN_ENTER(0x1993668ull);
L_1993668:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xea11u);
    g_addi64(c, 0x1d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993678(Cpu *c) {
    FN_ENTER(0x1993678ull);
L_1993678:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xee11u);
    g_addi64(c, 0x1d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993688(Cpu *c) {
    FN_ENTER(0x1993688ull);
L_1993688:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xf211u);
    g_addi64(c, 0x1e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993698(Cpu *c) {
    FN_ENTER(0x1993698ull);
L_1993698:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xf611u);
    g_addi64(c, 0x1e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19936a8(Cpu *c) {
    FN_ENTER(0x19936a8ull);
L_19936a8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xfa11u);
    g_addi64(c, 0x1f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19936b8(Cpu *c) {
    FN_ENTER(0x19936b8ull);
L_19936b8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0xfe11u);
    g_addi64(c, 0x1f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19936c8(Cpu *c) {
    FN_ENTER(0x19936c8ull);
L_19936c8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x10211u);
    g_addi64(c, 0x200210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19936d8(Cpu *c) {
    FN_ENTER(0x19936d8ull);
L_19936d8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x10611u);
    g_addi64(c, 0x208210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19936e8(Cpu *c) {
    FN_ENTER(0x19936e8ull);
L_19936e8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x10a11u);
    g_addi64(c, 0x210210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19936f8(Cpu *c) {
    FN_ENTER(0x19936f8ull);
L_19936f8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x10e11u);
    g_addi64(c, 0x218210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993708(Cpu *c) {
    FN_ENTER(0x1993708ull);
L_1993708:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x11211u);
    g_addi64(c, 0x220210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993718(Cpu *c) {
    FN_ENTER(0x1993718ull);
L_1993718:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x11611u);
    g_addi64(c, 0x228210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993728(Cpu *c) {
    FN_ENTER(0x1993728ull);
L_1993728:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x11a11u);
    g_addi64(c, 0x230210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993738(Cpu *c) {
    FN_ENTER(0x1993738ull);
L_1993738:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x11e11u);
    g_addi64(c, 0x238210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993748(Cpu *c) {
    FN_ENTER(0x1993748ull);
L_1993748:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x12211u);
    g_addi64(c, 0x240210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993758(Cpu *c) {
    FN_ENTER(0x1993758ull);
L_1993758:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x12611u);
    g_addi64(c, 0x248210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993768(Cpu *c) {
    FN_ENTER(0x1993768ull);
L_1993768:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x12a11u);
    g_addi64(c, 0x250210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993778(Cpu *c) {
    FN_ENTER(0x1993778ull);
L_1993778:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x12e11u);
    g_addi64(c, 0x258210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993788(Cpu *c) {
    FN_ENTER(0x1993788ull);
L_1993788:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x13211u);
    g_addi64(c, 0x260210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993798(Cpu *c) {
    FN_ENTER(0x1993798ull);
L_1993798:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x13611u);
    g_addi64(c, 0x268210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19937a8(Cpu *c) {
    FN_ENTER(0x19937a8ull);
L_19937a8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x13a11u);
    g_addi64(c, 0x270210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19937b8(Cpu *c) {
    FN_ENTER(0x19937b8ull);
L_19937b8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x13e11u);
    g_addi64(c, 0x278210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19937c8(Cpu *c) {
    FN_ENTER(0x19937c8ull);
L_19937c8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x14211u);
    g_addi64(c, 0x280210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19937d8(Cpu *c) {
    FN_ENTER(0x19937d8ull);
L_19937d8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x14611u);
    g_addi64(c, 0x288210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19937e8(Cpu *c) {
    FN_ENTER(0x19937e8ull);
L_19937e8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x14a11u);
    g_addi64(c, 0x290210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19937f8(Cpu *c) {
    FN_ENTER(0x19937f8ull);
L_19937f8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x14e11u);
    g_addi64(c, 0x298210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993808(Cpu *c) {
    FN_ENTER(0x1993808ull);
L_1993808:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x15211u);
    g_addi64(c, 0x2a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993818(Cpu *c) {
    FN_ENTER(0x1993818ull);
L_1993818:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x15611u);
    g_addi64(c, 0x2a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993828(Cpu *c) {
    FN_ENTER(0x1993828ull);
L_1993828:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x15a11u);
    g_addi64(c, 0x2b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993838(Cpu *c) {
    FN_ENTER(0x1993838ull);
L_1993838:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x15e11u);
    g_addi64(c, 0x2b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993848(Cpu *c) {
    FN_ENTER(0x1993848ull);
L_1993848:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x16211u);
    g_addi64(c, 0x2c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993858(Cpu *c) {
    FN_ENTER(0x1993858ull);
L_1993858:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x16611u);
    g_addi64(c, 0x2c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993868(Cpu *c) {
    FN_ENTER(0x1993868ull);
L_1993868:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x16a11u);
    g_addi64(c, 0x2d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993878(Cpu *c) {
    FN_ENTER(0x1993878ull);
L_1993878:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x16e11u);
    g_addi64(c, 0x2d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993888(Cpu *c) {
    FN_ENTER(0x1993888ull);
L_1993888:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x17211u);
    g_addi64(c, 0x2e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993898(Cpu *c) {
    FN_ENTER(0x1993898ull);
L_1993898:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x17611u);
    g_addi64(c, 0x2e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19938a8(Cpu *c) {
    FN_ENTER(0x19938a8ull);
L_19938a8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x17a11u);
    g_addi64(c, 0x2f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19938b8(Cpu *c) {
    FN_ENTER(0x19938b8ull);
L_19938b8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x17e11u);
    g_addi64(c, 0x2f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19938c8(Cpu *c) {
    FN_ENTER(0x19938c8ull);
L_19938c8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x18211u);
    g_addi64(c, 0x300210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19938d8(Cpu *c) {
    FN_ENTER(0x19938d8ull);
L_19938d8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x18611u);
    g_addi64(c, 0x308210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19938e8(Cpu *c) {
    FN_ENTER(0x19938e8ull);
L_19938e8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x18a11u);
    g_addi64(c, 0x310210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19938f8(Cpu *c) {
    FN_ENTER(0x19938f8ull);
L_19938f8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x18e11u);
    g_addi64(c, 0x318210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993908(Cpu *c) {
    FN_ENTER(0x1993908ull);
L_1993908:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x19211u);
    g_addi64(c, 0x320210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993918(Cpu *c) {
    FN_ENTER(0x1993918ull);
L_1993918:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x19611u);
    g_addi64(c, 0x328210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993928(Cpu *c) {
    FN_ENTER(0x1993928ull);
L_1993928:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x19a11u);
    g_addi64(c, 0x330210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993938(Cpu *c) {
    FN_ENTER(0x1993938ull);
L_1993938:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x19e11u);
    g_addi64(c, 0x338210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993948(Cpu *c) {
    FN_ENTER(0x1993948ull);
L_1993948:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1a211u);
    g_addi64(c, 0x340210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993958(Cpu *c) {
    FN_ENTER(0x1993958ull);
L_1993958:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1a611u);
    g_addi64(c, 0x348210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993968(Cpu *c) {
    FN_ENTER(0x1993968ull);
L_1993968:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1aa11u);
    g_addi64(c, 0x350210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993978(Cpu *c) {
    FN_ENTER(0x1993978ull);
L_1993978:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1ae11u);
    g_addi64(c, 0x358210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993988(Cpu *c) {
    FN_ENTER(0x1993988ull);
L_1993988:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1b211u);
    g_addi64(c, 0x360210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993998(Cpu *c) {
    FN_ENTER(0x1993998ull);
L_1993998:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1b611u);
    g_addi64(c, 0x368210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19939a8(Cpu *c) {
    FN_ENTER(0x19939a8ull);
L_19939a8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1ba11u);
    g_addi64(c, 0x370210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19939b8(Cpu *c) {
    FN_ENTER(0x19939b8ull);
L_19939b8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1be11u);
    g_addi64(c, 0x378210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19939c8(Cpu *c) {
    FN_ENTER(0x19939c8ull);
L_19939c8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1c211u);
    g_addi64(c, 0x380210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19939d8(Cpu *c) {
    FN_ENTER(0x19939d8ull);
L_19939d8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1c611u);
    g_addi64(c, 0x388210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19939e8(Cpu *c) {
    FN_ENTER(0x19939e8ull);
L_19939e8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1ca11u);
    g_addi64(c, 0x390210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19939f8(Cpu *c) {
    FN_ENTER(0x19939f8ull);
L_19939f8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1ce11u);
    g_addi64(c, 0x398210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993a08(Cpu *c) {
    FN_ENTER(0x1993a08ull);
L_1993a08:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1d211u);
    g_addi64(c, 0x3a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993a18(Cpu *c) {
    FN_ENTER(0x1993a18ull);
L_1993a18:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1d611u);
    g_addi64(c, 0x3a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993a28(Cpu *c) {
    FN_ENTER(0x1993a28ull);
L_1993a28:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1da11u);
    g_addi64(c, 0x3b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993a38(Cpu *c) {
    FN_ENTER(0x1993a38ull);
L_1993a38:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1de11u);
    g_addi64(c, 0x3b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993a48(Cpu *c) {
    FN_ENTER(0x1993a48ull);
L_1993a48:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1e211u);
    g_addi64(c, 0x3c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993a58(Cpu *c) {
    FN_ENTER(0x1993a58ull);
L_1993a58:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1e611u);
    g_addi64(c, 0x3c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993a68(Cpu *c) {
    FN_ENTER(0x1993a68ull);
L_1993a68:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1ea11u);
    g_addi64(c, 0x3d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993a78(Cpu *c) {
    FN_ENTER(0x1993a78ull);
L_1993a78:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1ee11u);
    g_addi64(c, 0x3d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993a88(Cpu *c) {
    FN_ENTER(0x1993a88ull);
L_1993a88:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1f211u);
    g_addi64(c, 0x3e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993a98(Cpu *c) {
    FN_ENTER(0x1993a98ull);
L_1993a98:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1f611u);
    g_addi64(c, 0x3e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993aa8(Cpu *c) {
    FN_ENTER(0x1993aa8ull);
L_1993aa8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1fa11u);
    g_addi64(c, 0x3f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993ab8(Cpu *c) {
    FN_ENTER(0x1993ab8ull);
L_1993ab8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x1fe11u);
    g_addi64(c, 0x3f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993ac8(Cpu *c) {
    FN_ENTER(0x1993ac8ull);
L_1993ac8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x20211u);
    g_addi64(c, 0x400210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993ad8(Cpu *c) {
    FN_ENTER(0x1993ad8ull);
L_1993ad8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x20611u);
    g_addi64(c, 0x408210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993ae8(Cpu *c) {
    FN_ENTER(0x1993ae8ull);
L_1993ae8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x20a11u);
    g_addi64(c, 0x410210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993af8(Cpu *c) {
    FN_ENTER(0x1993af8ull);
L_1993af8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x20e11u);
    g_addi64(c, 0x418210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993b08(Cpu *c) {
    FN_ENTER(0x1993b08ull);
L_1993b08:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x21211u);
    g_addi64(c, 0x420210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993b18(Cpu *c) {
    FN_ENTER(0x1993b18ull);
L_1993b18:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x21611u);
    g_addi64(c, 0x428210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993b28(Cpu *c) {
    FN_ENTER(0x1993b28ull);
L_1993b28:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x21a11u);
    g_addi64(c, 0x430210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993b38(Cpu *c) {
    FN_ENTER(0x1993b38ull);
L_1993b38:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x21e11u);
    g_addi64(c, 0x438210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993b48(Cpu *c) {
    FN_ENTER(0x1993b48ull);
L_1993b48:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x22211u);
    g_addi64(c, 0x440210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993b58(Cpu *c) {
    FN_ENTER(0x1993b58ull);
L_1993b58:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x22611u);
    g_addi64(c, 0x448210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993b68(Cpu *c) {
    FN_ENTER(0x1993b68ull);
L_1993b68:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x22a11u);
    g_addi64(c, 0x450210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993b78(Cpu *c) {
    FN_ENTER(0x1993b78ull);
L_1993b78:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x22e11u);
    g_addi64(c, 0x458210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993b88(Cpu *c) {
    FN_ENTER(0x1993b88ull);
L_1993b88:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x23211u);
    g_addi64(c, 0x460210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993b98(Cpu *c) {
    FN_ENTER(0x1993b98ull);
L_1993b98:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x23611u);
    g_addi64(c, 0x468210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993ba8(Cpu *c) {
    FN_ENTER(0x1993ba8ull);
L_1993ba8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x23a11u);
    g_addi64(c, 0x470210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993bb8(Cpu *c) {
    FN_ENTER(0x1993bb8ull);
L_1993bb8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x23e11u);
    g_addi64(c, 0x478210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993bc8(Cpu *c) {
    FN_ENTER(0x1993bc8ull);
L_1993bc8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x24211u);
    g_addi64(c, 0x480210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993bd8(Cpu *c) {
    FN_ENTER(0x1993bd8ull);
L_1993bd8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x24611u);
    g_addi64(c, 0x488210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993be8(Cpu *c) {
    FN_ENTER(0x1993be8ull);
L_1993be8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x24a11u);
    g_addi64(c, 0x490210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993bf8(Cpu *c) {
    FN_ENTER(0x1993bf8ull);
L_1993bf8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x24e11u);
    g_addi64(c, 0x498210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993c08(Cpu *c) {
    FN_ENTER(0x1993c08ull);
L_1993c08:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x25211u);
    g_addi64(c, 0x4a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993c18(Cpu *c) {
    FN_ENTER(0x1993c18ull);
L_1993c18:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x25611u);
    g_addi64(c, 0x4a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993c28(Cpu *c) {
    FN_ENTER(0x1993c28ull);
L_1993c28:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x25a11u);
    g_addi64(c, 0x4b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993c38(Cpu *c) {
    FN_ENTER(0x1993c38ull);
L_1993c38:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x25e11u);
    g_addi64(c, 0x4b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993c48(Cpu *c) {
    FN_ENTER(0x1993c48ull);
L_1993c48:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x26211u);
    g_addi64(c, 0x4c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993c58(Cpu *c) {
    FN_ENTER(0x1993c58ull);
L_1993c58:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x26611u);
    g_addi64(c, 0x4c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993c68(Cpu *c) {
    FN_ENTER(0x1993c68ull);
L_1993c68:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x26a11u);
    g_addi64(c, 0x4d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993c78(Cpu *c) {
    FN_ENTER(0x1993c78ull);
L_1993c78:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x26e11u);
    g_addi64(c, 0x4d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993c88(Cpu *c) {
    FN_ENTER(0x1993c88ull);
L_1993c88:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x27211u);
    g_addi64(c, 0x4e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993c98(Cpu *c) {
    FN_ENTER(0x1993c98ull);
L_1993c98:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x27611u);
    g_addi64(c, 0x4e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993ca8(Cpu *c) {
    FN_ENTER(0x1993ca8ull);
L_1993ca8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x27a11u);
    g_addi64(c, 0x4f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993cb8(Cpu *c) {
    FN_ENTER(0x1993cb8ull);
L_1993cb8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x27e11u);
    g_addi64(c, 0x4f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993cc8(Cpu *c) {
    c->x[0] = rt_ticks();
}
void f_1993cd8(Cpu *c) {
    FN_ENTER(0x1993cd8ull);
L_1993cd8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x28611u);
    g_addi64(c, 0x508210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993ce8(Cpu *c) {
    FN_ENTER(0x1993ce8ull);
L_1993ce8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x28a11u);
    g_addi64(c, 0x510210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993cf8(Cpu *c) {
    FN_ENTER(0x1993cf8ull);
L_1993cf8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x28e11u);
    g_addi64(c, 0x518210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993d08(Cpu *c) {
    FN_ENTER(0x1993d08ull);
L_1993d08:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x29211u);
    g_addi64(c, 0x520210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993d18(Cpu *c) {
    FN_ENTER(0x1993d18ull);
L_1993d18:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x29611u);
    g_addi64(c, 0x528210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993d28(Cpu *c) {
    FN_ENTER(0x1993d28ull);
L_1993d28:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x29a11u);
    g_addi64(c, 0x530210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993d38(Cpu *c) {
    FN_ENTER(0x1993d38ull);
L_1993d38:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x29e11u);
    g_addi64(c, 0x538210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993d48(Cpu *c) {
    FN_ENTER(0x1993d48ull);
L_1993d48:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2a211u);
    g_addi64(c, 0x540210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993d58(Cpu *c) {
    FN_ENTER(0x1993d58ull);
L_1993d58:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2a611u);
    g_addi64(c, 0x548210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993d68(Cpu *c) {
    FN_ENTER(0x1993d68ull);
L_1993d68:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2aa11u);
    g_addi64(c, 0x550210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993d78(Cpu *c) {
    FN_ENTER(0x1993d78ull);
L_1993d78:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2ae11u);
    g_addi64(c, 0x558210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993d88(Cpu *c) {
    FN_ENTER(0x1993d88ull);
L_1993d88:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2b211u);
    g_addi64(c, 0x560210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993d98(Cpu *c) {
    FN_ENTER(0x1993d98ull);
L_1993d98:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2b611u);
    g_addi64(c, 0x568210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993da8(Cpu *c) {
    FN_ENTER(0x1993da8ull);
L_1993da8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2ba11u);
    g_addi64(c, 0x570210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993db8(Cpu *c) {
    FN_ENTER(0x1993db8ull);
L_1993db8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2be11u);
    g_addi64(c, 0x578210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993dc8(Cpu *c) {
    FN_ENTER(0x1993dc8ull);
L_1993dc8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2c211u);
    g_addi64(c, 0x580210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993dd8(Cpu *c) {
    FN_ENTER(0x1993dd8ull);
L_1993dd8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2c611u);
    g_addi64(c, 0x588210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993de8(Cpu *c) {
    FN_ENTER(0x1993de8ull);
L_1993de8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2ca11u);
    g_addi64(c, 0x590210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993df8(Cpu *c) {
    FN_ENTER(0x1993df8ull);
L_1993df8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2ce11u);
    g_addi64(c, 0x598210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993e08(Cpu *c) {
    FN_ENTER(0x1993e08ull);
L_1993e08:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2d211u);
    g_addi64(c, 0x5a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993e18(Cpu *c) {
    FN_ENTER(0x1993e18ull);
L_1993e18:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2d611u);
    g_addi64(c, 0x5a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993e28(Cpu *c) {
    FN_ENTER(0x1993e28ull);
L_1993e28:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2da11u);
    g_addi64(c, 0x5b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993e38(Cpu *c) {
    FN_ENTER(0x1993e38ull);
L_1993e38:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2de11u);
    g_addi64(c, 0x5b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993e48(Cpu *c) {
    FN_ENTER(0x1993e48ull);
L_1993e48:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2e211u);
    g_addi64(c, 0x5c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993e58(Cpu *c) {
    FN_ENTER(0x1993e58ull);
L_1993e58:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2e611u);
    g_addi64(c, 0x5c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993e68(Cpu *c) {
    FN_ENTER(0x1993e68ull);
L_1993e68:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2ea11u);
    g_addi64(c, 0x5d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993e78(Cpu *c) {
    FN_ENTER(0x1993e78ull);
L_1993e78:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2ee11u);
    g_addi64(c, 0x5d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993e88(Cpu *c) {
    FN_ENTER(0x1993e88ull);
L_1993e88:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2f211u);
    g_addi64(c, 0x5e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993e98(Cpu *c) {
    FN_ENTER(0x1993e98ull);
L_1993e98:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2f611u);
    g_addi64(c, 0x5e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993ea8(Cpu *c) {
    FN_ENTER(0x1993ea8ull);
L_1993ea8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2fa11u);
    g_addi64(c, 0x5f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993eb8(Cpu *c) {
    FN_ENTER(0x1993eb8ull);
L_1993eb8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x2fe11u);
    g_addi64(c, 0x5f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993ec8(Cpu *c) {
    FN_ENTER(0x1993ec8ull);
L_1993ec8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x30211u);
    g_addi64(c, 0x600210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993ed8(Cpu *c) {
    FN_ENTER(0x1993ed8ull);
L_1993ed8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x30611u);
    g_addi64(c, 0x608210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993ee8(Cpu *c) {
    FN_ENTER(0x1993ee8ull);
L_1993ee8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x30a11u);
    g_addi64(c, 0x610210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993ef8(Cpu *c) {
    FN_ENTER(0x1993ef8ull);
L_1993ef8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x30e11u);
    g_addi64(c, 0x618210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993f08(Cpu *c) {
    FN_ENTER(0x1993f08ull);
L_1993f08:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x31211u);
    g_addi64(c, 0x620210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993f18(Cpu *c) {
    FN_ENTER(0x1993f18ull);
L_1993f18:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x31611u);
    g_addi64(c, 0x628210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993f28(Cpu *c) {
    FN_ENTER(0x1993f28ull);
L_1993f28:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x31a11u);
    g_addi64(c, 0x630210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993f38(Cpu *c) {
    FN_ENTER(0x1993f38ull);
L_1993f38:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x31e11u);
    g_addi64(c, 0x638210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993f48(Cpu *c) {
    FN_ENTER(0x1993f48ull);
L_1993f48:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x32211u);
    g_addi64(c, 0x640210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993f58(Cpu *c) {
    FN_ENTER(0x1993f58ull);
L_1993f58:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x32611u);
    g_addi64(c, 0x648210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993f68(Cpu *c) {
    FN_ENTER(0x1993f68ull);
L_1993f68:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x32a11u);
    g_addi64(c, 0x650210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993f78(Cpu *c) {
    FN_ENTER(0x1993f78ull);
L_1993f78:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x32e11u);
    g_addi64(c, 0x658210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993f88(Cpu *c) {
    FN_ENTER(0x1993f88ull);
L_1993f88:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x33211u);
    g_addi64(c, 0x660210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993f98(Cpu *c) {
    FN_ENTER(0x1993f98ull);
L_1993f98:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x33611u);
    g_addi64(c, 0x668210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993fa8(Cpu *c) {
    FN_ENTER(0x1993fa8ull);
L_1993fa8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x33a11u);
    g_addi64(c, 0x670210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993fb8(Cpu *c) {
    FN_ENTER(0x1993fb8ull);
L_1993fb8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x33e11u);
    g_addi64(c, 0x678210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993fc8(Cpu *c) {
    FN_ENTER(0x1993fc8ull);
L_1993fc8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x34211u);
    g_addi64(c, 0x680210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993fd8(Cpu *c) {
    FN_ENTER(0x1993fd8ull);
L_1993fd8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x34611u);
    g_addi64(c, 0x688210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993fe8(Cpu *c) {
    FN_ENTER(0x1993fe8ull);
L_1993fe8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x34a11u);
    g_addi64(c, 0x690210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1993ff8(Cpu *c) {
    FN_ENTER(0x1993ff8ull);
L_1993ff8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x34e11u);
    g_addi64(c, 0x698210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994008(Cpu *c) {
    FN_ENTER(0x1994008ull);
L_1994008:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x35211u);
    g_addi64(c, 0x6a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994018(Cpu *c) {
    FN_ENTER(0x1994018ull);
L_1994018:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x35611u);
    g_addi64(c, 0x6a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994028(Cpu *c) {
    FN_ENTER(0x1994028ull);
L_1994028:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x35a11u);
    g_addi64(c, 0x6b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994038(Cpu *c) {
    FN_ENTER(0x1994038ull);
L_1994038:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x35e11u);
    g_addi64(c, 0x6b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994048(Cpu *c) {
    FN_ENTER(0x1994048ull);
L_1994048:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x36211u);
    g_addi64(c, 0x6c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994058(Cpu *c) {
    FN_ENTER(0x1994058ull);
L_1994058:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x36611u);
    g_addi64(c, 0x6c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994068(Cpu *c) {
    FN_ENTER(0x1994068ull);
L_1994068:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x36a11u);
    g_addi64(c, 0x6d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994078(Cpu *c) {
    FN_ENTER(0x1994078ull);
L_1994078:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x36e11u);
    g_addi64(c, 0x6d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994088(Cpu *c) {
    FN_ENTER(0x1994088ull);
L_1994088:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x37211u);
    g_addi64(c, 0x6e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994098(Cpu *c) {
    FN_ENTER(0x1994098ull);
L_1994098:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x37611u);
    g_addi64(c, 0x6e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19940a8(Cpu *c) {
    FN_ENTER(0x19940a8ull);
L_19940a8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x37a11u);
    g_addi64(c, 0x6f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19940b8(Cpu *c) {
    FN_ENTER(0x19940b8ull);
L_19940b8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x37e11u);
    g_addi64(c, 0x6f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19940c8(Cpu *c) {
    FN_ENTER(0x19940c8ull);
L_19940c8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x38211u);
    g_addi64(c, 0x700210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19940d8(Cpu *c) {
    FN_ENTER(0x19940d8ull);
L_19940d8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x38611u);
    g_addi64(c, 0x708210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19940e8(Cpu *c) {
    FN_ENTER(0x19940e8ull);
L_19940e8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x38a11u);
    g_addi64(c, 0x710210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19940f8(Cpu *c) {
    FN_ENTER(0x19940f8ull);
L_19940f8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x38e11u);
    g_addi64(c, 0x718210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994108(Cpu *c) {
    FN_ENTER(0x1994108ull);
L_1994108:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x39211u);
    g_addi64(c, 0x720210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994118(Cpu *c) {
    FN_ENTER(0x1994118ull);
L_1994118:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x39611u);
    g_addi64(c, 0x728210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994128(Cpu *c) {
    FN_ENTER(0x1994128ull);
L_1994128:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x39a11u);
    g_addi64(c, 0x730210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994138(Cpu *c) {
    FN_ENTER(0x1994138ull);
L_1994138:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x39e11u);
    g_addi64(c, 0x738210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994148(Cpu *c) {
    FN_ENTER(0x1994148ull);
L_1994148:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3a211u);
    g_addi64(c, 0x740210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994158(Cpu *c) {
    FN_ENTER(0x1994158ull);
L_1994158:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3a611u);
    g_addi64(c, 0x748210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994168(Cpu *c) {
    FN_ENTER(0x1994168ull);
L_1994168:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3aa11u);
    g_addi64(c, 0x750210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994178(Cpu *c) {
    FN_ENTER(0x1994178ull);
L_1994178:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3ae11u);
    g_addi64(c, 0x758210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994188(Cpu *c) {
    FN_ENTER(0x1994188ull);
L_1994188:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3b211u);
    g_addi64(c, 0x760210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994198(Cpu *c) {
    FN_ENTER(0x1994198ull);
L_1994198:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3b611u);
    g_addi64(c, 0x768210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19941a8(Cpu *c) {
    FN_ENTER(0x19941a8ull);
L_19941a8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3ba11u);
    g_addi64(c, 0x770210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19941b8(Cpu *c) {
    FN_ENTER(0x19941b8ull);
L_19941b8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3be11u);
    g_addi64(c, 0x778210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19941c8(Cpu *c) {
    FN_ENTER(0x19941c8ull);
L_19941c8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3c211u);
    g_addi64(c, 0x780210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19941d8(Cpu *c) {
    FN_ENTER(0x19941d8ull);
L_19941d8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3c611u);
    g_addi64(c, 0x788210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19941e8(Cpu *c) {
    FN_ENTER(0x19941e8ull);
L_19941e8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3ca11u);
    g_addi64(c, 0x790210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19941f8(Cpu *c) {
    FN_ENTER(0x19941f8ull);
L_19941f8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3ce11u);
    g_addi64(c, 0x798210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994208(Cpu *c) {
    FN_ENTER(0x1994208ull);
L_1994208:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3d211u);
    g_addi64(c, 0x7a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994218(Cpu *c) {
    FN_ENTER(0x1994218ull);
L_1994218:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3d611u);
    g_addi64(c, 0x7a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994228(Cpu *c) {
    FN_ENTER(0x1994228ull);
L_1994228:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3da11u);
    g_addi64(c, 0x7b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994238(Cpu *c) {
    FN_ENTER(0x1994238ull);
L_1994238:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3de11u);
    g_addi64(c, 0x7b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994248(Cpu *c) {
    FN_ENTER(0x1994248ull);
L_1994248:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3e211u);
    g_addi64(c, 0x7c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994258(Cpu *c) {
    FN_ENTER(0x1994258ull);
L_1994258:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3e611u);
    g_addi64(c, 0x7c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994268(Cpu *c) {
    FN_ENTER(0x1994268ull);
L_1994268:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3ea11u);
    g_addi64(c, 0x7d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994278(Cpu *c) {
    FN_ENTER(0x1994278ull);
L_1994278:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3ee11u);
    g_addi64(c, 0x7d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994288(Cpu *c) {
    FN_ENTER(0x1994288ull);
L_1994288:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3f211u);
    g_addi64(c, 0x7e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994298(Cpu *c) {
    FN_ENTER(0x1994298ull);
L_1994298:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3f611u);
    g_addi64(c, 0x7e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19942a8(Cpu *c) {
    FN_ENTER(0x19942a8ull);
L_19942a8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3fa11u);
    g_addi64(c, 0x7f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19942b8(Cpu *c) {
    FN_ENTER(0x19942b8ull);
L_19942b8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x3fe11u);
    g_addi64(c, 0x7f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19942c8(Cpu *c) {
    FN_ENTER(0x19942c8ull);
L_19942c8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x40211u);
    g_addi64(c, 0x800210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19942d8(Cpu *c) {
    FN_ENTER(0x19942d8ull);
L_19942d8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x40611u);
    g_addi64(c, 0x808210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19942e8(Cpu *c) {
    FN_ENTER(0x19942e8ull);
L_19942e8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x40a11u);
    g_addi64(c, 0x810210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19942f8(Cpu *c) {
    FN_ENTER(0x19942f8ull);
L_19942f8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x40e11u);
    g_addi64(c, 0x818210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994308(Cpu *c) {
    FN_ENTER(0x1994308ull);
L_1994308:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x41211u);
    g_addi64(c, 0x820210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994318(Cpu *c) {
    FN_ENTER(0x1994318ull);
L_1994318:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x41611u);
    g_addi64(c, 0x828210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994328(Cpu *c) {
    FN_ENTER(0x1994328ull);
L_1994328:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x41a11u);
    g_addi64(c, 0x830210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994338(Cpu *c) {
    FN_ENTER(0x1994338ull);
L_1994338:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x41e11u);
    g_addi64(c, 0x838210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994348(Cpu *c) {
    FN_ENTER(0x1994348ull);
L_1994348:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x42211u);
    g_addi64(c, 0x840210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994358(Cpu *c) {
    FN_ENTER(0x1994358ull);
L_1994358:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x42611u);
    g_addi64(c, 0x848210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994368(Cpu *c) {
    FN_ENTER(0x1994368ull);
L_1994368:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x42a11u);
    g_addi64(c, 0x850210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994378(Cpu *c) {
    FN_ENTER(0x1994378ull);
L_1994378:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x42e11u);
    g_addi64(c, 0x858210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994388(Cpu *c) {
    FN_ENTER(0x1994388ull);
L_1994388:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x43211u);
    g_addi64(c, 0x860210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994398(Cpu *c) {
    FN_ENTER(0x1994398ull);
L_1994398:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x43611u);
    g_addi64(c, 0x868210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19943a8(Cpu *c) {
    FN_ENTER(0x19943a8ull);
L_19943a8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x43a11u);
    g_addi64(c, 0x870210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19943b8(Cpu *c) {
    FN_ENTER(0x19943b8ull);
L_19943b8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x43e11u);
    g_addi64(c, 0x878210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19943c8(Cpu *c) {
    FN_ENTER(0x19943c8ull);
L_19943c8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x44211u);
    g_addi64(c, 0x880210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19943d8(Cpu *c) {
    FN_ENTER(0x19943d8ull);
L_19943d8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x44611u);
    g_addi64(c, 0x888210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19943e8(Cpu *c) {
    FN_ENTER(0x19943e8ull);
L_19943e8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x44a11u);
    g_addi64(c, 0x890210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19943f8(Cpu *c) {
    FN_ENTER(0x19943f8ull);
L_19943f8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x44e11u);
    g_addi64(c, 0x898210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994408(Cpu *c) {
    FN_ENTER(0x1994408ull);
L_1994408:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x45211u);
    g_addi64(c, 0x8a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994418(Cpu *c) {
    FN_ENTER(0x1994418ull);
L_1994418:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x45611u);
    g_addi64(c, 0x8a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994428(Cpu *c) {
    FN_ENTER(0x1994428ull);
L_1994428:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x45a11u);
    g_addi64(c, 0x8b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994438(Cpu *c) {
    FN_ENTER(0x1994438ull);
L_1994438:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x45e11u);
    g_addi64(c, 0x8b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994448(Cpu *c) {
    FN_ENTER(0x1994448ull);
L_1994448:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x46211u);
    g_addi64(c, 0x8c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994458(Cpu *c) {
    FN_ENTER(0x1994458ull);
L_1994458:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x46611u);
    g_addi64(c, 0x8c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994468(Cpu *c) {
    FN_ENTER(0x1994468ull);
L_1994468:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x46a11u);
    g_addi64(c, 0x8d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994478(Cpu *c) {
    FN_ENTER(0x1994478ull);
L_1994478:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x46e11u);
    g_addi64(c, 0x8d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994488(Cpu *c) {
    FN_ENTER(0x1994488ull);
L_1994488:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x47211u);
    g_addi64(c, 0x8e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994498(Cpu *c) {
    FN_ENTER(0x1994498ull);
L_1994498:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x47611u);
    g_addi64(c, 0x8e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19944a8(Cpu *c) {
    FN_ENTER(0x19944a8ull);
L_19944a8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x47a11u);
    g_addi64(c, 0x8f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19944b8(Cpu *c) {
    FN_ENTER(0x19944b8ull);
L_19944b8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x47e11u);
    g_addi64(c, 0x8f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19944c8(Cpu *c) {
    FN_ENTER(0x19944c8ull);
L_19944c8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x48211u);
    g_addi64(c, 0x900210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19944d8(Cpu *c) {
    FN_ENTER(0x19944d8ull);
L_19944d8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x48611u);
    g_addi64(c, 0x908210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19944e8(Cpu *c) {
    FN_ENTER(0x19944e8ull);
L_19944e8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x48a11u);
    g_addi64(c, 0x910210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19944f8(Cpu *c) {
    FN_ENTER(0x19944f8ull);
L_19944f8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x48e11u);
    g_addi64(c, 0x918210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994508(Cpu *c) {
    FN_ENTER(0x1994508ull);
L_1994508:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x49211u);
    g_addi64(c, 0x920210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994518(Cpu *c) {
    FN_ENTER(0x1994518ull);
L_1994518:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x49611u);
    g_addi64(c, 0x928210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994528(Cpu *c) {
    FN_ENTER(0x1994528ull);
L_1994528:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x49a11u);
    g_addi64(c, 0x930210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994538(Cpu *c) {
    FN_ENTER(0x1994538ull);
L_1994538:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x49e11u);
    g_addi64(c, 0x938210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994548(Cpu *c) {
    FN_ENTER(0x1994548ull);
L_1994548:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4a211u);
    g_addi64(c, 0x940210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994558(Cpu *c) {
    FN_ENTER(0x1994558ull);
L_1994558:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4a611u);
    g_addi64(c, 0x948210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994568(Cpu *c) {
    FN_ENTER(0x1994568ull);
L_1994568:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4aa11u);
    g_addi64(c, 0x950210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994578(Cpu *c) {
    FN_ENTER(0x1994578ull);
L_1994578:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4ae11u);
    g_addi64(c, 0x958210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994588(Cpu *c) {
    FN_ENTER(0x1994588ull);
L_1994588:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4b211u);
    g_addi64(c, 0x960210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994598(Cpu *c) {
    FN_ENTER(0x1994598ull);
L_1994598:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4b611u);
    g_addi64(c, 0x968210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19945a8(Cpu *c) {
    FN_ENTER(0x19945a8ull);
L_19945a8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4ba11u);
    g_addi64(c, 0x970210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19945b8(Cpu *c) {
    FN_ENTER(0x19945b8ull);
L_19945b8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4be11u);
    g_addi64(c, 0x978210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19945c8(Cpu *c) {
    FN_ENTER(0x19945c8ull);
L_19945c8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4c211u);
    g_addi64(c, 0x980210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19945d8(Cpu *c) {
    FN_ENTER(0x19945d8ull);
L_19945d8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4c611u);
    g_addi64(c, 0x988210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19945e8(Cpu *c) {
    FN_ENTER(0x19945e8ull);
L_19945e8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4ca11u);
    g_addi64(c, 0x990210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19945f8(Cpu *c) {
    FN_ENTER(0x19945f8ull);
L_19945f8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4ce11u);
    g_addi64(c, 0x998210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994608(Cpu *c) {
    FN_ENTER(0x1994608ull);
L_1994608:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4d211u);
    g_addi64(c, 0x9a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994618(Cpu *c) {
    FN_ENTER(0x1994618ull);
L_1994618:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4d611u);
    g_addi64(c, 0x9a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994628(Cpu *c) {
    FN_ENTER(0x1994628ull);
L_1994628:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4da11u);
    g_addi64(c, 0x9b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994638(Cpu *c) {
    FN_ENTER(0x1994638ull);
L_1994638:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4de11u);
    g_addi64(c, 0x9b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994648(Cpu *c) {
    FN_ENTER(0x1994648ull);
L_1994648:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4e211u);
    g_addi64(c, 0x9c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994658(Cpu *c) {
    FN_ENTER(0x1994658ull);
L_1994658:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4e611u);
    g_addi64(c, 0x9c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994668(Cpu *c) {
    FN_ENTER(0x1994668ull);
L_1994668:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4ea11u);
    g_addi64(c, 0x9d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994678(Cpu *c) {
    FN_ENTER(0x1994678ull);
L_1994678:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4ee11u);
    g_addi64(c, 0x9d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994688(Cpu *c) {
    FN_ENTER(0x1994688ull);
L_1994688:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4f211u);
    g_addi64(c, 0x9e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994698(Cpu *c) {
    FN_ENTER(0x1994698ull);
L_1994698:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4f611u);
    g_addi64(c, 0x9e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19946a8(Cpu *c) {
    FN_ENTER(0x19946a8ull);
L_19946a8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4fa11u);
    g_addi64(c, 0x9f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19946b8(Cpu *c) {
    FN_ENTER(0x19946b8ull);
L_19946b8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x4fe11u);
    g_addi64(c, 0x9f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19946c8(Cpu *c) {
    FN_ENTER(0x19946c8ull);
L_19946c8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x50211u);
    g_addi64(c, 0xa00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19946d8(Cpu *c) {
    FN_ENTER(0x19946d8ull);
L_19946d8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x50611u);
    g_addi64(c, 0xa08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19946e8(Cpu *c) {
    FN_ENTER(0x19946e8ull);
L_19946e8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x50a11u);
    g_addi64(c, 0xa10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19946f8(Cpu *c) {
    FN_ENTER(0x19946f8ull);
L_19946f8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x50e11u);
    g_addi64(c, 0xa18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994708(Cpu *c) {
    FN_ENTER(0x1994708ull);
L_1994708:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x51211u);
    g_addi64(c, 0xa20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994718(Cpu *c) {
    FN_ENTER(0x1994718ull);
L_1994718:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x51611u);
    g_addi64(c, 0xa28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994728(Cpu *c) {
    FN_ENTER(0x1994728ull);
L_1994728:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x51a11u);
    g_addi64(c, 0xa30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994738(Cpu *c) {
    FN_ENTER(0x1994738ull);
L_1994738:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x51e11u);
    g_addi64(c, 0xa38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994748(Cpu *c) {
    FN_ENTER(0x1994748ull);
L_1994748:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x52211u);
    g_addi64(c, 0xa40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994758(Cpu *c) {
    FN_ENTER(0x1994758ull);
L_1994758:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x52611u);
    g_addi64(c, 0xa48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994768(Cpu *c) {
    FN_ENTER(0x1994768ull);
L_1994768:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x52a11u);
    g_addi64(c, 0xa50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994778(Cpu *c) {
    FN_ENTER(0x1994778ull);
L_1994778:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x52e11u);
    g_addi64(c, 0xa58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994788(Cpu *c) {
    FN_ENTER(0x1994788ull);
L_1994788:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x53211u);
    g_addi64(c, 0xa60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994798(Cpu *c) {
    FN_ENTER(0x1994798ull);
L_1994798:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x53611u);
    g_addi64(c, 0xa68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19947a8(Cpu *c) {
    FN_ENTER(0x19947a8ull);
L_19947a8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x53a11u);
    g_addi64(c, 0xa70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19947b8(Cpu *c) {
    FN_ENTER(0x19947b8ull);
L_19947b8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x53e11u);
    g_addi64(c, 0xa78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19947c8(Cpu *c) {
    FN_ENTER(0x19947c8ull);
L_19947c8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x54211u);
    g_addi64(c, 0xa80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19947d8(Cpu *c) {
    FN_ENTER(0x19947d8ull);
L_19947d8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x54611u);
    g_addi64(c, 0xa88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19947e8(Cpu *c) {
    FN_ENTER(0x19947e8ull);
L_19947e8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x54a11u);
    g_addi64(c, 0xa90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19947f8(Cpu *c) {
    FN_ENTER(0x19947f8ull);
L_19947f8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x54e11u);
    g_addi64(c, 0xa98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994808(Cpu *c) {
    FN_ENTER(0x1994808ull);
L_1994808:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x55211u);
    g_addi64(c, 0xaa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994818(Cpu *c) {
    FN_ENTER(0x1994818ull);
L_1994818:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x55611u);
    g_addi64(c, 0xaa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994828(Cpu *c) {
    FN_ENTER(0x1994828ull);
L_1994828:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x55a11u);
    g_addi64(c, 0xab0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994838(Cpu *c) {
    FN_ENTER(0x1994838ull);
L_1994838:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x55e11u);
    g_addi64(c, 0xab8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994848(Cpu *c) {
    FN_ENTER(0x1994848ull);
L_1994848:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x56211u);
    g_addi64(c, 0xac0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994858(Cpu *c) {
    FN_ENTER(0x1994858ull);
L_1994858:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x56611u);
    g_addi64(c, 0xac8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994868(Cpu *c) {
    FN_ENTER(0x1994868ull);
L_1994868:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x56a11u);
    g_addi64(c, 0xad0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994878(Cpu *c) {
    FN_ENTER(0x1994878ull);
L_1994878:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x56e11u);
    g_addi64(c, 0xad8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994888(Cpu *c) {
    FN_ENTER(0x1994888ull);
L_1994888:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x57211u);
    g_addi64(c, 0xae0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994898(Cpu *c) {
    FN_ENTER(0x1994898ull);
L_1994898:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x57611u);
    g_addi64(c, 0xae8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19948a8(Cpu *c) {
    FN_ENTER(0x19948a8ull);
L_19948a8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x57a11u);
    g_addi64(c, 0xaf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19948b8(Cpu *c) {
    FN_ENTER(0x19948b8ull);
L_19948b8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x57e11u);
    g_addi64(c, 0xaf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19948c8(Cpu *c) {
    FN_ENTER(0x19948c8ull);
L_19948c8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x58211u);
    g_addi64(c, 0xb00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19948d8(Cpu *c) {
    FN_ENTER(0x19948d8ull);
L_19948d8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x58611u);
    g_addi64(c, 0xb08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19948e8(Cpu *c) {
    FN_ENTER(0x19948e8ull);
L_19948e8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x58a11u);
    g_addi64(c, 0xb10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19948f8(Cpu *c) {
    FN_ENTER(0x19948f8ull);
L_19948f8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x58e11u);
    g_addi64(c, 0xb18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994908(Cpu *c) {
    FN_ENTER(0x1994908ull);
L_1994908:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x59211u);
    g_addi64(c, 0xb20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994918(Cpu *c) {
    FN_ENTER(0x1994918ull);
L_1994918:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x59611u);
    g_addi64(c, 0xb28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994928(Cpu *c) {
    FN_ENTER(0x1994928ull);
L_1994928:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x59a11u);
    g_addi64(c, 0xb30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994938(Cpu *c) {
    FN_ENTER(0x1994938ull);
L_1994938:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x59e11u);
    g_addi64(c, 0xb38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994948(Cpu *c) {
    FN_ENTER(0x1994948ull);
L_1994948:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5a211u);
    g_addi64(c, 0xb40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994958(Cpu *c) {
    FN_ENTER(0x1994958ull);
L_1994958:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5a611u);
    g_addi64(c, 0xb48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994968(Cpu *c) {
    FN_ENTER(0x1994968ull);
L_1994968:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5aa11u);
    g_addi64(c, 0xb50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994978(Cpu *c) {
    FN_ENTER(0x1994978ull);
L_1994978:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5ae11u);
    g_addi64(c, 0xb58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994988(Cpu *c) {
    FN_ENTER(0x1994988ull);
L_1994988:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5b211u);
    g_addi64(c, 0xb60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994998(Cpu *c) {
    FN_ENTER(0x1994998ull);
L_1994998:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5b611u);
    g_addi64(c, 0xb68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19949a8(Cpu *c) {
    FN_ENTER(0x19949a8ull);
L_19949a8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5ba11u);
    g_addi64(c, 0xb70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19949b8(Cpu *c) {
    FN_ENTER(0x19949b8ull);
L_19949b8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5be11u);
    g_addi64(c, 0xb78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19949c8(Cpu *c) {
    FN_ENTER(0x19949c8ull);
L_19949c8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5c211u);
    g_addi64(c, 0xb80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19949d8(Cpu *c) {
    FN_ENTER(0x19949d8ull);
L_19949d8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5c611u);
    g_addi64(c, 0xb88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19949e8(Cpu *c) {
    FN_ENTER(0x19949e8ull);
L_19949e8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5ca11u);
    g_addi64(c, 0xb90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19949f8(Cpu *c) {
    FN_ENTER(0x19949f8ull);
L_19949f8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5ce11u);
    g_addi64(c, 0xb98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994a08(Cpu *c) {
    FN_ENTER(0x1994a08ull);
L_1994a08:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5d211u);
    g_addi64(c, 0xba0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994a18(Cpu *c) {
    FN_ENTER(0x1994a18ull);
L_1994a18:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5d611u);
    g_addi64(c, 0xba8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994a28(Cpu *c) {
    FN_ENTER(0x1994a28ull);
L_1994a28:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5da11u);
    g_addi64(c, 0xbb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994a38(Cpu *c) {
    FN_ENTER(0x1994a38ull);
L_1994a38:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5de11u);
    g_addi64(c, 0xbb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994a48(Cpu *c) {
    FN_ENTER(0x1994a48ull);
L_1994a48:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5e211u);
    g_addi64(c, 0xbc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994a58(Cpu *c) {
    FN_ENTER(0x1994a58ull);
L_1994a58:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5e611u);
    g_addi64(c, 0xbc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994a68(Cpu *c) {
    FN_ENTER(0x1994a68ull);
L_1994a68:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5ea11u);
    g_addi64(c, 0xbd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994a78(Cpu *c) {
    FN_ENTER(0x1994a78ull);
L_1994a78:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5ee11u);
    g_addi64(c, 0xbd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994a88(Cpu *c) {
    FN_ENTER(0x1994a88ull);
L_1994a88:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5f211u);
    g_addi64(c, 0xbe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994a98(Cpu *c) {
    FN_ENTER(0x1994a98ull);
L_1994a98:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5f611u);
    g_addi64(c, 0xbe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994aa8(Cpu *c) {
    FN_ENTER(0x1994aa8ull);
L_1994aa8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5fa11u);
    g_addi64(c, 0xbf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994ab8(Cpu *c) {
    FN_ENTER(0x1994ab8ull);
L_1994ab8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x5fe11u);
    g_addi64(c, 0xbf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994ac8(Cpu *c) {
    FN_ENTER(0x1994ac8ull);
L_1994ac8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x60211u);
    g_addi64(c, 0xc00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994ad8(Cpu *c) {
    FN_ENTER(0x1994ad8ull);
L_1994ad8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x60611u);
    g_addi64(c, 0xc08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994ae8(Cpu *c) {
    FN_ENTER(0x1994ae8ull);
L_1994ae8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x60a11u);
    g_addi64(c, 0xc10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994af8(Cpu *c) {
    FN_ENTER(0x1994af8ull);
L_1994af8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x60e11u);
    g_addi64(c, 0xc18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994b08(Cpu *c) {
    FN_ENTER(0x1994b08ull);
L_1994b08:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x61211u);
    g_addi64(c, 0xc20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994b18(Cpu *c) {
    FN_ENTER(0x1994b18ull);
L_1994b18:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x61611u);
    g_addi64(c, 0xc28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994b28(Cpu *c) {
    FN_ENTER(0x1994b28ull);
L_1994b28:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x61a11u);
    g_addi64(c, 0xc30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994b38(Cpu *c) {
    FN_ENTER(0x1994b38ull);
L_1994b38:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x61e11u);
    g_addi64(c, 0xc38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994b48(Cpu *c) {
    FN_ENTER(0x1994b48ull);
L_1994b48:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x62211u);
    g_addi64(c, 0xc40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994b58(Cpu *c) {
    FN_ENTER(0x1994b58ull);
L_1994b58:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x62611u);
    g_addi64(c, 0xc48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994b68(Cpu *c) {
    FN_ENTER(0x1994b68ull);
L_1994b68:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x62a11u);
    g_addi64(c, 0xc50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994b78(Cpu *c) {
    FN_ENTER(0x1994b78ull);
L_1994b78:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x62e11u);
    g_addi64(c, 0xc58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994b88(Cpu *c) {
    FN_ENTER(0x1994b88ull);
L_1994b88:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x63211u);
    g_addi64(c, 0xc60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994b98(Cpu *c) {
    FN_ENTER(0x1994b98ull);
L_1994b98:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x63611u);
    g_addi64(c, 0xc68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994ba8(Cpu *c) {
    FN_ENTER(0x1994ba8ull);
L_1994ba8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x63a11u);
    g_addi64(c, 0xc70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994bb8(Cpu *c) {
    FN_ENTER(0x1994bb8ull);
L_1994bb8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x63e11u);
    g_addi64(c, 0xc78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994bc8(Cpu *c) {
    FN_ENTER(0x1994bc8ull);
L_1994bc8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x64211u);
    g_addi64(c, 0xc80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994bd8(Cpu *c) {
    FN_ENTER(0x1994bd8ull);
L_1994bd8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x64611u);
    g_addi64(c, 0xc88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994be8(Cpu *c) {
    FN_ENTER(0x1994be8ull);
L_1994be8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x64a11u);
    g_addi64(c, 0xc90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994bf8(Cpu *c) {
    FN_ENTER(0x1994bf8ull);
L_1994bf8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x64e11u);
    g_addi64(c, 0xc98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994c08(Cpu *c) {
    FN_ENTER(0x1994c08ull);
L_1994c08:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x65211u);
    g_addi64(c, 0xca0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994c18(Cpu *c) {
    FN_ENTER(0x1994c18ull);
L_1994c18:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x65611u);
    g_addi64(c, 0xca8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994c28(Cpu *c) {
    FN_ENTER(0x1994c28ull);
L_1994c28:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x65a11u);
    g_addi64(c, 0xcb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994c38(Cpu *c) {
    FN_ENTER(0x1994c38ull);
L_1994c38:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x65e11u);
    g_addi64(c, 0xcb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994c48(Cpu *c) {
    FN_ENTER(0x1994c48ull);
L_1994c48:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x66211u);
    g_addi64(c, 0xcc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994c58(Cpu *c) {
    FN_ENTER(0x1994c58ull);
L_1994c58:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x66611u);
    g_addi64(c, 0xcc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994c68(Cpu *c) {
    FN_ENTER(0x1994c68ull);
L_1994c68:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x66a11u);
    g_addi64(c, 0xcd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994c78(Cpu * __restrict c) {
    uint8_t * __restrict const mem = c->mem;
    uint32_t _tp = le_ld32(mem + (uint32_t)c->tpidrro + 0x1f8u);
    c->x[0] = le_ld64_off(mem, _tp + 0x80u + ((uint32_t)c->x[0] << 3));
}
void f_1994c88(Cpu *c) {
    c->x[0] = (uint64_t)rt_current_core(c);
}
void f_1994c98(Cpu *c) {
    FN_ENTER(0x1994c98ull);
L_1994c98:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x67611u);
    g_addi64(c, 0xce8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994ca8(Cpu *c) {
    FN_ENTER(0x1994ca8ull);
L_1994ca8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x67a11u);
    g_addi64(c, 0xcf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994cb8(Cpu *c) {
    FN_ENTER(0x1994cb8ull);
L_1994cb8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x67e11u);
    g_addi64(c, 0xcf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994cc8(Cpu *c) {
    FN_ENTER(0x1994cc8ull);
L_1994cc8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x68211u);
    g_addi64(c, 0xd00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994cd8(Cpu *c) {
    FN_ENTER(0x1994cd8ull);
L_1994cd8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x68611u);
    g_addi64(c, 0xd08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994ce8(Cpu *c) {
    FN_ENTER(0x1994ce8ull);
L_1994ce8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x68a11u);
    g_addi64(c, 0xd10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994cf8(Cpu *c) {
    FN_ENTER(0x1994cf8ull);
L_1994cf8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x68e11u);
    g_addi64(c, 0xd18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994d08(Cpu *c) {
    FN_ENTER(0x1994d08ull);
L_1994d08:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x69211u);
    g_addi64(c, 0xd20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994d18(Cpu *c) {
    FN_ENTER(0x1994d18ull);
L_1994d18:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x69611u);
    g_addi64(c, 0xd28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994d28(Cpu *c) {
    FN_ENTER(0x1994d28ull);
L_1994d28:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x69a11u);
    g_addi64(c, 0xd30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994d38(Cpu *c) {
    FN_ENTER(0x1994d38ull);
L_1994d38:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x69e11u);
    g_addi64(c, 0xd38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994d48(Cpu *c) {
    FN_ENTER(0x1994d48ull);
L_1994d48:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6a211u);
    g_addi64(c, 0xd40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994d58(Cpu *c) {
    FN_ENTER(0x1994d58ull);
L_1994d58:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6a611u);
    g_addi64(c, 0xd48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994d68(Cpu *c) {
    FN_ENTER(0x1994d68ull);
L_1994d68:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6aa11u);
    g_addi64(c, 0xd50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994d78(Cpu *c) {
    FN_ENTER(0x1994d78ull);
L_1994d78:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6ae11u);
    g_addi64(c, 0xd58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994d88(Cpu *c) {
    FN_ENTER(0x1994d88ull);
L_1994d88:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6b211u);
    g_addi64(c, 0xd60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994d98(Cpu * __restrict c) {
    uint8_t * __restrict const mem = c->mem;
    uint32_t _tp = le_ld32(mem + (uint32_t)c->tpidrro + 0x1f8u);
    le_st64_off(mem, _tp + 0x80u + ((uint32_t)c->x[0] << 3), c->x[1]);
}
void f_1994da8(Cpu *c) {
    FN_ENTER(0x1994da8ull);
L_1994da8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6ba11u);
    g_addi64(c, 0xd70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994db8(Cpu *c) {
    FN_ENTER(0x1994db8ull);
L_1994db8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6be11u);
    g_addi64(c, 0xd78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994dc8(Cpu *c) {
    FN_ENTER(0x1994dc8ull);
L_1994dc8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6c211u);
    g_addi64(c, 0xd80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994dd8(Cpu *c) {
    FN_ENTER(0x1994dd8ull);
L_1994dd8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6c611u);
    g_addi64(c, 0xd88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994de8(Cpu *c) {
    FN_ENTER(0x1994de8ull);
L_1994de8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6ca11u);
    g_addi64(c, 0xd90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994df8(Cpu *c) {
    FN_ENTER(0x1994df8ull);
L_1994df8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6ce11u);
    g_addi64(c, 0xd98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994e08(Cpu *c) {
    FN_ENTER(0x1994e08ull);
L_1994e08:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6d211u);
    g_addi64(c, 0xda0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994e18(Cpu *c) {
    FN_ENTER(0x1994e18ull);
L_1994e18:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6d611u);
    g_addi64(c, 0xda8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994e28(Cpu *c) {
    FN_ENTER(0x1994e28ull);
L_1994e28:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6da11u);
    g_addi64(c, 0xdb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994e38(Cpu *c) {
    FN_ENTER(0x1994e38ull);
L_1994e38:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6de11u);
    g_addi64(c, 0xdb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994e48(Cpu *c) {
    FN_ENTER(0x1994e48ull);
L_1994e48:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6e211u);
    g_addi64(c, 0xdc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994e58(Cpu *c) {
    FN_ENTER(0x1994e58ull);
L_1994e58:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6e611u);
    g_addi64(c, 0xdc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994e68(Cpu *c) {
    FN_ENTER(0x1994e68ull);
L_1994e68:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6ea11u);
    g_addi64(c, 0xdd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994e78(Cpu *c) {
    FN_ENTER(0x1994e78ull);
L_1994e78:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6ee11u);
    g_addi64(c, 0xdd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994e88(Cpu *c) {
    FN_ENTER(0x1994e88ull);
L_1994e88:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6f211u);
    g_addi64(c, 0xde0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994e98(Cpu *c) {
    FN_ENTER(0x1994e98ull);
L_1994e98:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6f611u);
    g_addi64(c, 0xde8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994ea8(Cpu *c) {
    FN_ENTER(0x1994ea8ull);
L_1994ea8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6fa11u);
    g_addi64(c, 0xdf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994eb8(Cpu *c) {
    FN_ENTER(0x1994eb8ull);
L_1994eb8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x6fe11u);
    g_addi64(c, 0xdf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994ec8(Cpu *c) {
    FN_ENTER(0x1994ec8ull);
L_1994ec8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x70211u);
    g_addi64(c, 0xe00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994ed8(Cpu *c) {
    FN_ENTER(0x1994ed8ull);
L_1994ed8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x70611u);
    g_addi64(c, 0xe08210u);
    TAIL_CALL(rt_br(c, 17));
}
