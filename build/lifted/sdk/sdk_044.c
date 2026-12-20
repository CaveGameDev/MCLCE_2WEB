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
void f_423b1a8(Cpu *c);
void f_423d0c8(Cpu *c);
void f_424a694(Cpu *c);
void f_424a8d4(Cpu *c);
void f_424acb8(Cpu *c);
void f_4250954(Cpu *c);
void f_4250ab4(Cpu *c);
void f_425948c(Cpu *c);
void f_42657a4(Cpu *c);
void f_4265f60(Cpu *c);
void f_42665e0(Cpu *c);
void f_42c052c(Cpu *c);
void f_42c384c(Cpu *c);
void f_42c84dc(Cpu *c);
void f_42cc1bc(Cpu *c);
void f_42655b8(Cpu *c) {
    FN_ENTER(0x42655b8ull);
L_42655b8:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_42656e0; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x42655f8ull; f_42657a4(c);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d67fu);
    if (COND_EQ(c)) { goto L_42656e0; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4265614ull; f_424acb8(c);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_EQ(c)) { goto L_42656e4; }
    g_ldp64_d(c, 0x15109u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addsub_is(c, 0x4d3fu);
    g_mov64(c, 0x2b3u);
    if (COND_CC(c)) { goto L_42656e4; }
    g_mov64(c, 0x13u);
    g_addi64(c, 0x30501u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4265650ull; f_424a694(c);
    g_ld64_u(c, 0x698u);
    g_addi64(c, 0x30715u);
    g_mov64(c, 0x316u);
L_426565c:;
    g_addi64(c, 0x306d7u);
    g_st64_u(c, 0x697u);
    g_ldst_s(c, 0x1e812c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4265674; }
    g_ldst_s(c, 0x1f81ec0u);
    c->x[30] = 0x4265674ull; f_42cc1bc(c);
L_4265674:;
    g_ld8_u(c, 0x2e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4265684; }
    g_ldst_s(c, 0x1e01ec0u);
    c->x[30] = 0x4265684ull; f_42cc1bc(c);
L_4265684:;
    g_ld64_u(c, 0x696u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_426565c; }
    g_mov64(c, 0x315u);
    g_addi64(c, 0x83eau);
    c->x[10] = (uint64_t)(c->x[10] | 0x1ull);
    g_ldst_s(c, 0x1a0d2a8u);
    g_ld8_u(c, 0x23e9u);
    c->x[1] = (uint32_t)(0x16u);
    g_ldp64_d(c, 0x57e8bu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[12] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x85147u);
    g_csel(c, 0x82d96u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42656cc; }
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_42656cc:;
    c->x[25] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4265704; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[23] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_4265708;
L_42656e0:;
    g_mov64(c, 0x2b3u);
L_42656e4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
L_4265704:;
    g_ldst_s(c, 0x1a81f17u);
L_4265708:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[23]);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CS(c)) { goto L_4265738; }
    c->x[8] = (uint64_t)(c->x[22] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x2e4u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2c6u);
    c->x[30] = 0x4265734ull; f_424a8d4(c);
    goto L_426577c;
L_4265738:;
    if (c->x[22] == 0) { goto L_426577c; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4265748; }
    g_addi64(c, 0x12bau);
    goto L_426574c;
L_4265748:;
    g_ldst_s(c, 0x1b01f1au);
