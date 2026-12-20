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
void f_4247a18(Cpu *c);
void f_424a694(Cpu *c);
void f_424a798(Cpu *c);
void f_424a8d4(Cpu *c);
void f_424aa24(Cpu *c);
void f_424acb8(Cpu *c);
void f_424c124(Cpu *c);
void f_424dbe8(Cpu *c);
void f_424dd94(Cpu *c);
void f_424f02c(Cpu *c);
void f_424f2bc(Cpu *c);
void f_4250954(Cpu *c);
void f_42664c0(Cpu *c);
void f_42c052c(Cpu *c);
void f_42c384c(Cpu *c);
void f_42c84dc(Cpu *c);
void f_42cc1bc(Cpu *c);
static __attribute__((noinline, unused)) void f_4247a18_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_4247a18_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_4247a18_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_4247a18_c3(Cpu *c);
static __attribute__((noinline, unused)) void f_4247a18_c4(Cpu *c);
static __attribute__((noinline, unused)) void f_4247a18_c0(Cpu *c) {
    if ((uint32_t)c->pc != 0x4247a18u) { switch ((uint32_t)c->pc) { case 0x42480f0u: goto L_42480f0; case 0x42480f8u: goto L_42480f8; default: TAIL_CALL(rt_dispatch(c)); } }
L_4247a18:;
    g_addi64(c, 0x1207ffu);
    g_stp64_d(c, 0x317f7cu);
    g_stp64_d(c, 0x357f3au);
    g_stp64_d(c, 0x397ef8u);
    g_stp64_d(c, 0x3d7eb6u);
    g_stp64_d(c, 0x417e74u);
    g_stp64_d(c, 0x457fddu);
    g_addi64(c, 0x1103fdu);
    g_mov64(c, 0x7bu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x55u);
    c->x[8] = (uint64_t)(c->x[20] - c->x[19]);
    g_addsub_is(c, 0x4d1fu);
    if (COND_LT(c)) { c->pc = 0x4249e80u; TAIL_CALL(f_4247a18_c3(c)); }
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x15109u);
    g_addsub_is(c, 0x9893fu);
    g_csel(c, 0x84d16u);
    g_mov64(c, 0x2dcu);
    g_ld8_u(c, 0x2c8u);
    g_addsub_is(c, 0xb491fu);
    if (COND_EQ(c)) { goto L_4247ab0; }
    g_addsub_is(c, 0x9c91fu);
    if (COND_NE(c)) { goto L_4247b3c; }
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_4247b80; }
    g_addi64(c, 0x12c8u);
    g_st64_u(c, 0x2bfcu);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { c->pc = 0x4249814u; TAIL_CALL(f_4247a18_c3(c)); }
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0xe493fu);
    if (COND_NE(c)) { goto L_4247d6c; }
    g_mov64(c, 0x388u);
    c->x[26] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x2d109u);
    goto L_4247d70;
L_4247ab0:;
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { c->pc = 0x4249e70u; TAIL_CALL(f_4247a18_c3(c)); }
    g_addi64(c, 0x12d8u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4247accull; f_423b1a8(c);
    g_addsub_rs(c, 0x1e01fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[20]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { c->pc = 0x4249e6cu; TAIL_CALL(f_4247a18_c3(c)); }
    g_ld8_u(c, 0x8u);
    g_addi64(c, 0x1018u);
    g_addsub_is(c, 0x8a91fu);
    if (COND_EQ(c)) (void)subs64(c, c->x[24], c->x[20]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { c->pc = 0x4249e6cu; TAIL_CALL(f_4247a18_c3(c)); }
    g_ld8_u(c, 0x308u);
    g_addsub_is(c, 0xc891fu);
    if (COND_EQ(c)) { goto L_4247ed4; }
    g_addsub_is(c, 0xe691fu);
    if (COND_NE(c)) { goto L_4247f0c; }
    g_addi64(c, 0x2008u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { c->pc = 0x4249d28u; TAIL_CALL(f_4247a18_c3(c)); }
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0xbe93fu);
    if (COND_NE(c)) { c->pc = 0x424992cu; TAIL_CALL(f_4247a18_c3(c)); }
    g_addi64(c, 0x3009u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { c->pc = 0x4249d24u; TAIL_CALL(f_4247a18_c3(c)); }
    g_ld8_u(c, 0x129u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x1295fu);
    if (COND_HI(c)) { c->pc = 0x4249cf4u; TAIL_CALL(f_4247a18_c3(c)); }
    g_addi64(c, 0x4014u);
    c->pc = 0x4249d28u; TAIL_CALL(f_4247a18_c3(c));
L_4247b3c:;
    c->x[9] = (uint64_t)(c->x[20] - c->x[22]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_LT(c)) { goto L_4247c54; }
    g_addsub_is(c, 0xa691fu);
    if (COND_NE(c)) { goto L_4247b88; }
    g_ld8_u(c, 0x788u);
    g_addsub_is(c, 0xe891fu);
    if (COND_NE(c)) { goto L_4247b88; }
    g_addi64(c, 0x22c8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4247fdc; }
    g_ld8_u(c, 0xb89u);
    c->x[23] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x32cau);
    g_addsub_is(c, 0x9893fu);
    g_csel(c, 0x82158u);
    goto L_4247b90;
L_4247b80:;
    g_st64_u(c, 0x2bf4u);
    c->pc = 0x4249814u; TAIL_CALL(f_4247a18_c3(c));
L_4247b88:;
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x398u);
L_4247b90:;
    g_mov64(c, 0x300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4247ba0ull; f_424f2bc(c);
    g_mov64(c, 0x19u);
    g_addsub_rs(c, 0x1e33fu);
    g_csel(c, 0x866d8u);
    if (((c->x[23] >> 0) & 1) != 0) { goto L_4247bdc; }
    if (COND_EQ(c)) { goto L_4247bdc; }
    g_ldp64_d(c, 0x15509u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_4247c54; }
    c->x[2] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x30500u);
    g_addi64(c, 0xb7e042u);
    c->x[3] = (uint32_t)(0x5u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4247bd8ull; f_424a798(c);
    g_mov64(c, 0x338u);
L_4247bdc:;
    g_addsub_rs(c, 0x1db1fu);
    if (COND_EQ(c)) { goto L_4247c54; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_EQ(c)) { c->pc = 0x4249e7cu; TAIL_CALL(f_4247a18_c3(c)); }
    g_ld8_u(c, 0x308u);
    g_addsub_is(c, 0x9291fu);
    if (COND_NE(c)) { goto L_4247e88; }
    g_ldp64_d(c, 0x15509u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { c->pc = 0x4249e80u; TAIL_CALL(f_4247a18_c3(c)); }
    g_ld64_u(c, 0xea9u);
    g_addi64(c, 0x30501u);
    g_addi64(c, 0x603e0u);
    g_addi64(c, 0x803e2u);
    g_st64_u(c, 0x43e9u);
    c->x[30] = 0x4247c1cull; f_424aa24(c);
    g_ldp64_d(c, 0xb5549u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { c->pc = 0x4249824u; TAIL_CALL(f_4247a18_c3(c)); }
    g_ldp64_d(c, 0x197d48u);
    g_ld64_u(c, 0x3febu);
    g_stp64_d(c, 0x12548u);
    g_ld64_u(c, 0x3be8u);
    g_stp64_d(c, 0x52568u);
    g_ld64_u(c, 0x16a8u);
    g_stp64_d(c, 0x1b7fffu);
    g_st64_u(c, 0x33ffu);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x16a8u);
    c->pc = 0x4249b9cu; TAIL_CALL(f_4247a18_c3(c));
L_4247c54:;
    g_mov64(c, 0x380u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4247c64ull; f_424c124(c);
    g_mov64(c, 0x17u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_4247d64; }
    g_addsub_rs(c, 0x1d2ffu);
    if (COND_EQ(c)) { goto L_4247d64; }
    g_ld8_u(c, 0x2e8u);
    g_addsub_is(c, 0x9291fu);
    if (COND_NE(c)) { goto L_4247d64; }
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4247c94ull; f_424acb8(c);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1de9fu);
    if (COND_EQ(c)) { goto L_4247e90; }
    g_ldp64_d(c, 0x15509u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { c->pc = 0x4249e80u; TAIL_CALL(f_4247a18_c3(c)); }
    g_addi64(c, 0x30501u);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x4247cccull; f_424a694(c);
    g_ld64_u(c, 0x6bau);
    g_addi64(c, 0x30756u);
    g_mov64(c, 0x357u);
L_4247cd8:;
    g_addi64(c, 0x306f8u);
    g_st64_u(c, 0x6b8u);
    g_ldst_s(c, 0x1e812e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247cf0; }
    g_ldst_s(c, 0x1f81ee0u);
    c->x[30] = 0x4247cf0ull; f_42cc1bc(c);
L_4247cf0:;
    g_ld8_u(c, 0x308u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247d00; }
    g_ldst_s(c, 0x1e01ee0u);
    c->x[30] = 0x4247d00ull; f_42cc1bc(c);
L_4247d00:;
    g_ld64_u(c, 0x6b7u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4247cd8; }
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { c->pc = 0x424988cu; TAIL_CALL(f_4247a18_c3(c)); }
    g_mov64(c, 0x355u);
    g_addi64(c, 0x787a9u);
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_ldst_s(c, 0x1a0d2a8u);
    g_ldst_s(c, 0x18813b6u);
    c->x[1] = (uint32_t)(0x16u);
    g_ldp64_d(c, 0xe5770au);
    (void)(logic32(c, (uint32_t)c->x[22] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[22], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x86127u);
    g_csel(c, 0x82977u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247d54; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_4247d54:;
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x42498e4u; TAIL_CALL(f_4247a18_c3(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[25] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    c->pc = 0x42498e8u; TAIL_CALL(f_4247a18_c3(c));
L_4247d64:;
    g_mov64(c, 0x274u);
    c->pc = 0x4249e7cu; TAIL_CALL(f_4247a18_c3(c));
L_4247d6c:;
    c->x[26] = (uint32_t)(0u | 0u);
L_4247d70:;
    g_addsub_is(c, 0xac93fu);
    if (COND_NE(c)) { goto L_4247d80; }
    g_ldst_s(c, 0x1d109u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] | 0x2u);
L_4247d80:;
    g_addsub_is(c, 0x9693fu);
    g_csel(c, 0x20ffeau);
    g_csel(c, 0x28a119u);
    g_addsub_rs(c, 0x1d33fu);
    if (COND_EQ(c)) { c->pc = 0x4249814u; TAIL_CALL(f_4247a18_c3(c)); }
    g_st32_u(c, 0x66bfu);
    g_ld8_u(c, 0x328u);
    g_addsub_is(c, 0x9e91fu);
    if (COND_EQ(c)) { goto L_4247db4; }
    g_addsub_is(c, 0xa491fu);
    if (COND_NE(c)) { goto L_4247dc0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_4247db8;
L_4247db4:;
    c->x[8] = (uint32_t)(0u | 0x2u);
L_4247db8:;
    g_addi64(c, 0x1339u);
    g_st32_u(c, 0x66a8u);
L_4247dc0:;
    g_st32_u(c, 0x4beau);
    g_ldp64_d(c, 0x3552au);
    g_st64_u(c, 0x17fbu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_4247df0; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    v_stp_p(c, 0xd2800u);
    v_st_u(c, 0x1140u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x30108u);
    g_st64_u(c, 0x6a8u);
    goto L_4248068;
L_4247df0:;
    g_ld64_u(c, 0x2a8u);
    c->x[24] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[11] = (uint64_t)(0ull | 0x1ull);
    c->x[23] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    c->x[28] = (uint64_t)(c->x[11] + c->x[10] * c->x[24]);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffffffffull) | 0x555000000000000ull);
    g_addsub_rs(c, 0x1df9fu);
    if (COND_LS(c)) { goto L_4247e44; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x4247e3cull; f_42c84dc(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xaa9u);
L_4247e44:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[24]);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x2aa000000000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_4247e98; }
    g_ld64_u(c, 0x6aau);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1f13fu);
    g_csel(c, 0x9a797u);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    if (c->x[23] != 0) { goto L_4247ea8; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4247f68;
L_4247e88:;
    g_mov64(c, 0x314u);
    c->pc = 0x4249e7cu; TAIL_CALL(f_4247a18_c3(c));
L_4247e90:;
    g_mov64(c, 0x274u);
    c->pc = 0x4249e7cu; TAIL_CALL(f_4247a18_c3(c));
L_4247e98:;
    g_ld64_u(c, 0x6a9u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[24]);
L_4247ea8:;
    g_ld64_u(c, 0xea9u);
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[23] * c->x[8]);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_4247f60; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x4247ed0ull; f_42c052c(c);
    goto L_4247f68;
L_4247ed4:;
    g_addi64(c, 0x2008u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { c->pc = 0x4249e6cu; TAIL_CALL(f_4247a18_c3(c)); }
    g_ld8_u(c, 0x809u);
    g_addi64(c, 0x300au);
    g_addsub_is(c, 0xdc93fu);
    g_csel(c, 0x82149u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { c->pc = 0x42499c8u; TAIL_CALL(f_4247a18_c3(c)); }
    g_ld8_u(c, 0x12au);
    g_addsub_is(c, 0x6095fu);
    if (COND_NE(c)) { c->pc = 0x424999cu; TAIL_CALL(f_4247a18_c3(c)); }
    g_addi64(c, 0x1128u);
    c->pc = 0x42499c8u; TAIL_CALL(f_4247a18_c3(c));
L_4247f0c:;
    g_mov64(c, 0x300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x363u);
    c->x[30] = 0x4247f20ull; f_4247a18(c);
    g_addsub_rs(c, 0x1e01fu);
    if (COND_EQ(c)) { c->pc = 0x424989cu; TAIL_CALL(f_4247a18_c3(c)); }
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { c->pc = 0x4249ed8u; TAIL_CALL(f_4247a18_c4(c)); }
    g_ld8_u(c, 0x8u);
    g_addsub_is(c, 0xbe91fu);
    if (COND_NE(c)) { c->pc = 0x4249aa4u; TAIL_CALL(f_4247a18_c3(c)); }
    g_addi64(c, 0x1008u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { c->pc = 0x4249ed4u; TAIL_CALL(f_4247a18_c4(c)); }
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x1293fu);
    if (COND_HI(c)) { c->pc = 0x4249ea4u; TAIL_CALL(f_4247a18_c4(c)); }
    g_addi64(c, 0x2014u);
    c->pc = 0x4249ed8u; TAIL_CALL(f_4247a18_c4(c));
L_4247f60:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_4247f68:;
    c->x[9] = (uint32_t)(0u | 0x30u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint64_t)(c->x[0] + c->x[24] * c->x[9]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[23] * c->x[9]);
    g_addi64(c, 0x3010au);
    v_stp_p(c, 0xd2000u);
    v_st_u(c, 0x1100u);
    g_ldp64_d(c, 0x1557bu);
    g_addsub_rs(c, 0x1ed7fu);
    if (COND_EQ(c)) { goto L_4247fe8; }
L_4247f90:;
    g_ldst_s(c, 0x1e01d6cu);
    g_ldst_s(c, 0x1e00d0cu);
    v_ld_s(c, 0xe81161u);
    v_st_s(c, 0xe81101u);
    g_ldst_s(c, 0x1f81d6cu);
    g_ldst_s(c, 0x1d00d7fu);
    v_st_s(c, 0xec1160u);
    g_ldst_s(c, 0x1f80d0cu);
    g_addi64(c, 0x3056cu);
    v_ld_s(c, 0xf41161u);
    g_addsub_rs(c, 0x1b37fu);
    v_st_s(c, 0xf41101u);
    g_addi64(c, 0x30508u);
    v_st_s(c, 0xf81160u);
    g_ldst_s(c, 0x1e80d7fu);
    g_mov64(c, 0x18bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4247f90; }
    g_ldp64_d(c, 0x15778u);
    goto L_4247fec;
L_4247fdc:;
    c->x[23] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x298u);
    __asm__ volatile("" ::: "memory"); goto L_4247b90;
L_4247fe8:;
    g_mov64(c, 0x378u);
L_4247fec:;
    g_ld64_u(c, 0xab7u);
    g_addsub_rs(c, 0x1e37fu);
    g_stp64_d(c, 0x15548u);
    g_st64_u(c, 0xaa9u);
    if (COND_EQ(c)) { goto L_4248030; }
L_4248000:;
    g_ldst_s(c, 0x1e81368u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4248010; }
    g_ldst_s(c, 0x1f81f60u);
    c->x[30] = 0x4248010ull; f_42cc1bc(c);
L_4248010:;
    g_ldst_s(c, 0x1d01368u);
    g_addi64(c, 0x3077cu);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4248024; }
    g_ldst_s(c, 0x1e01f60u);
    c->x[30] = 0x4248024ull; f_42cc1bc(c);
L_4248024:;
    g_addsub_rs(c, 0x1f31fu);
    g_mov64(c, 0x39bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4248000; }
L_4248030:;
    if (c->x[24] == 0) { goto L_4248068; }
    g_ld64_u(c, 0xea8u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_HI(c)) { goto L_4248060; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_CC(c)) { goto L_4248060; }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a6ffu);
    if (COND_NE(c)) { goto L_4248068; }
    g_st64_u(c, 0x80118u);
    goto L_4248068;
L_4248060:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x4248068ull; f_42cc1bc(c);
L_4248068:;
    c->x[8] = (uint64_t)(c->x[20] - c->x[25]);
    g_addsub_is(c, 0x4d1fu);
    if (COND_LT(c)) { goto L_42480b0; }
    g_ld8_u(c, 0x328u);
    g_ld32_u(c, 0x4bf7u);
    g_addsub_is(c, 0xa691fu);
    if (COND_NE(c)) { goto L_42480b4; }
    g_ld8_u(c, 0x728u);
    g_addsub_is(c, 0xe891fu);
    if (COND_NE(c)) { goto L_42480b4; }
    g_ld64_u(c, 0x6a8u);
    c->x[1] = 0x45c38cdull;
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x2339u);
    g_addi64(c, 0x30500u);
    c->x[30] = 0x42480acull; f_4250954(c);
    goto L_42480b4;
L_42480b0:;
    g_ld32_u(c, 0x4bf7u);
L_42480b4:;
    g_addsub_rs(c, 0x1d33fu);
    if (COND_EQ(c)) { c->pc = 0x4249708u; TAIL_CALL(f_4247a18_c3(c)); }
    c->x[8] = (uint32_t)((uint32_t)c->x[26] | (uint32_t)c->x[23]);
    g_st32_u(c, 0x4bffu);
    c->x[28] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x27e8u);
    g_addi64(c, 0x803e8u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_st64_u(c, 0x1be8u);
    g_addi64(c, 0x382a8u);
    g_st64_u(c, 0x1fe8u);
    g_addi64(c, 0x787a8u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_st64_u(c, 0x23e8u);
    goto L_42480f8;
L_42480f0:;
    c->x[28] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x319u);
L_42480f8:;
    g_ld8_u(c, 0x328u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x44u);
    g_addsub_is(c, 0x2091fu);
    if (COND_HI(c)) { goto L_42481e4; }
    c->x[9] = 0x45c2968ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x424811cu: goto L_424811c; case 0x42481ccu: goto L_42481cc; case 0x42481e4u: goto L_42481e4; case 0x4248278u: goto L_4248278; case 0x4248344u: c->pc = 0x4248344u; TAIL_CALL(f_4247a18_c1(c)); case 0x424835cu: c->pc = 0x424835cu; TAIL_CALL(f_4247a18_c1(c)); case 0x4249748u: c->pc = 0x4249748u; TAIL_CALL(f_4247a18_c3(c)); default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_424811c:;
    g_addi64(c, 0x1328u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4248138; }
    g_ld8_u(c, 0x108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x20u);
    g_addsub_is(c, 0xe891fu);
    if (COND_NE(c)) { goto L_42481e4; }
L_4248138:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4248148ull; f_424f02c(c);
    g_mov64(c, 0x18u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_EQ(c)) { c->pc = 0x4249814u; TAIL_CALL(f_4247a18_c3(c)); }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_EQ(c)) { c->pc = 0x4249814u; TAIL_CALL(f_4247a18_c3(c)); }
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x803e0u);
    g_addi64(c, 0x30501u);
    c->x[30] = 0x424816cull; f_424a694(c);
    g_ld64_u(c, 0x6bau);
    g_addi64(c, 0x30757u);
    g_mov64(c, 0x35bu);
L_4248178:;
    g_addi64(c, 0x3077cu);
    g_st64_u(c, 0x6bcu);
    g_ldst_s(c, 0x1e81368u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4248190; }
    g_ldst_s(c, 0x1f81f60u);
    c->x[30] = 0x4248190ull; f_42cc1bc(c);
L_4248190:;
    g_ld8_u(c, 0x388u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42481a0; }
    g_ldst_s(c, 0x1e01f60u);
    c->x[30] = 0x42481a0ull; f_42cc1bc(c);
L_42481a0:;
    g_ld64_u(c, 0x6bbu);
    g_addsub_rs(c, 0x1df7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4248178; }
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { c->pc = 0x424863cu; TAIL_CALL(f_4247a18_c1(c)); }
    g_mov64(c, 0x359u);
    g_ldst_s(c, 0x1a0d328u);
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x4248654u; TAIL_CALL(f_4247a18_c1(c)); }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    c->pc = 0x4248658u; TAIL_CALL(f_4247a18_c1(c));
L_42481cc:;
    g_addi64(c, 0x1328u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { c->pc = 0x42483f0u; TAIL_CALL(f_4247a18_c1(c)); }
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0xe891fu);
    if (COND_NE(c)) { c->pc = 0x42483f0u; TAIL_CALL(f_4247a18_c1(c)); }
L_42481e4:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x42481f4ull; f_424f2bc(c);
    g_mov64(c, 0x18u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_EQ(c)) { c->pc = 0x4249814u; TAIL_CALL(f_4247a18_c3(c)); }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_EQ(c)) { c->pc = 0x4249814u; TAIL_CALL(f_4247a18_c3(c)); }
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x803e0u);
    g_addi64(c, 0x30501u);
    c->x[30] = 0x4248218ull; f_424a694(c);
    g_ld64_u(c, 0x6b7u);
    g_addi64(c, 0x306fau);
    g_mov64(c, 0x2fbu);
