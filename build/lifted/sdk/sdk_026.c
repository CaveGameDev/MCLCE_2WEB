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
void f_42c006c(Cpu *c);
void f_42c123c(Cpu *c);
void f_42c997c(Cpu *c);
void f_42ca8cc(Cpu *c);
void f_42cbc0c(Cpu *c);
static __attribute__((noinline, unused)) void f_41839f0_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_41839f0_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_41839f0_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_41839f0_c3(Cpu *c);
static __attribute__((noinline, unused)) void f_41839f0_c4(Cpu *c);
static __attribute__((noinline, unused)) void f_41839f0_c0(Cpu *c) {
    if ((uint32_t)c->pc != 0x41839f0u) { switch ((uint32_t)c->pc) { case 0x4183c98u: goto L_4183c98; case 0x4183e84u: goto L_4183e84; case 0x4184084u: goto L_4184084; case 0x418413cu: goto L_418413c; case 0x41841e0u: goto L_41841e0; case 0x4184278u: goto L_4184278; default: TAIL_CALL(rt_dispatch(c)); } }
L_41839f0:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1e7au);
    g_ld32_u(c, 0x10748u);
    if ((uint32_t)c->x[8] != 0) { c->pc = 0x4185f7cu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0x1a68u);
    g_ld32_u(c, 0x2514u);
    g_ld64_u(c, 0x1d08u);
    g_ld32_u(c, 0x427cu);
    g_ld32_u(c, 0x4e79u);
    c->x[2] = (uint32_t)(0u | 0xe0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(ROR32((uint32_t)c->x[28], 16) & 0xffffu);
    g_ld64_u(c, 0x5d15u);
    g_addi64(c, 0x34356u);
    g_mov64(c, 0x2c0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x10748u);
    if (c->x[21] == 0) { goto L_4183a6c; }
    g_ld8_u(c, 0x82a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x3u);
    g_addsub_is(c, 0x491fu);
    if (COND_HI(c)) { goto L_4183ab4; }
L_4183a6c:;
    g_ld64_u(c, 0x1e68u);
    g_st16_u(c, 0x611fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] & (uint32_t)c->x[28]);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { c->pc = 0x4185f68u; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld16_u(c, 0x3268u);
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x4184a28u; TAIL_CALL(f_41839f0_c1(c)); }
    g_ld64_u(c, 0x1269u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10129u);
L_4183a98:;
    g_ldst_s(c, 0x18493fu);
    g_ld16_u(c, 0x326bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4183a98; }
    c->pc = 0x4184a28u; TAIL_CALL(f_41839f0_c1(c));
L_4183ab4:;
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4183ac8ull; f_42c997c(c);
    g_ld64_u(c, 0x266au);
    if ((uint32_t)c->x[10] == 0) { goto L_4183b38; }
    c->x[2] = (uint32_t)(0xau);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4183ae0ull; f_42c997c(c);
    g_ld64_u(c, 0x266au);
    if ((uint32_t)c->x[10] == 0) { goto L_4183b38; }
    c->x[8] = (uint32_t)((uint32_t)c->x[27] & (uint32_t)c->x[28]);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_4183c1c; }
    g_ld16_u(c, 0x3268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4183b24; }
    g_ld64_u(c, 0x1269u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10129u);
L_4183b0c:;
    g_ldst_s(c, 0x18493fu);
    g_ld16_u(c, 0x326bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4183b0c; }
L_4183b24:;
    c->x[8] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x8268u);
    g_st16_u(c, 0x8668u);
    g_st32_u(c, 0x4a7fu);
    goto L_4183c2c;