L_426574c:;
    c->x[0] = (uint64_t)(c->x[26] + c->x[23]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    g_ld8_u(c, 0x2a9u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[22]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4265774; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x2a9u);
    goto L_4265778;
L_4265774:;
    g_ldst_s(c, 0x1a80f08u);
L_4265778:;
    g_ldst_x(c, 0x18235fu);
L_426577c:;
    if ((uint32_t)c->x[25] == 0) { __asm__ volatile("" ::: "memory"); goto L_42656e4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4265788ull; f_42cc1bc(c);
    __asm__ volatile("" ::: "memory"); goto L_42656e4;
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[25] == 0) { goto L_426579c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x426579cull; f_42cc1bc(c);
L_426579c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42657a4ull; f_42c384c(c);
    TAIL_CALL(f_42657a4(c));
}
void f_42657a4(Cpu *c) {
    FN_ENTER(0x42657a4ull);
L_42657a4:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x2bfbu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x186dfu);
    if (COND_EQ(c)) { goto L_4265f0c; }
    g_ld8_u(c, 0x2c8u);
    g_addi64(c, 0x12d4u);
    g_addi64(c, 0x30513u);
    g_addsub_is(c, 0x12a7fu);
    if (COND_LS(c)) (void)subs64(c, c->x[20], c->x[1]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_4265f0c; }
    g_ld8_u(c, 0x288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x1291fu);
    if (COND_HI(c)) { goto L_4265828; }
    g_addi64(c, 0x22c9u);
    c->x[10] = (uint32_t)(0xau);
L_4265804:;
    g_addsub_rs(c, 0x1a43fu);
    if (COND_EQ(c)) { goto L_4265f0c; }
    c->x[11] = (uint64_t)(0ull + c->x[19] * c->x[10]);
    g_ldst_s(c, 0x1512cu);
    c->x[19] = (uint64_t)(c->x[11] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[12] - 0x30u);
    g_addsub_is(c, 0x1491fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4265804; }
    g_addi64(c, 0x1534u);
L_4265828:;
    c->x[8] = (uint64_t)(c->x[1] - c->x[20]);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_CC(c)) { goto L_4265f0c; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addsub_is(c, 0x2067fu);
    g_st64_u(c, 0x27ffu);
    v_st_s(c, 0x1c13e0u);
    if (COND_CC(c)) { goto L_426586c; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x4265868ull; f_42c84dc(c);
    goto L_4265890;
L_426586c:;
    g_addsub_is(c, 0x2ee7fu);
    if (COND_CS(c)) { goto L_4265890; }
    g_addi64(c, 0x383e8u);
    c->x[23] = (uint64_t)(c->x[8] | 0x1ull);
    g_mov64(c, 0x2f6u);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0xe3e8u);
    if (c->x[19] != 0) { goto L_42658b8; }
    goto L_42658c8;
L_4265890:;
    g_addi64(c, 0x10268u);
    c->x[23] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x42658a0ull; f_42c052c(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(c->x[23] | 0x1ull);
    g_addi64(c, 0x383e9u);
    g_stp64_d(c, 0x117ed3u);
    c->x[23] = (uint64_t)(c->x[9] | 0x1ull);
    g_st64_u(c, 0x1fe8u);
L_42658b8:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    hle_memcpy(c);
L_42658c8:;
    g_ldst_x(c, 0x184edfu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld8_u(c, 0xe3f8u);
    g_ldp64_d(c, 0x117d28u);
    (void)(logic32(c, (uint32_t)c->x[24] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[24], 1) & 0x7fffffffffffffffull);
    v_st_u(c, 0x53e0u);
    g_csel(c, 0x82148u);
    g_csel(c, 0x826f7u);
    g_addsub_is(c, 0x14d1fu);
    c->x[9] = (uint32_t)(0xau);
    g_csel(c, 0x9a516u);
    g_addsub_is(c, 0x206dfu);
    g_st64_u(c, 0x1bffu);
    if (COND_CC(c)) { goto L_4265928; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x4265924ull; f_42c84dc(c);
    goto L_4265948;
L_4265928:;
    g_addsub_is(c, 0x2eedfu);
    if (COND_CS(c)) { goto L_4265948; }
    g_addi64(c, 0x203e9u);
    c->x[24] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x83e8u);
    if (c->x[22] != 0) { goto L_4265968; }
    goto L_4265978;
L_4265948:;
    g_addi64(c, 0x102c8u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x320u);
    c->x[30] = 0x4265958ull; f_42c052c(c);
    g_mov64(c, 0x18u);
    c->x[8] = (uint64_t)(c->x[25] | 0x1ull);
    g_stp64_d(c, 0xb7f16u);
    g_st64_u(c, 0x13e8u);
L_4265968:;
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
L_4265978:;
    g_ldst_x(c, 0x185b1fu);
    c->x[26] = (uint32_t)(0u | 0u);
    g_ld8_u(c, 0x83e8u);
    g_ld64_u(c, 0x17e9u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82548u);
    g_addsub_is(c, 0x14d1fu);
    if (COND_NE(c)) { goto L_42659cc; }
    g_ld64_u(c, 0x1be8u);
    g_addi64(c, 0x203e9u);
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_addsub_is(c, 0xadfu);
    c->x[1] = (uint64_t)(0x45c3000ull);
    g_csel(c, 0x82120u);
    g_addi64(c, 0xb5d021u);
    c->x[2] = (uint32_t)(0xau);
    hle_memcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20fffau);
L_42659cc:;
    if ((uint32_t)c->x[22] == 0) { goto L_42659d8; }
    g_ld64_u(c, 0x1be0u);
    c->x[30] = 0x42659d8ull; f_42cc1bc(c);
L_42659d8:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    c->x[23] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[25] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffffffffull) | 0x555000000000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffffull) | 0x2aa000000000000ull);
    if ((uint32_t)c->x[26] == 0) { goto L_4265a74; }
    c->x[8] = 0x45c3b68ull;
    g_ldp64_d(c, 0x3552au);
    c->x[22] = (uint64_t)(0x296500000000ull);
    g_ld64_u(c, 0x10bu);
    c->x[22] = (uint64_t)((c->x[22] & 0xffffffff0000ffffull) | 0x63610000ull);
    g_ldst_s(c, 0x71d08u);
    c->x[22] = (uint64_t)((c->x[22] & 0xffffffffffff0000ull) | 0x7073ull);
    g_addsub_rs(c, 0x1a55fu);
    g_st64_u(c, 0x13ebu);
    g_ldst_s(c, 0x270fe8u);
    g_ldst_s(c, 0x170fffu);
    g_st64_u(c, 0xbffu);
    if (COND_CS(c)) { goto L_4265b04; }
    c->x[8] = (uint32_t)(0x2au);
    g_ldst_s(c, 0x271fe9u);
    g_st8_u(c, 0x148u);
    g_ld64_u(c, 0x13e8u);
    g_stp64_d(c, 0x32ac9u);
    g_ldst_s(c, 0x171fe9u);
    g_ldst_s(c, 0x10d48u);
    g_ld64_u(c, 0xbe8u);
    g_st8_u(c, 0x615fu);
    g_stp64_d(c, 0x92be9u);
    g_ldst_s(c, 0x190d48u);
    g_ld64_u(c, 0x6a8u);
    g_ldst_s(c, 0x270fffu);
    g_st64_u(c, 0x13ffu);
    g_ldst_s(c, 0x170fffu);
    g_addi64(c, 0x30108u);
    g_st64_u(c, 0xbffu);
    g_st64_u(c, 0x6a8u);
    goto L_4265ee8;