L_4248224:;
    g_addi64(c, 0x3077cu);
    g_st64_u(c, 0x6bcu);
    g_ldst_s(c, 0x1e81368u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424823c; }
    g_ldst_s(c, 0x1f81f60u);
    c->x[30] = 0x424823cull; f_42cc1bc(c);
L_424823c:;
    g_ld8_u(c, 0x388u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424824c; }
    g_ldst_s(c, 0x1e01f60u);
    c->x[30] = 0x424824cull; f_42cc1bc(c);
L_424824c:;
    g_ld64_u(c, 0x6bbu);
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4248224; }
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1e91fu);
    if (COND_EQ(c)) { c->pc = 0x4248484u; TAIL_CALL(f_4247a18_c1(c)); }
    g_mov64(c, 0x2f9u);
    g_ldst_s(c, 0x1a0d328u);
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x4248490u; TAIL_CALL(f_4247a18_c1(c)); }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    c->pc = 0x4248494u; TAIL_CALL(f_4247a18_c1(c));
L_4248278:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4248288ull; f_424acb8(c);
    g_mov64(c, 0x18u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_EQ(c)) { c->pc = 0x4249814u; TAIL_CALL(f_4247a18_c3(c)); }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_EQ(c)) { c->pc = 0x4249814u; TAIL_CALL(f_4247a18_c3(c)); }
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x803e0u);
    g_addi64(c, 0x30501u);
    c->x[30] = 0x42482acull; f_424a694(c);
    g_ld64_u(c, 0x6b7u);
    g_addi64(c, 0x306fau);
    g_mov64(c, 0x2fbu);
L_42482b8:;
    g_addi64(c, 0x3077cu);
    g_st64_u(c, 0x6bcu);
    g_ldst_s(c, 0x1e81368u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42482d0; }
    g_ldst_s(c, 0x1f81f60u);
    c->x[30] = 0x42482d0ull; f_42cc1bc(c);
L_42482d0:;
    g_ld8_u(c, 0x388u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42482e0; }
    g_ldst_s(c, 0x1e01f60u);
    c->x[30] = 0x42482e0ull; f_42cc1bc(c);
L_42482e0:;
    g_ld64_u(c, 0x6bbu);
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42482b8; }
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1e91fu);
    if (COND_EQ(c)) { c->pc = 0x42484f8u; TAIL_CALL(f_4247a18_c1(c)); }
    g_mov64(c, 0x2fau);
    c->x[1] = (uint32_t)(0x16u);
    g_ldst_s(c, 0x1a0d348u);
    g_ld8_u(c, 0x203ebu);
    g_ldp64_d(c, 0x237f29u);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x1u));
    g_st64_u(c, 0xfebu);
    c->x[10] = (uint64_t)(ROR64(c->x[11], 1) & 0x7fffffffffffffffull);
    g_ld64_u(c, 0x1bebu);
    g_csel(c, 0x8255bu);
    g_csel(c, 0x86567u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4248334; }
    g_ld64_u(c, 0x348u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_4248334:;
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x4248548u; TAIL_CALL(f_4247a18_c1(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[28] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    c->pc = 0x424854cu; TAIL_CALL(f_4247a18_c1(c));
}
static __attribute__((noinline, unused)) void f_4247a18_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x4248344u) { switch ((uint32_t)c->pc) { case 0x424835cu: goto L_424835c; case 0x42483f0u: goto L_42483f0; case 0x4248484u: goto L_4248484; case 0x4248490u: goto L_4248490; case 0x4248494u: goto L_4248494; case 0x42484f8u: goto L_42484f8; case 0x4248548u: goto L_4248548; case 0x424854cu: goto L_424854c; case 0x424863cu: goto L_424863c; case 0x4248654u: goto L_4248654; case 0x4248658u: goto L_4248658; default: TAIL_CALL(rt_dispatch(c)); } }
L_4248344:;
    g_addi64(c, 0x1338u);
    g_addsub_rs(c, 0x1d31fu);
    if (COND_EQ(c)) { c->pc = 0x4249814u; TAIL_CALL(f_4247a18_c3(c)); }
    c->x[28] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x319u);
    c->pc = 0x42480f8u; TAIL_CALL(f_4247a18_c0(c));
L_424835c:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x424836cull; f_424dd94(c);
    g_mov64(c, 0x18u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_EQ(c)) { c->pc = 0x4249814u; TAIL_CALL(f_4247a18_c3(c)); }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_EQ(c)) { c->pc = 0x4249814u; TAIL_CALL(f_4247a18_c3(c)); }
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x803e0u);
    g_addi64(c, 0x30501u);
    c->x[30] = 0x4248390ull; f_424a694(c);
    g_ld64_u(c, 0x6bau);
    g_addi64(c, 0x30757u);
    g_mov64(c, 0x35bu);
L_424839c:;
    g_addi64(c, 0x3077cu);
    g_st64_u(c, 0x6bcu);
    g_ldst_s(c, 0x1e81368u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42483b4; }
    g_ldst_s(c, 0x1f81f60u);
    c->x[30] = 0x42483b4ull; f_42cc1bc(c);
L_42483b4:;
    g_ld8_u(c, 0x388u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42483c4; }
    g_ldst_s(c, 0x1e01f60u);
    c->x[30] = 0x42483c4ull; f_42cc1bc(c);
L_42483c4:;
    g_ld64_u(c, 0x6bbu);
    g_addsub_rs(c, 0x1df7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_424839c; }
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_4248508; }
    g_mov64(c, 0x359u);
    g_ldst_s(c, 0x1a0d328u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_424857c; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4248580;
L_42483f0:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4248400ull; f_424c124(c);
    g_mov64(c, 0x18u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_EQ(c)) { c->pc = 0x4249814u; TAIL_CALL(f_4247a18_c3(c)); }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_EQ(c)) { c->pc = 0x4249814u; TAIL_CALL(f_4247a18_c3(c)); }
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x803e0u);
    g_addi64(c, 0x30501u);
    c->x[30] = 0x4248424ull; f_424a694(c);
    g_ld64_u(c, 0x6bau);
    g_addi64(c, 0x30757u);
    g_mov64(c, 0x35bu);