L_4183b38:;
    c->x[10] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xfff83fffu);
    g_stp32_d(c, 0x254d7fu);
    g_ldp32_d(c, 0x17558bu);
    g_st32_u(c, 0x1fecu);
    g_ld32_u(c, 0x36acu);
    c->x[9] = (uint32_t)(0xdeb80000u);
    g_addsub_is(c, 0x97fu);
    c->x[8] = (uint32_t)(0x21400000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x3ffdu);
    g_csel(c, 0x2eebu);
    g_st32_u(c, 0xfebu);
    g_st32_u(c, 0x1becu);
    if (((c->x[11] >> 0) & 1) != 0) { goto L_4183bc8; }
    if (((c->x[11] >> 9) & 1) != 0) { goto L_4183c3c; }
    if (((c->x[11] >> 7) & 1) == 0) { c->pc = 0x4184998u; TAIL_CALL(f_41839f0_c1(c)); }
    g_ld64_u(c, 0x1a61u);
    c->x[20] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[8]);
    c->x[3] = (uint32_t)(0x399u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4183b9cull; f_42ca8cc(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[23] == 0) { c->pc = 0x4184360u; TAIL_CALL(f_41839f0_c1(c)); }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4183bb8ull; f_42c006c(c);
    if ((uint32_t)c->x[0] == 0) { c->pc = 0x418460cu; TAIL_CALL(f_41839f0_c1(c)); }
    g_ld32_u(c, 0x4e68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xdfffffffu);
    c->pc = 0x4184368u; TAIL_CALL(f_41839f0_c1(c));
L_4183bc8:;
    g_ld64_u(c, 0x1a61u);
    c->x[20] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[8]);
    c->x[3] = (uint32_t)(0x6cu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4183becull; f_42ca8cc(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_stp32_d(c, 0x97f7cu);
    if ((uint32_t)c->x[23] == 0) { goto L_4183c8c; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4183c0cull; f_42c006c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_418402c; }
    g_ld32_u(c, 0x4e68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xdfffffffu);
    goto L_4183c94;
L_4183c1c:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x4183c2cull; f_42c997c(c);
L_4183c2c:;
    g_ld64_u(c, 0x1a68u);
    g_st32_u(c, 0x4e79u);
    g_st32_u(c, 0x2514u);
    c->pc = 0x4185f7cu; TAIL_CALL(f_41839f0_c4(c));
L_4183c3c:;
    g_ld64_u(c, 0x1a61u);
    c->x[20] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[8]);
    c->x[3] = (uint32_t)(0x418u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4183c60ull; f_42ca8cc(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[23] == 0) { goto L_4184078; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4183c7cull; f_42c006c(c);
    if ((uint32_t)c->x[0] == 0) { c->pc = 0x4184314u; TAIL_CALL(f_41839f0_c1(c)); }
    g_ld32_u(c, 0x4e68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xdfffffffu);
    goto L_4184080;
L_4183c8c:;
    c->x[8] = (uint32_t)(0x1400000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[8]);
L_4183c94:;
    g_st32_u(c, 0x4e69u);
L_4183c98:;
    c->x[8] = (uint32_t)(0xfebf0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xfffdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[20] = (uint64_t)(0x45af000ull);
    g_st32_u(c, 0xbf9u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint32_t)(0u | 0x7fffffffu);
    c->x[28] = (uint32_t)(0u | 0x80000001u);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_addi64(c, 0x468294u);
    g_st32_u(c, 0x4e75u);
    goto L_4183ccc;
L_4183cc8:;
    g_ld32_u(c, 0x4e75u);
L_4183ccc:;
    g_ldst_x(c, 0x1a6697u);
    g_ld64_u(c, 0x1a61u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffffbfffu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4183cf0ull; f_42ca8cc(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[24] == 0) { goto L_4183d70; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4183d0cull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4183d74; }
    g_ldp64_d(c, 0xd4c41u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x4183d24ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e75u);
    if (c->x[8] == 0) { goto L_4183d74; }
    g_ldp32_d(c, 0xb2149u);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[10], 10) & 0x3fffffu));
    g_addsub_rs(c, 0x16d5fu);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_csel(c, 0x5ed5bu);
    g_addsub_rs(c, 0x1713fu);
    g_csel(c, 0x6713cu);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_4183d84; }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { goto L_4183d94; }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    goto L_4183d98;
L_4183d70:;
    g_st32_u(c, 0x4e75u);
L_4183d74:;
    g_addi64(c, 0x1339u);
    g_addsub_is(c, 0xaf3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4183cc8; }
    goto L_4183db8;
L_4183d84:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4183d90ull; f_42cbc0c(c);
    __asm__ volatile("" ::: "memory"); goto L_4183d74;
L_4183d94:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4183d98:;
    g_addsub_is(c, 0xd1fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4183d74; }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_4183d74; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    __asm__ volatile("" ::: "memory"); goto L_4183d74;
L_4183db8:;
    c->x[8] = (uint32_t)(0u | 0x7fffffffu);
    g_addsub_rs(c, 0x1237fu);
    if (COND_EQ(c)) { goto L_4183dc8; }
    g_st32_u(c, 0x2dbu);
L_4183dc8:;
    c->x[8] = (uint32_t)(0u | 0x80000001u);
    g_addsub_rs(c, 0x1239fu);
    if (COND_EQ(c)) { goto L_4183dd8; }
    g_st32_u(c, 0x475cu);
L_4183dd8:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0x4fu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4183dfcull; f_42ca8cc(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[23] == 0) { goto L_4183e7c; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4183e18ull; f_42c006c(c);
    g_ld32_u(c, 0x13fcu);
    if ((uint32_t)c->x[0] != 0) { goto L_4183e84; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x4fu);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4183e34ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_4183e84; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x3b49u);
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x4b49u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x418466cu; TAIL_CALL(f_41839f0_c1(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x41846f4u; TAIL_CALL(f_41839f0_c1(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x41846f8u; TAIL_CALL(f_41839f0_c1(c));
L_4183e7c:;
    g_st32_u(c, 0x4e74u);
    g_ld32_u(c, 0x13fcu);
L_4183e84:;
    c->x[27] = (uint64_t)(0x45c9000ull);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)(0u | 0x7fffffffu);
    g_addi64(c, 0x4dd37bu);
    goto L_4183ecc;
L_4183e98:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4183ea4ull; f_42cbc0c(c);
    goto L_4183f6c;
L_4183ea8:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4183eac:;
    g_addsub_is(c, 0xd1fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_4183f6c; }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { goto L_4183f6c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    goto L_4183f6c;
L_4183ecc:;
    g_ldst_x(c, 0x1a6777u);
    g_ld32_u(c, 0x4e75u);
    g_ld64_u(c, 0x1a61u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffffbfffu);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4183ef4ull; f_42ca8cc(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[24] == 0) { goto L_4183f68; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4183f10ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4183f6c; }
    g_ldp64_d(c, 0xd4c41u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x4183f28ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e75u);
    if (c->x[8] == 0) { goto L_4183f6c; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_addsub_rs(c, 0x1513fu);
    g_csel(c, 0x5d134u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_4183e98; }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { __asm__ volatile("" ::: "memory"); goto L_4183ea8; }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    __asm__ volatile("" ::: "memory"); goto L_4183eac;
L_4183f68:;
    g_st32_u(c, 0x4e75u);
L_4183f6c:;
    g_addi64(c, 0x1339u);
    g_addsub_is(c, 0x8f3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4183ecc; }
    c->x[8] = (uint32_t)(0u | 0x7fffffffu);
    g_addsub_rs(c, 0x1229fu);
    if (COND_EQ(c)) { goto L_4183f88; }
    g_st32_u(c, 0x3f54u);
L_4183f88:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0x6fu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4183facull; f_42ca8cc(c);
    g_ld32_u(c, 0xbf9u);
    g_ld32_u(c, 0x17fbu);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[23] == 0) { goto L_4184024; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4183fd0ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { c->pc = 0x4184998u; TAIL_CALL(f_41839f0_c1(c)); }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x6fu);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4183fe8ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { c->pc = 0x4184998u; TAIL_CALL(f_41839f0_c1(c)); }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x4349u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x41845f4u; TAIL_CALL(f_41839f0_c1(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4184714u; TAIL_CALL(f_41839f0_c1(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x4184718u; TAIL_CALL(f_41839f0_c1(c));
L_4184024:;
    g_st32_u(c, 0x4e74u);
    c->pc = 0x4184998u; TAIL_CALL(f_41839f0_c1(c));
L_418402c:;
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x6cu);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4184040ull; f_42c123c(c);
    c->x[9] = (uint32_t)(0x1400000u);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[9]);
    g_st32_u(c, 0x4e69u);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_4183c98; }
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x4184658u; TAIL_CALL(f_41839f0_c1(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x418467cu; TAIL_CALL(f_41839f0_c1(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x4184680u; TAIL_CALL(f_41839f0_c1(c));
L_4184078:;
    c->x[8] = (uint32_t)(0x1400000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[8]);
L_4184080:;
    g_st32_u(c, 0x4e69u);
L_4184084:;
    c->x[8] = (uint32_t)(0xfebf0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xfffdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0x415u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    c->x[8] = (uint32_t)(0xfebf0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xbfffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)c->x[8]);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x41840bcull; f_42ca8cc(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[23] == 0) { goto L_4184138; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x41840d8ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_418413c; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x415u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x41840f0ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_418413c; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x3749u);
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x4749u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x4184734u; TAIL_CALL(f_41839f0_c1(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x41847d8u; TAIL_CALL(f_41839f0_c1(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x41847dcu; TAIL_CALL(f_41839f0_c1(c));
L_4184138:;
    g_st32_u(c, 0x4e74u);
L_418413c:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0x41eu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4184160ull; f_42ca8cc(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[23] == 0) { goto L_41841dc; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x418417cull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41841e0; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x41eu);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4184194ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_41841e0; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x3b49u);
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x4b49u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x4184744u; TAIL_CALL(f_41839f0_c1(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x41847f8u; TAIL_CALL(f_41839f0_c1(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x41847fcu; TAIL_CALL(f_41839f0_c1(c));
L_41841dc:;
    g_st32_u(c, 0x4e74u);
L_41841e0:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0x43bu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4184204ull; f_42ca8cc(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[23] == 0) { goto L_4184274; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4184220ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4184278; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x43bu);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4184238ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_4184278; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x3f49u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x4184754u; TAIL_CALL(f_41839f0_c1(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4184818u; TAIL_CALL(f_41839f0_c1(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x418481cu; TAIL_CALL(f_41839f0_c1(c));
L_4184274:;
    g_st32_u(c, 0x4e74u);
L_4184278:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0x43eu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x418429cull; f_42ca8cc(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[23] == 0) { c->pc = 0x418430cu; TAIL_CALL(f_41839f0_c1(c)); }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x41842b8ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { c->pc = 0x4184998u; TAIL_CALL(f_41839f0_c1(c)); }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x43eu);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x41842d0ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { c->pc = 0x4184998u; TAIL_CALL(f_41839f0_c1(c)); }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x4349u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x41845f4u; TAIL_CALL(f_41839f0_c1(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4184838u; TAIL_CALL(f_41839f0_c1(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x418483cu; TAIL_CALL(f_41839f0_c1(c));
}
static __attribute__((noinline, unused)) void f_41839f0_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x418430cu) { switch ((uint32_t)c->pc) { case 0x4184314u: goto L_4184314; case 0x4184360u: goto L_4184360; case 0x4184368u: goto L_4184368; case 0x41845f4u: goto L_41845f4; case 0x418460cu: goto L_418460c; case 0x4184658u: goto L_4184658; case 0x418466cu: goto L_418466c; case 0x418467cu: goto L_418467c; case 0x4184680u: goto L_4184680; case 0x41846f4u: goto L_41846f4; case 0x41846f8u: goto L_41846f8; case 0x4184714u: goto L_4184714; case 0x4184718u: goto L_4184718; case 0x4184734u: goto L_4184734; case 0x4184744u: goto L_4184744; case 0x4184754u: goto L_4184754; case 0x41847d8u: goto L_41847d8; case 0x41847dcu: goto L_41847dc; case 0x41847f8u: goto L_41847f8; case 0x41847fcu: goto L_41847fc; case 0x4184818u: goto L_4184818; case 0x418481cu: goto L_418481c; case 0x4184838u: goto L_4184838; case 0x418483cu: goto L_418483c; case 0x41848f8u: goto L_41848f8; case 0x4184998u: goto L_4184998; case 0x4184a28u: goto L_4184a28; case 0x4184af4u: goto L_4184af4; case 0x4184b8cu: goto L_4184b8c; default: TAIL_CALL(rt_dispatch(c)); } }
L_418430c:;
    g_st32_u(c, 0x4e74u);
    goto L_4184998;
L_4184314:;
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x418u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4184328ull; f_42c123c(c);
    c->x[9] = (uint32_t)(0x1400000u);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[9]);
    g_st32_u(c, 0x4e69u);
    if (c->x[8] == 0) { c->pc = 0x4184084u; TAIL_CALL(f_41839f0_c0(c)); }
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_4184724; }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { goto L_4184764; }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    goto L_4184768;
L_4184360:;
    c->x[8] = (uint32_t)(0x1400000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[8]);
L_4184368:;
    g_st32_u(c, 0x4e69u);
L_418436c:;
    c->x[8] = (uint32_t)(0xfebf0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xfffdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0x395u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    c->x[8] = (uint32_t)(0xfebf0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xbfffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)c->x[8]);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x41843a4ull; f_42ca8cc(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[23] == 0) { goto L_4184420; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x41843c0ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4184424; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x395u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x41843d8ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_4184424; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x3749u);
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x4749u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_4184858; }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { goto L_418491c; }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    goto L_4184920;
L_4184420:;
    g_st32_u(c, 0x4e74u);
L_4184424:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0x39fu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4184448ull; f_42ca8cc(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[23] == 0) { goto L_41844c4; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4184464ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41844c8; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x39fu);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x418447cull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_41844c8; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x3b49u);
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x4b49u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_4184868; }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { goto L_418493c; }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    goto L_4184940;
L_41844c4:;
    g_st32_u(c, 0x4e74u);
L_41844c8:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0u | 0x3c0u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x41844ecull; f_42ca8cc(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[23] == 0) { goto L_418455c; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4184508ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4184560; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0u | 0x3c0u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4184520ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_4184560; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x3f49u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_4184878; }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { goto L_418495c; }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    goto L_4184960;
L_418455c:;
    g_st32_u(c, 0x4e74u);
L_4184560:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0x3bfu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4184584ull; f_42ca8cc(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[23] == 0) { goto L_4184604; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x41845a0ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4184998; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x3bfu);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x41845b8ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_4184998; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x4349u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_41845f4; }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { goto L_418497c; }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    goto L_4184980;
L_41845f4:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4184600ull; f_42cbc0c(c);
    goto L_4184998;
L_4184604:;
    g_st32_u(c, 0x4e74u);
    goto L_4184998;
L_418460c:;
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x399u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4184620ull; f_42c123c(c);
    c->x[9] = (uint32_t)(0x1400000u);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[9]);
    g_st32_u(c, 0x4e69u);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_418436c; }
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_4184848; }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { goto L_4184888; }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    goto L_418488c;
L_4184658:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4184664ull; f_42cbc0c(c);
    g_ldp32_d(c, 0x97c41u);
    goto L_418469c;
L_418466c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4184678ull; f_42cbc0c(c);
    c->pc = 0x4183e84u; TAIL_CALL(f_41839f0_c0(c));
L_418467c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4184680:;
    g_ldp32_d(c, 0x97c41u);
    if (c->x[8] == 0) { goto L_418469c; }
    if ((uint32_t)c->x[9] == 0) { goto L_418469c; }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { goto L_418469c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
L_418469c:;
    g_ld64_u(c, 0x1748u);
    g_ld64_u(c, 0x908u);
    g_ld16_u(c, 0x78108u);
    if ((uint32_t)c->x[8] == 0) { goto L_41846b4; }
    g_ld32_u(c, 0x4e69u);
    c->pc = 0x4183c98u; TAIL_CALL(f_41839f0_c0(c));
L_41846b4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] & (uint32_t)c->x[1]);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { c->pc = 0x4184e78u; TAIL_CALL(f_41839f0_c2(c)); }
    g_ld16_u(c, 0x3268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41848f8; }
    g_ld64_u(c, 0x1269u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10129u);
L_41846d8:;
    g_ldst_s(c, 0x18493fu);
    g_ld16_u(c, 0x326bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41846d8; }
    goto L_41848f8;
L_41846f4:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_41846f8:;
    if (c->x[8] == 0) { c->pc = 0x4183e84u; TAIL_CALL(f_41839f0_c0(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4183e84u; TAIL_CALL(f_41839f0_c0(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4183e84u; TAIL_CALL(f_41839f0_c0(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x4183e84u; TAIL_CALL(f_41839f0_c0(c));
L_4184714:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4184718:;
    if (c->x[8] == 0) { goto L_4184998; }
    if ((uint32_t)c->x[9] != 0) { goto L_4184988; }
    goto L_4184998;
L_4184724:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4184730ull; f_42cbc0c(c);
    goto L_4184780;
L_4184734:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4184740ull; f_42cbc0c(c);
    c->pc = 0x418413cu; TAIL_CALL(f_41839f0_c0(c));
L_4184744:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4184750ull; f_42cbc0c(c);
    c->pc = 0x41841e0u; TAIL_CALL(f_41839f0_c0(c));
L_4184754:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4184760ull; f_42cbc0c(c);
    c->pc = 0x4184278u; TAIL_CALL(f_41839f0_c0(c));
L_4184764:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4184768:;
    if (c->x[8] == 0) { goto L_4184780; }
    if ((uint32_t)c->x[9] == 0) { goto L_4184780; }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { goto L_4184780; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
L_4184780:;
    g_ld64_u(c, 0x1748u);
    g_ld64_u(c, 0x908u);
    g_ld16_u(c, 0x78108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4184798; }
    g_ld32_u(c, 0x4e69u);
    c->pc = 0x4184084u; TAIL_CALL(f_41839f0_c0(c));
L_4184798:;
    c->x[8] = (uint32_t)((uint32_t)c->x[27] & (uint32_t)c->x[28]);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_418490c; }
    g_ld16_u(c, 0x3268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41848f8; }
    g_ld64_u(c, 0x1269u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10129u);
L_41847bc:;
    g_ldst_s(c, 0x18493fu);
    g_ld16_u(c, 0x326bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41847bc; }
    goto L_41848f8;
L_41847d8:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_41847dc:;
    if (c->x[8] == 0) { c->pc = 0x418413cu; TAIL_CALL(f_41839f0_c0(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x418413cu; TAIL_CALL(f_41839f0_c0(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x418413cu; TAIL_CALL(f_41839f0_c0(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x418413cu; TAIL_CALL(f_41839f0_c0(c));
L_41847f8:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_41847fc:;
    if (c->x[8] == 0) { c->pc = 0x41841e0u; TAIL_CALL(f_41839f0_c0(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x41841e0u; TAIL_CALL(f_41839f0_c0(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x41841e0u; TAIL_CALL(f_41839f0_c0(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x41841e0u; TAIL_CALL(f_41839f0_c0(c));
L_4184818:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_418481c:;
    if (c->x[8] == 0) { c->pc = 0x4184278u; TAIL_CALL(f_41839f0_c0(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4184278u; TAIL_CALL(f_41839f0_c0(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4184278u; TAIL_CALL(f_41839f0_c0(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x4184278u; TAIL_CALL(f_41839f0_c0(c));
L_4184838:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_418483c:;
    if (c->x[8] == 0) { goto L_4184998; }
    if ((uint32_t)c->x[9] != 0) { goto L_4184988; }
    goto L_4184998;
L_4184848:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4184854ull; f_42cbc0c(c);
    goto L_41848a4;
L_4184858:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4184864ull; f_42cbc0c(c);
    __asm__ volatile("" ::: "memory"); goto L_4184424;
L_4184868:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4184874ull; f_42cbc0c(c);
    __asm__ volatile("" ::: "memory"); goto L_41844c8;
L_4184878:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4184884ull; f_42cbc0c(c);
    __asm__ volatile("" ::: "memory"); goto L_4184560;
L_4184888:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_418488c:;
    if (c->x[8] == 0) { goto L_41848a4; }
    if ((uint32_t)c->x[9] == 0) { goto L_41848a4; }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { goto L_41848a4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
L_41848a4:;
    g_ld64_u(c, 0x1748u);
    g_ld64_u(c, 0x908u);
    g_ld16_u(c, 0x78108u);
    if ((uint32_t)c->x[8] == 0) { goto L_41848bc; }
    g_ld32_u(c, 0x4e69u);
    __asm__ volatile("" ::: "memory"); goto L_418436c;
L_41848bc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[27] & (uint32_t)c->x[28]);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_418490c; }
    g_ld16_u(c, 0x3268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41848f8; }
    g_ld64_u(c, 0x1269u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10129u);
L_41848e0:;
    g_ldst_s(c, 0x18493fu);
    g_ld16_u(c, 0x326bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41848e0; }
L_41848f8:;
    c->x[8] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x8268u);
    g_st16_u(c, 0x8668u);
    g_st32_u(c, 0x4a7fu);
    c->pc = 0x4184e80u; TAIL_CALL(f_41839f0_c2(c));
L_418490c:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->pc = 0x4184e7cu; TAIL_CALL(f_41839f0_c2(c));
L_418491c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4184920:;
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_4184424; }
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_4184424; }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_4184424; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    __asm__ volatile("" ::: "memory"); goto L_4184424;
L_418493c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4184940:;
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_41844c8; }
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_41844c8; }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_41844c8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    __asm__ volatile("" ::: "memory"); goto L_41844c8;
L_418495c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4184960:;
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_4184560; }
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_4184560; }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_4184560; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    __asm__ volatile("" ::: "memory"); goto L_4184560;
L_418497c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4184980:;
    if (c->x[8] == 0) { goto L_4184998; }
    if ((uint32_t)c->x[9] == 0) { goto L_4184998; }
L_4184988:;
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { goto L_4184998; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
L_4184998:;
    g_ld32_u(c, 0x5348u);
    if ((uint32_t)c->x[8] != 0) { goto L_41849a8; }
    c->x[8] = (uint32_t)(0u | 0x40u);
    g_st32_u(c, 0x5348u);
L_41849a8:;
    g_ldp32_d(c, 0x1b6928u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_LT(c)) { goto L_41849e4; }
    g_ld32_u(c, 0x434au);
    g_addsub_rs(c, 0x1291fu);
    if (COND_LT(c)) { goto L_41849e4; }
    g_ld32_u(c, 0x3f4bu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LT(c)) { goto L_41849e4; }
    g_ld32_u(c, 0x474au);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { goto L_41849e4; }
    g_ld32_u(c, 0x4b4bu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_GE(c)) { goto L_4184a3c; }
L_41849e4:;
    g_ld64_u(c, 0x1e68u);
    g_st16_u(c, 0x611fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] & (uint32_t)c->x[28]);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { c->pc = 0x4185f68u; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld16_u(c, 0x3268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4184a28; }
    g_ld64_u(c, 0x1269u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10129u);
L_4184a10:;
    g_ldst_s(c, 0x18493fu);
    g_ld16_u(c, 0x326bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4184a10; }
L_4184a28:;
    c->x[8] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x8268u);
    g_st16_u(c, 0x8668u);
    g_st32_u(c, 0x4a7fu);
    c->pc = 0x4185f78u; TAIL_CALL(f_41839f0_c4(c));
L_4184a3c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] != 0) { c->pc = 0x4184c38u; TAIL_CALL(f_41839f0_c2(c)); }
    g_ld32_u(c, 0x4e68u);
    c->x[9] = (uint32_t)(0xfebf0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xfffdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0x31u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    c->x[8] = (uint32_t)(0xfebf0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xbfffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)c->x[8]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4184a80ull; f_42ca8cc(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[23] == 0) { goto L_4184af0; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4184a9cull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4184af4; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x31u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4184ab4ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_4184af4; }
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x4749u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x4184dd4u; TAIL_CALL(f_41839f0_c2(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4186450u; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x4186454u; TAIL_CALL(f_41839f0_c4(c));
L_4184af0:;
    g_st32_u(c, 0x4e74u);
L_4184af4:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0x37u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4184b18ull; f_42ca8cc(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[23] == 0) { goto L_4184b88; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4184b34ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4184b8c; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x37u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4184b4cull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_4184b8c; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x2c9u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x4184de4u; TAIL_CALL(f_41839f0_c2(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4186470u; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x4186474u; TAIL_CALL(f_41839f0_c4(c));
L_4184b88:;
    g_st32_u(c, 0x4e74u);
L_4184b8c:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4184bb0ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { c->pc = 0x4184c2cu; TAIL_CALL(f_41839f0_c2(c)); }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4184bccull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { c->pc = 0x4184c30u; TAIL_CALL(f_41839f0_c2(c)); }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4184be4ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { c->pc = 0x4184c30u; TAIL_CALL(f_41839f0_c2(c)); }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x3b49u);
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x4b49u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x4184df4u; TAIL_CALL(f_41839f0_c2(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4186490u; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x4186494u; TAIL_CALL(f_41839f0_c4(c));
}
static __attribute__((noinline, unused)) void f_41839f0_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x4184c2cu) { switch ((uint32_t)c->pc) { case 0x4184c30u: goto L_4184c30; case 0x4184c38u: goto L_4184c38; case 0x4184dd4u: goto L_4184dd4; case 0x4184de4u: goto L_4184de4; case 0x4184df4u: goto L_4184df4; case 0x4184e78u: goto L_4184e78; case 0x4184e7cu: goto L_4184e7c; case 0x4184e80u: goto L_4184e80; case 0x4184f5cu: goto L_4184f5c; case 0x4184ffcu: goto L_4184ffc; case 0x4185108u: goto L_4185108; case 0x41851acu: goto L_41851ac; case 0x4185254u: goto L_4185254; case 0x41852fcu: goto L_41852fc; case 0x41853a4u: goto L_41853a4; case 0x418544cu: goto L_418544c; case 0x41854e8u: goto L_41854e8; default: TAIL_CALL(rt_dispatch(c)); } }
L_4184c2c:;
    g_st32_u(c, 0x4e74u);
L_4184c30:;
    g_ldp32_d(c, 0x1b6928u);
    g_stp32_d(c, 0x1f6928u);
L_4184c38:;
    g_ld32_u(c, 0x4e68u);
    g_ld32_u(c, 0xff5u);
    g_ld32_u(c, 0x1fe9u);
    if (((c->x[9] >> 27) & 1) == 0) { goto L_4185044; }
    c->x[9] = (uint32_t)(0xfebf0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xfffdu);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0x4e28u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0x1400000u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)(0xffffbffdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)c->x[8]);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4184c80ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_4184ce4; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4184c9cull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4184ce8; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x4e28u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4184cb4ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_4184ce8; }
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_4184db4; }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { goto L_4184e04; }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    goto L_4184e08;
L_4184ce4:;
    g_st32_u(c, 0x4e74u);
L_4184ce8:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0x9748u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4184d10ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_4184d90; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4184d2cull; f_42c006c(c);
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[28] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4184eb4; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x9748u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4184d50ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_4184da4; }
    g_ld64_u(c, 0x1749u);
    g_ld64_u(c, 0x929u);
    g_ld32_u(c, 0x3b937u);
    g_ld32_u(c, 0x3bd38u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_4184dc4; }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { goto L_4184e90; }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    goto L_4184e94;
L_4184d90:;
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[28] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x4e74u);
    goto L_4184eb4;
L_4184da4:;
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[28] = (uint32_t)(0u | 0u);
    goto L_4184eb4;
L_4184db4:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4184dc0ull; f_42cbc0c(c);
    goto L_4184e20;
L_4184dc4:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4184dd0ull; f_42cbc0c(c);
    goto L_4184eb0;
L_4184dd4:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4184de0ull; f_42cbc0c(c);
    c->pc = 0x4184af4u; TAIL_CALL(f_41839f0_c1(c));
L_4184de4:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4184df0ull; f_42cbc0c(c);
    c->pc = 0x4184b8cu; TAIL_CALL(f_41839f0_c1(c));
L_4184df4:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4184e00ull; f_42cbc0c(c);
    __asm__ volatile("" ::: "memory"); goto L_4184c30;
L_4184e04:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4184e08:;
    if (c->x[8] == 0) { goto L_4184e20; }
    if ((uint32_t)c->x[9] == 0) { goto L_4184e20; }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { goto L_4184e20; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
L_4184e20:;
    g_ld64_u(c, 0x1748u);
    g_ld64_u(c, 0x908u);
    g_ld16_u(c, 0x78108u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4184ce8; }
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] & (uint32_t)c->x[28]);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_4184e78; }
    g_ld16_u(c, 0x3268u);
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x41848f8u; TAIL_CALL(f_41839f0_c1(c)); }
    g_ld64_u(c, 0x1269u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10129u);
L_4184e5c:;
    g_ldst_s(c, 0x18493fu);
    g_ld16_u(c, 0x326bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4184e5c; }
    c->pc = 0x41848f8u; TAIL_CALL(f_41839f0_c1(c));
L_4184e78:;
    g_mov64(c, 0x260u);
L_4184e7c:;
    c->x[30] = 0x4184e80ull; f_42c997c(c);
L_4184e80:;
    g_ld64_u(c, 0x1e68u);
    g_st32_u(c, 0x4e79u);
    g_st16_u(c, 0x611fu);
    c->pc = 0x4185f7cu; TAIL_CALL(f_41839f0_c4(c));
L_4184e90:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4184e94:;
    c->x[28] = (uint32_t)(0u | 0x1u);
    if (c->x[8] == 0) { goto L_4184eb4; }
    if ((uint32_t)c->x[9] == 0) { goto L_4184eb4; }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { goto L_4184eb0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
L_4184eb0:;
    c->x[28] = (uint32_t)(0u | 0x1u);
L_4184eb4:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0x9706u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4184ed8ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_4184f58; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4184ef4ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4184f5c; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x9706u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4184f0cull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_4184f5c; }
    g_ld64_u(c, 0x1749u);
    g_ld64_u(c, 0x929u);
    g_ld32_u(c, 0x3bd2au);
    g_ld32_u(c, 0x3b929u);
    c->x[23] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[23]);
    g_ld64_u(c, 0x109u);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    c->x[24] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[24]);
    if (c->x[9] == 0) { c->pc = 0x4185facu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x418616cu; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x4186170u; TAIL_CALL(f_41839f0_c4(c));
L_4184f58:;
    g_st32_u(c, 0x4e74u);
L_4184f5c:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0x6797u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4184f80ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_4184ff0; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4184f9cull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4184ff4; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x6797u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4184fb4ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_4184ff4; }
    g_ldp32_d(c, 0xb2149u);
    c->x[20] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_ld64_u(c, 0x109u);
    c->x[22] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[10], 10) & 0x3fffffu));
    if (c->x[9] == 0) { c->pc = 0x4185fbcu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x418618cu; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x4186190u; TAIL_CALL(f_41839f0_c4(c));
L_4184ff0:;
    g_st32_u(c, 0x4e74u);
L_4184ff4:;
    c->x[20] = (uint32_t)(0u | 0x7fffffffu);
    g_st32_u(c, 0x5f54u);
L_4184ffc:;
    g_st32_u(c, 0x6354u);
    if ((uint32_t)c->x[28] == 0) { goto L_4185014; }
    c->x[8] = (uint32_t)(sdiv32((uint32_t)c->x[23], (uint32_t)c->x[28]));
    g_st32_u(c, 0x5748u);
    c->x[8] = (uint32_t)(sdiv32((uint32_t)c->x[24], (uint32_t)c->x[28]));
    goto L_418501c;
L_4185014:;
    c->x[8] = (uint32_t)(0u | 0x7fffffffu);
    g_st32_u(c, 0x5748u);
L_418501c:;
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ld32_u(c, 0xff5u);
    g_st32_u(c, 0x5b48u);
    g_ld32_u(c, 0x4e68u);
    c->x[9] = (uint32_t)(0xfebf0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xfffdu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x400000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_st32_u(c, 0x4e68u);
L_4185044:;
    c->x[9] = (uint32_t)(0xfebf0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xfffdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_st32_u(c, 0x4e74u);
    g_ld32_u(c, 0x1fe8u);
    if (((c->x[8] >> 24) & 1) == 0) { goto L_41851ac; }
    g_ld64_u(c, 0x1a61u);
    c->x[8] = (uint32_t)(0xfebf0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xbfffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)c->x[8]);
    c->x[3] = (uint32_t)(0xd4f0u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185088ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_4185104; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x41850a4ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4185108; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0xd4f0u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x41850bcull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_4185108; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x6749u);
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x6b49u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x4185fccu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x41861b0u; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x41861b4u; TAIL_CALL(f_41839f0_c4(c));
L_4185104:;
    g_st32_u(c, 0x4e74u);
L_4185108:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0xac00u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x418512cull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_41851a8; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185148ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41851ac; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0xac00u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4185160ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_41851ac; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x6f49u);
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x7349u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x4185fdcu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x41861d0u; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x41861d4u; TAIL_CALL(f_41839f0_c4(c));
L_41851a8:;
    g_st32_u(c, 0x4e74u);
L_41851ac:;
    if (((c->x[21] >> 15) & 1) == 0) { goto L_4185254; }
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0x93eu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x41851d4ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_4185250; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x41851f0ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4185254; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x93eu);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4185208ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_4185254; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x7749u);
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x7b49u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x4185fecu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x41861f0u; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x41861f4u; TAIL_CALL(f_41839f0_c4(c));
L_4185250:;
    g_st32_u(c, 0x4e74u);
L_4185254:;
    if (((c->x[21] >> 16) & 1) == 0) { goto L_41852fc; }
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0x995u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x418527cull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_41852f8; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185298ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41852fc; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x995u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x41852b0ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_41852fc; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x7f49u);
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x8349u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x4185ffcu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4186210u; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x4186214u; TAIL_CALL(f_41839f0_c4(c));
L_41852f8:;
    g_st32_u(c, 0x4e74u);
L_41852fc:;
    if (((c->x[21] >> 17) & 1) == 0) { goto L_41853a4; }
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0xa38u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185324ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_41853a0; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185340ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41853a4; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0xa38u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4185358ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_41853a4; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x8749u);
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x8b49u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x418600cu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4186230u; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x4186234u; TAIL_CALL(f_41839f0_c4(c));
L_41853a0:;
    g_st32_u(c, 0x4e74u);
L_41853a4:;
    if (((c->x[21] >> 18) & 1) == 0) { goto L_41854f8; }
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0xa9fu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x41853ccull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_4185448; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x41853e8ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_418544c; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0xa9fu);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4185400ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_418544c; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0xf349u);
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0xfb49u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x418601cu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4186250u; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x4186254u; TAIL_CALL(f_41839f0_c4(c));
L_4185448:;
    g_st32_u(c, 0x4e74u);
L_418544c:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0xabeu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185470ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_41854e4; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x418548cull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41854e8; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0xabeu);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x41854a4ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_41854e8; }
    g_st32_u(c, 0xff5fu);
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0xf749u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x418602cu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4186270u; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x4186274u; TAIL_CALL(f_41839f0_c4(c));
L_41854e4:;
    g_st32_u(c, 0x4e74u);
L_41854e8:;
    g_ldp32_d(c, 0x796928u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_LE(c)) { goto L_41854f8; }
    g_stp32_d(c, 0x796909u);
L_41854f8:;
    if (((c->x[21] >> 20) & 1) == 0) { c->pc = 0x41856d0u; TAIL_CALL(f_41839f0_c3(c)); }
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0xbaau);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185520ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { c->pc = 0x418559cu; TAIL_CALL(f_41839f0_c3(c)); }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x418553cull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { c->pc = 0x41855a0u; TAIL_CALL(f_41839f0_c3(c)); }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0xbaau);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4185554ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { c->pc = 0x41855a0u; TAIL_CALL(f_41839f0_c3(c)); }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0xab49u);
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0xb349u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x418603cu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4186290u; TAIL_CALL(f_41839f0_c4(c)); }
    c->pc = 0x418558cu; TAIL_CALL(f_41839f0_c3(c));
}
static __attribute__((noinline, unused)) void f_41839f0_c3(Cpu *c) {
    if ((uint32_t)c->pc != 0x418558cu) { switch ((uint32_t)c->pc) { case 0x418559cu: goto L_418559c; case 0x41855a0u: goto L_41855a0; case 0x4185638u: goto L_4185638; case 0x41856d0u: goto L_41856d0; case 0x4185778u: goto L_4185778; case 0x4185820u: goto L_4185820; case 0x41858c4u: goto L_41858c4; case 0x418596cu: goto L_418596c; case 0x41859e8u: goto L_41859e8; case 0x4185b64u: goto L_4185b64; case 0x4185bfcu: goto L_4185bfc; case 0x4185c94u: goto L_4185c94; case 0x4185d2cu: goto L_4185d2c; case 0x4185dccu: goto L_4185dcc; default: TAIL_CALL(rt_dispatch(c)); } }
L_418558c:;
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x4186294u; TAIL_CALL(f_41839f0_c4(c));
L_418559c:;
    g_st32_u(c, 0x4e74u);
L_41855a0:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0xbb1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x41855c4ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_4185634; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x41855e0ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4185638; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0xbb1u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x41855f8ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_4185638; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0xa749u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x418604cu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x41862b0u; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x41862b4u; TAIL_CALL(f_41839f0_c4(c));
L_4185634:;
    g_st32_u(c, 0x4e74u);
L_4185638:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0xb95u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x418565cull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_41856cc; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185678ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41856d0; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0xb95u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4185690ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_41856d0; }
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0xaf49u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x418605cu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x41862d0u; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x41862d4u; TAIL_CALL(f_41839f0_c4(c));
L_41856cc:;
    g_st32_u(c, 0x4e74u);
L_41856d0:;
    if (((c->x[21] >> 21) & 1) == 0) { goto L_4185778; }
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0xc05u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x41856f8ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_4185774; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185714ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4185778; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0xc05u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x418572cull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_4185778; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x8f49u);
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x9349u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x418606cu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x41862f0u; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x41862f4u; TAIL_CALL(f_41839f0_c4(c));
L_4185774:;
    g_st32_u(c, 0x4e74u);
L_4185778:;
    if (((c->x[21] >> 23) & 1) == 0) { goto L_41858c4; }
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0xd20u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x41857a0ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_418581c; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x41857bcull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4185820; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0xd20u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x41857d4ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_4185820; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x9749u);
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x9f49u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x418607cu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4186310u; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x4186314u; TAIL_CALL(f_41839f0_c4(c));
L_418581c:;
    g_st32_u(c, 0x4e74u);
L_4185820:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0xd1au);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185844ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_41858c0; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185860ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41858c4; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0xd1au);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4185878ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_41858c4; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x9b49u);
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0xa349u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x418608cu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4186330u; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x4186334u; TAIL_CALL(f_41839f0_c4(c));
L_41858c0:;
    g_st32_u(c, 0x4e74u);
L_41858c4:;
    if (((c->x[21] >> 19) & 1) == 0) { goto L_41859e8; }
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0xb20u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x41858ecull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_4185968; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185908ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_418596c; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0xb20u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4185920ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_418596c; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0xb749u);
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0xbf49u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x418609cu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4186350u; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x4186354u; TAIL_CALL(f_41839f0_c4(c));
L_4185968:;
    g_st32_u(c, 0x4e74u);
L_418596c:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0xb3eu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185990ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_41859e4; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x41859acull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41859e8; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0xb3eu);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x41859c4ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_41859e8; }
    g_st32_u(c, 0xc35fu);
    g_ld32_u(c, 0x1509u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x41860acu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld32_u(c, 0xb749u);
    c->pc = 0x41860b4u; TAIL_CALL(f_41839f0_c4(c));
L_41859e4:;
    g_st32_u(c, 0x4e74u);
L_41859e8:;
    g_ld32_u(c, 0x1be8u);
    if (((c->x[8] >> 9) & 1) == 0) { goto L_4185ac8; }
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0xda7u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185a14ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_4185a3c; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185a30ull; f_42c006c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4185a44; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_4185a60;
L_4185a3c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_4185a5c;
L_4185a44:;
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0xda7u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4185a58ull; f_42c123c(c);
    g_mov64(c, 0x8u);
L_4185a5c:;
    g_st32_u(c, 0x4e74u);
L_4185a60:;
    g_ldst_s(c, 0xc40f5fu);
    g_st32_u(c, 0xd35fu);
    if (c->x[8] == 0) { goto L_4185ac8; }
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0xcf49u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_4185a9c; }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { goto L_4185aac; }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    goto L_4185ab0;
L_4185a9c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4185aa8ull; f_42cbc0c(c);
    goto L_4185ac8;
L_4185aac:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4185ab0:;
    if (c->x[8] == 0) { goto L_4185ac8; }
    if ((uint32_t)c->x[9] == 0) { goto L_4185ac8; }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { goto L_4185ac8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
L_4185ac8:;
    if (((c->x[21] >> 24) & 1) == 0) { goto L_4185d2c; }
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0xe01u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185af0ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_4185b60; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185b0cull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4185b64; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0xe01u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4185b24ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_4185b64; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0xd749u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x41860dcu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4186370u; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x4186374u; TAIL_CALL(f_41839f0_c4(c));
L_4185b60:;
    g_st32_u(c, 0x4e74u);
L_4185b64:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0xe40u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185b88ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_4185bf8; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185ba4ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4185bfc; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0xe40u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4185bbcull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_4185bfc; }
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0xdb49u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x41860ecu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4186390u; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x4186394u; TAIL_CALL(f_41839f0_c4(c));
L_4185bf8:;
    g_st32_u(c, 0x4e74u);
L_4185bfc:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0xe07u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185c20ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_4185c90; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185c3cull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4185c94; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0xe07u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4185c54ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_4185c94; }
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0xdf49u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x41860fcu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x41863b0u; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x41863b4u; TAIL_CALL(f_41839f0_c4(c));
L_4185c90:;
    g_st32_u(c, 0x4e74u);