L_4265a74:;
    g_ldst_s(c, 0x391fe8u);
    g_ldp64_d(c, 0x117ec9u);
    g_ld8_u(c, 0xe3f8u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x70fe9u);
    v_st_s(c, 0x1c13e1u);
    g_ld64_u(c, 0x3ebu);
    g_ldst_s(c, 0x270fe8u);
    g_ldp64_d(c, 0x3552au);
    g_st64_u(c, 0x27ffu);
    g_ldst_s(c, 0x70fffu);
    g_st64_u(c, 0x3ffu);
    g_addsub_rs(c, 0x1a55fu);
    g_st64_u(c, 0x13ebu);
    g_ldst_s(c, 0x170fffu);
    g_st64_u(c, 0xbffu);
    if (COND_CS(c)) { goto L_4265b90; }
    g_ldst_s(c, 0x271fe8u);
    g_st8_u(c, 0x158u);
    g_ld64_u(c, 0x13e9u);
    g_stp64_d(c, 0x32ac8u);
    g_ldst_s(c, 0x171fe8u);
    g_ldst_s(c, 0x10d49u);
    g_ld64_u(c, 0xbe9u);
    g_st8_u(c, 0x615fu);
    g_stp64_d(c, 0x92be8u);
    g_ldst_s(c, 0x190d49u);
    g_ld64_u(c, 0x6a8u);
    g_ldst_s(c, 0x270fffu);
    g_st64_u(c, 0x13ffu);
    g_ldst_s(c, 0x170fffu);
    g_addi64(c, 0x30108u);
    g_st64_u(c, 0xbffu);
    g_st64_u(c, 0x6a8u);
    goto L_4265f08;