L_4248430:;
    g_addi64(c, 0x3077cu);
    g_st64_u(c, 0x6bcu);
    g_ldst_s(c, 0x1e81368u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4248448; }
    g_ldst_s(c, 0x1f81f60u);
    c->x[30] = 0x4248448ull; f_42cc1bc(c);
L_4248448:;
    g_ld8_u(c, 0x388u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4248458; }
    g_ldst_s(c, 0x1e01f60u);
    c->x[30] = 0x4248458ull; f_42cc1bc(c);
L_4248458:;
    g_ld64_u(c, 0x6bbu);
    g_addsub_rs(c, 0x1df7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4248430; }
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_4248648; }
    g_mov64(c, 0x359u);
    g_ldst_s(c, 0x1a0d328u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42486f0; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_42486f4;
L_4248484:;
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x338u);
    c->pc = 0x4248e2cu; TAIL_CALL(f_4247a18_c2(c));
L_4248490:;
    g_ldst_s(c, 0x1a81ee8u);
L_4248494:;
    if (c->x[8] == 0) { goto L_4248514; }
    c->x[1] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x787a0u);
    g_addi64(c, 0x803e2u);
    g_addi64(c, 0xb81021u);
    c->x[30] = 0x42484acull; f_424dbe8(c);
    g_ldst_s(c, 0x18813a9u);
    c->x[1] = (uint32_t)(0x16u);
    g_ldp64_d(c, 0xe5758au);
    g_ld64_u(c, 0x23e8u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_st64_u(c, 0x27ecu);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x83107u);
    g_ld8_u(c, 0x328u);
    g_csel(c, 0x8297bu);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42484e4; }
    g_ld64_u(c, 0x328u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_42484e4:;
    c->x[26] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42485f8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[28] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_42485fc;
L_42484f8:;
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x338u);
    goto L_4248b44;
L_4248508:;
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x338u);
    c->pc = 0x4249110u; TAIL_CALL(f_4247a18_c2(c));
L_4248514:;
    g_addi64(c, 0x803e8u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_EQ(c)) { goto L_4248ba8; }
    g_ld8_u(c, 0x203e8u);
    g_ldp64_d(c, 0x237d2au);
    g_ld64_u(c, 0x1bebu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82561u);
    g_csel(c, 0x82902u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x4248544ull; f_4250954(c);
    goto L_4248ba8;
L_4248548:;
    g_ldst_s(c, 0x1a81efcu);
L_424854c:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[28]);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CS(c)) { goto L_42485e4; }
    c->x[8] = (uint64_t)(c->x[27] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[28]);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x383u);
    g_mov64(c, 0x384u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x366u);
    c->x[30] = 0x4248578ull; f_424a8d4(c);
    goto L_42488c4;
L_424857c:;
    g_ldst_s(c, 0x1a81f48u);
L_4248580:;
    if (c->x[8] == 0) { goto L_42486bc; }
    c->x[1] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x787a0u);
    g_addi64(c, 0x803e2u);
    g_addi64(c, 0xb81021u);
    c->x[30] = 0x4248598ull; f_424dbe8(c);
    g_ldst_s(c, 0x18813a9u);
    c->x[1] = (uint32_t)(0x16u);
    g_ldp64_d(c, 0xe5758au);
    g_ld64_u(c, 0x23e8u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_st64_u(c, 0x27ecu);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x83107u);
    g_ld8_u(c, 0x328u);
    g_csel(c, 0x8297bu);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42485d0; }
    g_ld64_u(c, 0x328u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_42485d0:;
    c->x[23] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4248758; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[28] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_424875c;
L_42485e4:;
    if (c->x[27] == 0) { goto L_42488c4; }
    g_st64_u(c, 0xbf9u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_424888c; }
    g_addi64(c, 0x1359u);
    goto L_4248890;
L_42485f8:;
    g_ldst_s(c, 0x1a81efcu);
L_42485fc:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[28]);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CS(c)) { goto L_424862c; }
    c->x[8] = (uint64_t)(c->x[27] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[28]);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x383u);
    g_mov64(c, 0x384u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x366u);
    c->x[30] = 0x4248628ull; f_424a8d4(c);
    goto L_4248b9c;
L_424862c:;
    if (c->x[27] == 0) { goto L_4248b9c; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4248b60; }
    g_addi64(c, 0x1328u);
    goto L_4248b64;
L_424863c:;
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x338u);
    c->pc = 0x42493fcu; TAIL_CALL(f_4247a18_c2(c));
L_4248648:;
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x338u);
    c->pc = 0x42496e8u; TAIL_CALL(f_4247a18_c3(c));
L_4248654:;
    g_ldst_s(c, 0x1a81f48u);
L_4248658:;
    if (c->x[8] == 0) { goto L_424879c; }
    c->x[1] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x787a0u);
    g_addi64(c, 0x803e2u);
    g_addi64(c, 0xb81021u);
    c->x[30] = 0x4248670ull; f_424dbe8(c);
    g_ldst_s(c, 0x18813a9u);
    c->x[1] = (uint32_t)(0x16u);
    g_ldp64_d(c, 0xe5758au);
    g_ld64_u(c, 0x23e8u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_st64_u(c, 0x27ecu);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x83107u);
    g_ld8_u(c, 0x328u);
    g_csel(c, 0x8297bu);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42486a8; }
    g_ld64_u(c, 0x328u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_42486a8:;
    c->x[23] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4248804; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[28] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_4248808;
L_42486bc:;
    g_addi64(c, 0x803e8u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_EQ(c)) { c->pc = 0x4248e8cu; TAIL_CALL(f_4247a18_c2(c)); }
    g_ld8_u(c, 0x203e8u);
    g_ldp64_d(c, 0x237d2au);
    g_ld64_u(c, 0x1bebu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82561u);
    g_csel(c, 0x82902u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x42486ecull; f_4250954(c);
    c->pc = 0x4248e8cu; TAIL_CALL(f_4247a18_c2(c));
L_42486f0:;
    g_ldst_s(c, 0x1a81f48u);
L_42486f4:;
    if (c->x[8] == 0) { goto L_42487d0; }
    c->x[1] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x787a0u);
    g_addi64(c, 0x803e2u);
    g_addi64(c, 0xb81021u);
    c->x[30] = 0x424870cull; f_424dbe8(c);
    g_ldst_s(c, 0x18813a9u);
    c->x[1] = (uint32_t)(0x16u);
    g_ldp64_d(c, 0xe5758au);
    g_ld64_u(c, 0x23e8u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_st64_u(c, 0x27ecu);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x83107u);
    g_ld8_u(c, 0x328u);
    g_csel(c, 0x8297bu);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4248744; }
    g_ld64_u(c, 0x328u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_4248744:;
    c->x[23] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4248848; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[28] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_424884c;
L_4248758:;
    g_ldst_s(c, 0x1a81f5cu);
L_424875c:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[28]);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CS(c)) { goto L_424878c; }
    c->x[8] = (uint64_t)(c->x[27] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[28]);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x383u);
    g_mov64(c, 0x384u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x366u);
    c->x[30] = 0x4248788ull; f_424a8d4(c);
    c->pc = 0x4248e80u; TAIL_CALL(f_4247a18_c2(c));
L_424878c:;
    if (c->x[27] == 0) { c->pc = 0x4248e80u; TAIL_CALL(f_4247a18_c2(c)); }
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x4248e44u; TAIL_CALL(f_4247a18_c2(c)); }
    g_addi64(c, 0x1328u);
    c->pc = 0x4248e48u; TAIL_CALL(f_4247a18_c2(c));
L_424879c:;
    g_addi64(c, 0x803e8u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_EQ(c)) { c->pc = 0x4249178u; TAIL_CALL(f_4247a18_c2(c)); }
    g_ld8_u(c, 0x203e8u);
    g_ldp64_d(c, 0x237d2au);
    g_ld64_u(c, 0x1bebu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82561u);
    g_csel(c, 0x82902u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x42487ccull; f_4250954(c);
    c->pc = 0x4249178u; TAIL_CALL(f_4247a18_c2(c));
L_42487d0:;
    g_addi64(c, 0x803e8u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_EQ(c)) { c->pc = 0x42496dcu; TAIL_CALL(f_4247a18_c3(c)); }
    g_ld8_u(c, 0x203e8u);
    g_ldp64_d(c, 0x237d2au);
    g_ld64_u(c, 0x1bebu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82561u);
    g_csel(c, 0x82902u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x4248800ull; f_4250954(c);
    c->pc = 0x42496dcu; TAIL_CALL(f_4247a18_c3(c));
L_4248804:;
    g_ldst_s(c, 0x1a81f5cu);
L_4248808:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[28]);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CS(c)) { goto L_4248838; }
    c->x[8] = (uint64_t)(c->x[27] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[28]);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x383u);
    g_mov64(c, 0x384u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x366u);
    c->x[30] = 0x4248834ull; f_424a8d4(c);
    c->pc = 0x424916cu; TAIL_CALL(f_4247a18_c2(c));
L_4248838:;
    if (c->x[27] == 0) { c->pc = 0x424916cu; TAIL_CALL(f_4247a18_c2(c)); }
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x4249130u; TAIL_CALL(f_4247a18_c2(c)); }
    g_addi64(c, 0x1328u);
    c->pc = 0x4249134u; TAIL_CALL(f_4247a18_c2(c));
L_4248848:;
    g_ldst_s(c, 0x1a81f5cu);
L_424884c:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[28]);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CS(c)) { goto L_424887c; }
    c->x[8] = (uint64_t)(c->x[27] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[28]);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x383u);
    g_mov64(c, 0x384u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x366u);
    c->x[30] = 0x4248878ull; f_424a8d4(c);
    c->pc = 0x4249458u; TAIL_CALL(f_4247a18_c2(c));
L_424887c:;
    if (c->x[27] == 0) { c->pc = 0x4249458u; TAIL_CALL(f_4247a18_c2(c)); }
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x424941cu; TAIL_CALL(f_4247a18_c2(c)); }
    g_addi64(c, 0x1328u);
    c->pc = 0x4249420u; TAIL_CALL(f_4247a18_c2(c));
L_424888c:;
    g_ldst_s(c, 0x1b01ef9u);
L_4248890:;
    c->x[0] = (uint64_t)(c->x[25] + c->x[28]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x362u);
    hle_memcpy(c);
    g_ld8_u(c, 0x349u);
    c->x[8] = (uint64_t)(c->x[28] + c->x[27]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42488b8; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x349u);
    goto L_42488bc;
L_42488b8:;
    g_ldst_s(c, 0x1a80ee8u);
L_42488bc:;
    g_ldst_x(c, 0x18233fu);
    g_ld64_u(c, 0xbf9u);
L_42488c4:;
    g_ld64_u(c, 0x6a8u);
    g_ld64_u(c, 0xea9u);
    g_addi64(c, 0x30501u);
    g_st64_u(c, 0x2fe9u);
    g_addi64(c, 0x603e0u);
    g_addi64(c, 0x583e2u);
    c->x[30] = 0x42488e0ull; f_424aa24(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ldp64_d(c, 0xb552au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_424891c; }
    g_ldp64_d(c, 0x197d28u);
    g_ld64_u(c, 0x3febu);
    g_stp64_d(c, 0x12928u);
    g_ld64_u(c, 0x3be8u);
    g_stp64_d(c, 0x52968u);
    g_ld64_u(c, 0x16a8u);
    v_st_u(c, 0xd3e0u);
    g_st64_u(c, 0x3bffu);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x16a8u);
    goto L_4248b3c;
L_424891c:;
    g_ld64_u(c, 0x12a8u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1157u);
    c->x[10] = (uint64_t)(ROR64(c->x[23], 59) & 0x1full);
    if (c->x[10] == 0) { goto L_4248960; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    c->x[2] = (uint32_t)(0x130u);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x4248954ull; f_42c84dc(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x12a8u);
    g_ld64_u(c, 0x1aa9u);
L_4248960:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[11] = (uint64_t)(0ull | 0x3ffffffffffffffull);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_42489a4; }
    g_ld64_u(c, 0x16aau);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1dd3fu);
    g_csel(c, 0x9a6f7u);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    g_ldst_s(c, 0x1a00fbfu);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    g_ld64_u(c, 0x1fe8u);
    g_ldst_s(c, 0x1a80fa8u);
    if (c->x[23] != 0) { goto L_42489c0; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_42489f4;
L_42489a4:;
    g_ld64_u(c, 0x16a9u);
    c->x[23] = (uint64_t)(0ull | 0x7ffffffffffffffull);
    g_ldst_s(c, 0x1a00fbfu);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    g_ld64_u(c, 0x1fe8u);
    g_ldst_s(c, 0x1a80fa8u);
L_42489c0:;
    g_ld64_u(c, 0x109u);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_42489ec; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x42489e4ull; f_42c052c(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    goto L_42489f4;
L_42489ec:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_42489f4:;
    c->x[8] = (uint64_t)(c->x[0] + (c->x[25] << 5));
    g_ld64_u(c, 0x33e9u);
    c->x[10] = (uint64_t)(c->x[0] + (c->x[23] << 5));
    g_ldst_s(c, 0x1900fa8u);
    g_ldst_s(c, 0x1a00faau);
    g_st64_u(c, 0x51fu);
    g_ld64_u(c, 0x3febu);
    g_ld64_u(c, 0x37ecu);
    g_stp64_d(c, 0x5217fu);
    g_addi64(c, 0x2010bu);
    g_stp64_d(c, 0x12189u);
    g_ld64_u(c, 0x3be9u);
    g_st64_u(c, 0x909u);
    g_ldp64_d(c, 0x95589u);
    g_ldst_s(c, 0x1880fa0u);
    g_st64_u(c, 0x3bffu);
    g_addsub_rs(c, 0x1a59fu);
    v_st_u(c, 0xd3e0u);
    g_ldst_s(c, 0x1980fabu);
    if (COND_EQ(c)) { goto L_4248a94; }
L_4248a44:;
    v_st_s(c, 0xf01100u);
    g_ldst_s(c, 0x1f81d8au);
    g_ldst_s(c, 0x1f80d0au);
    g_ldst_s(c, 0x1e0dd8au);
    g_ld64_u(c, 0x58bu);
    g_ldst_s(c, 0x1f00d1fu);
    g_stp64_d(c, 0xf9216au);
    g_ld64_u(c, 0x98au);
    g_ldst_s(c, 0x1f00d0au);
    v_st_s(c, 0x41180u);
    g_st64_u(c, 0x19fu);
    g_addsub_rs(c, 0x1b13fu);
    g_ldst_s(c, 0x1901fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1900fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4248a44; }
    g_ldp64_d(c, 0x9552cu);
    g_ldp64_d(c, 0xe7754bu);
    g_ld64_u(c, 0x33f9u);
    goto L_4248a9c;
L_4248a94:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x12cu);
L_4248a9c:;
    g_ldst_s(c, 0x1900facu);
    g_addi64(c, 0x787a0u);
    g_ld64_u(c, 0x1aadu);
    g_stp64_d(c, 0x95568u);
    g_ldst_s(c, 0x1980fa9u);
    g_st64_u(c, 0x1aaau);
    g_ldst_s(c, 0x1a00fadu);
    g_ldst_s(c, 0x1880facu);
    c->x[30] = 0x4248ac0ull; f_42664c0(c);
    if (c->x[25] == 0) { goto L_4248b3c; }
    g_ld64_u(c, 0x37f7u);
    g_addsub_rs(c, 0x1e6ffu);
    if (COND_EQ(c)) { goto L_4248b04; }
L_4248ad0:;
    g_ldst_s(c, 0x1e812e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4248ae0; }
    g_ldst_s(c, 0x1f81ee0u);
    c->x[30] = 0x4248ae0ull; f_42cc1bc(c);
L_4248ae0:;
    g_ldst_s(c, 0x1d012e8u);
    g_addi64(c, 0x306fau);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4248af4; }
    g_ldst_s(c, 0x1e01ee0u);
    c->x[30] = 0x4248af4ull; f_42cc1bc(c);