L_4185c94:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0xe1au);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185cb8ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_4185d28; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185cd4ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4185d2c; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0xe1au);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4185cecull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_4185d2c; }
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0xe349u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x418610cu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x41863d0u; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x41863d4u; TAIL_CALL(f_41839f0_c4(c));
L_4185d28:;
    g_st32_u(c, 0x4e74u);
L_4185d2c:;
    g_ld32_u(c, 0x1be8u);
    if (((c->x[8] >> 16) & 1) == 0) { c->pc = 0x4185e70u; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0x1783u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185d58ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_4185dc8; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185d74ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4185dcc; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x1783u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4185d8cull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_4185dcc; }
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0xef49u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x418611cu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x41863f0u; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x41863f4u; TAIL_CALL(f_41839f0_c4(c));
L_4185dc8:;
    g_st32_u(c, 0x4e74u);
L_4185dcc:;
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0x1791u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185df0ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { c->pc = 0x4185e6cu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185e0cull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { c->pc = 0x4185e70u; TAIL_CALL(f_41839f0_c4(c)); }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x1791u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4185e24ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { c->pc = 0x4185e70u; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0xeb49u);
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0xe749u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { c->pc = 0x418612cu; TAIL_CALL(f_41839f0_c4(c)); }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { c->pc = 0x4186410u; TAIL_CALL(f_41839f0_c4(c)); }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    c->pc = 0x4186414u; TAIL_CALL(f_41839f0_c4(c));
}
static __attribute__((noinline, unused)) void f_41839f0_c4(Cpu *c) {
    if ((uint32_t)c->pc != 0x4185e6cu) { switch ((uint32_t)c->pc) { case 0x4185e70u: goto L_4185e70; case 0x4185f68u: goto L_4185f68; case 0x4185f78u: goto L_4185f78; case 0x4185f7cu: goto L_4185f7c; case 0x4185facu: goto L_4185fac; case 0x4185fbcu: goto L_4185fbc; case 0x4185fccu: goto L_4185fcc; case 0x4185fdcu: goto L_4185fdc; case 0x4185fecu: goto L_4185fec; case 0x4185ffcu: goto L_4185ffc; case 0x418600cu: goto L_418600c; case 0x418601cu: goto L_418601c; case 0x418602cu: goto L_418602c; case 0x418603cu: goto L_418603c; case 0x418604cu: goto L_418604c; case 0x418605cu: goto L_418605c; case 0x418606cu: goto L_418606c; case 0x418607cu: goto L_418607c; case 0x418608cu: goto L_418608c; case 0x418609cu: goto L_418609c; case 0x41860acu: goto L_41860ac; case 0x41860b4u: goto L_41860b4; case 0x41860dcu: goto L_41860dc; case 0x41860ecu: goto L_41860ec; case 0x41860fcu: goto L_41860fc; case 0x418610cu: goto L_418610c; case 0x418611cu: goto L_418611c; case 0x418612cu: goto L_418612c; case 0x418616cu: goto L_418616c; case 0x4186170u: goto L_4186170; case 0x418618cu: goto L_418618c; case 0x4186190u: goto L_4186190; case 0x41861b0u: goto L_41861b0; case 0x41861b4u: goto L_41861b4; case 0x41861d0u: goto L_41861d0; case 0x41861d4u: goto L_41861d4; case 0x41861f0u: goto L_41861f0; case 0x41861f4u: goto L_41861f4; case 0x4186210u: goto L_4186210; case 0x4186214u: goto L_4186214; case 0x4186230u: goto L_4186230; case 0x4186234u: goto L_4186234; case 0x4186250u: goto L_4186250; case 0x4186254u: goto L_4186254; case 0x4186270u: goto L_4186270; case 0x4186274u: goto L_4186274; case 0x4186290u: goto L_4186290; case 0x4186294u: goto L_4186294; case 0x41862b0u: goto L_41862b0; case 0x41862b4u: goto L_41862b4; case 0x41862d0u: goto L_41862d0; case 0x41862d4u: goto L_41862d4; case 0x41862f0u: goto L_41862f0; case 0x41862f4u: goto L_41862f4; case 0x4186310u: goto L_4186310; case 0x4186314u: goto L_4186314; case 0x4186330u: goto L_4186330; case 0x4186334u: goto L_4186334; case 0x4186350u: goto L_4186350; case 0x4186354u: goto L_4186354; case 0x4186370u: goto L_4186370; case 0x4186374u: goto L_4186374; case 0x4186390u: goto L_4186390; case 0x4186394u: goto L_4186394; case 0x41863b0u: goto L_41863b0; case 0x41863b4u: goto L_41863b4; case 0x41863d0u: goto L_41863d0; case 0x41863d4u: goto L_41863d4; case 0x41863f0u: goto L_41863f0; case 0x41863f4u: goto L_41863f4; case 0x4186410u: goto L_4186410; case 0x4186414u: goto L_4186414; case 0x4186450u: goto L_4186450; case 0x4186454u: goto L_4186454; case 0x4186470u: goto L_4186470; case 0x4186474u: goto L_4186474; case 0x4186490u: goto L_4186490; case 0x4186494u: goto L_4186494; default: TAIL_CALL(rt_dispatch(c)); } }
L_4185e6c:;
    g_st32_u(c, 0x4e74u);
L_4185e70:;
    g_ld32_u(c, 0x1fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x2000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x80000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_ld32_u(c, 0x1be9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_4185f28; }
    g_ld32_u(c, 0x4e74u);
    g_ld64_u(c, 0x1a61u);
    c->x[3] = (uint32_t)(0x62au);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffbfffu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185eb4ull; f_42ca8cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_4185f24; }
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x254d1fu);
    c->x[30] = 0x4185ed0ull; f_42c006c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4185f28; }
    g_ldp64_d(c, 0xd4c41u);
    c->x[3] = (uint32_t)(0x62au);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4185ee8ull; f_42c123c(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x4e74u);
    if (c->x[8] == 0) { goto L_4185f28; }
    g_ld32_u(c, 0x1509u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
    g_st32_u(c, 0x10349u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_4185f9c; }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { goto L_418614c; }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    goto L_4186150;
L_4185f24:;
    g_st32_u(c, 0x4e74u);
L_4185f28:;
    c->x[8] = (uint32_t)((uint32_t)c->x[27] & (uint32_t)c->x[28]);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_4185f68; }
    g_ld16_u(c, 0x3268u);
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x4184a28u; TAIL_CALL(f_41839f0_c1(c)); }
    g_ld64_u(c, 0x1269u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10129u);