L_4265b04:;
    g_ld64_u(c, 0x2a8u);
    c->x[24] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[11] = (uint64_t)(0ull | 0x1ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    c->x[26] = (uint64_t)(c->x[11] + c->x[10] * c->x[24]);
    g_addsub_rs(c, 0x1df5fu);
    if (COND_LS(c)) { goto L_4265b54; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x4265b48ull; f_42c84dc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xaa9u);
L_4265b54:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[24]);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_CS(c)) { goto L_4265c1c; }
    g_ld64_u(c, 0x6aau);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1e93fu);
    g_csel(c, 0x9a757u);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    if (c->x[23] != 0) { goto L_4265c2c; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4265ca4;
L_4265b90:;
    g_ld64_u(c, 0x2a8u);
    c->x[26] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[26] = (uint64_t)((c->x[26] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[11] = (uint64_t)(0ull | 0x1ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    c->x[27] = (uint64_t)(c->x[11] + c->x[10] * c->x[26]);
    g_addsub_rs(c, 0x1df7fu);
    if (COND_LS(c)) { goto L_4265be0; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x4265bd4ull; f_42c84dc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xaa9u);
L_4265be0:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[26]);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_CS(c)) { goto L_4265c5c; }
    g_ld64_u(c, 0x6aau);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1ed3fu);
    g_csel(c, 0x9a777u);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[25] = (uint64_t)(0ull + c->x[8] * c->x[26]);
    if (c->x[23] != 0) { goto L_4265c6c; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4265d50;
L_4265c1c:;
    g_ld64_u(c, 0x6a9u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[24]);
L_4265c2c:;
    g_ld64_u(c, 0xea9u);
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[23] * c->x[8]);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_4265c9c; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x4265c54ull; f_42c052c(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    goto L_4265ca4;
L_4265c5c:;
    g_ld64_u(c, 0x6a9u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[25] = (uint64_t)(0ull + c->x[8] * c->x[26]);
L_4265c6c:;
    g_ld64_u(c, 0xea9u);
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[23] * c->x[8]);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_4265d48; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x4265c94ull; f_42c052c(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    goto L_4265d50;
L_4265c9c:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_4265ca4:;
    c->x[9] = (uint32_t)(0u | 0x30u);
    g_ldst_s(c, 0x271febu);
    c->x[10] = (uint32_t)(0x2au);
    c->x[8] = (uint64_t)(c->x[0] + c->x[24] * c->x[9]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[23] * c->x[9]);
    g_st8_u(c, 0x10au);
    g_ld64_u(c, 0x13eau);
    g_stp64_d(c, 0x322cbu);
    g_ldst_s(c, 0x171febu);
    g_ldst_s(c, 0x10d0au);
    g_ld64_u(c, 0xbeau);
    g_st8_u(c, 0x611fu);
    g_stp64_d(c, 0x923ebu);
    g_ldst_s(c, 0x190d0au);
    g_addi64(c, 0x3010au);
    g_ldp64_d(c, 0x15578u);
    g_ldst_s(c, 0x270fffu);
    g_st64_u(c, 0x13ffu);
    g_addsub_rs(c, 0x1e17fu);
    g_ldst_s(c, 0x170fffu);
    g_st64_u(c, 0xbffu);
    if (COND_EQ(c)) { goto L_4265df0; }
L_4265cfc:;
    g_ldst_s(c, 0x1e01d6cu);
    g_ldst_s(c, 0x1e00d0cu);
    v_ld_s(c, 0xe81160u);
    v_st_s(c, 0xe81100u);
    g_ldst_s(c, 0x1f81d6cu);
    g_ldst_s(c, 0x1d00d7fu);
    v_st_s(c, 0xec1161u);
    g_ldst_s(c, 0x1f80d0cu);
    g_addi64(c, 0x3056cu);
    v_ld_s(c, 0xf41160u);
    g_addsub_rs(c, 0x1b31fu);
    v_st_s(c, 0xf41100u);
    g_addi64(c, 0x30508u);
    v_st_s(c, 0xf81161u);
    g_ldst_s(c, 0x1e80d7fu);
    g_mov64(c, 0x18bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4265cfc; }
    g_ldp64_d(c, 0x15716u);
    goto L_4265df4;
L_4265d48:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_4265d50:;
    c->x[9] = (uint32_t)(0u | 0x30u);
    g_ldst_s(c, 0x271feau);
    c->x[8] = (uint64_t)(c->x[0] + c->x[25] * c->x[9]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[23] * c->x[9]);
    g_st8_u(c, 0x118u);
    g_ld64_u(c, 0x13ebu);
    g_stp64_d(c, 0x322cau);
    g_ldst_s(c, 0x171feau);
    g_ldst_s(c, 0x10d0bu);
    g_ld64_u(c, 0xbebu);
    g_st8_u(c, 0x611fu);
    g_stp64_d(c, 0x923eau);
    g_addi64(c, 0x3010au);
    g_ldst_s(c, 0x190d0bu);
    g_ldp64_d(c, 0x15578u);
    g_ldst_s(c, 0x270fffu);
    g_st64_u(c, 0x13ffu);
    g_addsub_rs(c, 0x1e17fu);
    g_ldst_s(c, 0x170fffu);
    g_st64_u(c, 0xbffu);
    if (COND_EQ(c)) { goto L_4265e68; }
L_4265da4:;
    g_ldst_s(c, 0x1e01d6cu);
    g_ldst_s(c, 0x1e00d0cu);
    v_ld_s(c, 0xe81160u);
    v_st_s(c, 0xe81100u);
    g_ldst_s(c, 0x1f81d6cu);
    g_ldst_s(c, 0x1d00d7fu);
    v_st_s(c, 0xec1161u);
    g_ldst_s(c, 0x1f80d0cu);
    g_addi64(c, 0x3056cu);
    v_ld_s(c, 0xf41160u);
    g_addsub_rs(c, 0x1b31fu);
    v_st_s(c, 0xf41100u);
    g_addi64(c, 0x30508u);
    v_st_s(c, 0xf81161u);
    g_ldst_s(c, 0x1e80d7fu);
    g_mov64(c, 0x18bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4265da4; }
    g_ldp64_d(c, 0x15716u);
    goto L_4265e6c;
L_4265df0:;
    g_mov64(c, 0x316u);
L_4265df4:;
    g_ld64_u(c, 0xab7u);
    g_addsub_rs(c, 0x1db1fu);
    g_stp64_d(c, 0x15548u);
    g_st64_u(c, 0xaa9u);
    if (COND_EQ(c)) { goto L_4265e38; }
L_4265e08:;
    g_ldst_s(c, 0x1e81308u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4265e18; }
    g_ldst_s(c, 0x1f81f00u);
    c->x[30] = 0x4265e18ull; f_42cc1bc(c);
L_4265e18:;
    g_ldst_s(c, 0x1d01308u);
    g_addi64(c, 0x30719u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4265e2c; }
    g_ldst_s(c, 0x1e01f00u);
    c->x[30] = 0x4265e2cull; f_42cc1bc(c);
L_4265e2c:;
    g_addsub_rs(c, 0x1e6dfu);
    g_mov64(c, 0x338u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4265e08; }
L_4265e38:;
    if (c->x[22] == 0) { goto L_4265ee8; }
    g_ld64_u(c, 0xea8u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_HI(c)) { goto L_4265ee0; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_4265ee0; }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a6ffu);
    if (COND_NE(c)) { goto L_4265ee8; }
    g_st64_u(c, 0x80116u);
    goto L_4265ee8;
L_4265e68:;
    g_mov64(c, 0x316u);
L_4265e6c:;
    g_ld64_u(c, 0xab7u);
    g_addsub_rs(c, 0x1db1fu);
    g_stp64_d(c, 0x15548u);
    g_st64_u(c, 0xaa9u);
    if (COND_EQ(c)) { goto L_4265eb0; }
L_4265e80:;
    g_ldst_s(c, 0x1e81308u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4265e90; }
    g_ldst_s(c, 0x1f81f00u);
    c->x[30] = 0x4265e90ull; f_42cc1bc(c);
L_4265e90:;
    g_ldst_s(c, 0x1d01308u);
    g_addi64(c, 0x30719u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4265ea4; }
    g_ldst_s(c, 0x1e01f00u);
    c->x[30] = 0x4265ea4ull; f_42cc1bc(c);
L_4265ea4:;
    g_addsub_rs(c, 0x1e6dfu);
    g_mov64(c, 0x338u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4265e80; }
L_4265eb0:;
    if (c->x[22] == 0) { goto L_4265f08; }
    g_ld64_u(c, 0xea8u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_HI(c)) { goto L_4265f00; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_4265f00; }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a6ffu);
    if (COND_NE(c)) { goto L_4265f08; }
    g_st64_u(c, 0x80116u);
    goto L_4265f08;
L_4265ee0:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4265ee8ull; f_42cc1bc(c);
L_4265ee8:;
    g_ld8_u(c, 0xe3e8u);
    c->x[22] = (uint64_t)(c->x[20] + c->x[19]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4265f0c; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x4265efcull; f_42cc1bc(c);
    goto L_4265f0c;
L_4265f00:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4265f08ull; f_42cc1bc(c);
L_4265f08:;
    c->x[22] = (uint64_t)(c->x[20] + c->x[19]);
L_4265f0c:;
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x2bfbu);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_addi64(c, 0xb03ffu);
    return;
    g_mov64(c, 0x13u);
    if (((c->x[24] >> 0) & 1) == 0) { goto L_4265f58; }
    g_mov64(c, 0x2c0u);
    goto L_4265f54;
    g_ld8_u(c, 0xe3f8u);
    goto L_4265f48;
L_4265f48:;
    g_mov64(c, 0x13u);
    if (((c->x[24] >> 0) & 1) == 0) { goto L_4265f58; }
    g_ld64_u(c, 0x27e0u);
L_4265f54:;
    c->x[30] = 0x4265f58ull; f_42cc1bc(c);
L_4265f58:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4265f60ull; f_42c384c(c);
    TAIL_CALL(f_4265f60(c));
}
void f_4265f60(Cpu *c) {
    FN_ENTER(0x4265f60ull);
L_4265f60:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x288u);
    g_ld64_u(c, 0x695u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[22] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x85537u);
    g_addsub_is(c, 0x1aeffu);
    if (COND_HI(c)) { goto L_4266080; }
    c->x[8] = 0x45c3584ull;
    g_ldst_x(c, 0x5d5d09u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x4265fb0u: goto L_4265fb0; case 0x4265fd4u: goto L_4265fd4; case 0x4266040u: goto L_4266040; case 0x4266080u: goto L_4266080; case 0x4266088u: goto L_4266088; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_4265fb0:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0xa7fu);
    v_st_u(c, 0x1260u);
    if ((uint32_t)c->x[22] != 0) { goto L_4266178; }
    g_ld64_u(c, 0xa88u);
    v_ld_u(c, 0x1280u);
    g_st64_u(c, 0xa68u);
    v_st_u(c, 0x1260u);
    goto L_426633c;