L_4248af4:;
    g_addsub_rs(c, 0x1eb3fu);
    g_mov64(c, 0x357u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4248ad0; }
    g_st64_u(c, 0x37f9u);
L_4248b04:;
    g_ld64_u(c, 0x3fe8u);
    g_addsub_rs(c, 0x1e51fu);
    if (COND_HI(c)) { goto L_4248b34; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_CC(c)) { goto L_4248b34; }
    g_ld64_u(c, 0x3be9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_4248b3c; }
    g_st64_u(c, 0x80119u);
    goto L_4248b3c;
L_4248b34:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x4248b3cull; f_42cc1bc(c);
L_4248b3c:;
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[28] = (uint32_t)(0u | 0x1u);
L_4248b44:;
    g_ld8_u(c, 0x203e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4248b54; }
    g_ld64_u(c, 0x4be0u);
    c->x[30] = 0x4248b54ull; f_42cc1bc(c);
L_4248b54:;
    if ((uint32_t)c->x[23] != 0) { c->pc = 0x4249814u; TAIL_CALL(f_4247a18_c3(c)); }
    g_mov64(c, 0x319u);
    c->pc = 0x42480f8u; TAIL_CALL(f_4247a18_c0(c));
L_4248b60:;
    g_ldst_s(c, 0x1b01ee8u);
L_4248b64:;
    c->x[0] = (uint64_t)(c->x[8] + c->x[28]);
    g_st64_u(c, 0xfe8u);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x362u);
    hle_memcpy(c);
    g_ld8_u(c, 0x329u);
    c->x[8] = (uint64_t)(c->x[28] + c->x[27]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4248b90; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x329u);
    goto L_4248b94;
L_4248b90:;
    g_ldst_s(c, 0x1a80ee8u);
L_4248b94:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x18213fu);
L_4248b9c:;
    if ((uint32_t)c->x[26] == 0) { goto L_4248ba8; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x4248ba8ull; f_42cc1bc(c);
L_4248ba8:;
    g_ld64_u(c, 0x6a8u);
    g_ld64_u(c, 0xea9u);
    g_addi64(c, 0x30501u);
    g_st64_u(c, 0x2fe9u);
    g_addi64(c, 0x603e0u);
    g_addi64(c, 0x583e2u);
    c->x[30] = 0x4248bc4ull; f_424aa24(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ldp64_d(c, 0xb552au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_4248c00; }
    g_ldp64_d(c, 0x197d28u);
    g_ld64_u(c, 0x3febu);
    g_stp64_d(c, 0x12928u);
    g_ld64_u(c, 0x3be8u);
    g_stp64_d(c, 0x52968u);
    g_ld64_u(c, 0x16a8u);
    v_st_u(c, 0xd3e0u);
    g_st64_u(c, 0x3bffu);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x16a8u);
    c->pc = 0x4248e20u; TAIL_CALL(f_4247a18_c2(c));
L_4248c00:;
    g_ld64_u(c, 0x12a8u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1157u);
    c->x[10] = (uint64_t)(ROR64(c->x[23], 59) & 0x1full);
    if (c->x[10] == 0) { goto L_4248c44; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    c->x[2] = (uint32_t)(0x130u);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x4248c38ull; f_42c84dc(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x12a8u);
    g_ld64_u(c, 0x1aa9u);
L_4248c44:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[11] = (uint64_t)(0ull | 0x3ffffffffffffffull);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { c->pc = 0x4248c88u; TAIL_CALL(f_4247a18_c2(c)); }
    g_ld64_u(c, 0x16aau);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1dd3fu);
    g_csel(c, 0x9a6f7u);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    g_ldst_s(c, 0x1a00fbfu);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    g_ld64_u(c, 0x1fe8u);
    g_ldst_s(c, 0x1a80fa8u);
    if (c->x[23] != 0) { c->pc = 0x4248ca4u; TAIL_CALL(f_4247a18_c2(c)); }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->pc = 0x4248cd8u; TAIL_CALL(f_4247a18_c2(c));
}
static __attribute__((noinline, unused)) void f_4247a18_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x4248c88u) { switch ((uint32_t)c->pc) { case 0x4248ca4u: goto L_4248ca4; case 0x4248cd8u: goto L_4248cd8; case 0x4248e20u: goto L_4248e20; case 0x4248e2cu: goto L_4248e2c; case 0x4248e44u: goto L_4248e44; case 0x4248e48u: goto L_4248e48; case 0x4248e80u: goto L_4248e80; case 0x4248e8cu: goto L_4248e8c; case 0x4249110u: goto L_4249110; case 0x4249130u: goto L_4249130; case 0x4249134u: goto L_4249134; case 0x424916cu: goto L_424916c; case 0x4249178u: goto L_4249178; case 0x42493fcu: goto L_42493fc; case 0x424941cu: goto L_424941c; case 0x4249420u: goto L_4249420; case 0x4249458u: goto L_4249458; default: TAIL_CALL(rt_dispatch(c)); } }
L_4248c88:;
    g_ld64_u(c, 0x16a9u);
    c->x[23] = (uint64_t)(0ull | 0x7ffffffffffffffull);
    g_ldst_s(c, 0x1a00fbfu);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    g_ld64_u(c, 0x1fe8u);
    g_ldst_s(c, 0x1a80fa8u);
L_4248ca4:;
    g_ld64_u(c, 0x109u);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_4248cd0; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x4248cc8ull; f_42c052c(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    goto L_4248cd8;
L_4248cd0:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_4248cd8:;
    c->x[8] = (uint64_t)(c->x[0] + (c->x[25] << 5));
    g_ld64_u(c, 0x33e9u);
    c->x[10] = (uint64_t)(c->x[0] + (c->x[23] << 5));
    g_ldst_s(c, 0x1900fa8u);
    g_ldst_s(c, 0x1a00faau);
    g_st64_u(c, 0x51fu);
    g_ld64_u(c, 0x3febu);
    g_ld64_u(c, 0x37ecu);
    g_stp64_d(c, 0x5217fu);
    g_addi64(c, 0x2010bu);
    g_stp64_d(c, 0x12189u);
    g_ld64_u(c, 0x3be9u);
    g_st64_u(c, 0x909u);
    g_ldp64_d(c, 0x95589u);
    g_ldst_s(c, 0x1880fa0u);
    g_st64_u(c, 0x3bffu);
    g_addsub_rs(c, 0x1a59fu);
    v_st_u(c, 0xd3e0u);
    g_ldst_s(c, 0x1980fabu);
    if (COND_EQ(c)) { goto L_4248d78; }
L_4248d28:;
    v_st_s(c, 0xf01100u);
    g_ldst_s(c, 0x1f81d8au);
    g_ldst_s(c, 0x1f80d0au);
    g_ldst_s(c, 0x1e0dd8au);
    g_ld64_u(c, 0x58bu);
    g_ldst_s(c, 0x1f00d1fu);
    g_stp64_d(c, 0xf9216au);
    g_ld64_u(c, 0x98au);
    g_ldst_s(c, 0x1f00d0au);
    v_st_s(c, 0x41180u);
    g_st64_u(c, 0x19fu);
    g_addsub_rs(c, 0x1b13fu);
    g_ldst_s(c, 0x1901fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1900fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4248d28; }
    g_ldp64_d(c, 0x9552cu);
    g_ldp64_d(c, 0xe7754bu);
    g_ld64_u(c, 0x33f9u);
    goto L_4248d80;
L_4248d78:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x12cu);
L_4248d80:;
    g_ldst_s(c, 0x1900facu);
    g_addi64(c, 0x787a0u);
    g_ld64_u(c, 0x1aadu);
    g_stp64_d(c, 0x95568u);
    g_ldst_s(c, 0x1980fa9u);
    g_st64_u(c, 0x1aaau);
    g_ldst_s(c, 0x1a00fadu);
    g_ldst_s(c, 0x1880facu);
    c->x[30] = 0x4248da4ull; f_42664c0(c);
    if (c->x[25] == 0) { goto L_4248e20; }
    g_ld64_u(c, 0x37f7u);
    g_addsub_rs(c, 0x1e6ffu);
    if (COND_EQ(c)) { goto L_4248de8; }
L_4248db4:;
    g_ldst_s(c, 0x1e812e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4248dc4; }
    g_ldst_s(c, 0x1f81ee0u);
    c->x[30] = 0x4248dc4ull; f_42cc1bc(c);
L_4248dc4:;
    g_ldst_s(c, 0x1d012e8u);
    g_addi64(c, 0x306fau);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4248dd8; }
    g_ldst_s(c, 0x1e01ee0u);
    c->x[30] = 0x4248dd8ull; f_42cc1bc(c);
L_4248dd8:;
    g_addsub_rs(c, 0x1eb3fu);
    g_mov64(c, 0x357u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4248db4; }
    g_st64_u(c, 0x37f9u);
L_4248de8:;
    g_ld64_u(c, 0x3fe8u);
    g_addsub_rs(c, 0x1e51fu);
    if (COND_HI(c)) { goto L_4248e18; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_CC(c)) { goto L_4248e18; }
    g_ld64_u(c, 0x3be9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_4248e20; }
    g_st64_u(c, 0x80119u);
    goto L_4248e20;
L_4248e18:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x4248e20ull; f_42cc1bc(c);
L_4248e20:;
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x4be8u);
L_4248e2c:;
    g_ld8_u(c, 0x203e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4248e3c; }
    g_ld64_u(c, 0x4be0u);
    c->x[30] = 0x4248e3cull; f_42cc1bc(c);
L_4248e3c:;
    if ((uint32_t)c->x[23] == 0) { c->pc = 0x42480f0u; TAIL_CALL(f_4247a18_c0(c)); }
    c->pc = 0x4249814u; TAIL_CALL(f_4247a18_c3(c));
L_4248e44:;
    g_ldst_s(c, 0x1b01f48u);
L_4248e48:;
    c->x[0] = (uint64_t)(c->x[8] + c->x[28]);
    g_st64_u(c, 0xfe8u);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x362u);
    hle_memcpy(c);
    g_ld8_u(c, 0x329u);
    c->x[8] = (uint64_t)(c->x[28] + c->x[27]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4248e74; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x329u);
    goto L_4248e78;
L_4248e74:;
    g_ldst_s(c, 0x1a80f48u);