L_4185f4c:;
    g_ldst_s(c, 0x18493fu);
    g_ld16_u(c, 0x326bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4185f4c; }
    c->pc = 0x4184a28u; TAIL_CALL(f_41839f0_c1(c));
L_4185f68:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x4185f78ull; f_42c997c(c);
L_4185f78:;
    g_st32_u(c, 0x4e79u);
L_4185f7c:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
L_4185f9c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4185fa8ull; f_42cbc0c(c);
    __asm__ volatile("" ::: "memory"); goto L_4185f28;
L_4185fac:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4185fb8ull; f_42cbc0c(c);
    c->pc = 0x4184f5cu; TAIL_CALL(f_41839f0_c2(c));
L_4185fbc:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4185fc8ull; f_42cbc0c(c);
    goto L_41861a8;
L_4185fcc:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4185fd8ull; f_42cbc0c(c);
    c->pc = 0x4185108u; TAIL_CALL(f_41839f0_c2(c));
L_4185fdc:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4185fe8ull; f_42cbc0c(c);
    c->pc = 0x41851acu; TAIL_CALL(f_41839f0_c2(c));
L_4185fec:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4185ff8ull; f_42cbc0c(c);
    c->pc = 0x4185254u; TAIL_CALL(f_41839f0_c2(c));