L_4265fd4:;
    g_ld64_u(c, 0xa88u);
    g_addsub_is(c, 0xadfu);
    c->x[1] = 0x45c3bd4ull;
    c->x[2] = (uint32_t)(0xbu);
    g_csel(c, 0x28d100u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4266080; }
    c->x[1] = 0x45c3be0ull;
    c->x[2] = (uint32_t)(0x46u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4266008ull; f_4250954(c);
    c->x[9] = (uint64_t)(0x45c3000ull);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0xd40129u);
    g_st64_u(c, 0xa7fu);
    c->x[10] = (uint32_t)(0x676e0000u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    g_ld64_u(c, 0x129u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x6972u);
    v_st_u(c, 0x1260u);
    g_st8_u(c, 0x268u);
    g_ldst_s(c, 0x90a6au);
    g_ldst_s(c, 0x10e69u);
    g_st8_u(c, 0x367fu);
    goto L_426633c;
L_4266040:;
    g_ld64_u(c, 0xa88u);
    g_addsub_is(c, 0xadfu);
    c->x[1] = 0x45c3c27ull;
    c->x[2] = (uint32_t)(0u | 0xcu);
    g_csel(c, 0x28d100u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42661a8; }
    g_ld64_u(c, 0xa88u);
    g_addsub_is(c, 0xadfu);
    c->x[1] = 0x45c3c74ull;
    c->x[2] = (uint32_t)(0u | 0xcu);
    g_csel(c, 0x28d100u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42662f8; }
L_4266080:;
    g_ld64_u(c, 0xa95u);
    goto L_42660a8;
L_4266088:;
    g_ld64_u(c, 0xa95u);
    g_addsub_is(c, 0xadfu);
    c->x[1] = 0x45c3cc1ull;
    c->x[2] = (uint32_t)(0xdu);
    g_csel(c, 0x28d2a0u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42661d0; }
L_42660a8:;
    g_addi64(c, 0x1288u);
    g_addsub_is(c, 0xadfu);
    g_csel(c, 0x85516u);
    c->x[21] = (uint64_t)(c->x[22] + c->x[23]);
    g_ldst_s(c, 0x1ff12a8u);
    g_addsub_is(c, 0x7c91fu);
    if (COND_NE(c)) { goto L_4266104; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_42660d4;
L_42660cc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addi64(c, 0x12b5u);
L_42660d4:;
    g_addi64(c, 0x16b5u);
L_42660d8:;
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_4266110; }
    g_ldst_s(c, 0x1ffd2a9u);
    g_addsub_is(c, 0x7c93fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42660cc; }
    g_addsub_is(c, 0x7893fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42660d8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    if ((uint32_t)c->x[8] == 0) { goto L_4266104; }
    g_addi64(c, 0x12b5u);
    __asm__ volatile("" ::: "memory"); goto L_42660d4;
L_4266104:;
    c->x[8] = (uint64_t)(c->x[21] - c->x[22]);
    g_addsub_is(c, 0x4d1fu);
    if (COND_GE(c)) { goto L_4266120; }
L_4266110:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0xa7fu);
    v_st_u(c, 0x1260u);
    goto L_426633c;
L_4266120:;
    g_addi64(c, 0x16a8u);
L_4266124:;
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_426613c; }
    g_ldst_s(c, 0x1ff5109u);
    g_addsub_is(c, 0x7493fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4266124; }
    g_addi64(c, 0x2116u);