L_4248e78:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x18213fu);
L_4248e80:;
    if ((uint32_t)c->x[23] == 0) { goto L_4248e8c; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x4248e8cull; f_42cc1bc(c);
L_4248e8c:;
    g_ld64_u(c, 0x6a8u);
    g_ld64_u(c, 0xea9u);
    g_addi64(c, 0x30501u);
    g_st64_u(c, 0x2fe9u);
    g_addi64(c, 0x603e0u);
    g_addi64(c, 0x583e2u);
    c->x[30] = 0x4248ea8ull; f_424aa24(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ldp64_d(c, 0xb552au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_4248ee4; }
    g_ldp64_d(c, 0x197d28u);
    g_ld64_u(c, 0x3febu);
    g_stp64_d(c, 0x12928u);
    g_ld64_u(c, 0x3be8u);
    g_stp64_d(c, 0x52968u);
    g_ld64_u(c, 0x16a8u);
    v_st_u(c, 0xd3e0u);
    g_st64_u(c, 0x3bffu);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x16a8u);
    goto L_4249104;
L_4248ee4:;
    g_ld64_u(c, 0x12a8u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1157u);
    c->x[10] = (uint64_t)(ROR64(c->x[23], 59) & 0x1full);
    if (c->x[10] == 0) { goto L_4248f28; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    c->x[2] = (uint32_t)(0x130u);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x4248f1cull; f_42c84dc(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x12a8u);
    g_ld64_u(c, 0x1aa9u);
L_4248f28:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[11] = (uint64_t)(0ull | 0x3ffffffffffffffull);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_4248f6c; }
    g_ld64_u(c, 0x16aau);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1dd3fu);
    g_csel(c, 0x9a6f7u);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    g_ldst_s(c, 0x1a00fbfu);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    g_ld64_u(c, 0x1fe8u);
    g_ldst_s(c, 0x1a80fa8u);
    if (c->x[23] != 0) { goto L_4248f88; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4248fbc;
L_4248f6c:;
    g_ld64_u(c, 0x16a9u);
    c->x[23] = (uint64_t)(0ull | 0x7ffffffffffffffull);
    g_ldst_s(c, 0x1a00fbfu);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    g_ld64_u(c, 0x1fe8u);
    g_ldst_s(c, 0x1a80fa8u);
L_4248f88:;
    g_ld64_u(c, 0x109u);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_4248fb4; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x4248facull; f_42c052c(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    goto L_4248fbc;
L_4248fb4:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_4248fbc:;
    c->x[8] = (uint64_t)(c->x[0] + (c->x[25] << 5));
    g_ld64_u(c, 0x33e9u);
    c->x[10] = (uint64_t)(c->x[0] + (c->x[23] << 5));
    g_ldst_s(c, 0x1900fa8u);
    g_ldst_s(c, 0x1a00faau);
    g_st64_u(c, 0x51fu);
    g_ld64_u(c, 0x3febu);
    g_ld64_u(c, 0x37ecu);
    g_stp64_d(c, 0x5217fu);
    g_addi64(c, 0x2010bu);
    g_stp64_d(c, 0x12189u);
    g_ld64_u(c, 0x3be9u);
    g_st64_u(c, 0x909u);
    g_ldp64_d(c, 0x95589u);
    g_ldst_s(c, 0x1880fa0u);
    g_st64_u(c, 0x3bffu);
    g_addsub_rs(c, 0x1a59fu);
    v_st_u(c, 0xd3e0u);
    g_ldst_s(c, 0x1980fabu);
    if (COND_EQ(c)) { goto L_424905c; }
L_424900c:;
    v_st_s(c, 0xf01100u);
    g_ldst_s(c, 0x1f81d8au);
    g_ldst_s(c, 0x1f80d0au);
    g_ldst_s(c, 0x1e0dd8au);
    g_ld64_u(c, 0x58bu);
    g_ldst_s(c, 0x1f00d1fu);
    g_stp64_d(c, 0xf9216au);
    g_ld64_u(c, 0x98au);
    g_ldst_s(c, 0x1f00d0au);
    v_st_s(c, 0x41180u);
    g_st64_u(c, 0x19fu);
    g_addsub_rs(c, 0x1b13fu);
    g_ldst_s(c, 0x1901fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1900fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_424900c; }
    g_ldp64_d(c, 0x9552cu);
    g_ldp64_d(c, 0xe7754bu);
    g_ld64_u(c, 0x33f9u);
    goto L_4249064;
L_424905c:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x12cu);
L_4249064:;
    g_ldst_s(c, 0x1900facu);
    g_addi64(c, 0x787a0u);
    g_ld64_u(c, 0x1aadu);
    g_stp64_d(c, 0x95568u);
    g_ldst_s(c, 0x1980fa9u);
    g_st64_u(c, 0x1aaau);
    g_ldst_s(c, 0x1a00fadu);
    g_ldst_s(c, 0x1880facu);
    c->x[30] = 0x4249088ull; f_42664c0(c);
    if (c->x[25] == 0) { goto L_4249104; }
    g_ld64_u(c, 0x37f7u);
    g_addsub_rs(c, 0x1e6ffu);
    if (COND_EQ(c)) { goto L_42490cc; }
L_4249098:;
    g_ldst_s(c, 0x1e812e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42490a8; }
    g_ldst_s(c, 0x1f81ee0u);
    c->x[30] = 0x42490a8ull; f_42cc1bc(c);
L_42490a8:;
    g_ldst_s(c, 0x1d012e8u);
    g_addi64(c, 0x306fau);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42490bc; }
    g_ldst_s(c, 0x1e01ee0u);
    c->x[30] = 0x42490bcull; f_42cc1bc(c);
L_42490bc:;
    g_addsub_rs(c, 0x1eb3fu);
    g_mov64(c, 0x357u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4249098; }
    g_st64_u(c, 0x37f9u);
L_42490cc:;
    g_ld64_u(c, 0x3fe8u);
    g_addsub_rs(c, 0x1e51fu);
    if (COND_HI(c)) { goto L_42490fc; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_CC(c)) { goto L_42490fc; }
    g_ld64_u(c, 0x3be9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_4249104; }
    g_st64_u(c, 0x80119u);
    goto L_4249104;
L_42490fc:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x4249104ull; f_42cc1bc(c);
L_4249104:;
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x4be8u);
L_4249110:;
    g_ld8_u(c, 0x203e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4249120; }
    g_ld64_u(c, 0x4be0u);
    c->x[30] = 0x4249120ull; f_42cc1bc(c);
L_4249120:;
    if ((uint32_t)c->x[23] != 0) { c->pc = 0x4249814u; TAIL_CALL(f_4247a18_c3(c)); }
    c->x[28] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x319u);
    c->pc = 0x42480f8u; TAIL_CALL(f_4247a18_c0(c));
L_4249130:;
    g_ldst_s(c, 0x1b01f48u);
L_4249134:;
    c->x[0] = (uint64_t)(c->x[8] + c->x[28]);
    g_st64_u(c, 0xfe8u);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x362u);
    hle_memcpy(c);
    g_ld8_u(c, 0x329u);
    c->x[8] = (uint64_t)(c->x[28] + c->x[27]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4249160; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x329u);
    goto L_4249164;
L_4249160:;
    g_ldst_s(c, 0x1a80f48u);
L_4249164:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x18213fu);
L_424916c:;
    if ((uint32_t)c->x[23] == 0) { goto L_4249178; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x4249178ull; f_42cc1bc(c);
L_4249178:;
    g_ld64_u(c, 0x6a8u);
    g_ld64_u(c, 0xea9u);
    g_addi64(c, 0x30501u);
    g_st64_u(c, 0x2fe9u);
    g_addi64(c, 0x603e0u);
    g_addi64(c, 0x583e2u);
    c->x[30] = 0x4249194ull; f_424aa24(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ldp64_d(c, 0xb552au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_42491d0; }
    g_ldp64_d(c, 0x197d28u);
    g_ld64_u(c, 0x3febu);
    g_stp64_d(c, 0x12928u);
    g_ld64_u(c, 0x3be8u);
    g_stp64_d(c, 0x52968u);
    g_ld64_u(c, 0x16a8u);
    v_st_u(c, 0xd3e0u);
    g_st64_u(c, 0x3bffu);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x16a8u);
    goto L_42493f0;
L_42491d0:;
    g_ld64_u(c, 0x12a8u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1157u);
    c->x[10] = (uint64_t)(ROR64(c->x[23], 59) & 0x1full);
    if (c->x[10] == 0) { goto L_4249214; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    c->x[2] = (uint32_t)(0x130u);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x4249208ull; f_42c84dc(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x12a8u);
    g_ld64_u(c, 0x1aa9u);
L_4249214:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[11] = (uint64_t)(0ull | 0x3ffffffffffffffull);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_4249258; }
    g_ld64_u(c, 0x16aau);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1dd3fu);
    g_csel(c, 0x9a6f7u);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    g_ldst_s(c, 0x1a00fbfu);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    g_ld64_u(c, 0x1fe8u);
    g_ldst_s(c, 0x1a80fa8u);
    if (c->x[23] != 0) { goto L_4249274; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_42492a8;
L_4249258:;
    g_ld64_u(c, 0x16a9u);
    c->x[23] = (uint64_t)(0ull | 0x7ffffffffffffffull);
    g_ldst_s(c, 0x1a00fbfu);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    g_ld64_u(c, 0x1fe8u);
    g_ldst_s(c, 0x1a80fa8u);
L_4249274:;
    g_ld64_u(c, 0x109u);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_42492a0; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x4249298ull; f_42c052c(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    goto L_42492a8;
L_42492a0:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_42492a8:;
    c->x[8] = (uint64_t)(c->x[0] + (c->x[25] << 5));
    g_ld64_u(c, 0x33e9u);
    c->x[10] = (uint64_t)(c->x[0] + (c->x[23] << 5));
    g_ldst_s(c, 0x1900fa8u);
    g_ldst_s(c, 0x1a00faau);
    g_st64_u(c, 0x51fu);
    g_ld64_u(c, 0x3febu);
    g_ld64_u(c, 0x37ecu);
    g_stp64_d(c, 0x5217fu);
    g_addi64(c, 0x2010bu);
    g_stp64_d(c, 0x12189u);
    g_ld64_u(c, 0x3be9u);
    g_st64_u(c, 0x909u);
    g_ldp64_d(c, 0x95589u);
    g_ldst_s(c, 0x1880fa0u);
    g_st64_u(c, 0x3bffu);
    g_addsub_rs(c, 0x1a59fu);
    v_st_u(c, 0xd3e0u);
    g_ldst_s(c, 0x1980fabu);
    if (COND_EQ(c)) { goto L_4249348; }
L_42492f8:;
    v_st_s(c, 0xf01100u);
    g_ldst_s(c, 0x1f81d8au);
    g_ldst_s(c, 0x1f80d0au);
    g_ldst_s(c, 0x1e0dd8au);
    g_ld64_u(c, 0x58bu);
    g_ldst_s(c, 0x1f00d1fu);
    g_stp64_d(c, 0xf9216au);
    g_ld64_u(c, 0x98au);
    g_ldst_s(c, 0x1f00d0au);
    v_st_s(c, 0x41180u);
    g_st64_u(c, 0x19fu);
    g_addsub_rs(c, 0x1b13fu);
    g_ldst_s(c, 0x1901fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1900fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42492f8; }
    g_ldp64_d(c, 0x9552cu);
    g_ldp64_d(c, 0xe7754bu);
    g_ld64_u(c, 0x33f9u);
    goto L_4249350;
L_4249348:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x12cu);
L_4249350:;
    g_ldst_s(c, 0x1900facu);
    g_addi64(c, 0x787a0u);
    g_ld64_u(c, 0x1aadu);
    g_stp64_d(c, 0x95568u);
    g_ldst_s(c, 0x1980fa9u);
    g_st64_u(c, 0x1aaau);
    g_ldst_s(c, 0x1a00fadu);
    g_ldst_s(c, 0x1880facu);
    c->x[30] = 0x4249374ull; f_42664c0(c);
    if (c->x[25] == 0) { goto L_42493f0; }
    g_ld64_u(c, 0x37f7u);
    g_addsub_rs(c, 0x1e6ffu);
    if (COND_EQ(c)) { goto L_42493b8; }
L_4249384:;
    g_ldst_s(c, 0x1e812e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4249394; }
    g_ldst_s(c, 0x1f81ee0u);
    c->x[30] = 0x4249394ull; f_42cc1bc(c);
L_4249394:;
    g_ldst_s(c, 0x1d012e8u);
    g_addi64(c, 0x306fau);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42493a8; }
    g_ldst_s(c, 0x1e01ee0u);
    c->x[30] = 0x42493a8ull; f_42cc1bc(c);
L_42493a8:;
    g_addsub_rs(c, 0x1eb3fu);
    g_mov64(c, 0x357u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4249384; }
    g_st64_u(c, 0x37f9u);
L_42493b8:;
    g_ld64_u(c, 0x3fe8u);
    g_addsub_rs(c, 0x1e51fu);
    if (COND_HI(c)) { goto L_42493e8; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_CC(c)) { goto L_42493e8; }
    g_ld64_u(c, 0x3be9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_42493f0; }
    g_st64_u(c, 0x80119u);
    goto L_42493f0;
L_42493e8:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x42493f0ull; f_42cc1bc(c);
L_42493f0:;
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x4be8u);
L_42493fc:;
    g_ld8_u(c, 0x203e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424940c; }
    g_ld64_u(c, 0x4be0u);
    c->x[30] = 0x424940cull; f_42cc1bc(c);
L_424940c:;
    if ((uint32_t)c->x[23] != 0) { c->pc = 0x4249814u; TAIL_CALL(f_4247a18_c3(c)); }
    c->x[28] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x319u);
    c->pc = 0x42480f8u; TAIL_CALL(f_4247a18_c0(c));
L_424941c:;
    g_ldst_s(c, 0x1b01f48u);
L_4249420:;
    c->x[0] = (uint64_t)(c->x[8] + c->x[28]);
    g_st64_u(c, 0xfe8u);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x362u);
    hle_memcpy(c);
    g_ld8_u(c, 0x329u);
    c->x[8] = (uint64_t)(c->x[28] + c->x[27]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_424944c; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x329u);
    goto L_4249450;
L_424944c:;
    g_ldst_s(c, 0x1a80f48u);