L_4185ffc:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4186008ull; f_42cbc0c(c);
    c->pc = 0x41852fcu; TAIL_CALL(f_41839f0_c2(c));
L_418600c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4186018ull; f_42cbc0c(c);
    c->pc = 0x41853a4u; TAIL_CALL(f_41839f0_c2(c));
L_418601c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4186028ull; f_42cbc0c(c);
    c->pc = 0x418544cu; TAIL_CALL(f_41839f0_c2(c));
L_418602c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4186038ull; f_42cbc0c(c);
    c->pc = 0x41854e8u; TAIL_CALL(f_41839f0_c2(c));
L_418603c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4186048ull; f_42cbc0c(c);
    c->pc = 0x41855a0u; TAIL_CALL(f_41839f0_c3(c));
L_418604c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4186058ull; f_42cbc0c(c);
    c->pc = 0x4185638u; TAIL_CALL(f_41839f0_c3(c));
L_418605c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4186068ull; f_42cbc0c(c);
    c->pc = 0x41856d0u; TAIL_CALL(f_41839f0_c3(c));
L_418606c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4186078ull; f_42cbc0c(c);
    c->pc = 0x4185778u; TAIL_CALL(f_41839f0_c3(c));
L_418607c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4186088ull; f_42cbc0c(c);
    c->pc = 0x4185820u; TAIL_CALL(f_41839f0_c3(c));