L_426613c:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[23] = (uint64_t)(c->x[21] - c->x[22]);
    g_addsub_is(c, 0x206ffu);
    g_st64_u(c, 0xa7fu);
    v_st_u(c, 0x1260u);
    if (COND_CC(c)) { goto L_4266218; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x4266174ull; f_42c84dc(c);
    goto L_4266230;
L_4266178:;
    g_ld64_u(c, 0xa94u);
    g_addsub_is(c, 0x206bfu);
    if (COND_CC(c)) { goto L_42662a0; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x42661a4ull; f_42c84dc(c);
    goto L_42662bc;
L_42661a8:;
    c->x[1] = 0x45c3c34ull;
    c->x[2] = (uint32_t)(0x31u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42661bcull; f_4250954(c);
    c->x[8] = (uint64_t)(0x45c3000ull);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0xa7fu);
    g_addi64(c, 0xc66108u);
    goto L_426631c;
L_42661d0:;
    c->x[1] = 0x45c3ccfull;
    c->x[2] = (uint32_t)(0x32u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42661e4ull; f_4250954(c);
    c->x[8] = (uint64_t)(0x45c3000ull);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0xd02108u);
    g_st64_u(c, 0xa7fu);
    c->x[9] = (uint32_t)(0u | 0x1cu);
    g_ldst_s(c, 0x61d0au);
    g_ld64_u(c, 0x108u);
    v_st_u(c, 0x1260u);
    g_st8_u(c, 0x269u);
    g_ldst_s(c, 0x70e6au);
    g_ldst_s(c, 0x10e68u);
    g_st8_u(c, 0x3e7fu);
    goto L_426633c;
L_4266218:;
    g_addsub_is(c, 0x2ceffu);
    if (COND_HI(c)) { goto L_4266230; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14268u);
    g_mov64(c, 0x260u);
    goto L_426624c;
L_4266230:;
    g_addi64(c, 0x102e8u);
    c->x[20] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4266240ull; f_42c052c(c);
    c->x[8] = (uint64_t)(c->x[20] | 0x1ull);
    g_stp64_d(c, 0x34c17u);
    g_st64_u(c, 0x268u);
L_426624c:;
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_4266298; }
    g_addsub_is(c, 0x20effu);
    if (COND_CC(c)) { goto L_426627c; }
    c->x[10] = (uint64_t)(c->x[23] & 0xfffffffffffffff0ull);
    if (c->x[10] == 0) { goto L_426627c; }
    g_addsub_rs(c, 0x1d41fu);
    if (COND_CS(c)) { goto L_4266350; }
    c->x[8] = (uint64_t)(c->x[0] - c->x[22]);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_CS(c)) { goto L_4266350; }