L_4249450:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x18213fu);
L_4249458:;
    if ((uint32_t)c->x[23] == 0) { goto L_4249464; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x4249464ull; f_42cc1bc(c);
L_4249464:;
    g_ld64_u(c, 0x6a8u);
    g_ld64_u(c, 0xea9u);
    g_addi64(c, 0x30501u);
    g_st64_u(c, 0x2fe9u);
    g_addi64(c, 0x603e0u);
    g_addi64(c, 0x583e2u);
    c->x[30] = 0x4249480ull; f_424aa24(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ldp64_d(c, 0xb552au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_42494bc; }
    g_ldp64_d(c, 0x197d28u);
    g_ld64_u(c, 0x3febu);
    g_stp64_d(c, 0x12928u);
    g_ld64_u(c, 0x3be8u);
    g_stp64_d(c, 0x52968u);
    g_ld64_u(c, 0x16a8u);
    v_st_u(c, 0xd3e0u);
    g_st64_u(c, 0x3bffu);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x16a8u);
    c->pc = 0x42496dcu; TAIL_CALL(f_4247a18_c3(c));
L_42494bc:;
    g_ld64_u(c, 0x12a8u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1157u);
    c->x[10] = (uint64_t)(ROR64(c->x[23], 59) & 0x1full);
    if (c->x[10] == 0) { goto L_4249500; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    c->x[2] = (uint32_t)(0x130u);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x42494f4ull; f_42c84dc(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x12a8u);
    g_ld64_u(c, 0x1aa9u);
L_4249500:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[11] = (uint64_t)(0ull | 0x3ffffffffffffffull);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_4249544; }
    g_ld64_u(c, 0x16aau);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1dd3fu);
    g_csel(c, 0x9a6f7u);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    g_ldst_s(c, 0x1a00fbfu);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    g_ld64_u(c, 0x1fe8u);
    g_ldst_s(c, 0x1a80fa8u);
    if (c->x[23] != 0) { goto L_4249560; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->pc = 0x4249594u; TAIL_CALL(f_4247a18_c3(c));
L_4249544:;
    g_ld64_u(c, 0x16a9u);
    c->x[23] = (uint64_t)(0ull | 0x7ffffffffffffffull);
    g_ldst_s(c, 0x1a00fbfu);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    g_ld64_u(c, 0x1fe8u);
    g_ldst_s(c, 0x1a80fa8u);
L_4249560:;
    g_ld64_u(c, 0x109u);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { c->pc = 0x424958cu; TAIL_CALL(f_4247a18_c3(c)); }
    g_mov64(c, 0x100u);
    c->x[30] = 0x4249584ull; f_42c052c(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->pc = 0x4249594u; TAIL_CALL(f_4247a18_c3(c));
}
static __attribute__((noinline, unused)) void f_4247a18_c3(Cpu *c) {
    if ((uint32_t)c->pc != 0x424958cu) { switch ((uint32_t)c->pc) { case 0x4249594u: goto L_4249594; case 0x42496dcu: goto L_42496dc; case 0x42496e8u: goto L_42496e8; case 0x4249708u: goto L_4249708; case 0x4249748u: goto L_4249748; case 0x4249814u: goto L_4249814; case 0x4249824u: goto L_4249824; case 0x424988cu: goto L_424988c; case 0x424989cu: goto L_424989c; case 0x42498e4u: goto L_42498e4; case 0x42498e8u: goto L_42498e8; case 0x424992cu: goto L_424992c; case 0x424999cu: goto L_424999c; case 0x42499c8u: goto L_42499c8; case 0x4249aa4u: goto L_4249aa4; case 0x4249b9cu: goto L_4249b9c; case 0x4249cf4u: goto L_4249cf4; case 0x4249d24u: goto L_4249d24; case 0x4249d28u: goto L_4249d28; case 0x4249e6cu: goto L_4249e6c; case 0x4249e70u: goto L_4249e70; case 0x4249e74u: goto L_4249e74; case 0x4249e7cu: goto L_4249e7c; case 0x4249e80u: goto L_4249e80; default: TAIL_CALL(rt_dispatch(c)); } }
L_424958c:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_4249594:;
    c->x[8] = (uint64_t)(c->x[0] + (c->x[25] << 5));
    g_ld64_u(c, 0x33e9u);
    c->x[10] = (uint64_t)(c->x[0] + (c->x[23] << 5));
    g_ldst_s(c, 0x1900fa8u);
    g_ldst_s(c, 0x1a00faau);
    g_st64_u(c, 0x51fu);
    g_ld64_u(c, 0x3febu);
    g_ld64_u(c, 0x37ecu);
    g_stp64_d(c, 0x5217fu);
    g_addi64(c, 0x2010bu);
    g_stp64_d(c, 0x12189u);
    g_ld64_u(c, 0x3be9u);
    g_st64_u(c, 0x909u);
    g_ldp64_d(c, 0x95589u);
    g_ldst_s(c, 0x1880fa0u);
    g_st64_u(c, 0x3bffu);
    g_addsub_rs(c, 0x1a59fu);
    v_st_u(c, 0xd3e0u);
    g_ldst_s(c, 0x1980fabu);
    if (COND_EQ(c)) { goto L_4249634; }
L_42495e4:;
    v_st_s(c, 0xf01100u);
    g_ldst_s(c, 0x1f81d8au);
    g_ldst_s(c, 0x1f80d0au);
    g_ldst_s(c, 0x1e0dd8au);
    g_ld64_u(c, 0x58bu);
    g_ldst_s(c, 0x1f00d1fu);
    g_stp64_d(c, 0xf9216au);
    g_ld64_u(c, 0x98au);
    g_ldst_s(c, 0x1f00d0au);
    v_st_s(c, 0x41180u);
    g_st64_u(c, 0x19fu);
    g_addsub_rs(c, 0x1b13fu);
    g_ldst_s(c, 0x1901fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1900fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42495e4; }
    g_ldp64_d(c, 0x9552cu);
    g_ldp64_d(c, 0xe7754bu);
    g_ld64_u(c, 0x33f9u);
    goto L_424963c;
L_4249634:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x12cu);
L_424963c:;
    g_ldst_s(c, 0x1900facu);
    g_addi64(c, 0x787a0u);
    g_ld64_u(c, 0x1aadu);
    g_stp64_d(c, 0x95568u);
    g_ldst_s(c, 0x1980fa9u);
    g_st64_u(c, 0x1aaau);
    g_ldst_s(c, 0x1a00fadu);
    g_ldst_s(c, 0x1880facu);
    c->x[30] = 0x4249660ull; f_42664c0(c);
    if (c->x[25] == 0) { goto L_42496dc; }
    g_ld64_u(c, 0x37f7u);
    g_addsub_rs(c, 0x1e6ffu);
    if (COND_EQ(c)) { goto L_42496a4; }
L_4249670:;
    g_ldst_s(c, 0x1e812e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4249680; }
    g_ldst_s(c, 0x1f81ee0u);
    c->x[30] = 0x4249680ull; f_42cc1bc(c);
L_4249680:;
    g_ldst_s(c, 0x1d012e8u);
    g_addi64(c, 0x306fau);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4249694; }
    g_ldst_s(c, 0x1e01ee0u);
    c->x[30] = 0x4249694ull; f_42cc1bc(c);
L_4249694:;
    g_addsub_rs(c, 0x1eb3fu);
    g_mov64(c, 0x357u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4249670; }
    g_st64_u(c, 0x37f9u);
L_42496a4:;
    g_ld64_u(c, 0x3fe8u);
    g_addsub_rs(c, 0x1e51fu);
    if (COND_HI(c)) { goto L_42496d4; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_CC(c)) { goto L_42496d4; }
    g_ld64_u(c, 0x3be9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_42496dc; }
    g_st64_u(c, 0x80119u);
    goto L_42496dc;
L_42496d4:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x42496dcull; f_42cc1bc(c);
L_42496dc:;
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x4be8u);
L_42496e8:;
    g_ld8_u(c, 0x203e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42496f8; }
    g_ld64_u(c, 0x4be0u);
    c->x[30] = 0x42496f8ull; f_42cc1bc(c);
L_42496f8:;
    if ((uint32_t)c->x[23] != 0) { goto L_4249814; }
    c->x[28] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x319u);
    c->pc = 0x42480f8u; TAIL_CALL(f_4247a18_c0(c));
L_4249708:;
    g_ld64_u(c, 0x6b7u);
    g_addi64(c, 0x306f4u);
L_4249710:;
    g_addi64(c, 0x306f8u);
    g_st64_u(c, 0x6b8u);
    g_ldst_s(c, 0x1e812e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4249728; }
    g_ldst_s(c, 0x1f81ee0u);
    c->x[30] = 0x4249728ull; f_42cc1bc(c);
L_4249728:;
    g_ld8_u(c, 0x308u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4249738; }
    g_ldst_s(c, 0x1e01ee0u);
    c->x[30] = 0x4249738ull; f_42cc1bc(c);
L_4249738:;
    g_ld64_u(c, 0x6b7u);
    g_addsub_rs(c, 0x1d2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4249710; }
    goto L_4249814;
L_4249748:;
    g_addi64(c, 0x1328u);
    g_st64_u(c, 0x2be8u);
    g_ld32_u(c, 0x27e8u);
    g_st32_u(c, 0x62a8u);
    g_ld32_u(c, 0x4be8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4249808; }
    g_ldp64_d(c, 0x95708u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { goto L_4249808; }
    g_addi64(c, 0x20717u);
L_4249770:;
    g_mov64(c, 0x319u);
    g_ldst_s(c, 0x1e0df34u);
    g_st64_u(c, 0x16b9u);
    if (c->x[20] == 0) { goto L_42497fc; }
    g_ldst_s(c, 0x1e81f1au);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_EQ(c)) { goto L_42497c4; }
L_424978c:;
    g_addi64(c, 0x3075bu);
    g_ldst_s(c, 0x1e80f1bu);
    g_ldst_s(c, 0x1e81348u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42497a4; }
    g_ldst_s(c, 0x1f81f40u);
    c->x[30] = 0x42497a4ull; f_42cc1bc(c);
L_42497a4:;
    g_ld8_u(c, 0x368u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42497b4; }
    g_ldst_s(c, 0x1e01f40u);
    c->x[30] = 0x42497b4ull; f_42cc1bc(c);
L_42497b4:;
    g_ldst_s(c, 0x1e81f1au);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_424978c; }
    g_ld64_u(c, 0x334u);
L_42497c4:;
    g_ldst_s(c, 0x1f81f08u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_42497f4; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_42497f4; }
    g_ldst_s(c, 0x1f01f09u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_42497fc; }
    g_st64_u(c, 0x80114u);
    goto L_42497fc;
L_42497f4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x42497fcull; f_42cc1bc(c);
L_42497fc:;
    g_ld64_u(c, 0x16b8u);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4249770; }
L_4249808:;
    g_ld64_u(c, 0x17e8u);
    if (c->x[8] == 0) { goto L_4249814; }
    g_st8_u(c, 0x11cu);
L_4249814:;
    g_ld64_u(c, 0x2be9u);
    g_addsub_rs(c, 0x1d93fu);
    g_csel(c, 0x82674u);
    goto L_4249e7c;
L_4249824:;
    g_ld64_u(c, 0x12a8u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1136u);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 59) & 0x1full);
    if (c->x[9] == 0) { goto L_4249864; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x424985cull; f_42c84dc(c);
    g_ld64_u(c, 0x12a8u);
    g_ld64_u(c, 0x1aaau);
L_4249864:;
    g_addi64(c, 0x382a9u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[11] = (uint64_t)(0ull | 0x3fffffffffffffeull);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_HI(c)) { goto L_4249958; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1d95fu);
    g_csel(c, 0x9aad6u);
    goto L_424995c;
L_424988c:;
    g_ldst_s(c, 0x18813b6u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x274u);
    goto L_4249ce0;
L_424989c:;
    g_ldp64_d(c, 0x156e8u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_4249e6c; }
    g_addi64(c, 0x306f4u);
L_42498ac:;
    g_addi64(c, 0x306f8u);
    g_st64_u(c, 0x6b8u);
    g_ldst_s(c, 0x1e812e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42498c4; }
    g_ldst_s(c, 0x1f81ee0u);
    c->x[30] = 0x42498c4ull; f_42cc1bc(c);
L_42498c4:;
    g_ld8_u(c, 0x308u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42498d4; }
    g_ldst_s(c, 0x1e01ee0u);
    c->x[30] = 0x42498d4ull; f_42cc1bc(c);
L_42498d4:;
    g_ld64_u(c, 0x6b7u);
    g_addsub_rs(c, 0x1d2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42498ac; }
    goto L_4249e6c;
L_42498e4:;
    g_ldst_s(c, 0x1a81f59u);
L_42498e8:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[25]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_CS(c)) { goto L_424991c; }
    c->x[26] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    c->x[8] = (uint64_t)(c->x[23] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[25]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x323u);
    g_mov64(c, 0x324u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2e6u);
    c->x[30] = 0x4249918ull; f_424a8d4(c);
    goto L_4249cc8;
L_424991c:;
    if (c->x[23] == 0) { goto L_4249cc8; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4249c94; }
    g_addi64(c, 0x12b8u);
    goto L_4249c98;
L_424992c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x1293fu);
    if (COND_HI(c)) { goto L_4249d24; }
    g_addi64(c, 0x3009u);
L_424993c:;
    g_addsub_rs(c, 0x1a69fu);
    if (COND_EQ(c)) { goto L_4249d28; }
    g_ldst_s(c, 0x1512au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1495fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_424993c; }
    goto L_4249d24;
L_4249958:;
    c->x[22] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_424995c:;
    g_ld64_u(c, 0x16aau);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xe9753fu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[22] == 0) { goto L_4249ad8; }
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_4249ad0; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x4249998ull; f_42c052c(c);
    goto L_4249ad8;
L_424999c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x31u);
    g_addsub_is(c, 0x1095fu);
    if (COND_HI(c)) { goto L_42499c8; }
    g_addi64(c, 0x1128u);
L_42499ac:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_4249e6c; }
    g_ldst_s(c, 0x15109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x1493fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42499ac; }
    g_addi64(c, 0x1508u);
L_42499c8:;
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4249e6c; }
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0xbe93fu);
    if (COND_NE(c)) { goto L_4249e6c; }
    g_addi64(c, 0x1118u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x363u);
    c->x[30] = 0x42499f4ull; f_4247a18(c);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1e29fu);
    if (COND_EQ(c)) { goto L_4249e28; }
    g_ldp64_d(c, 0x15509u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_4249e74; }
    g_addi64(c, 0x30501u);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x4249a2cull; f_424a694(c);
    g_ld64_u(c, 0x6b7u);
    g_addi64(c, 0x306f8u);
    g_mov64(c, 0x2f9u);
L_4249a38:;
    g_addi64(c, 0x3073au);
    g_st64_u(c, 0x6bau);
    g_ldst_s(c, 0x1e81328u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4249a50; }
    g_ldst_s(c, 0x1f81f20u);
    c->x[30] = 0x4249a50ull; f_42cc1bc(c);
L_4249a50:;
    g_ld8_u(c, 0x348u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4249a60; }
    g_ldst_s(c, 0x1e01f20u);
    c->x[30] = 0x4249a60ull; f_42cc1bc(c);