L_418608c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4186098ull; f_42cbc0c(c);
    c->pc = 0x41858c4u; TAIL_CALL(f_41839f0_c3(c));
L_418609c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41860a8ull; f_42cbc0c(c);
    c->pc = 0x418596cu; TAIL_CALL(f_41839f0_c3(c));
L_41860ac:;
    g_ld32_u(c, 0x1909u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffc00000u) | (ROR32((uint32_t)c->x[9], 10) & 0x3fffffu));
L_41860b4:;
    g_st32_u(c, 0xbb49u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_418613c; }
    g_ld64_u(c, 0xd28u);
    g_ld32_u(c, 0x392au);
    if ((uint32_t)c->x[10] == 0) { goto L_4186430; }
    g_addsub_is(c, 0x294au);
    g_st32_u(c, 0x392au);
    g_csel(c, 0x20ffe9u);
    goto L_4186434;
L_41860dc:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41860e8ull; f_42cbc0c(c);
    c->pc = 0x4185b64u; TAIL_CALL(f_41839f0_c3(c));
L_41860ec:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41860f8ull; f_42cbc0c(c);
    c->pc = 0x4185bfcu; TAIL_CALL(f_41839f0_c3(c));
L_41860fc:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4186108ull; f_42cbc0c(c);
    c->pc = 0x4185c94u; TAIL_CALL(f_41839f0_c3(c));