L_426627c:;
    g_mov64(c, 0x2c8u);
    g_mov64(c, 0x9u);
L_4266284:;
    g_ldst_s(c, 0x1510au);
    g_ldst_s(c, 0x1412au);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4266284; }
L_4266294:;
    c->x[0] = (uint64_t)(c->x[0] + c->x[23]);
L_4266298:;
    g_st8_u(c, 0x1fu);
    goto L_426633c;
L_42662a0:;
    g_addsub_is(c, 0x2eebfu);
    if (COND_CS(c)) { goto L_42662bc; }
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14268u);
    g_mov64(c, 0x276u);
    if (c->x[21] != 0) { goto L_42662dc; }
    goto L_42662f0;
L_42662bc:;
    g_addi64(c, 0x102a8u);
    c->x[23] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x42662ccull; f_42c052c(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(c->x[23] | 0x1ull);
    g_stp64_d(c, 0x34ed5u);
    g_st64_u(c, 0x268u);
L_42662dc:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
    g_mov64(c, 0x2d3u);
L_42662f0:;
    g_ldst_x(c, 0x18567fu);
    goto L_426633c;
L_42662f8:;
    c->x[1] = 0x45c3c81ull;
    c->x[2] = (uint32_t)(0x31u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x426630cull; f_4250954(c);
    c->x[8] = (uint64_t)(0x45c3000ull);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0xa7fu);
    g_addi64(c, 0xcb3108u);
L_426631c:;
    g_ldst_s(c, 0x51d0au);
    c->x[9] = (uint32_t)(0x1au);
    g_ld64_u(c, 0x108u);
    v_st_u(c, 0x1260u);
    g_st8_u(c, 0x269u);
    g_ldst_s(c, 0x60e6au);
    g_ldst_s(c, 0x10e68u);
    g_st8_u(c, 0x3a7fu);
L_426633c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_4266350:;
    c->x[8] = (uint64_t)(c->x[22] + c->x[10]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[10]);
    g_mov64(c, 0x14bu);
    g_mov64(c, 0xcu);
L_4266360:;
    v_ld_s(c, 0x832c0u);
    g_addi64(c, 0x1056bu);
    v_st_s(c, 0x83180u);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_4266360; }
    g_addsub_rs(c, 0x1aaffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4266284; }
    __asm__ volatile("" ::: "memory"); goto L_4266294;
}
void f_426637c(Cpu *c) {
    FN_ENTER(0x426637cull);
L_426637c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld8_u(c, 0x288u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_42663b8; }
    g_ldp64_d(c, 0x15328u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1555u);
    goto L_42663c0;
L_42663b8:;
    c->x[21] = (uint32_t)(0x16u);
    c->x[25] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
L_42663c0:;
    g_addsub_rs(c, 0x1d73fu);
    if (COND_NE(c)) { goto L_4266400; }
    g_addsub_is(c, 0x226bfu);
    if (COND_NE(c)) { goto L_42663f4; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x42663f0ull; f_42c84dc(c);
    g_ld8_u(c, 0x288u);
L_42663f4:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_426640c; }
    g_addi64(c, 0x1296u);
    goto L_4266410;
L_4266400:;
    if ((uint32_t)c->x[9] == 0) { goto L_4266448; }
    g_ld64_u(c, 0xa98u);
    goto L_4266494;
L_426640c:;
    g_ld64_u(c, 0xa96u);
L_4266410:;
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe6ull);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_HI(c)) { goto L_426645c; }
    g_addi64(c, 0x12a8u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x29d528u);
    c->x[23] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_4266460; }
    g_addi64(c, 0x10108u);
    c->x[23] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_4266460;