L_4249a60:;
    g_ld64_u(c, 0x6b9u);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4249a38; }
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { c->pc = 0x424a144u; TAIL_CALL(f_4247a18_c4(c)); }
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0x16u);
    g_ldst_s(c, 0x1a0d008u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4249a94; }
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_4249a94:;
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x424a154u; TAIL_CALL(f_4247a18_c4(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    c->pc = 0x424a158u; TAIL_CALL(f_4247a18_c4(c));
L_4249aa4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x1291fu);
    if (COND_HI(c)) { c->pc = 0x4249ed4u; TAIL_CALL(f_4247a18_c4(c)); }
    g_addi64(c, 0x1008u);
L_4249ab4:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { c->pc = 0x4249ed8u; TAIL_CALL(f_4247a18_c4(c)); }
    g_ldst_s(c, 0x15109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x1493fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4249ab4; }
    c->pc = 0x4249ed4u; TAIL_CALL(f_4247a18_c4(c));
L_4249ad0:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_4249ad8:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[23] << 5));
    c->x[10] = (uint64_t)(c->x[0] + (c->x[22] << 5));
    g_ld64_u(c, 0x33e9u);
    g_ldst_s(c, 0x1900fa8u);
    g_ldst_s(c, 0x1a00faau);
    v_st_s(c, 0x41100u);
    g_ld64_u(c, 0x37ebu);
    g_ld64_u(c, 0x3fecu);
    g_stp64_d(c, 0x12169u);
    g_addi64(c, 0x2010bu);
    g_ld64_u(c, 0x3be9u);
    g_stp64_d(c, 0x52189u);
    g_ldp64_d(c, 0x95589u);
    g_ldst_s(c, 0x1880fa0u);
    g_st64_u(c, 0x3bffu);
    g_addsub_rs(c, 0x1a59fu);
    v_st_u(c, 0xd3e0u);
    g_ldst_s(c, 0x1980fabu);
    if (COND_EQ(c)) { goto L_4249b74; }
L_4249b28:;
    v_st_s(c, 0xf01100u);
    g_ldst_s(c, 0x1f81d8au);
    g_ldst_s(c, 0x1f80d0au);
    g_ldst_s(c, 0x1e0dd8au);
    g_ld64_u(c, 0x58bu);
    g_ldst_s(c, 0x1f00d1fu);
    g_stp64_d(c, 0xf9216au);
    g_ld64_u(c, 0x98au);
    g_ldst_s(c, 0x1f00d0au);
    v_st_s(c, 0x41180u);
    g_st64_u(c, 0x19fu);
    g_addsub_rs(c, 0x1b13fu);
    g_ldst_s(c, 0x1901fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1900fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4249b28; }
    g_ldp64_d(c, 0x9552cu);
    g_ldp64_d(c, 0xe7754bu);
    goto L_4249b78;
L_4249b74:;
    g_mov64(c, 0x12cu);
L_4249b78:;
    g_ldst_s(c, 0x1900facu);
    g_addi64(c, 0x787a0u);
    g_ld64_u(c, 0x1aadu);
    g_stp64_d(c, 0x95568u);
    g_ldst_s(c, 0x1980fa9u);
    g_st64_u(c, 0x1aaau);
    g_ldst_s(c, 0x1a00fadu);
    g_ldst_s(c, 0x1880facu);
    c->x[30] = 0x4249b9cull; f_42664c0(c);
L_4249b9c:;
    g_mov64(c, 0x300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4249bacull; f_424acb8(c);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1e29fu);
    if (COND_EQ(c)) { goto L_4249c7c; }
    g_ldp64_d(c, 0x15509u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_4249e80; }
    g_addi64(c, 0x30501u);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x4249be4ull; f_424a694(c);
    g_ld64_u(c, 0x6bau);
    g_addi64(c, 0x30756u);
    g_mov64(c, 0x357u);
L_4249bf0:;
    g_addi64(c, 0x306f8u);
    g_st64_u(c, 0x6b8u);
    g_ldst_s(c, 0x1e812e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4249c08; }
    g_ldst_s(c, 0x1f81ee0u);
    c->x[30] = 0x4249c08ull; f_42cc1bc(c);
L_4249c08:;
    g_ld8_u(c, 0x308u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4249c18; }
    g_ldst_s(c, 0x1e01ee0u);
    c->x[30] = 0x4249c18ull; f_42cc1bc(c);
L_4249c18:;
    g_ld64_u(c, 0x6b7u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4249bf0; }
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_4249c84; }
    g_mov64(c, 0x355u);
    g_addi64(c, 0x787a9u);
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_ldst_s(c, 0x1a0d2a8u);
    g_ldst_s(c, 0x18813b6u);
    c->x[1] = (uint32_t)(0x16u);
    g_ldp64_d(c, 0xe5770au);
    (void)(logic32(c, (uint32_t)c->x[22] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[22], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x86127u);
    g_csel(c, 0x82977u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4249c6c; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_4249c6c:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4249de0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[25] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_4249de4;
L_4249c7c:;
    g_mov64(c, 0x274u);
    goto L_4249e7c;
L_4249c84:;
    g_ldst_s(c, 0x18813b6u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x274u);
    c->pc = 0x424a130u; TAIL_CALL(f_4247a18_c4(c));
L_4249c94:;
    g_ldst_s(c, 0x1b01f58u);
L_4249c98:;
    c->x[0] = (uint64_t)(c->x[24] + c->x[25]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    g_ld8_u(c, 0x2a9u);
    c->x[8] = (uint64_t)(c->x[25] + c->x[23]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4249cc0; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x2a9u);
    goto L_4249cc4;
L_4249cc0:;
    g_ldst_s(c, 0x1a80f48u);
L_4249cc4:;
    g_ldst_x(c, 0x18231fu);
L_4249cc8:;
    if (c->x[27] == 0) { goto L_4249cdc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x368u);
    goto L_4249ce0;
L_4249cdc:;
    c->x[21] = (uint32_t)(0u | 0u);
L_4249ce0:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_4249cec; }
    g_ldst_s(c, 0x1981fa0u);
    c->x[30] = 0x4249cecull; f_42cc1bc(c);
L_4249cec:;
    if ((uint32_t)c->x[21] != 0) { goto L_4249e80; }
    goto L_4249e7c;
L_4249cf4:;
    g_addsub_is(c, 0xbe93fu);
    if (COND_NE(c)) { goto L_4249d24; }
    g_addi64(c, 0x4009u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_4249d24; }
L_4249d08:;
    g_ld8_u(c, 0x12au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1297fu);
    if (COND_HI(c)) { c->pc = 0x424a198u; TAIL_CALL(f_4247a18_c4(c)); }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a69fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4249d08; }
L_4249d24:;
    g_mov64(c, 0x114u);
L_4249d28:;
    g_ldp64_d(c, 0x15509u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_4249e70; }
    g_mov64(c, 0x100u);
    c->x[1] = (uint32_t)(0x16u);
    g_ldst_s(c, 0x1d0d009u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_4249d50; }
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_4249d50:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4249d60; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_4249d64;
L_4249d60:;
    g_ldst_s(c, 0x1d81d03u);
L_4249d64:;
    c->x[10] = (uint64_t)(c->x[1] - c->x[3]);
    g_addsub_is(c, 0x20d5fu);
    if (COND_CS(c)) { goto L_4249d98; }
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[7] = (uint64_t)(0x45c3000ull);
    c->x[2] = (uint64_t)(c->x[8] + c->x[3]);
    g_addi64(c, 0xd1b0e7u);
    c->x[6] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x64u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4249d94ull; f_424a8d4(c);
    goto L_4249e70;
L_4249d98:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4249da4; }
    g_addi64(c, 0x1009u);
    goto L_4249da8;
L_4249da4:;
    g_ldst_s(c, 0x1e01d09u);
L_4249da8:;
    c->x[10] = 0x45c3d1bull;
    v_ld_u(c, 0x1140u);
    g_addi64(c, 0x1006au);
    v_st(c, 4, 0, c->x[9] + c->x[3]);
    g_ld8_u(c, 0xbu);
    if (((c->x[11] >> 0) & 1) != 0) { goto L_4249dd4; }
    c->x[8] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x8u);
    g_ldst_x(c, 0x18293fu);
    goto L_4249e70;
L_4249dd4:;
    g_ldst_s(c, 0x1d80d0au);
    g_ldst_x(c, 0x18293fu);
    goto L_4249e70;
L_4249de0:;
    g_ldst_s(c, 0x1a81f59u);
L_4249de4:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[25]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_CS(c)) { goto L_4249e18; }
    c->x[26] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    c->x[8] = (uint64_t)(c->x[23] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[25]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x323u);
    g_mov64(c, 0x324u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2e6u);
    c->x[30] = 0x4249e14ull; f_424a8d4(c);
    c->pc = 0x424a118u; TAIL_CALL(f_4247a18_c4(c));
L_4249e18:;
    if (c->x[23] == 0) { c->pc = 0x424a118u; TAIL_CALL(f_4247a18_c4(c)); }
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x424a0e4u; TAIL_CALL(f_4247a18_c4(c)); }
    g_addi64(c, 0x12b8u);
    c->pc = 0x424a0e8u; TAIL_CALL(f_4247a18_c4(c));
L_4249e28:;
    g_ldp64_d(c, 0x156e8u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_4249e6c; }
    g_addi64(c, 0x306f4u);
L_4249e38:;
    g_addi64(c, 0x306f8u);
    g_st64_u(c, 0x6b8u);
    g_ldst_s(c, 0x1e812e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4249e50; }
    g_ldst_s(c, 0x1f81ee0u);
    c->x[30] = 0x4249e50ull; f_42cc1bc(c);
L_4249e50:;
    g_ld8_u(c, 0x308u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4249e60; }
    g_ldst_s(c, 0x1e01ee0u);
    c->x[30] = 0x4249e60ull; f_42cc1bc(c);
L_4249e60:;
    g_ld64_u(c, 0x6b7u);
    g_addsub_rs(c, 0x1d2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4249e38; }
L_4249e6c:;
    g_mov64(c, 0x394u);
L_4249e70:;
    g_mov64(c, 0x29cu);
L_4249e74:;
    g_addsub_rs(c, 0x1db9fu);
    g_csel(c, 0x87274u);
L_4249e7c:;
    g_mov64(c, 0x293u);
L_4249e80:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x457fddu);
    g_ldp64_d(c, 0x417e74u);
    g_ldp64_d(c, 0x3d7eb6u);
    g_ldp64_d(c, 0x397ef8u);
    g_ldp64_d(c, 0x357f3au);
    g_ldp64_d(c, 0x317f7cu);
    g_addi64(c, 0x1203ffu);
    return;
}
static __attribute__((noinline, unused)) void f_4247a18_c4(Cpu *c) {
    if ((uint32_t)c->pc != 0x4249ea4u) { switch ((uint32_t)c->pc) { case 0x4249ed4u: goto L_4249ed4; case 0x4249ed8u: goto L_4249ed8; case 0x424a0e4u: goto L_424a0e4; case 0x424a0e8u: goto L_424a0e8; case 0x424a118u: goto L_424a118; case 0x424a130u: goto L_424a130; case 0x424a144u: goto L_424a144; case 0x424a154u: goto L_424a154; case 0x424a158u: goto L_424a158; case 0x424a198u: goto L_424a198; default: TAIL_CALL(rt_dispatch(c)); } }
L_4249ea4:;
    g_addsub_is(c, 0xbe91fu);
    if (COND_NE(c)) { goto L_4249ed4; }
    g_addi64(c, 0x2008u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4249ed4; }
L_4249eb8:;
    g_ld8_u(c, 0x109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x1295fu);
    if (COND_HI(c)) { goto L_424a1a4; }
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4249eb8; }
L_4249ed4:;
    g_mov64(c, 0x14u);
L_4249ed8:;
    g_ldp64_d(c, 0x15509u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { c->pc = 0x4249e70u; TAIL_CALL(f_4247a18_c3(c)); }
    g_addi64(c, 0x30501u);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x4249f04ull; f_424a694(c);
    g_ld64_u(c, 0x6b7u);
    g_addi64(c, 0x306f8u);
    g_mov64(c, 0x2f9u);
L_4249f10:;
    g_addi64(c, 0x3073au);
    g_st64_u(c, 0x6bau);
    g_ldst_s(c, 0x1e81328u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4249f28; }
    g_ldst_s(c, 0x1f81f20u);
    c->x[30] = 0x4249f28ull; f_42cc1bc(c);
L_4249f28:;
    g_ld8_u(c, 0x348u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4249f38; }
    g_ldst_s(c, 0x1e01f20u);
    c->x[30] = 0x4249f38ull; f_42cc1bc(c);
L_4249f38:;
    g_ld64_u(c, 0x6b9u);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4249f10; }
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { goto L_4249f7c; }
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0x16u);
    g_ldst_s(c, 0x1a0d008u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4249f6c; }
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_4249f6c:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4249f88; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_4249f8c;
L_4249f7c:;
    g_ldst_s(c, 0x18813b9u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    goto L_424a0cc;
L_4249f88:;
    g_ldst_s(c, 0x1a81ee3u);
L_4249f8c:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[3]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CS(c)) { goto L_4249fc0; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[3]);
    c->x[7] = 0x45c3b81ull;
    c->x[6] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x64u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4249fbcull; f_424a8d4(c);
    goto L_4249ff8;
L_4249fc0:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4249fcc; }
    g_addi64(c, 0x1008u);
    goto L_4249fd0;
L_4249fcc:;
    g_ldst_s(c, 0x1b01ee8u);
L_4249fd0:;
    c->x[9] = (uint32_t)(0x3a3au);
    g_ldst_x(c, 0x188d09u);
    g_addi64(c, 0x2069u);
    g_ld8_u(c, 0xau);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_4249ff0; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0xau);
    goto L_4249ff4;
L_4249ff0:;
    g_ldst_s(c, 0x1a80ee9u);
L_4249ff4:;
    g_ldst_x(c, 0x18251fu);
L_4249ff8:;
    g_ld64_u(c, 0x6bau);
    g_addi64(c, 0x787a9u);
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[1] = (uint32_t)(0x16u);
    g_mov64(c, 0x355u);
    g_ldst_s(c, 0x1d0d2a8u);
    g_ldst_s(c, 0x18813b9u);
    g_ldp64_d(c, 0xe5754bu);
    (void)(logic32(c, (uint32_t)c->x[25] & 0x1u));
    c->x[12] = (uint64_t)(ROR64(c->x[25], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82927u);
    g_csel(c, 0x82d98u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424a038; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_424a038:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_424a048; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[23] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_424a04c;
L_424a048:;
    g_ldst_s(c, 0x1d81f57u);
L_424a04c:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[23]);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_CS(c)) { goto L_424a07c; }
    c->x[8] = (uint64_t)(c->x[24] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x2e4u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x306u);
    c->x[30] = 0x424a078ull; f_424a8d4(c);
    goto L_424a08c;