L_418610c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4186118ull; f_42cbc0c(c);
    c->pc = 0x4185d2cu; TAIL_CALL(f_41839f0_c3(c));
L_418611c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4186128ull; f_42cbc0c(c);
    c->pc = 0x4185dccu; TAIL_CALL(f_41839f0_c3(c));
L_418612c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4186138ull; f_42cbc0c(c);
    __asm__ volatile("" ::: "memory"); goto L_4185e70;
L_418613c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4186148ull; f_42cbc0c(c);
    c->pc = 0x41859e8u; TAIL_CALL(f_41839f0_c3(c));
L_418614c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4186150:;
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_4185f28; }
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_4185f28; }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_4185f28; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    __asm__ volatile("" ::: "memory"); goto L_4185f28;
L_418616c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4186170:;
    if (c->x[8] == 0) { c->pc = 0x4184f5cu; TAIL_CALL(f_41839f0_c2(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4184f5cu; TAIL_CALL(f_41839f0_c2(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4184f5cu; TAIL_CALL(f_41839f0_c2(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x4184f5cu; TAIL_CALL(f_41839f0_c2(c));
L_418618c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4186190:;
    if (c->x[8] == 0) { goto L_41861a8; }
    if ((uint32_t)c->x[9] == 0) { goto L_41861a8; }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { goto L_41861a8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
L_41861a8:;
    g_st32_u(c, 0x5f56u);
    c->pc = 0x4184ffcu; TAIL_CALL(f_41839f0_c2(c));
L_41861b0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_41861b4:;
    if (c->x[8] == 0) { c->pc = 0x4185108u; TAIL_CALL(f_41839f0_c2(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4185108u; TAIL_CALL(f_41839f0_c2(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4185108u; TAIL_CALL(f_41839f0_c2(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x4185108u; TAIL_CALL(f_41839f0_c2(c));
L_41861d0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_41861d4:;
    if (c->x[8] == 0) { c->pc = 0x41851acu; TAIL_CALL(f_41839f0_c2(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x41851acu; TAIL_CALL(f_41839f0_c2(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x41851acu; TAIL_CALL(f_41839f0_c2(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x41851acu; TAIL_CALL(f_41839f0_c2(c));
L_41861f0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_41861f4:;
    if (c->x[8] == 0) { c->pc = 0x4185254u; TAIL_CALL(f_41839f0_c2(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4185254u; TAIL_CALL(f_41839f0_c2(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4185254u; TAIL_CALL(f_41839f0_c2(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x4185254u; TAIL_CALL(f_41839f0_c2(c));
L_4186210:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4186214:;
    if (c->x[8] == 0) { c->pc = 0x41852fcu; TAIL_CALL(f_41839f0_c2(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x41852fcu; TAIL_CALL(f_41839f0_c2(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x41852fcu; TAIL_CALL(f_41839f0_c2(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x41852fcu; TAIL_CALL(f_41839f0_c2(c));
L_4186230:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4186234:;
    if (c->x[8] == 0) { c->pc = 0x41853a4u; TAIL_CALL(f_41839f0_c2(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x41853a4u; TAIL_CALL(f_41839f0_c2(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x41853a4u; TAIL_CALL(f_41839f0_c2(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x41853a4u; TAIL_CALL(f_41839f0_c2(c));
L_4186250:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4186254:;
    if (c->x[8] == 0) { c->pc = 0x418544cu; TAIL_CALL(f_41839f0_c2(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x418544cu; TAIL_CALL(f_41839f0_c2(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x418544cu; TAIL_CALL(f_41839f0_c2(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x418544cu; TAIL_CALL(f_41839f0_c2(c));
L_4186270:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4186274:;
    if (c->x[8] == 0) { c->pc = 0x41854e8u; TAIL_CALL(f_41839f0_c2(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x41854e8u; TAIL_CALL(f_41839f0_c2(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x41854e8u; TAIL_CALL(f_41839f0_c2(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x41854e8u; TAIL_CALL(f_41839f0_c2(c));
L_4186290:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4186294:;
    if (c->x[8] == 0) { c->pc = 0x41855a0u; TAIL_CALL(f_41839f0_c3(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x41855a0u; TAIL_CALL(f_41839f0_c3(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x41855a0u; TAIL_CALL(f_41839f0_c3(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x41855a0u; TAIL_CALL(f_41839f0_c3(c));
L_41862b0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_41862b4:;
    if (c->x[8] == 0) { c->pc = 0x4185638u; TAIL_CALL(f_41839f0_c3(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4185638u; TAIL_CALL(f_41839f0_c3(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4185638u; TAIL_CALL(f_41839f0_c3(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x4185638u; TAIL_CALL(f_41839f0_c3(c));
L_41862d0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_41862d4:;
    if (c->x[8] == 0) { c->pc = 0x41856d0u; TAIL_CALL(f_41839f0_c3(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x41856d0u; TAIL_CALL(f_41839f0_c3(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x41856d0u; TAIL_CALL(f_41839f0_c3(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x41856d0u; TAIL_CALL(f_41839f0_c3(c));
L_41862f0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_41862f4:;
    if (c->x[8] == 0) { c->pc = 0x4185778u; TAIL_CALL(f_41839f0_c3(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4185778u; TAIL_CALL(f_41839f0_c3(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4185778u; TAIL_CALL(f_41839f0_c3(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x4185778u; TAIL_CALL(f_41839f0_c3(c));
L_4186310:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4186314:;
    if (c->x[8] == 0) { c->pc = 0x4185820u; TAIL_CALL(f_41839f0_c3(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4185820u; TAIL_CALL(f_41839f0_c3(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4185820u; TAIL_CALL(f_41839f0_c3(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x4185820u; TAIL_CALL(f_41839f0_c3(c));
L_4186330:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4186334:;
    if (c->x[8] == 0) { c->pc = 0x41858c4u; TAIL_CALL(f_41839f0_c3(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x41858c4u; TAIL_CALL(f_41839f0_c3(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x41858c4u; TAIL_CALL(f_41839f0_c3(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x41858c4u; TAIL_CALL(f_41839f0_c3(c));
L_4186350:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4186354:;
    if (c->x[8] == 0) { c->pc = 0x418596cu; TAIL_CALL(f_41839f0_c3(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x418596cu; TAIL_CALL(f_41839f0_c3(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x418596cu; TAIL_CALL(f_41839f0_c3(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x418596cu; TAIL_CALL(f_41839f0_c3(c));
L_4186370:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4186374:;
    if (c->x[8] == 0) { c->pc = 0x4185b64u; TAIL_CALL(f_41839f0_c3(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4185b64u; TAIL_CALL(f_41839f0_c3(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4185b64u; TAIL_CALL(f_41839f0_c3(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x4185b64u; TAIL_CALL(f_41839f0_c3(c));
L_4186390:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4186394:;
    if (c->x[8] == 0) { c->pc = 0x4185bfcu; TAIL_CALL(f_41839f0_c3(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4185bfcu; TAIL_CALL(f_41839f0_c3(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4185bfcu; TAIL_CALL(f_41839f0_c3(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x4185bfcu; TAIL_CALL(f_41839f0_c3(c));
L_41863b0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_41863b4:;
    if (c->x[8] == 0) { c->pc = 0x4185c94u; TAIL_CALL(f_41839f0_c3(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4185c94u; TAIL_CALL(f_41839f0_c3(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4185c94u; TAIL_CALL(f_41839f0_c3(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x4185c94u; TAIL_CALL(f_41839f0_c3(c));
L_41863d0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_41863d4:;
    if (c->x[8] == 0) { c->pc = 0x4185d2cu; TAIL_CALL(f_41839f0_c3(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4185d2cu; TAIL_CALL(f_41839f0_c3(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4185d2cu; TAIL_CALL(f_41839f0_c3(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x4185d2cu; TAIL_CALL(f_41839f0_c3(c));
L_41863f0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_41863f4:;
    if (c->x[8] == 0) { c->pc = 0x4185dccu; TAIL_CALL(f_41839f0_c3(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4185dccu; TAIL_CALL(f_41839f0_c3(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4185dccu; TAIL_CALL(f_41839f0_c3(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x4185dccu; TAIL_CALL(f_41839f0_c3(c));
L_4186410:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4186414:;
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_4185e70; }
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_4185e70; }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_4185e70; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    __asm__ volatile("" ::: "memory"); goto L_4185e70;
L_4186430:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4186434:;
    if (c->x[8] == 0) { c->pc = 0x41859e8u; TAIL_CALL(f_41839f0_c3(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x41859e8u; TAIL_CALL(f_41839f0_c3(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x41859e8u; TAIL_CALL(f_41839f0_c3(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x41859e8u; TAIL_CALL(f_41839f0_c3(c));
L_4186450:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4186454:;
    if (c->x[8] == 0) { c->pc = 0x4184af4u; TAIL_CALL(f_41839f0_c1(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4184af4u; TAIL_CALL(f_41839f0_c1(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4184af4u; TAIL_CALL(f_41839f0_c1(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x4184af4u; TAIL_CALL(f_41839f0_c1(c));
L_4186470:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4186474:;
    if (c->x[8] == 0) { c->pc = 0x4184b8cu; TAIL_CALL(f_41839f0_c1(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4184b8cu; TAIL_CALL(f_41839f0_c1(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4184b8cu; TAIL_CALL(f_41839f0_c1(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x4184b8cu; TAIL_CALL(f_41839f0_c1(c));
L_4186490:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_4186494:;
    if (c->x[8] == 0) { c->pc = 0x4184c30u; TAIL_CALL(f_41839f0_c2(c)); }
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4184c30u; TAIL_CALL(f_41839f0_c2(c)); }
    g_ld32_u(c, 0x11d09u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x4184c30u; TAIL_CALL(f_41839f0_c2(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x11d09u);
    c->pc = 0x4184c30u; TAIL_CALL(f_41839f0_c2(c));
}
void f_41839f0(Cpu *c) {
    FN_ENTER(0x41839f0ull);
    c->pc = 0x41839f0u;
    TAIL_CALL(f_41839f0_c0(c));
}