L_4266448:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[25], 31) & 0xfffffffeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_ldst_s(c, 0x14288u);
    g_mov64(c, 0x298u);
    goto L_426649c;
L_426645c:;
    c->x[23] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_4266460:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4266468ull; f_42c052c(c);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x18u);
    hle_memcpy(c);
    g_addsub_is(c, 0x2cebfu);
    if (COND_EQ(c)) { goto L_4266488; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4266488ull; f_42cc1bc(c);
L_4266488:;
    c->x[8] = (uint64_t)(c->x[23] | 0x1ull);
    g_st64_u(c, 0xa98u);
    g_st64_u(c, 0x288u);
L_4266494:;
    g_addi64(c, 0x1328u);
    g_st64_u(c, 0x688u);
L_426649c:;
    c->x[8] = (uint64_t)(c->x[24] + c->x[25]);
    g_st8_u(c, 0x113u);
    g_st8_u(c, 0x51fu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_42664c0(Cpu *c) {
    FN_ENTER(0x42664c0ull);
L_42664c0:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x675u);
    goto L_42664ec;
L_42664e4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x42664ecull; f_42cc1bc(c);
L_42664ec:;
    g_ld64_u(c, 0xa76u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_426657c; }
    g_mov64(c, 0x2d7u);
    g_ldst_s(c, 0x1e0def4u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_42664ec; }
    g_ldst_s(c, 0x1e81ed8u);
    g_addsub_rs(c, 0x1d31fu);
    if (COND_EQ(c)) { goto L_426654c; }
L_4266514:;
    g_addi64(c, 0x30719u);
    g_ldst_s(c, 0x1e80ed9u);
    g_ldst_s(c, 0x1e81308u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_426652c; }
    g_ldst_s(c, 0x1f81f00u);
    c->x[30] = 0x426652cull; f_42cc1bc(c);
L_426652c:;
    g_ld8_u(c, 0x328u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_426653c; }
    g_ldst_s(c, 0x1e01f00u);
    c->x[30] = 0x426653cull; f_42cc1bc(c);
L_426653c:;
    g_ldst_s(c, 0x1e81ed8u);
    g_addsub_rs(c, 0x1d31fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4266514; }
    g_ld64_u(c, 0x2f4u);
L_426654c:;
    g_ldst_s(c, 0x1f81ec8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42664e4; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42664e4; }
    g_ldst_s(c, 0x1f01ec9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42664ec; }
    g_st64_u(c, 0x80114u);
    __asm__ volatile("" ::: "memory"); goto L_42664ec;
L_426657c:;
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_42665c8; }
    g_ld64_u(c, 0x1268u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_LS(c)) (void)subs64(c, c->x[9], c->x[0]); else c->nzcv = 0x0ull;
    if (COND_CS(c)) { goto L_42665b4; }
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    TAIL_CALL(f_42cc1bc(c));
L_42665b4:;
    g_ld64_u(c, 0xe69u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_42665c8; }
    g_st64_u(c, 0x80100u);
L_42665c8:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_42665e0(Cpu *c) {
    FN_ENTER(0x42665e0ull);
L_42665e0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_42666f8; }
    g_ld8_u(c, 0x268u);
    g_addsub_is(c, 0x9491fu);
    if (COND_EQ(c)) { goto L_4266638; }
    g_addsub_is(c, 0x9891fu);
    if (COND_EQ(c)) { goto L_4266670; }
    g_addsub_is(c, 0xb091fu);
    if (COND_NE(c)) { goto L_42666bc; }
    g_addi64(c, 0x1276u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4266634ull; f_4250ab4(c);
    goto L_426669c;
L_4266638:;
    g_addi64(c, 0x1276u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_42666f8; }
L_4266644:;
    g_ld8_u(c, 0x2c8u);
    g_addsub_is(c, 0x8a91fu);
    if (COND_EQ(c)) { goto L_42666f4; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4266660ull; f_42665e0(c);
    g_addsub_rs(c, 0x1d81fu);
    g_mov64(c, 0x16u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4266644; }
    goto L_42666f8;
L_4266670:;
    g_addi64(c, 0x1268u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_42666d8; }
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0xb491fu);
    if (COND_NE(c)) { goto L_42666d8; }
    g_addi64(c, 0x2276u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x426669cull; f_423b1a8(c);
L_426669c:;
    g_addsub_rs(c, 0x1d81fu);
    if (COND_EQ(c)) { goto L_42666f8; }
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_42666f8; }
    g_ldst_s(c, 0x15008u);
    g_addsub_is(c, 0x8a91fu);
    g_csel(c, 0x84c13u);
    goto L_42666f8;
L_42666bc:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a2u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_423d0c8(c));
L_42666d8:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a2u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_425948c(c));
L_42666f4:;
    g_addi64(c, 0x12d3u);
L_42666f8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