L_424a07c:;
    if (c->x[24] == 0) { goto L_424a08c; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_424a094; }
    g_addi64(c, 0x12bbu);
    goto L_424a098;
L_424a08c:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_424a0cc;
L_424a094:;
    g_ldst_s(c, 0x1e01f5bu);
L_424a098:;
    c->x[0] = (uint64_t)(c->x[27] + c->x[23]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
    g_ld8_u(c, 0x2a9u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[24]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_424a0c0; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x2a9u);
    goto L_424a0c4;
L_424a0c0:;
    g_ldst_s(c, 0x1d80f48u);
L_424a0c4:;
    c->x[21] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x18237fu);
L_424a0cc:;
    if (((c->x[25] >> 0) & 1) == 0) { goto L_424a0d8; }
    g_ldst_s(c, 0x1981fa0u);
    c->x[30] = 0x424a0d8ull; f_42cc1bc(c);
L_424a0d8:;
    g_mov64(c, 0x29cu);
    if ((uint32_t)c->x[21] != 0) { c->pc = 0x4249e74u; TAIL_CALL(f_4247a18_c3(c)); }
    c->pc = 0x4249e70u; TAIL_CALL(f_4247a18_c3(c));
L_424a0e4:;
    g_ldst_s(c, 0x1b01f58u);
L_424a0e8:;
    c->x[0] = (uint64_t)(c->x[24] + c->x[25]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    g_ld8_u(c, 0x2a9u);
    c->x[8] = (uint64_t)(c->x[25] + c->x[23]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_424a110; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x2a9u);
    goto L_424a114;
L_424a110:;
    g_ldst_s(c, 0x1a80f48u);
L_424a114:;
    g_ldst_x(c, 0x18231fu);
L_424a118:;
    if (c->x[27] == 0) { goto L_424a12c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x368u);
    goto L_424a130;
L_424a12c:;
    c->x[21] = (uint32_t)(0u | 0u);
L_424a130:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_424a13c; }
    g_ldst_s(c, 0x1981fa0u);
    c->x[30] = 0x424a13cull; f_42cc1bc(c);
L_424a13c:;
    if ((uint32_t)c->x[21] != 0) { c->pc = 0x4249e80u; TAIL_CALL(f_4247a18_c3(c)); }
    c->pc = 0x4249e7cu; TAIL_CALL(f_4247a18_c3(c));
L_424a144:;
    g_ldst_s(c, 0x18813b7u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x394u);
    goto L_424a2b0;
L_424a154:;
    g_ldst_s(c, 0x1a81ee3u);
L_424a158:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[3]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CS(c)) { goto L_424a18c; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[3]);
    c->x[7] = 0x45c3b81ull;
    c->x[6] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x64u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x424a188ull; f_424a8d4(c);
    goto L_424a1dc;
L_424a18c:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_424a1b0; }
    g_addi64(c, 0x1008u);
    goto L_424a1b4;
L_424a198:;
    g_addsub_is(c, 0xbe95fu);
    g_csel(c, 0x28a514u);
    c->pc = 0x4249d28u; TAIL_CALL(f_4247a18_c3(c));
L_424a1a4:;
    g_addsub_is(c, 0xbe93fu);
    g_csel(c, 0x28a014u);
    __asm__ volatile("" ::: "memory"); goto L_4249ed8;
L_424a1b0:;
    g_ldst_s(c, 0x1b01ee8u);
L_424a1b4:;
    c->x[9] = (uint32_t)(0x3a3au);
    g_ldst_x(c, 0x188d09u);
    g_addi64(c, 0x2069u);
    g_ld8_u(c, 0xau);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_424a1d4; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0xau);
    goto L_424a1d8;
L_424a1d4:;
    g_ldst_s(c, 0x1a80ee9u);
L_424a1d8:;
    g_ldst_x(c, 0x18251fu);
L_424a1dc:;
    g_ld64_u(c, 0x6bau);
    g_addi64(c, 0x787a9u);
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[1] = (uint32_t)(0x16u);
    g_mov64(c, 0x355u);
    g_ldst_s(c, 0x1d0d2a8u);
    g_ldst_s(c, 0x18813b7u);
    g_ldp64_d(c, 0xe5754bu);
    (void)(logic32(c, (uint32_t)c->x[23] & 0x1u));
    c->x[12] = (uint64_t)(ROR64(c->x[23], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82927u);
    g_csel(c, 0x82d99u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424a21c; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_424a21c:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_424a22c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[24] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_424a230;
L_424a22c:;
    g_ldst_s(c, 0x1d81f58u);
L_424a230:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[24]);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_CS(c)) { goto L_424a260; }
    c->x[8] = (uint64_t)(c->x[25] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[24]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x304u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x326u);
    c->x[30] = 0x424a25cull; f_424a8d4(c);
    goto L_424a270;
L_424a260:;
    if (c->x[25] == 0) { goto L_424a270; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_424a278; }
    g_addi64(c, 0x12bbu);
    goto L_424a27c;
L_424a270:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_424a2b0;
L_424a278:;
    g_ldst_s(c, 0x1e01f5bu);
L_424a27c:;
    c->x[0] = (uint64_t)(c->x[27] + c->x[24]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
    g_ld8_u(c, 0x2a9u);
    c->x[8] = (uint64_t)(c->x[24] + c->x[25]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_424a2a4; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x2a9u);
    goto L_424a2a8;
L_424a2a4:;
    g_ldst_s(c, 0x1d80f48u);
L_424a2a8:;
    c->x[21] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x18237fu);
L_424a2b0:;
    if (((c->x[23] >> 0) & 1) == 0) { goto L_424a2bc; }
    g_ldst_s(c, 0x1981fa0u);
    c->x[30] = 0x424a2bcull; f_42cc1bc(c);
L_424a2bc:;
    if ((uint32_t)c->x[21] != 0) { c->pc = 0x4249e74u; TAIL_CALL(f_4247a18_c3(c)); }
    c->pc = 0x4249e70u; TAIL_CALL(f_4247a18_c3(c));
    goto L_424a2cc;
    goto L_424a368;
L_424a2cc:;
    g_ldst_s(c, 0x18813a8u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424a68c; }
    g_ldst_s(c, 0x1981fa0u);
    goto L_424a688;
    g_ld64_u(c, 0x33f4u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_424a68c; }
    g_ld64_u(c, 0x37f5u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_424a32c; }
L_424a2f8:;
    g_ldst_s(c, 0x1e812a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424a308; }
    g_ldst_s(c, 0x1f81ea0u);
    c->x[30] = 0x424a308ull; f_42cc1bc(c);
L_424a308:;
    g_ldst_s(c, 0x1d012a8u);
    g_addi64(c, 0x306b6u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424a31c; }
    g_ldst_s(c, 0x1e01ea0u);
    c->x[30] = 0x424a31cull; f_42cc1bc(c);
L_424a31c:;
    g_addsub_rs(c, 0x1da9fu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_424a2f8; }
    g_st64_u(c, 0x37f4u);
L_424a32c:;
    g_ld64_u(c, 0x3fe8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_424a360; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_424a360; }
    g_ld64_u(c, 0x3be9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_424a68c; }
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x80114u);
    c->x[30] = 0x424a360ull; f_42c384c(c);
L_424a360:;
    g_mov64(c, 0x280u);
    goto L_424a688;
L_424a368:;
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[26] == 0) { goto L_424a68c; }
    g_mov64(c, 0x300u);
    goto L_424a688;
    goto L_424a3d8;
    goto L_424a3d8;
    goto L_424a38c;
    goto L_424a3d8;
    goto L_424a38c;
L_424a38c:;
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[23] == 0) { goto L_424a67c; }
    goto L_424a3ac;
    goto L_424a3d8;
    goto L_424a3d8;
    goto L_424a3d8;
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[26] == 0) { goto L_424a67c; }
L_424a3ac:;
    g_ld64_u(c, 0x27e0u);
    goto L_424a678;
    goto L_424a3d8;
    goto L_424a3cc;
    goto L_424a3d8;
    goto L_424a3d8;
    goto L_424a3d8;
    goto L_424a3d8;
L_424a3cc:;
    g_mov64(c, 0x335u);
    g_mov64(c, 0x13u);
    goto L_424a5e0;
L_424a3d8:;
    g_mov64(c, 0x13u);
    goto L_424a67c;
    g_ld64_u(c, 0x33f4u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_424a67c; }
    g_ld64_u(c, 0x37f5u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_424a42c; }
L_424a3f8:;
    g_ldst_s(c, 0x1e812a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424a408; }
    g_ldst_s(c, 0x1f81ea0u);
    c->x[30] = 0x424a408ull; f_42cc1bc(c);
L_424a408:;
    g_ldst_s(c, 0x1d012a8u);
    g_addi64(c, 0x306b6u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424a41c; }
    g_ldst_s(c, 0x1e01ea0u);
    c->x[30] = 0x424a41cull; f_42cc1bc(c);
L_424a41c:;
    g_addsub_rs(c, 0x1da9fu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_424a3f8; }
    g_st64_u(c, 0x37f4u);
L_424a42c:;
    g_ld64_u(c, 0x3fe8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_424a674; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_424a674; }
    g_ld64_u(c, 0x3be9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_424a67c; }
    g_st64_u(c, 0x80114u);
    goto L_424a67c;
    g_ld64_u(c, 0x33f4u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_424a67c; }
    g_ld64_u(c, 0x37f5u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_424a4a8; }
L_424a474:;
    g_ldst_s(c, 0x1e812a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424a484; }
    g_ldst_s(c, 0x1f81ea0u);
    c->x[30] = 0x424a484ull; f_42cc1bc(c);
L_424a484:;
    g_ldst_s(c, 0x1d012a8u);
    g_addi64(c, 0x306b6u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424a498; }
    g_ldst_s(c, 0x1e01ea0u);
    c->x[30] = 0x424a498ull; f_42cc1bc(c);
L_424a498:;
    g_addsub_rs(c, 0x1da9fu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_424a474; }
    g_st64_u(c, 0x37f4u);
L_424a4a8:;
    g_ld64_u(c, 0x3fe8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_424a674; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_424a674; }
    g_ld64_u(c, 0x3be9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_424a67c; }
    g_st64_u(c, 0x80114u);
    goto L_424a67c;
    g_ld64_u(c, 0x33f4u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_424a67c; }
    g_ld64_u(c, 0x37f5u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_424a524; }
L_424a4f0:;
    g_ldst_s(c, 0x1e812a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424a500; }
    g_ldst_s(c, 0x1f81ea0u);
    c->x[30] = 0x424a500ull; f_42cc1bc(c);
L_424a500:;
    g_ldst_s(c, 0x1d012a8u);
    g_addi64(c, 0x306b6u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424a514; }
    g_ldst_s(c, 0x1e01ea0u);
    c->x[30] = 0x424a514ull; f_42cc1bc(c);
L_424a514:;
    g_addsub_rs(c, 0x1da9fu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_424a4f0; }
    g_st64_u(c, 0x37f4u);
L_424a524:;
    g_ld64_u(c, 0x3fe8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_424a674; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_424a674; }
    g_ld64_u(c, 0x3be9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_424a67c; }
    g_st64_u(c, 0x80114u);
    goto L_424a67c;
    g_ld64_u(c, 0x33f4u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_424a5f0; }
    g_ld64_u(c, 0x37f5u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_424a5a0; }
L_424a56c:;
    g_ldst_s(c, 0x1e812a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424a57c; }
    g_ldst_s(c, 0x1f81ea0u);
    c->x[30] = 0x424a57cull; f_42cc1bc(c);
L_424a57c:;
    g_ldst_s(c, 0x1d012a8u);
    g_addi64(c, 0x306b6u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424a590; }
    g_ldst_s(c, 0x1e01ea0u);
    c->x[30] = 0x424a590ull; f_42cc1bc(c);
L_424a590:;
    g_addsub_rs(c, 0x1da9fu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_424a56c; }
    g_st64_u(c, 0x37f4u);
L_424a5a0:;
    g_ld64_u(c, 0x3fe8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_424a5d4; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_424a5d4; }
    g_ld64_u(c, 0x3be9u);
    g_mov64(c, 0x335u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_424a5e0; }
    g_st64_u(c, 0x80114u);
    goto L_424a5e0;
L_424a5d4:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x335u);
    c->x[30] = 0x424a5e0ull; f_42cc1bc(c);
L_424a5e0:;
    g_ld64_u(c, 0xfe8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424a68c; }
    g_mov64(c, 0x2a0u);
    goto L_424a688;
L_424a5f0:;
    g_mov64(c, 0x335u);
    __asm__ volatile("" ::: "memory"); goto L_424a5e0;
    g_ld64_u(c, 0x33f4u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_424a67c; }
    g_ld64_u(c, 0x37f5u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_424a644; }
L_424a610:;
    g_ldst_s(c, 0x1e812a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424a620; }
    g_ldst_s(c, 0x1f81ea0u);
    c->x[30] = 0x424a620ull; f_42cc1bc(c);
L_424a620:;
    g_ldst_s(c, 0x1d012a8u);
    g_addi64(c, 0x306b6u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424a634; }
    g_ldst_s(c, 0x1e01ea0u);
    c->x[30] = 0x424a634ull; f_42cc1bc(c);
L_424a634:;
    g_addsub_rs(c, 0x1da9fu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_424a610; }
    g_st64_u(c, 0x37f4u);
L_424a644:;
    g_ld64_u(c, 0x3fe8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_424a674; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_424a674; }
    g_ld64_u(c, 0x3be9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_424a67c; }
    g_st64_u(c, 0x80114u);
    goto L_424a67c;
L_424a674:;
    g_mov64(c, 0x280u);
L_424a678:;
    c->x[30] = 0x424a67cull; f_42cc1bc(c);
L_424a67c:;
    g_ld8_u(c, 0x203e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424a68c; }
    g_ld64_u(c, 0x4be0u);
L_424a688:;
    c->x[30] = 0x424a68cull; f_42cc1bc(c);
L_424a68c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x424a694ull; f_42c384c(c);
    TAIL_CALL(f_424a694(c));
}
void f_4247a18(Cpu *c) {
    FN_ENTER(0x4247a18ull);
    c->pc = 0x4247a18u;
    TAIL_CALL(f_4247a18_c0(c));
}
