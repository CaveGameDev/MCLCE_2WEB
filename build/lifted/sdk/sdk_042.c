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
void f_424a798(Cpu *c);
void f_424a8d4(Cpu *c);
void f_424aa24(Cpu *c);
void f_424acb8(Cpu *c);
void f_424c124(Cpu *c);
void f_424dbe8(Cpu *c);
void f_424dd94(Cpu *c);
void f_424f02c(Cpu *c);
void f_424f2bc(Cpu *c);
void f_4250ab4(Cpu *c);
void f_42591d4(Cpu *c);
void f_425b12c(Cpu *c);
void f_425ba94(Cpu *c);
void f_425c560(Cpu *c);
void f_425ca54(Cpu *c);
void f_425d8b8(Cpu *c);
void f_425e048(Cpu *c);
void f_425e22c(Cpu *c);
void f_425e3d4(Cpu *c);
void f_425e804(Cpu *c);
void f_425f088(Cpu *c);
void f_42655b8(Cpu *c);
void f_426637c(Cpu *c);
void f_42664c0(Cpu *c);
void f_42c052c(Cpu *c);
void f_42c1f1c(Cpu *c);
void f_42c384c(Cpu *c);
void f_42c84dc(Cpu *c);
void f_42cc1bc(Cpu *c);
void f_42cdb4c(Cpu *c);
void f_42591d4(Cpu *c) {
    FN_ENTER(0x42591d4ull);
L_42591d4:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x34u);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4259208; }
    g_st16_u(c, 0x27fu);
    goto L_4259310;
L_4259208:;
    g_ld64_u(c, 0xa68u);
    c->x[25] = (uint32_t)(0x16u);
    g_st8_u(c, 0x11fu);
    g_ld8_u(c, 0x278u);
    g_st64_u(c, 0x67fu);
    if (((c->x[24] >> 0) & 1) == 0) { goto L_425922c; }
    g_ld64_u(c, 0x278u);
    c->x[8] = (uint64_t)(c->x[24] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1519u);
L_425922c:;
    c->x[26] = (uint32_t)(0x16u);
    if (((c->x[24] >> 0) & 1) != 0) { goto L_4259260; }
    c->x[9] = (uint32_t)((uint32_t)c->x[24] & 0xfeu);
    c->x[23] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0xffu);
    c->x[26] = (uint32_t)(0x16u);
    g_addsub_is(c, 0x5c91fu);
    if (COND_CC(c)) { goto L_4259258; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + 0x10u);
    c->x[8] = (uint64_t)(c->x[8] & 0xf0ull);
    g_addi64(c, 0x151au);
L_4259258:;
    c->x[27] = (uint32_t)(0u | 0x1u);
    goto L_4259268;
L_4259260:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint32_t)(0u | 0u);
L_4259268:;
    g_addsub_rs(c, 0x1e75fu);
    if (COND_EQ(c)) { goto L_4259310; }
    g_addsub_is(c, 0x2cf5fu);
    if (COND_NE(c)) { goto L_425929c; }
    g_ld64_u(c, 0xa75u);
    g_addi64(c, 0x1260u);
    if ((uint32_t)c->x[27] == 0) { goto L_42592d8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0xfeu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1102u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    goto L_42592e0;
L_425929c:;
    g_addi64(c, 0x1355u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x42592a8ull; f_42c052c(c);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1e75fu);
    if (COND_HI(c)) { goto L_42592b8; }
    if (c->x[22] == 0) { goto L_4259310; }
L_42592b8:;
    if (((c->x[27] >> 0) & 1) == 0) { goto L_42592f4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0xfeu);
    g_addi64(c, 0x1261u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1102u);
    g_mov64(c, 0x2c0u);
    hle_memcpy(c);
    goto L_4259304;
L_42592d8:;
    g_ld8_u(c, 0x2a8u);
    g_st8_u(c, 0x8u);
L_42592e0:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x42592e8ull; f_42cc1bc(c);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x268u);
    goto L_4259310;
L_42592f4:;
    g_ld64_u(c, 0xa60u);
    g_ld8_u(c, 0x8u);
    g_st8_u(c, 0x2c8u);
    c->x[30] = 0x4259304ull; f_42cc1bc(c);
L_4259304:;
    c->x[8] = (uint64_t)(c->x[21] | 0x1ull);
    g_st64_u(c, 0xa76u);
    g_stp64_d(c, 0x14ee8u);
L_4259310:;
    g_ld64_u(c, 0xa88u);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_mov64(c, 0x276u);
    g_addi64(c, 0x18297u);
    g_st64_u(c, 0xa68u);
    v_ld_u(c, 0x1280u);
    v_st_u(c, 0x1260u);
    v_st_u(c, 0x1281u);
    g_st64_u(c, 0xa9fu);
    g_ldst_s(c, 0x18d2c8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4259344; }
    g_st16_u(c, 0x2dfu);
    goto L_4259458;
L_4259344:;
    g_ld64_u(c, 0x1668u);
    c->x[26] = (uint32_t)(0x16u);
    g_st8_u(c, 0x11fu);
    g_ld8_u(c, 0x6279u);
    g_st64_u(c, 0x127fu);
    if (((c->x[25] >> 0) & 1) == 0) { goto L_4259368; }
    g_ld64_u(c, 0x2d9u);
    c->x[8] = (uint64_t)(c->x[25] & 0xfffffffffffffffeull);
    g_addi64(c, 0x151au);
L_4259368:;
    c->x[27] = (uint32_t)(0x16u);
    if (((c->x[25] >> 0) & 1) != 0) { goto L_425939c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[25] & 0xfeu);
    c->x[24] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0xffu);
    c->x[27] = (uint32_t)(0x16u);
    g_addsub_is(c, 0x5c91fu);
    if (COND_CC(c)) { goto L_4259394; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x10u);
    c->x[8] = (uint64_t)(c->x[8] & 0xf0ull);
    g_addi64(c, 0x151bu);
L_4259394:;
    c->x[28] = (uint32_t)(0u | 0x1u);
    goto L_42593a4;
L_425939c:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[28] = (uint32_t)(0u | 0u);
L_42593a4:;
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_EQ(c)) { goto L_4259458; }
    g_addsub_is(c, 0x2cf7fu);
    if (COND_NE(c)) { goto L_42593d8; }
    g_ld64_u(c, 0x1673u);
    g_addi64(c, 0x12c0u);
    if ((uint32_t)c->x[28] == 0) { goto L_4259418; }
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0xfeu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1102u);
    g_mov64(c, 0x261u);
    hle_memcpy(c);
    goto L_4259420;
L_42593d8:;
    g_addi64(c, 0x1374u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42593e4ull; f_42c052c(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_HI(c)) { goto L_42593f8; }
    if (c->x[21] == 0) { goto L_4259458; }
L_42593f8:;
    if (((c->x[28] >> 0) & 1) == 0) { goto L_4259438; }
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0xfeu);
    g_addi64(c, 0x12c1u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1102u);
    g_mov64(c, 0x2a0u);
    hle_memcpy(c);
    goto L_4259448;
L_4259418:;
    g_ld8_u(c, 0x268u);
    g_st8_u(c, 0x8u);
L_4259420:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4259428ull; f_42cc1bc(c);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_st8_u(c, 0x2c8u);
    goto L_4259458;
L_4259438:;
    g_ld64_u(c, 0x1660u);
    g_ld8_u(c, 0x8u);
    g_st8_u(c, 0x2a8u);
    c->x[30] = 0x4259448ull; f_42cc1bc(c);
L_4259448:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    c->x[8] = (uint64_t)(c->x[20] | 0x1ull);
    g_st64_u(c, 0x1675u);
    g_stp64_d(c, 0x74f08u);
L_4259458:;
    g_ld64_u(c, 0xae8u);
    g_st64_u(c, 0xac8u);
    v_ld_u(c, 0x12e0u);
    v_st_u(c, 0x12c0u);
    v_st_u(c, 0x12e1u);
    g_st64_u(c, 0xaffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
static __attribute__((noinline, unused)) void f_425948c_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_425948c_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_425948c_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_425948c_c3(Cpu *c);
static __attribute__((noinline, unused)) void f_425948c_c0(Cpu *c) {
    if ((uint32_t)c->pc != 0x425948cu) { switch ((uint32_t)c->pc) { case 0x42599d4u: goto L_42599d4; case 0x4259b48u: goto L_4259b48; default: TAIL_CALL(rt_dispatch(c)); } }
L_425948c:;
    g_addi64(c, 0x1407ffu);
    g_stp64_d(c, 0x397f7cu);
    g_stp64_d(c, 0x3d7f3au);
    g_stp64_d(c, 0x417ef8u);
    g_stp64_d(c, 0x457eb6u);
    g_stp64_d(c, 0x497e74u);
    g_stp64_d(c, 0x4d7fddu);
    g_addi64(c, 0x1303fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(c->x[21] - c->x[19]);
    g_addsub_is(c, 0x8d1fu);
    if (COND_LT(c)) { c->pc = 0x4259df8u; TAIL_CALL(f_425948c_c1(c)); }
    g_ld8_u(c, 0x268u);
    g_addsub_is(c, 0x9891fu);
    if (COND_NE(c)) { c->pc = 0x4259df8u; TAIL_CALL(f_425948c_c1(c)); }
    g_mov64(c, 0x277u);
    g_addi64(c, 0x907bbu);
    g_ldst_s(c, 0x1d2e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x54u);
    g_addsub_is(c, 0x4a91fu);
    if (COND_HI(c)) { goto L_425986c; }
    c->x[9] = 0x45c30a8ull;
    c->x[25] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[24] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    g_ldst_x(c, 0x5d2128u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffffull) | 0x555000000000000ull);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffffffull) | 0x2aa000000000000ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x425950cu: goto L_425950c; case 0x425954cu: goto L_425954c; case 0x4259588u: goto L_4259588; case 0x42595d0u: goto L_42595d0; case 0x4259608u: goto L_4259608; case 0x425965cu: goto L_425965c; case 0x4259698u: goto L_4259698; case 0x42596dcu: goto L_42596dc; case 0x4259834u: goto L_4259834; case 0x425986cu: goto L_425986c; case 0x42598a4u: goto L_42598a4; case 0x42599e4u: goto L_42599e4; case 0x4259b58u: goto L_4259b58; case 0x4259ba4u: goto L_4259ba4; case 0x4259c5cu: goto L_4259c5c; case 0x4259c9cu: goto L_4259c9c; case 0x4259cc4u: goto L_4259cc4; case 0x4259d0cu: goto L_4259d0c; case 0x4259d58u: goto L_4259d58; case 0x4259da8u: c->pc = 0x4259da8u; TAIL_CALL(f_425948c_c1(c)); case 0x4259df8u: c->pc = 0x4259df8u; TAIL_CALL(f_425948c_c1(c)); default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_425950c:;
    g_ld8_u(c, 0xa68u);
    g_addsub_is(c, 0xb491fu);
    if (COND_NE(c)) { c->pc = 0x4259df8u; TAIL_CALL(f_425948c_c1(c)); }
    g_addi64(c, 0x3276u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x425952cull; f_423b1a8(c);
    g_addsub_rs(c, 0x1d81fu);
    if (COND_EQ(c)) { c->pc = 0x4259df8u; TAIL_CALL(f_425948c_c1(c)); }
    g_addsub_rs(c, 0x1d41fu);
    if (COND_EQ(c)) { c->pc = 0x4259df8u; TAIL_CALL(f_425948c_c1(c)); }
    g_ldst_s(c, 0x15008u);
    g_addsub_is(c, 0x8a91fu);
    g_csel(c, 0x84c13u);
    c->pc = 0x4259df8u; TAIL_CALL(f_425948c_c1(c));
L_425954c:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x6c6cu);
    g_st64_u(c, 0x2fffu);
    g_addi64(c, 0x2276u);
    v_st_s(c, 0x2413e0u);
    g_st8_u(c, 0x123e8u);
    g_ldst_s(c, 0x4907e9u);
    g_st8_u(c, 0x12fffu);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x4259584ull; f_425d8b8(c);
    c->pc = 0x4259df0u; TAIL_CALL(f_425948c_c1(c));
L_4259588:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[9] = (uint64_t)(0x3832000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x317400000000ull);
    g_st64_u(c, 0x2fffu);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x6e690000ull);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x5f5full);
    g_addi64(c, 0x2276u);
    v_st_s(c, 0x2413e0u);
    g_st8_u(c, 0x123e8u);
    g_ldst_s(c, 0x490fe9u);
    g_st8_u(c, 0x147ffu);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x42595ccull; f_425d8b8(c);
    c->pc = 0x4259df0u; TAIL_CALL(f_425948c_c1(c));
L_42595d0:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint32_t)(0x75u);
    g_st64_u(c, 0x2fffu);
    g_addi64(c, 0x2276u);
    v_st_s(c, 0x2413e0u);
    g_st8_u(c, 0x123e8u);
    g_ldst_s(c, 0x4907e9u);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x4259604ull; f_425d8b8(c);
    c->pc = 0x4259df0u; TAIL_CALL(f_425948c_c1(c));
L_4259608:;
    c->x[8] = (uint64_t)(0x45c3000ull);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x90b108u);
    g_st64_u(c, 0x2fffu);
    c->x[9] = (uint32_t)(0x16u);
    c->x[10] = (uint32_t)(0x72u);
    g_ld64_u(c, 0x108u);
    c->x[11] = (uint32_t)(0x6168u);
    g_addi64(c, 0x2276u);
    v_st_s(c, 0x2413e0u);
    g_st8_u(c, 0x123e9u);
    g_st8_u(c, 0x14feau);
    g_ldst_s(c, 0x5107ebu);
    g_ldst_s(c, 0x490fe8u);
    g_st8_u(c, 0x153ffu);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x4259658ull; f_425d8b8(c);
    c->pc = 0x4259df0u; TAIL_CALL(f_425948c_c1(c));
L_425965c:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x6c75u);
    g_st64_u(c, 0x2fffu);
    g_addi64(c, 0x2276u);
    v_st_s(c, 0x2413e0u);
    g_st8_u(c, 0x123e8u);
    g_ldst_s(c, 0x4907e9u);
    g_st8_u(c, 0x12fffu);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x4259694ull; f_425d8b8(c);
    c->pc = 0x4259df0u; TAIL_CALL(f_425948c_c1(c));
L_4259698:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint32_t)(0u | 0x6u);
    c->x[9] = (uint32_t)(0x6cu);
    g_st64_u(c, 0x2fffu);
    c->x[10] = (uint32_t)(0x6c75u);
    g_addi64(c, 0x2276u);
    v_st_s(c, 0x2413e0u);
    g_st8_u(c, 0x123e8u);
    g_st8_u(c, 0x12fe9u);
    g_ldst_s(c, 0x4907eau);
    g_st8_u(c, 0x133ffu);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x42596d8ull; f_425d8b8(c);
    c->pc = 0x4259df0u; TAIL_CALL(f_425948c_c1(c));
L_42596dc:;
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x2268u);
    c->x[8] = (uint64_t)(c->x[21] - c->x[8]);
    g_addsub_is(c, 0x22d1fu);
    if (COND_CC(c)) { goto L_42599d4; }
    g_ld8_u(c, 0xa75u);
    c->x[26] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x3277u);
    c->x[22] = (uint64_t)(0ull | 0xfffffffffffffffeull);
    g_addi64(c, 0x707bcu);
    c->x[27] = (uint32_t)(0x9u);
    c->x[25] = (uint32_t)(0xa9u);
    c->x[24] = (uint32_t)(0xd0u);
L_4259710:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x4259718ull; f_42cdb4c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42599d0; }
    c->x[9] = (uint64_t)(c->x[23] + c->x[26]);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x30u);
    g_addsub_is(c, 0x1491fu);
    g_ld8_u(c, 0x12bu);
    g_csel(c, 0x1efe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
    g_ld8_u(c, 0x535u);
    c->x[10] = (uint64_t)(c->x[28] + c->x[22]);
    g_addi64(c, 0x235au);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] - 0x30u);
    g_addsub_is(c, 0x1499fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] + ((uint32_t)c->x[8] << 4));
    g_csel(c, 0x1e70bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    g_addi64(c, 0x12d6u);
    g_addsub_is(c, 0x20f5fu);
    g_st8_u(c, 0x948u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4259710; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x8aabfu);
    if (COND_NE(c)) { goto L_42599d4; }
    g_addi64(c, 0x707aau);
    c->x[9] = (uint64_t)(c->x[10] + c->x[22]);
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LS(c)) { goto L_42597cc; }
    g_addsub_is(c, 0x46dfu);
    if (COND_EQ(c)) { goto L_42597cc; }
    g_ldst_s(c, 0x19013aau);
    g_addsub_is(c, 0x4edfu);
    g_ldst_s(c, 0x19003a8u);
    g_st8_u(c, 0x12au);
    if (COND_LT(c)) { goto L_42597cc; }
    g_addi64(c, 0x707a9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[22]);
    c->x[9] = (uint64_t)(c->x[9] | 0x2ull);
L_42597ac:;
    g_ld8_u(c, 0x10au);
    g_ldst_s(c, 0x1ff112bu);
    g_ldst_s(c, 0x1ff012au);
    g_addi64(c, 0x112au);
    g_ldst_s(c, 0x1ff410bu);
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x149u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42597ac; }
L_42597cc:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    v_ld_s(c, 0xc80fa0u);
    c->x[2] = 0x45c0307ull;
    g_addi64(c, 0x483e0u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    v_st_s(c, 0x2413e1u);
    v_st_s(c, 0x2c13e1u);
    c->x[30] = 0x42597f0ull; f_42c1f1c(c);
    g_addsub_is(c, 0x3e81fu);
    c->x[24] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffffffull) | 0x555000000000000ull);
    g_addi64(c, 0x907b9u);
    if (COND_HI(c)) { goto L_42599d0; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addsub_is(c, 0x2e81fu);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_ldst_s(c, 0x1800fbfu);
    v_st_s(c, 0xb813a0u);
    if (COND_CS(c)) { c->pc = 0x425a3e0u; TAIL_CALL(f_425948c_c1(c)); }
    g_addi64(c, 0x907a9u);
    c->x[22] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x17003a8u);
    if ((uint32_t)c->x[0] != 0) { c->pc = 0x425a400u; TAIL_CALL(f_425948c_c1(c)); }
    c->pc = 0x425a410u; TAIL_CALL(f_425948c_c1(c));
L_4259834:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint32_t)(0x6cu);
    g_st64_u(c, 0x2fffu);
    g_addi64(c, 0x2276u);
    v_st_s(c, 0x2413e0u);
    g_st8_u(c, 0x123e8u);
    g_ldst_s(c, 0x4907e9u);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x4259868ull; f_425d8b8(c);
    c->pc = 0x4259df0u; TAIL_CALL(f_425948c_c1(c));
L_425986c:;
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x425987cull; f_423d0c8(c);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { c->pc = 0x4259df8u; TAIL_CALL(f_425948c_c1(c)); }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { c->pc = 0x4259df8u; TAIL_CALL(f_425948c_c1(c)); }
    g_ld8_u(c, 0x2c8u);
    g_addsub_is(c, 0x8a91fu);
    if (COND_NE(c)) { c->pc = 0x4259e1cu; TAIL_CALL(f_425948c_c1(c)); }
    g_addi64(c, 0x12d3u);
    c->pc = 0x4259df8u; TAIL_CALL(f_425948c_c1(c));
L_42598a4:;
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x2268u);
    c->x[8] = (uint64_t)(c->x[21] - c->x[8]);
    g_addsub_is(c, 0x42d1fu);
    if (COND_CC(c)) { goto L_42599d4; }
    g_ld8_u(c, 0xa75u);
    c->x[26] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x3277u);
    c->x[22] = (uint64_t)(0ull | 0xfffffffffffffffeull);
    g_addi64(c, 0x907bcu);
    c->x[27] = (uint32_t)(0x9u);
    c->x[25] = (uint32_t)(0xa9u);
    c->x[24] = (uint32_t)(0xd0u);
L_42598d8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x42598e0ull; f_42cdb4c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42599d0; }
    c->x[9] = (uint64_t)(c->x[23] + c->x[26]);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x30u);
    g_addsub_is(c, 0x1491fu);
    g_ld8_u(c, 0x12bu);
    g_csel(c, 0x1efe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
    g_ld8_u(c, 0x535u);
    c->x[10] = (uint64_t)(c->x[28] + c->x[22]);
    g_addi64(c, 0x235au);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] - 0x30u);
    g_addsub_is(c, 0x1499fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] + ((uint32_t)c->x[8] << 4));
    g_csel(c, 0x1e70bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    g_addi64(c, 0x12d6u);
    g_addsub_is(c, 0x40f5fu);
    g_st8_u(c, 0x948u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42598d8; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x8aabfu);
    if (COND_NE(c)) { goto L_42599d4; }
    g_addi64(c, 0x907aau);
    c->x[9] = (uint64_t)(c->x[10] + c->x[22]);
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LS(c)) { goto L_4259994; }
    g_addsub_is(c, 0x46dfu);
    if (COND_EQ(c)) { goto L_4259994; }
    g_ldst_s(c, 0x17013aau);
    g_addsub_is(c, 0x4edfu);
    g_ldst_s(c, 0x17003a8u);
    g_st8_u(c, 0x12au);
    if (COND_LT(c)) { goto L_4259994; }
    g_addi64(c, 0x907a9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[22]);
    c->x[9] = (uint64_t)(c->x[9] | 0x2ull);
L_4259974:;
    g_ld8_u(c, 0x10au);
    g_ldst_s(c, 0x1ff112bu);
    g_ldst_s(c, 0x1ff012au);
    g_addi64(c, 0x112au);
    g_ldst_s(c, 0x1ff410bu);
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x149u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4259974; }
L_4259994:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    v_ld_s(c, 0xb813a0u);
    c->x[2] = (uint64_t)(0x45c3000ull);
    g_st64_u(c, 0x37ffu);
    g_addi64(c, 0x93c042u);
    c->x[1] = (uint32_t)(0x28u);
    g_addi64(c, 0x483e0u);
    v_st_s(c, 0x2413e1u);
    v_st_s(c, 0x2c13e1u);
    c->x[30] = 0x42599bcull; f_42c1f1c(c);
    g_addsub_is(c, 0x4e81fu);
    c->x[24] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffffffull) | 0x555000000000000ull);
    g_addi64(c, 0x907b9u);
    if (COND_LS(c)) { c->pc = 0x425a0bcu; TAIL_CALL(f_425948c_c1(c)); }
L_42599d0:;
    c->x[9] = (uint32_t)(0u | 0x2u);
L_42599d4:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    g_addsub_is(c, 0x4d3fu);
    g_csel(c, 0x82273u);
    c->pc = 0x4259df8u; TAIL_CALL(f_425948c_c1(c));
L_42599e4:;
    g_addi64(c, 0x2269u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint64_t)(c->x[21] - c->x[9]);
    g_addsub_is(c, 0x12d5fu);
    if (COND_CC(c)) { goto L_4259b48; }
    g_ld8_u(c, 0x135u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x4259a04ull; f_42cdb4c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4259b44; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x30u);
    g_addsub_is(c, 0x1491fu);
    g_ld8_u(c, 0xe68u);
    c->x[23] = (uint32_t)(0x9u);
    g_csel(c, 0x1dfe9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[21]);
    g_ld8_u(c, 0x1275u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    c->x[26] = (uint32_t)(0xa9u);
    c->x[27] = (uint32_t)(0xd0u);
    g_addsub_is(c, 0x1495fu);
    g_csel(c, 0x1eb6au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[9] << 4));
    c->x[22] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldst_s(c, 0x19003b6u);
    c->x[30] = 0x4259a4cull; f_42cdb4c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4259b44; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x30u);
    g_ld8_u(c, 0x1669u);
    g_addsub_is(c, 0x1491fu);
    g_csel(c, 0x1dfe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
    g_ld8_u(c, 0x1a75u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x1495fu);
    g_csel(c, 0x1eb6au);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] << 4));
    c->x[28] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldst_s(c, 0x19103bcu);
    c->x[30] = 0x4259a88ull; f_42cdb4c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4259b44; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x30u);
    g_ld8_u(c, 0x1e69u);
    g_addsub_is(c, 0x1491fu);
    g_csel(c, 0x1dfe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
    g_ld8_u(c, 0x2275u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x1495fu);
    g_csel(c, 0x1eb6au);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] << 4));
    c->x[24] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldst_s(c, 0x19203b8u);
    c->x[30] = 0x4259ac4ull; f_42cdb4c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4259b44; }
    g_ld8_u(c, 0x2669u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x30u);
    g_addsub_is(c, 0x1491fu);
    g_csel(c, 0x1dfe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x1495fu);
    g_ld8_u(c, 0x2a6au);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] << 4));
    g_csel(c, 0x1eb69u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x8a95fu);
    g_ldst_s(c, 0x19303a9u);
    if (COND_NE(c)) { goto L_4259b48; }
    g_ldst_s(c, 0x19003a9u);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_s(c, 0x19303b6u);
    c->x[2] = (uint64_t)(0x45c3000ull);
    g_ldst_s(c, 0x19103b8u);
    g_addi64(c, 0x938042u);
    g_ldst_s(c, 0x19203bcu);
    g_addi64(c, 0x483e0u);
    v_ld_s(c, 0xc80ba0u);
    c->x[1] = (uint32_t)(0u | 0x18u);
    g_st64_u(c, 0x2fffu);
    v_st_s(c, 0x2413e1u);
    fp_dp1_p(c, 0x1000u);
    c->x[30] = 0x4259b3cull; f_42c1f1c(c);
    g_addsub_is(c, 0x2e81fu);
    if (COND_LS(c)) { c->pc = 0x425a6c8u; TAIL_CALL(f_425948c_c2(c)); }
L_4259b44:;
    c->x[8] = (uint32_t)(0u | 0x2u);
L_4259b48:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_addsub_is(c, 0x4d1fu);
    g_csel(c, 0x82673u);
    c->pc = 0x4259df8u; TAIL_CALL(f_425948c_c1(c));
L_4259b58:;
    c->x[8] = (uint64_t)(0x45c3000ull);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x926108u);
    g_st64_u(c, 0x2fffu);
    c->x[9] = (uint32_t)(0x22u);
    g_st8_u(c, 0x16bffu);
    g_addi64(c, 0x2276u);
    v_ld_u(c, 0x1101u);
    c->x[8] = (uint32_t)(0u | 0x38u);
    v_st_s(c, 0x2413e0u);
    g_st8_u(c, 0x123e9u);
    g_st8_u(c, 0x167e8u);
    v_st_s(c, 0x2493e1u);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x4259ba0ull; f_425d8b8(c);
    c->pc = 0x4259df0u; TAIL_CALL(f_425948c_c1(c));
L_4259ba4:;
    g_ld8_u(c, 0xe68u);
    g_addsub_is(c, 0x8a91fu);
    if (COND_NE(c)) { c->pc = 0x4259df8u; TAIL_CALL(f_425948c_c1(c)); }
    g_ld8_u(c, 0xa68u);
    g_addsub_is(c, 0x6291fu);
    if (COND_EQ(c)) { c->pc = 0x4259f2cu; TAIL_CALL(f_425948c_c1(c)); }
    g_addsub_is(c, 0x6091fu);
    if (COND_NE(c)) { c->pc = 0x4259df8u; TAIL_CALL(f_425948c_c1(c)); }
    g_ldp64_d(c, 0x35149u);
    c->x[11] = (uint32_t)(0x736c0000u);
    c->x[8] = (uint32_t)(0x65u);
    g_ldst_s(c, 0x1900fbfu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x6166u);
    g_ldst_s(c, 0x19803bfu);
    g_addsub_rs(c, 0x1a93fu);
    g_ldst_s(c, 0x17403a8u);
    g_ldst_s(c, 0x1700babu);
    g_ldst_s(c, 0x4f0fffu);
    g_st64_u(c, 0x27ffu);
    if (COND_CS(c)) { c->pc = 0x4259facu; TAIL_CALL(f_425948c_c1(c)); }
    c->x[8] = (uint32_t)(0xau);
    g_addi64(c, 0x4273u);
    g_st8_u(c, 0x128u);
    g_ldst_s(c, 0x17413a8u);
    g_st8_u(c, 0x1528u);
    g_ldst_s(c, 0x1701ba8u);
    g_st8_u(c, 0x193fu);
    g_ldst_s(c, 0x10928u);
    g_ldst_s(c, 0x19813a8u);
    g_st8_u(c, 0x3d28u);
    g_ldst_s(c, 0x1901fa8u);
    g_ldst_s(c, 0x70d28u);
    g_ldst_s(c, 0x4f1fe8u);
    g_st64_u(c, 0x93fu);
    g_ld64_u(c, 0x27eau);
    g_st8_u(c, 0x613fu);
    g_stp64_d(c, 0x927e8u);
    g_ldst_s(c, 0x190d2au);
    g_ld64_u(c, 0x688u);
    g_ldst_s(c, 0x17403bfu);
    g_ldst_s(c, 0x1700bbfu);
    g_ldst_s(c, 0x19803bfu);
    g_addi64(c, 0x30108u);
    g_ldst_s(c, 0x1900fbfu);
    g_ldst_s(c, 0x4f0fffu);
    c->pc = 0x4259fa0u; TAIL_CALL(f_425948c_c1(c));
L_4259c5c:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[9] = (uint32_t)(0x72610000u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_st64_u(c, 0x2fffu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x6863u);
    g_addi64(c, 0x2276u);
    v_st_s(c, 0x2413e0u);
    g_st8_u(c, 0x123e8u);
    g_ldst_s(c, 0x490be9u);
    g_st8_u(c, 0x137ffu);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x4259c98ull; f_425d8b8(c);
    c->pc = 0x4259df0u; TAIL_CALL(f_425948c_c1(c));
L_4259c9c:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x2276u);
    g_st64_u(c, 0x2fffu);
    v_st_s(c, 0x2413e0u);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x4259cc0ull; f_425d8b8(c);
    c->pc = 0x4259df0u; TAIL_CALL(f_425948c_c1(c));
L_4259cc4:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[10] = (uint32_t)(0x726f0000u);
    c->x[8] = (uint32_t)(0xau);
    g_st64_u(c, 0x2fffu);
    c->x[9] = (uint32_t)(0x74u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x6873u);
    g_addi64(c, 0x2276u);
    v_st_s(c, 0x2413e0u);
    g_st8_u(c, 0x123e8u);
    g_st8_u(c, 0x137e9u);
    g_ldst_s(c, 0x490beau);
    g_st8_u(c, 0x13bffu);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x4259d08ull; f_425d8b8(c);
    c->pc = 0x4259df0u; TAIL_CALL(f_425948c_c1(c));
L_4259d0c:;
    c->x[8] = (uint64_t)(0x45c3000ull);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x909108u);
    g_st64_u(c, 0x2fffu);
    c->x[10] = (uint32_t)(0x1au);
    g_addi64(c, 0x2276u);
    g_ldst_s(c, 0x51d09u);
    g_ld64_u(c, 0x108u);
    v_st_s(c, 0x2413e0u);
    g_st8_u(c, 0x123eau);
    g_ldst_s(c, 0x4e0fe9u);
    g_ldst_s(c, 0x490fe8u);
    g_st8_u(c, 0x15bffu);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x4259d54ull; f_425d8b8(c);
    c->pc = 0x4259df0u; TAIL_CALL(f_425948c_c1(c));
L_4259d58:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[11] = (uint32_t)(0x61680000u);
    c->x[8] = (uint32_t)(0u | 0xeu);
    g_st64_u(c, 0x2fffu);
    c->x[9] = (uint32_t)(0x74u);
    c->x[10] = (uint32_t)(0x5f72u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x6377u);
    g_addi64(c, 0x2276u);
    v_st_s(c, 0x2413e0u);
    g_st8_u(c, 0x123e8u);
    g_st8_u(c, 0x13fe9u);
    g_ldst_s(c, 0x4d07eau);
    g_ldst_s(c, 0x490bebu);
    g_st8_u(c, 0x143ffu);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x4259da4ull; f_425d8b8(c);
    c->pc = 0x4259df0u; TAIL_CALL(f_425948c_c1(c));
}
static __attribute__((noinline, unused)) void f_425948c_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x4259da8u) { switch ((uint32_t)c->pc) { case 0x4259df0u: goto L_4259df0; case 0x4259df8u: goto L_4259df8; case 0x4259e1cu: goto L_4259e1c; case 0x4259f2cu: goto L_4259f2c; case 0x4259fa0u: goto L_4259fa0; case 0x4259facu: goto L_4259fac; case 0x425a0bcu: goto L_425a0bc; case 0x425a3e0u: goto L_425a3e0; case 0x425a400u: goto L_425a400; case 0x425a410u: goto L_425a410; default: TAIL_CALL(rt_dispatch(c)); } }
L_4259da8:;
    c->x[8] = (uint64_t)(0x45c3000ull);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x917108u);
    g_st64_u(c, 0x2fffu);
    c->x[10] = (uint32_t)(0u | 0x1cu);
    g_addi64(c, 0x2276u);
    g_ldst_s(c, 0x61d09u);
    g_ld64_u(c, 0x108u);
    v_st_s(c, 0x2413e0u);
    g_st8_u(c, 0x123eau);
    g_ldst_s(c, 0x4f0fe9u);
    g_ldst_s(c, 0x490fe8u);
    g_st8_u(c, 0x15fffu);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x4259df0ull; f_425d8b8(c);
L_4259df0:;
    g_addsub_rs(c, 0x1d81fu);
    g_csel(c, 0x80273u);
L_4259df8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x4d7fddu);
    g_ldp64_d(c, 0x497e74u);
    g_ldp64_d(c, 0x457eb6u);
    g_ldp64_d(c, 0x417ef8u);
    g_ldp64_d(c, 0x3d7f3au);
    g_ldp64_d(c, 0x397f7cu);
    g_addi64(c, 0x1403ffu);
    return;
L_4259e1c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x1293fu);
    g_mov64(c, 0x2dcu);
    if (COND_HI(c)) { goto L_4259e4c; }
    g_addi64(c, 0x12c9u);
L_4259e30:;
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4259df8; }
    g_ldst_s(c, 0x15128u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x1495fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4259e30; }
    g_addi64(c, 0x153cu);
L_4259e4c:;
    g_addsub_rs(c, 0x1db9au);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4259df8; }
    g_addsub_is(c, 0x8a91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4259df8; }
    g_ldp64_d(c, 0x15109u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4259df8; }
    g_addi64(c, 0x30513u);
    g_addi64(c, 0x783e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4259e78ull; f_424a694(c);
    c->x[2] = 0x45c38ffull;
    g_addi64(c, 0x783e0u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4259e90ull; f_424a798(c);
    v_ld_u(c, 0x1000u);
    v_modimm(c, 0, 1, 1, 0x0ull);
    c->x[20] = (uint32_t)(0x16u);
    v_st_s(c, 0xb813a0u);
    g_ld64_u(c, 0x808u);
    g_ldst_s(c, 0x1800fa8u);
    v_st_u(c, 0x1001u);
    g_st64_u(c, 0x81fu);
    g_ldst_s(c, 0x17013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4259ec4; }
    g_ldst_s(c, 0x1701fa8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1534u);
L_4259ec4:;
    g_ldst_s(c, 0x1781fa9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[25] = (uint64_t)(0x7fffffffffffffffull);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_csel(c, 0x8254au);
    g_addsub_rs(c, 0x1aa9fu);
    if (COND_NE(c)) { goto L_425a678; }
    g_ldst_s(c, 0x1801fa9u);
    g_addi64(c, 0x907aau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(c->x[10] | 0x1ull);
    g_csel(c, 0x82515u);
    g_addsub_rs(c, 0x1e69fu);
    if (COND_CS(c)) { c->pc = 0x425a784u; TAIL_CALL(f_425948c_c2(c)); }
    g_addi64(c, 0x1288u);
    c->x[9] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x29d128u);
    c->x[23] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { c->pc = 0x425a788u; TAIL_CALL(f_425948c_c2(c)); }
    g_addi64(c, 0x10108u);
    c->x[23] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->pc = 0x425a788u; TAIL_CALL(f_425948c_c2(c));
L_4259f2c:;
    g_ldp64_d(c, 0x35149u);
    c->x[21] = (uint32_t)(0x65750000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x7274u);
    g_ldst_s(c, 0x1900fbfu);
    g_ldst_s(c, 0x19807bfu);
    g_addsub_rs(c, 0x1a93fu);
    g_ldst_s(c, 0x4f0fffu);
    g_st64_u(c, 0x27ffu);
    if (COND_CS(c)) { goto L_425a034; }
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_ldst_s(c, 0x10935u);
    g_st8_u(c, 0x153fu);
    g_addi64(c, 0x4273u);
    g_st8_u(c, 0x128u);
    g_ldst_s(c, 0x19817a8u);
    g_st16_u(c, 0x1d28u);
    g_ldst_s(c, 0x1901fa8u);
    g_ldst_s(c, 0x60d28u);
    g_ldst_s(c, 0x4f1fe8u);
    g_st64_u(c, 0x93fu);
    g_ld64_u(c, 0x27eau);
    g_st8_u(c, 0x613fu);
    g_stp64_d(c, 0x927e8u);
    g_ldst_s(c, 0x190d2au);
    g_ld64_u(c, 0x688u);
    g_ldst_s(c, 0x19807bfu);
    g_ldst_s(c, 0x1900fbfu);
    g_ldst_s(c, 0x4f0fffu);
    g_addi64(c, 0x30108u);
L_4259fa0:;
    g_st64_u(c, 0x27ffu);
    g_st64_u(c, 0x688u);
    __asm__ volatile("" ::: "memory"); goto L_4259df8;
L_4259fac:;
    g_ld64_u(c, 0x288u);
    c->x[21] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[21] = (uint64_t)((c->x[21] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[11] = (uint64_t)(0ull | 0x1ull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(c->x[11] + c->x[9] * c->x[21]);
    g_addsub_rs(c, 0x1e6dfu);
    if (COND_LS(c)) { goto L_4259ff8; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x4259ff0ull; f_42c84dc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa8au);
L_4259ff8:;
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_CS(c)) { goto L_425a0ec; }
    g_ld64_u(c, 0x68au);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1d93fu);
    g_csel(c, 0x9a6d9u);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[21] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    if (c->x[25] != 0) { goto L_425a0fc; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_425a16c;
L_425a034:;
    g_ld64_u(c, 0x288u);
    c->x[22] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[22] = (uint64_t)((c->x[22] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[11] = (uint64_t)(0ull | 0x1ull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[23] = (uint64_t)(c->x[11] + c->x[9] * c->x[22]);
    g_addsub_rs(c, 0x1e6ffu);
    if (COND_LS(c)) { goto L_425a080; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x425a078ull; f_42c84dc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa8au);
L_425a080:;
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_CS(c)) { goto L_425a128; }
    g_ld64_u(c, 0x68au);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1dd3fu);
    g_csel(c, 0x9a6f9u);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    if (c->x[25] != 0) { goto L_425a138; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_425a23c;
L_425a0bc:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addsub_is(c, 0x2e81fu);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_ldst_s(c, 0x1a00fbfu);
    v_st_s(c, 0xc813a0u);
    if (COND_CS(c)) { goto L_425a498; }
    g_addi64(c, 0x707a9u);
    c->x[22] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x19003a8u);
    if ((uint32_t)c->x[0] != 0) { goto L_425a4b8; }
    goto L_425a4c8;
L_425a0ec:;
    g_ld64_u(c, 0x689u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[21] = (uint64_t)(0ull + c->x[8] * c->x[21]);
L_425a0fc:;
    g_ld64_u(c, 0xe89u);
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[25] * c->x[8]);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_425a164; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x425a124ull; f_42c052c(c);
    goto L_425a16c;
L_425a128:;
    g_ld64_u(c, 0x689u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[22]);
L_425a138:;
    g_ld64_u(c, 0xe89u);
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[25] * c->x[8]);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_425a234; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x425a160ull; f_42c052c(c);
    goto L_425a23c;
L_425a164:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_425a16c:;
    c->x[9] = (uint32_t)(0u | 0x30u);
    c->x[10] = (uint32_t)(0xau);
    c->x[8] = (uint64_t)(c->x[0] + c->x[21] * c->x[9]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[25] * c->x[9]);
    g_st8_u(c, 0x10au);
    g_ldst_s(c, 0x17413aau);
    g_st8_u(c, 0x150au);
    g_ldst_s(c, 0x1701baau);
    g_st8_u(c, 0x191fu);
    g_ldst_s(c, 0x1090au);
    g_ldst_s(c, 0x19813aau);
    g_st8_u(c, 0x3d0au);
    g_ldst_s(c, 0x1901faau);
    g_ldst_s(c, 0x70d0au);
    g_ldst_s(c, 0x4f1feau);
    g_st64_u(c, 0x91fu);
    g_ld64_u(c, 0x27ebu);
    g_st8_u(c, 0x611fu);
    g_stp64_d(c, 0x923eau);
    g_addi64(c, 0x3010au);
    g_ldst_s(c, 0x190d0bu);
    g_ldp64_d(c, 0x15176u);
    g_ldst_s(c, 0x17403bfu);
    g_ldst_s(c, 0x1700bbfu);
    g_ldst_s(c, 0x19803bfu);
    g_ldst_s(c, 0x1900fbfu);
    g_addsub_rs(c, 0x1d97fu);
    g_ldst_s(c, 0x4f0fffu);
    g_st64_u(c, 0x27ffu);
    if (COND_EQ(c)) { goto L_425a2f0; }
    v_modimm(c, 0, 1, 0, 0x0ull);
L_425a1e8:;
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
    g_addsub_rs(c, 0x1b2dfu);
    v_st_s(c, 0xf41101u);
    g_addi64(c, 0x30508u);
    v_st_s(c, 0xf81160u);
    g_ldst_s(c, 0x1e80d7fu);
    g_mov64(c, 0x18bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425a1e8; }
    g_ldp64_d(c, 0x152d5u);
    goto L_425a2f4;
L_425a234:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_425a23c:;
    c->x[9] = (uint32_t)(0u | 0x30u);
    c->x[10] = (uint32_t)(0u | 0x8u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[22] * c->x[9]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[25] * c->x[9]);
    g_st8_u(c, 0x10au);
    g_ldst_s(c, 0x10915u);
    g_st8_u(c, 0x151fu);
    g_ldst_s(c, 0x19817aau);
    g_st16_u(c, 0x1d0au);
    g_ldst_s(c, 0x1901faau);
    g_ldst_s(c, 0x60d0au);
    g_ldst_s(c, 0x4f1feau);
    g_st64_u(c, 0x91fu);
    g_ld64_u(c, 0x27ebu);
    g_st8_u(c, 0x611fu);
    g_stp64_d(c, 0x923eau);
    g_addi64(c, 0x3010au);
    g_ldst_s(c, 0x190d0bu);
    g_ldp64_d(c, 0x15176u);
    g_ldst_s(c, 0x19807bfu);
    g_ldst_s(c, 0x1900fbfu);
    g_addsub_rs(c, 0x1d97fu);
    g_ldst_s(c, 0x4f0fffu);
    g_st64_u(c, 0x27ffu);
    if (COND_EQ(c)) { goto L_425a364; }
    v_modimm(c, 0, 1, 0, 0x0ull);
L_425a2a4:;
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
    g_addsub_rs(c, 0x1b2dfu);
    v_st_s(c, 0xf41101u);
    g_addi64(c, 0x30508u);
    v_st_s(c, 0xf81160u);
    g_ldst_s(c, 0x1e80d7fu);
    g_mov64(c, 0x18bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425a2a4; }
    g_ldp64_d(c, 0x152d5u);
    goto L_425a368;
L_425a2f0:;
    g_mov64(c, 0x2d5u);
L_425a2f4:;
    g_ld64_u(c, 0xa97u);
    g_addsub_rs(c, 0x1d6dfu);
    g_stp64_d(c, 0x15148u);
    g_st64_u(c, 0xa89u);
    if (COND_EQ(c)) { goto L_425a338; }
L_425a308:;
    g_ldst_s(c, 0x1e812c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425a318; }
    g_ldst_s(c, 0x1f81ec0u);
    c->x[30] = 0x425a318ull; f_42cc1bc(c);
L_425a318:;
    g_ldst_s(c, 0x1d012c8u);
    g_addi64(c, 0x306d8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425a32c; }
    g_ldst_s(c, 0x1e01ec0u);
    c->x[30] = 0x425a32cull; f_42cc1bc(c);
L_425a32c:;
    g_addsub_rs(c, 0x1e2bfu);
    g_mov64(c, 0x316u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425a308; }
L_425a338:;
    if (c->x[21] == 0) { c->pc = 0x425a6b0u; TAIL_CALL(f_425948c_c2(c)); }
    g_ld64_u(c, 0xe88u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_HI(c)) { c->pc = 0x425a6a8u; TAIL_CALL(f_425948c_c2(c)); }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { c->pc = 0x425a6a8u; TAIL_CALL(f_425948c_c2(c)); }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a6ffu);
    if (COND_NE(c)) { c->pc = 0x425a6b0u; TAIL_CALL(f_425948c_c2(c)); }
    goto L_425a3d4;
L_425a364:;
    g_mov64(c, 0x2d5u);
L_425a368:;
    g_ld64_u(c, 0xa97u);
    g_addsub_rs(c, 0x1d6dfu);
    g_stp64_d(c, 0x15148u);
    g_st64_u(c, 0xa89u);
    if (COND_EQ(c)) { goto L_425a3ac; }
L_425a37c:;
    g_ldst_s(c, 0x1e812c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425a38c; }
    g_ldst_s(c, 0x1f81ec0u);
    c->x[30] = 0x425a38cull; f_42cc1bc(c);
L_425a38c:;
    g_ldst_s(c, 0x1d012c8u);
    g_addi64(c, 0x306d8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425a3a0; }
    g_ldst_s(c, 0x1e01ec0u);
    c->x[30] = 0x425a3a0ull; f_42cc1bc(c);
L_425a3a0:;
    g_addsub_rs(c, 0x1e2bfu);
    g_mov64(c, 0x316u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425a37c; }
L_425a3ac:;
    if (c->x[21] == 0) { c->pc = 0x425a6c0u; TAIL_CALL(f_425948c_c2(c)); }
    g_ld64_u(c, 0xe88u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_HI(c)) { c->pc = 0x425a6b8u; TAIL_CALL(f_425948c_c2(c)); }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { c->pc = 0x425a6b8u; TAIL_CALL(f_425948c_c2(c)); }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a6ffu);
    if (COND_NE(c)) { c->pc = 0x425a6c0u; TAIL_CALL(f_425948c_c2(c)); }
L_425a3d4:;
    g_st64_u(c, 0x80115u);
    g_addi64(c, 0x4273u);
    __asm__ volatile("" ::: "memory"); goto L_4259df8;
L_425a3e0:;
    g_addi64(c, 0x102a8u);
    c->x[23] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x425a3f0ull; f_42c052c(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(c->x[23] | 0x1ull);
    g_stp64_d(c, 0xdf76d5u);
    g_ldst_s(c, 0x1700fa8u);
L_425a400:;
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
L_425a410:;
    g_ldst_x(c, 0x1856dfu);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_s(c, 0x11f28u);
    g_ldst_s(c, 0x17013b7u);
    g_ldst_s(c, 0x1781fabu);
    g_ldst_s(c, 0x1801fb5u);
    g_st64_u(c, 0x13e8u);
    g_ldp64_d(c, 0x3512au);
    g_ldst_s(c, 0x1800fbfu);
    g_ldst_s(c, 0x270febu);
    g_addsub_rs(c, 0x1a55fu);
    v_st_s(c, 0xb813a1u);
    g_ldst_s(c, 0x970fffu);
    g_st64_u(c, 0x4bffu);
    if (COND_CS(c)) { goto L_425a550; }
    g_st8_u(c, 0x157u);
    g_ldst_s(c, 0x271fe8u);
    g_st64_u(c, 0x955u);
    g_st8_u(c, 0x615fu);
    g_ldst_s(c, 0x971fe9u);
    g_st64_u(c, 0x548u);
    g_ld64_u(c, 0x13e8u);
    g_ld64_u(c, 0x4bebu);
    g_stp64_d(c, 0x92be9u);
    g_ldst_s(c, 0x10d48u);
    g_ldst_s(c, 0x190d4bu);
    g_ld64_u(c, 0x688u);
    g_ldst_s(c, 0x270fffu);
    g_st64_u(c, 0x13ffu);
    g_ldst_s(c, 0x970fffu);
    g_addi64(c, 0x30108u);
    g_st64_u(c, 0x4bffu);
    g_st64_u(c, 0x688u);
    c->pc = 0x425ac90u; TAIL_CALL(f_425948c_c2(c));
L_425a498:;
    g_addi64(c, 0x102a8u);
    c->x[23] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x425a4a8ull; f_42c052c(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(c->x[23] | 0x1ull);
    g_stp64_d(c, 0xe776d5u);
    g_ldst_s(c, 0x1900fa8u);
L_425a4b8:;
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
L_425a4c8:;
    g_ldst_x(c, 0x1856dfu);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_s(c, 0x211f28u);
    g_ldst_s(c, 0x19013b7u);
    g_ldst_s(c, 0x1981fabu);
    g_ldst_s(c, 0x1a01fb5u);
    g_st64_u(c, 0x13e8u);
    g_ldp64_d(c, 0x3512au);
    g_ldst_s(c, 0x1a00fbfu);
    g_ldst_s(c, 0x270febu);
    g_addsub_rs(c, 0x1a55fu);
    v_st_s(c, 0xc813a1u);
    g_ldst_s(c, 0x970fffu);
    g_st64_u(c, 0x4bffu);
    if (COND_CS(c)) { goto L_425a5e4; }
    g_st8_u(c, 0x157u);
    g_ldst_s(c, 0x271fe8u);
    g_st64_u(c, 0x955u);
    g_st8_u(c, 0x615fu);
    g_ldst_s(c, 0x971fe9u);
    g_st64_u(c, 0x548u);
    g_ld64_u(c, 0x13e8u);
    g_ld64_u(c, 0x4bebu);
    g_stp64_d(c, 0x92be9u);
    g_ldst_s(c, 0x10d48u);
    g_ldst_s(c, 0x190d4bu);
    g_ld64_u(c, 0x688u);
    g_ldst_s(c, 0x270fffu);
    g_st64_u(c, 0x13ffu);
    g_ldst_s(c, 0x970fffu);
    g_addi64(c, 0x30108u);
    g_st64_u(c, 0x4bffu);
    g_st64_u(c, 0x688u);
    c->pc = 0x425acb0u; TAIL_CALL(f_425948c_c2(c));
L_425a550:;
    g_ld64_u(c, 0x288u);
    c->x[22] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[22] = (uint64_t)((c->x[22] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[11] = (uint64_t)(0ull | 0x1ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    c->x[27] = (uint64_t)(c->x[11] + c->x[10] * c->x[22]);
    g_addsub_rs(c, 0x1e37fu);
    if (COND_LS(c)) { goto L_425a5a0; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x425a594ull; f_42c84dc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa89u);
L_425a5a0:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x2aa000000000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { c->pc = 0x425a704u; TAIL_CALL(f_425948c_c2(c)); }
    g_ld64_u(c, 0x68au);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1ed3fu);
    g_csel(c, 0x9a778u);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    if (c->x[24] != 0) { c->pc = 0x425a714u; TAIL_CALL(f_425948c_c2(c)); }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->pc = 0x425aa40u; TAIL_CALL(f_425948c_c2(c));
L_425a5e4:;
    g_ld64_u(c, 0x288u);
    c->x[22] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[22] = (uint64_t)((c->x[22] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[11] = (uint64_t)(0ull | 0x1ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    c->x[27] = (uint64_t)(c->x[11] + c->x[10] * c->x[22]);
    g_addsub_rs(c, 0x1e37fu);
    if (COND_LS(c)) { goto L_425a634; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x425a628ull; f_42c84dc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa89u);
L_425a634:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x2aa000000000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { c->pc = 0x425a744u; TAIL_CALL(f_425948c_c2(c)); }
    g_ld64_u(c, 0x68au);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1ed3fu);
    g_csel(c, 0x9a778u);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    if (c->x[24] != 0) { c->pc = 0x425a754u; TAIL_CALL(f_425948c_c2(c)); }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->pc = 0x425aaecu; TAIL_CALL(f_425948c_c2(c));
L_425a678:;
    g_ldst_s(c, 0x1801fa9u);
    g_addi64(c, 0x907abu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[11] = (uint64_t)(c->x[11] | 0x1ull);
    c->x[12] = (uint32_t)(0x29u);
    g_csel(c, 0x82569u);
    g_addi64(c, 0x114bu);
    g_ldst_x(c, 0x18292cu);
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x425a7d4u; TAIL_CALL(f_425948c_c2(c)); }
    c->x[8] = (uint64_t)(ROR64(c->x[11], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x17003a8u);
    c->pc = 0x425a7d8u; TAIL_CALL(f_425948c_c2(c));
}
static __attribute__((noinline, unused)) void f_425948c_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x425a6a8u) { switch ((uint32_t)c->pc) { case 0x425a6b0u: goto L_425a6b0; case 0x425a6b8u: goto L_425a6b8; case 0x425a6c0u: goto L_425a6c0; case 0x425a6c8u: goto L_425a6c8; case 0x425a704u: goto L_425a704; case 0x425a714u: goto L_425a714; case 0x425a744u: goto L_425a744; case 0x425a754u: goto L_425a754; case 0x425a784u: goto L_425a784; case 0x425a788u: goto L_425a788; case 0x425a7d4u: goto L_425a7d4; case 0x425a7d8u: goto L_425a7d8; case 0x425aa40u: goto L_425aa40; case 0x425aaecu: goto L_425aaec; case 0x425ac90u: goto L_425ac90; case 0x425acb0u: goto L_425acb0; default: TAIL_CALL(rt_dispatch(c)); } }
L_425a6a8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x425a6b0ull; f_42cc1bc(c);
L_425a6b0:;
    g_addi64(c, 0x4273u);
    c->pc = 0x4259df8u; TAIL_CALL(f_425948c_c1(c));
L_425a6b8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x425a6c0ull; f_42cc1bc(c);
L_425a6c0:;
    g_addi64(c, 0x4273u);
    c->pc = 0x4259df8u; TAIL_CALL(f_425948c_c1(c));
L_425a6c8:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addsub_is(c, 0x2e81fu);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_st64_u(c, 0x47ffu);
    v_st_s(c, 0x3c13e0u);
    if (COND_NE(c)) { goto L_425acc8; }
    g_addi64(c, 0x102a8u);
    c->x[23] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x425a6f0ull; f_42c052c(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(c->x[23] | 0x1ull);
    g_stp64_d(c, 0x217ed5u);
    g_st64_u(c, 0x3fe8u);
    goto L_425acdc;
L_425a704:;
    g_ld64_u(c, 0x689u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[22]);
L_425a714:;
    g_ld64_u(c, 0xe89u);
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[8]);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_425aa38; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x425a73cull; f_42c052c(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    goto L_425aa40;
L_425a744:;
    g_ld64_u(c, 0x689u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[22]);
L_425a754:;
    g_ld64_u(c, 0xe89u);
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[8]);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_425aae4; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x425a77cull; f_42c052c(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    goto L_425aaec;
L_425a784:;
    c->x[23] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_425a788:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x425a790ull; f_42c052c(c);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x18u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0x29u);
    g_addsub_is(c, 0x2ce9fu);
    g_ldst_x(c, 0x185308u);
    if (COND_EQ(c)) { goto L_425a7b8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x425a7b8ull; f_42cc1bc(c);
L_425a7b8:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    c->x[8] = (uint64_t)(c->x[23] | 0x1ull);
    g_addi64(c, 0x1289u);
    g_ldst_s(c, 0x1700fa8u);
    g_stp64_d(c, 0xdf7709u);
    g_ldst_x(c, 0x18271fu);
    goto L_425a7dc;
L_425a7d4:;
    g_ldst_s(c, 0x1780fabu);
L_425a7d8:;
    g_ldst_x(c, 0x182d3fu);
L_425a7dc:;
    v_ld_s(c, 0xb813a0u);
    g_ldst_s(c, 0x1801fa8u);
    g_stp64_d(c, 0xdd77ffu);
    g_ldst_s(c, 0x1800fbfu);
    g_addsub_is(c, 0x2075fu);
    v_st_s(c, 0xc813a0u);
    g_ldst_s(c, 0x1a00fa8u);
    g_st64_u(c, 0x1bffu);
    v_st_u(c, 0x53e1u);
    if (COND_CC(c)) { goto L_425a828; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x425a824ull; f_42c84dc(c);
    goto L_425a844;
L_425a828:;
    g_addsub_is(c, 0x2cf5fu);
    if (COND_HI(c)) { goto L_425a844; }
    g_addi64(c, 0x203e9u);
    c->x[0] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[26], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x83e8u);
    goto L_425a860;
L_425a844:;
    g_addi64(c, 0x10348u);
    c->x[20] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x425a854ull; f_42c052c(c);
    c->x[8] = (uint64_t)(c->x[20] | 0x1ull);
    g_stp64_d(c, 0xb7c1au);
    g_st64_u(c, 0x13e8u);
L_425a860:;
    g_addsub_is(c, 0x20f5fu);
    g_st64_u(c, 0xff3u);
    if (COND_CC(c)) { goto L_425a88c; }
    c->x[10] = (uint64_t)(c->x[26] & 0xfffffffffffffff0ull);
    if (c->x[10] == 0) { goto L_425a88c; }
    g_addsub_rs(c, 0x1f01fu);
    if (COND_CS(c)) { goto L_425ae0c; }
    c->x[8] = (uint64_t)(c->x[0] - c->x[22]);
    c->x[8] = (uint64_t)(c->x[28] + c->x[8]);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_CS(c)) { goto L_425ae0c; }
L_425a88c:;
    g_mov64(c, 0x2c8u);
    g_mov64(c, 0x9u);
L_425a894:;
    g_ldst_s(c, 0x1510au);
    g_ldst_s(c, 0x1412au);
    g_addsub_rs(c, 0x1a39fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425a894; }
L_425a8a4:;
    g_ld8_u(c, 0x83f3u);
    g_addi64(c, 0x203e8u);
    g_ldst_x(c, 0x18681fu);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_ldp64_d(c, 0xb7f49u);
    g_ldst_s(c, 0x19013b8u);
    (void)(logic32(c, (uint32_t)c->x[19] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[19], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x86901u);
    g_csel(c, 0x82555u);
    c->x[20] = (uint32_t)(0x16u);
    if (((c->x[24] >> 0) & 1) == 0) { goto L_425a8e0; }
    g_ldst_s(c, 0x1901fb8u);
    c->x[8] = (uint64_t)(c->x[24] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1514u);
L_425a8e0:;
    g_ldst_s(c, 0x1981fa8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[24] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[24] & 0x1u));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82137u);
    c->x[8] = (uint64_t)(c->x[20] - c->x[23]);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CS(c)) { goto L_425a98c; }
    c->x[8] = (uint64_t)(c->x[21] - c->x[20]);
    c->x[9] = (uint64_t)(0xffffffffffffffeeull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[23]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[20]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_425a940; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    g_mov64(c, 0x36u);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x425a93cull; f_42c84dc(c);
    g_mov64(c, 0x2c1u);
L_425a940:;
    g_ldst_s(c, 0x1a01fa8u);
    g_addi64(c, 0x707aau);
    (void)(logic32(c, (uint32_t)c->x[24] & 0x1u));
    g_st64_u(c, 0xbfau);
    c->x[9] = (uint64_t)(c->x[10] | 0x1ull);
    g_csel(c, 0x82138u);
    g_addsub_rs(c, 0x1e69fu);
    g_mov64(c, 0x36u);
    if (COND_CS(c)) { goto L_425a9c8; }
    c->x[8] = (uint64_t)(c->x[23] + c->x[21]);
    c->x[9] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[25] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_425a9cc; }
    g_addi64(c, 0x10108u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_425a9cc;
L_425a98c:;
    g_addi64(c, 0x707a8u);
    g_addi64(c, 0x10116u);
    if (c->x[21] == 0) { goto L_425ac80; }
    g_ldst_s(c, 0x1a01fa9u);
    (void)(logic32(c, (uint32_t)c->x[24] & 0x1u));
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_mov64(c, 0x2a2u);
    g_csel(c, 0x82514u);
    c->x[0] = (uint64_t)(c->x[20] + c->x[23]);
    hle_memcpy(c);
    c->x[8] = (uint64_t)(c->x[23] + c->x[21]);
    if (((c->x[24] >> 0) & 1) != 0) { goto L_425ae38; }
    c->x[24] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0xfffffffeu);
    g_ldst_s(c, 0x19003b8u);
    goto L_425ae3c;
L_425a9c8:;
    c->x[25] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_425a9cc:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x425a9d4ull; f_42c052c(c);
    g_mov64(c, 0x1au);
    if (c->x[23] == 0) { goto L_425a9ec; }
    g_mov64(c, 0x340u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
L_425a9ec:;
    if (c->x[21] == 0) { goto L_425aa00; }
    c->x[0] = (uint64_t)(c->x[26] + c->x[23]);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
L_425aa00:;
    g_addi64(c, 0x707a8u);
    g_addi64(c, 0x10116u);
    g_addsub_is(c, 0x2ce9fu);
    if (COND_EQ(c)) { goto L_425aa18; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x425aa18ull; f_42cc1bc(c);
L_425aa18:;
    c->x[8] = (uint64_t)(c->x[23] + c->x[21]);
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[24] = (uint64_t)(c->x[25] | 0x1ull);
    g_stp64_d(c, 0xe77748u);
    g_ldst_x(c, 0x18235fu);
    g_ld64_u(c, 0xbfau);
    g_ldst_s(c, 0x1900fb8u);
    goto L_425ae44;
L_425aa38:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_425aa40:;
    c->x[9] = (uint32_t)(0u | 0x30u);
    g_ldst_s(c, 0x971feau);
    c->x[8] = (uint64_t)(c->x[0] + c->x[22] * c->x[9]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[24] * c->x[9]);
    g_st8_u(c, 0x117u);
    g_ldst_s(c, 0x271febu);
    g_st64_u(c, 0x915u);
    g_ld64_u(c, 0x4becu);
    g_st8_u(c, 0x611fu);
    g_st64_u(c, 0x50bu);
    g_ld64_u(c, 0x13ebu);
    g_stp64_d(c, 0x923eau);
    g_addi64(c, 0x3010au);
    g_ldst_s(c, 0x190d0cu);
    g_ldst_s(c, 0x10d0bu);
    g_ldp64_d(c, 0x15176u);
    g_ldst_s(c, 0x270fffu);
    g_st64_u(c, 0x13ffu);
    g_addsub_rs(c, 0x1d97fu);
    g_ldst_s(c, 0x970fffu);
    g_st64_u(c, 0x4bffu);
    if (COND_EQ(c)) { goto L_425ab90; }
L_425aa98:;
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
    g_addsub_rs(c, 0x1b2dfu);
    v_st_s(c, 0xf41100u);
    g_addi64(c, 0x30508u);
    v_st_s(c, 0xf81161u);
    g_ldst_s(c, 0x1e80d7fu);
    g_mov64(c, 0x18bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425aa98; }
    g_ldp64_d(c, 0x152d5u);
    goto L_425ab94;
L_425aae4:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_425aaec:;
    c->x[9] = (uint32_t)(0u | 0x30u);
    g_ldst_s(c, 0x971feau);
    c->x[8] = (uint64_t)(c->x[0] + c->x[22] * c->x[9]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[24] * c->x[9]);
    g_st8_u(c, 0x117u);
    g_ldst_s(c, 0x271febu);
    g_st64_u(c, 0x915u);
    g_ld64_u(c, 0x4becu);
    g_st8_u(c, 0x611fu);
    g_st64_u(c, 0x50bu);
    g_ld64_u(c, 0x13ebu);
    g_stp64_d(c, 0x923eau);
    g_addi64(c, 0x3010au);
    g_ldst_s(c, 0x190d0cu);
    g_ldst_s(c, 0x10d0bu);
    g_ldp64_d(c, 0x15176u);
    g_ldst_s(c, 0x270fffu);
    g_st64_u(c, 0x13ffu);
    g_addsub_rs(c, 0x1d97fu);
    g_ldst_s(c, 0x970fffu);
    g_st64_u(c, 0x4bffu);
    if (COND_EQ(c)) { goto L_425ac08; }
L_425ab44:;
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
    g_addsub_rs(c, 0x1b2dfu);
    v_st_s(c, 0xf41100u);
    g_addi64(c, 0x30508u);
    v_st_s(c, 0xf81161u);
    g_ldst_s(c, 0x1e80d7fu);
    g_mov64(c, 0x18bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425ab44; }
    g_ldp64_d(c, 0x152d5u);
    goto L_425ac0c;
L_425ab90:;
    g_mov64(c, 0x2d5u);
L_425ab94:;
    g_ld64_u(c, 0xa97u);
    g_addsub_rs(c, 0x1d6dfu);
    g_stp64_d(c, 0x15148u);
    g_st64_u(c, 0xa89u);
    if (COND_EQ(c)) { goto L_425abd8; }
L_425aba8:;
    g_ldst_s(c, 0x1e812c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425abb8; }
    g_ldst_s(c, 0x1f81ec0u);
    c->x[30] = 0x425abb8ull; f_42cc1bc(c);
L_425abb8:;
    g_ldst_s(c, 0x1d012c8u);
    g_addi64(c, 0x306d8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425abcc; }
    g_ldst_s(c, 0x1e01ec0u);
    c->x[30] = 0x425abccull; f_42cc1bc(c);
L_425abcc:;
    g_addsub_rs(c, 0x1e2bfu);
    g_mov64(c, 0x316u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425aba8; }
L_425abd8:;
    if (c->x[21] == 0) { goto L_425ac90; }
    g_ld64_u(c, 0xe88u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_HI(c)) { goto L_425ac88; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { goto L_425ac88; }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a6ffu);
    if (COND_NE(c)) { goto L_425ac90; }
    g_st64_u(c, 0x80115u);
    goto L_425ac90;
L_425ac08:;
    g_mov64(c, 0x2d5u);
L_425ac0c:;
    g_ld64_u(c, 0xa97u);
    g_addsub_rs(c, 0x1d6dfu);
    g_stp64_d(c, 0x15148u);
    g_st64_u(c, 0xa89u);
    if (COND_EQ(c)) { goto L_425ac50; }
L_425ac20:;
    g_ldst_s(c, 0x1e812c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425ac30; }
    g_ldst_s(c, 0x1f81ec0u);
    c->x[30] = 0x425ac30ull; f_42cc1bc(c);
L_425ac30:;
    g_ldst_s(c, 0x1d012c8u);
    g_addi64(c, 0x306d8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425ac44; }
    g_ldst_s(c, 0x1e01ec0u);
    c->x[30] = 0x425ac44ull; f_42cc1bc(c);
L_425ac44:;
    g_addsub_rs(c, 0x1e2bfu);
    g_mov64(c, 0x316u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425ac20; }
L_425ac50:;
    if (c->x[21] == 0) { goto L_425acb0; }
    g_ld64_u(c, 0xe88u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_HI(c)) { goto L_425aca8; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { goto L_425aca8; }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a6ffu);
    if (COND_NE(c)) { goto L_425acb0; }
    g_st64_u(c, 0x80115u);
    goto L_425acb0;
L_425ac80:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    goto L_425ae44;
L_425ac88:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x425ac90ull; f_42cc1bc(c);
L_425ac90:;
    g_ldst_s(c, 0x17013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425aca0; }
    g_ldst_s(c, 0x1801fa0u);
    c->x[30] = 0x425aca0ull; f_42cc1bc(c);
L_425aca0:;
    g_addi64(c, 0x3349u);
    c->pc = 0x42599d4u; TAIL_CALL(f_425948c_c0(c));
L_425aca8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x425acb0ull; f_42cc1bc(c);
L_425acb0:;
    g_ldst_s(c, 0x19013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425acc0; }
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x425acc0ull; f_42cc1bc(c);
L_425acc0:;
    g_addi64(c, 0x3349u);
    c->pc = 0x42599d4u; TAIL_CALL(f_425948c_c0(c));
L_425acc8:;
    g_addi64(c, 0x783e9u);
    c->x[22] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x1e3e8u);
    if ((uint32_t)c->x[0] == 0) { goto L_425acec; }
L_425acdc:;
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
L_425acec:;
    g_ldst_x(c, 0x1856dfu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ldst_s(c, 0x791fe8u);
    g_ld8_u(c, 0x1e3f7u);
    g_ldp64_d(c, 0x217eabu);
    g_st64_u(c, 0x13e8u);
    g_ldp64_d(c, 0x3512au);
    g_st64_u(c, 0x47ffu);
    g_ldst_s(c, 0x270febu);
    g_addsub_rs(c, 0x1a55fu);
    v_st_s(c, 0x3c13e0u);
    g_ldst_s(c, 0x970fffu);
    g_st64_u(c, 0x4bffu);
    if (COND_CS(c)) { goto L_425ad70; }
    g_st8_u(c, 0x157u);
    g_ldst_s(c, 0x271fe8u);
    g_st64_u(c, 0x955u);
    g_st8_u(c, 0x615fu);
    g_ldst_s(c, 0x971fe9u);
    g_st64_u(c, 0x548u);
    g_ld64_u(c, 0x13e8u);
    g_ld64_u(c, 0x4bebu);
    g_stp64_d(c, 0x92be9u);
    g_ldst_s(c, 0x10d48u);
    g_ldst_s(c, 0x190d4bu);
    g_ld64_u(c, 0x688u);
    g_ldst_s(c, 0x270fffu);
    g_st64_u(c, 0x13ffu);
    g_ldst_s(c, 0x970fffu);
    g_addi64(c, 0x30108u);
    g_st64_u(c, 0x4bffu);
    g_st64_u(c, 0x688u);
    c->pc = 0x425b050u; TAIL_CALL(f_425948c_c3(c));
L_425ad70:;
    g_ld64_u(c, 0x288u);
    c->x[22] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[22] = (uint64_t)((c->x[22] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[11] = (uint64_t)(0ull | 0x1ull);
    g_mov64(c, 0x338u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    c->x[26] = (uint64_t)(c->x[11] + c->x[10] * c->x[22]);
    g_addsub_rs(c, 0x1e75fu);
    if (COND_LS(c)) { goto L_425adc0; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x425adb8ull; f_42c84dc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa89u);
L_425adc0:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x2aa000000000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_425aee4; }
    g_ld64_u(c, 0x68au);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1e93fu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    g_csel(c, 0x9a748u);
    g_mov64(c, 0x118u);
    if (c->x[8] != 0) { goto L_425aef4; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_425af28;
L_425ae0c:;
    c->x[8] = (uint64_t)(c->x[22] + c->x[10]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[10]);
    g_mov64(c, 0x14bu);
    g_mov64(c, 0xcu);
L_425ae1c:;
    v_ld_s(c, 0x832c0u);
    g_addi64(c, 0x1056bu);
    v_st_s(c, 0x83180u);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_425ae1c; }
    g_addsub_rs(c, 0x1ab5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425a894; }
    __asm__ volatile("" ::: "memory"); goto L_425a8a4;
L_425ae38:;
    g_ldst_s(c, 0x1980fa8u);
L_425ae3c:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ldst_x(c, 0x18229fu);
L_425ae44:;
    g_ldst_s(c, 0x211f68u);
    g_addi64(c, 0x483e1u);
    g_ldst_s(c, 0x1981fa9u);
    g_ld64_u(c, 0xfe0u);
    g_st8_u(c, 0x123f8u);
    g_st64_u(c, 0x1fe8u);
    g_ldst_s(c, 0x3f0fe9u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1fe9u);
    g_ldst_s(c, 0x3f1feau);
    v_st_s(c, 0xc813a0u);
    g_ldst_s(c, 0x1a00fbfu);
    g_ldst_s(c, 0x490fe9u);
    g_stp64_d(c, 0x157d0au);
    g_st64_u(c, 0x1fffu);
    g_ldst_s(c, 0x3f0fffu);
    v_st_s(c, 0x3413e0u);
    g_st64_u(c, 0x33ffu);
    c->x[30] = 0x425ae90ull; f_42591d4(c);
    g_ld8_u(c, 0x183e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425aea0; }
    g_ld64_u(c, 0x3be0u);
    c->x[30] = 0x425aea0ull; f_42cc1bc(c);
L_425aea0:;
    g_ld8_u(c, 0x123e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425aeb0; }
    g_ld64_u(c, 0x2fe0u);
    c->x[30] = 0x425aeb0ull; f_42cc1bc(c);
L_425aeb0:;
    if (((c->x[19] >> 0) & 1) == 0) { goto L_425aebc; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x425aebcull; f_42cc1bc(c);
L_425aebc:;
    g_ldst_s(c, 0x17013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425aecc; }
    g_ldst_s(c, 0x1801fa0u);
    c->x[30] = 0x425aeccull; f_42cc1bc(c);
L_425aecc:;
    g_ld8_u(c, 0x1e3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425aedc; }
    g_ld64_u(c, 0x47e0u);
    c->x[30] = 0x425aedcull; f_42cc1bc(c);
L_425aedc:;
    g_addi64(c, 0x1393u);
    c->pc = 0x4259df8u; TAIL_CALL(f_425948c_c1(c));
L_425aee4:;
    g_ld64_u(c, 0x689u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[22]);
L_425aef4:;
    g_ld64_u(c, 0xe89u);
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[8]);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_425af20; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x425af1cull; f_42c052c(c);
    goto L_425af28;
L_425af20:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_425af28:;
    c->x[9] = (uint32_t)(0u | 0x30u);
    g_ldst_s(c, 0x971feau);
    c->x[8] = (uint64_t)(c->x[0] + c->x[22] * c->x[9]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[24] * c->x[9]);
    g_st8_u(c, 0x117u);
    g_ldst_s(c, 0x271febu);
    g_st64_u(c, 0x915u);
    g_ld64_u(c, 0x4becu);
    g_st8_u(c, 0x611fu);
    g_st64_u(c, 0x50bu);
    g_ld64_u(c, 0x13ebu);
    g_stp64_d(c, 0x923eau);
    g_addi64(c, 0x3010au);
    g_ldst_s(c, 0x190d0cu);
    g_ldst_s(c, 0x10d0bu);
    g_ldp64_d(c, 0x15176u);
    g_ldst_s(c, 0x270fffu);
    g_st64_u(c, 0x13ffu);
    g_addsub_rs(c, 0x1d97fu);
    g_ldst_s(c, 0x970fffu);
    g_st64_u(c, 0x4bffu);
    if (COND_EQ(c)) { c->pc = 0x425afd0u; TAIL_CALL(f_425948c_c3(c)); }
    v_modimm(c, 0, 1, 1, 0x0ull);
L_425af84:;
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
    g_addsub_rs(c, 0x1b2dfu);
    v_st_s(c, 0xf41100u);
    g_addi64(c, 0x30508u);
    v_st_s(c, 0xf81161u);
    g_ldst_s(c, 0x1e80d7fu);
    g_mov64(c, 0x18bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425af84; }
    g_ldp64_d(c, 0x152d5u);
    c->pc = 0x425afd4u; TAIL_CALL(f_425948c_c3(c));
}
static __attribute__((noinline, unused)) void f_425948c_c3(Cpu *c) {
    if ((uint32_t)c->pc != 0x425afd0u) { switch ((uint32_t)c->pc) { case 0x425afd4u: goto L_425afd4; case 0x425b050u: goto L_425b050; default: TAIL_CALL(rt_dispatch(c)); } }
L_425afd0:;
    g_mov64(c, 0x2d5u);
L_425afd4:;
    g_ld64_u(c, 0xa97u);
    g_addsub_rs(c, 0x1d6dfu);
    g_stp64_d(c, 0x15148u);
    g_st64_u(c, 0xa89u);
    if (COND_EQ(c)) { goto L_425b018; }
L_425afe8:;
    g_ldst_s(c, 0x1e812c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425aff8; }
    g_ldst_s(c, 0x1f81ec0u);
    c->x[30] = 0x425aff8ull; f_42cc1bc(c);
L_425aff8:;
    g_ldst_s(c, 0x1d012c8u);
    g_addi64(c, 0x306d8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425b00c; }
    g_ldst_s(c, 0x1e01ec0u);
    c->x[30] = 0x425b00cull; f_42cc1bc(c);
L_425b00c:;
    g_addsub_rs(c, 0x1e2bfu);
    g_mov64(c, 0x316u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425afe8; }
L_425b018:;
    if (c->x[21] == 0) { goto L_425b050; }
    g_ld64_u(c, 0xe88u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_HI(c)) { goto L_425b048; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { goto L_425b048; }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a6ffu);
    if (COND_NE(c)) { goto L_425b050; }
    g_st64_u(c, 0x80115u);
    goto L_425b050;
L_425b048:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x425b050ull; f_42cc1bc(c);
L_425b050:;
    g_ld8_u(c, 0x1e3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425b060; }
    g_ld64_u(c, 0x47e0u);
    c->x[30] = 0x425b060ull; f_42cc1bc(c);
L_425b060:;
    c->x[8] = (uint32_t)(0xbu);
    c->pc = 0x4259b48u; TAIL_CALL(f_425948c_c0(c));
    goto L_425b088;
    g_mov64(c, 0x348u);
    g_mov64(c, 0x16u);
    if (((c->x[19] >> 0) & 1) == 0) { goto L_425b0a8; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x425b080ull; f_42cc1bc(c);
    goto L_425b0a8;
    goto L_425b088;
L_425b088:;
    g_mov64(c, 0x16u);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_425b124; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x425b098ull; f_42cc1bc(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x425b0a0ull; f_42c384c(c);
    g_ldst_s(c, 0x19013b8u);
    g_mov64(c, 0x16u);
L_425b0a8:;
    if (((c->x[24] >> 0) & 1) == 0) { goto L_425b0b4; }
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x425b0b4ull; f_42cc1bc(c);
L_425b0b4:;
    g_ldst_s(c, 0x17013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425b0d4; }
    g_ldst_s(c, 0x1801fa0u);
    c->x[30] = 0x425b0c4ull; f_42cc1bc(c);
    goto L_425b0d4;
    goto L_425b120;
    goto L_425b120;
    g_mov64(c, 0x16u);
L_425b0d4:;
    g_ld8_u(c, 0x1e3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425b124; }
    g_ld64_u(c, 0x47e0u);
    c->x[30] = 0x425b0e4ull; f_42cc1bc(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x425b0ecull; f_42c384c(c);
    goto L_425b120;
    goto L_425b120;
    goto L_425b120;
    goto L_425b120;
    goto L_425b120;
    goto L_425b120;
    goto L_425b120;
    goto L_425b120;
    goto L_425b120;
    goto L_425b120;
    goto L_425b120;
    goto L_425b120;
    goto L_425b120;
L_425b120:;
    g_mov64(c, 0x16u);
L_425b124:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x425b12cull; f_42c384c(c);
    TAIL_CALL(f_425b12c(c));
}
void f_425948c(Cpu *c) {
    FN_ENTER(0x425948cull);
    c->pc = 0x425948cu;
    TAIL_CALL(f_425948c_c0(c));
}
void f_425b12c(Cpu *c) {
    FN_ENTER(0x425b12cull);
L_425b12c:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x53u);
    c->x[8] = (uint64_t)(c->x[1] - c->x[0]);
    g_addsub_is(c, 0x6d1fu);
    if (COND_LT(c)) { goto L_425ba14; }
    g_ld8_u(c, 0x8u);
    g_addsub_is(c, 0xcc91fu);
    if (COND_NE(c)) { goto L_425ba14; }
    g_ld8_u(c, 0x408u);
    c->x[21] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[22] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[21] = (uint64_t)((c->x[21] & 0xffffffffffffull) | 0x555000000000000ull);
    c->x[22] = (uint64_t)((c->x[22] & 0xffffffffffffull) | 0x2aa000000000000ull);
    g_addsub_is(c, 0x9891fu);
    if (COND_EQ(c)) { goto L_425b1f4; }
    g_addsub_is(c, 0xe091fu);
    if (COND_NE(c)) { goto L_425ba14; }
    g_addi64(c, 0x2008u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_EQ(c)) { goto L_425ba14; }
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0xe493fu);
    if (COND_NE(c)) { goto L_425b1a8; }
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x3d109u);
L_425b1a8:;
    g_addsub_is(c, 0xac93fu);
    if (COND_NE(c)) { goto L_425b1b4; }
    g_ldst_s(c, 0x1d109u);
L_425b1b4:;
    g_addsub_is(c, 0x9693fu);
    g_csel(c, 0x28a118u);
    g_addsub_rs(c, 0x1871fu);
    if (COND_EQ(c)) { goto L_425ba14; }
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x15109u);
    g_addsub_is(c, 0xdc93fu);
    g_csel(c, 0x86108u);
    g_addsub_rs(c, 0x1851fu);
    g_mov64(c, 0x317u);
    if (COND_EQ(c)) { goto L_425b304; }
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0x6093fu);
    if (COND_NE(c)) { goto L_425b2d4; }
    g_addi64(c, 0x1117u);
    goto L_425b304;
L_425b1f4:;
    g_addi64(c, 0x2008u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_EQ(c)) { goto L_425ba14; }
    g_ld8_u(c, 0x809u);
    g_addi64(c, 0x300au);
    g_addsub_is(c, 0xdc93fu);
    g_csel(c, 0x82149u);
    g_addsub_rs(c, 0x1853fu);
    if (COND_EQ(c)) { goto L_425b258; }
    g_ld8_u(c, 0x12au);
    g_addsub_is(c, 0x6095fu);
    if (COND_NE(c)) { goto L_425b22c; }
    g_addi64(c, 0x1128u);
    goto L_425b258;
L_425b22c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x31u);
    g_addsub_is(c, 0x1095fu);
    if (COND_HI(c)) { goto L_425b258; }
    g_addi64(c, 0x1128u);
L_425b23c:;
    g_addsub_rs(c, 0x1a03fu);
    if (COND_EQ(c)) { goto L_425ba14; }
    g_ldst_s(c, 0x15109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x1493fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_425b23c; }
    g_addi64(c, 0x1508u);
L_425b258:;
    g_addsub_rs(c, 0x1851fu);
    if (COND_EQ(c)) { goto L_425ba14; }
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0xe093fu);
    g_addi64(c, 0x1109u);
    if (COND_EQ(c)) (void)subs64(c, c->x[9], c->x[1]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_425ba14; }
    g_ld8_u(c, 0x12au);
    g_addsub_is(c, 0xe495fu);
    if (COND_NE(c)) { goto L_425b288; }
    g_ldst_s(c, 0x2d10au);
    g_mov64(c, 0x109u);
L_425b288:;
    g_addsub_is(c, 0xac95fu);
    if (COND_NE(c)) { goto L_425b294; }
    g_ldst_s(c, 0x1d12au);
L_425b294:;
    g_addsub_is(c, 0x9695fu);
    g_csel(c, 0x28a538u);
    g_addsub_rs(c, 0x1871fu);
    if (COND_EQ(c)) { goto L_425ba14; }
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x15109u);
    g_addsub_is(c, 0xdc93fu);
    g_csel(c, 0x86108u);
    g_addsub_rs(c, 0x1851fu);
    g_mov64(c, 0x317u);
    if (COND_EQ(c)) { goto L_425b4fc; }
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0x6093fu);
    if (COND_NE(c)) { goto L_425b4cc; }
    g_addi64(c, 0x1117u);
    goto L_425b4fc;
L_425b2d4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x31u);
    g_addsub_is(c, 0x1093fu);
    g_mov64(c, 0x317u);
    if (COND_HI(c)) { goto L_425b304; }
    g_addi64(c, 0x1108u);
L_425b2e8:;
    g_addsub_rs(c, 0x1a03fu);
    if (COND_EQ(c)) { goto L_425ba14; }
    g_ldst_s(c, 0x15109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x1493fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_425b2e8; }
    g_addi64(c, 0x1517u);
L_425b304:;
    g_addsub_rs(c, 0x186ffu);
    if (COND_EQ(c)) { goto L_425ba14; }
    g_ld8_u(c, 0x2e8u);
    g_addsub_is(c, 0xbe91fu);
    if (COND_NE(c)) { goto L_425ba14; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[25] = (uint64_t)(c->x[23] - c->x[24]);
    g_addsub_is(c, 0x2073fu);
    g_st64_u(c, 0x17ffu);
    v_st_s(c, 0xc13e0u);
    if (COND_CC(c)) { goto L_425b354; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x425b350ull; f_42c84dc(c);
    goto L_425b370;
L_425b354:;
    g_addsub_is(c, 0x2cf3fu);
    if (COND_HI(c)) { goto L_425b370; }
    g_addi64(c, 0x183e9u);
    c->x[0] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x63e8u);
    goto L_425b38c;
L_425b370:;
    g_addi64(c, 0x10328u);
    c->x[20] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x425b380ull; f_42c052c(c);
    c->x[8] = (uint64_t)(c->x[20] | 0x1ull);
    g_stp64_d(c, 0x97c19u);
    g_st64_u(c, 0xfe8u);
L_425b38c:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_425b3d8; }
    g_addsub_is(c, 0x20f3fu);
    if (COND_CC(c)) { goto L_425b3bc; }
    c->x[10] = (uint64_t)(c->x[25] & 0xfffffffffffffff0ull);
    if (c->x[10] == 0) { goto L_425b3bc; }
    g_addsub_rs(c, 0x1dc1fu);
    if (COND_CS(c)) { goto L_425b86c; }
    c->x[8] = (uint64_t)(c->x[0] - c->x[24]);
    c->x[8] = (uint64_t)(c->x[23] + c->x[8]);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CS(c)) { goto L_425b86c; }
L_425b3bc:;
    g_mov64(c, 0x308u);
    g_mov64(c, 0x9u);
L_425b3c4:;
    g_ldst_s(c, 0x1510au);
    g_ldst_s(c, 0x1412au);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425b3c4; }
L_425b3d4:;
    c->x[0] = (uint64_t)(c->x[0] + c->x[25]);
L_425b3d8:;
    g_st8_u(c, 0x1fu);
    c->x[2] = 0x45c3941ull;
    g_addi64(c, 0x183e0u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x425b3f4ull; f_424a798(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_s(c, 0x11c09u);
    g_ldp64_d(c, 0x30288u);
    g_ld8_u(c, 0x18u);
    g_ldst_s(c, 0x370fe8u);
    g_st64_u(c, 0x1be9u);
    g_st64_u(c, 0x81fu);
    v_st_u(c, 0x1001u);
    g_ldp64_d(c, 0x34d2au);
    g_ldst_s(c, 0x371fe8u);
    g_ld64_u(c, 0x1bebu);
    g_ldst_s(c, 0x370fffu);
    g_st64_u(c, 0x1bffu);
    g_addsub_rs(c, 0x1a55fu);
    g_ldst_s(c, 0x570fe8u);
    g_st64_u(c, 0x2bebu);
    g_ldst_s(c, 0x470fffu);
    g_st64_u(c, 0x23ffu);
    if (COND_CC(c)) { goto L_425b798; }
    g_ld64_u(c, 0x268u);
    c->x[25] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[11] = (uint64_t)(0ull | 0x1ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    c->x[26] = (uint64_t)(c->x[11] + c->x[10] * c->x[25]);
    g_addsub_rs(c, 0x1d75fu);
    if (COND_LS(c)) { goto L_425b490; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x425b484ull; f_42c84dc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xa69u);
L_425b490:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[25]);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CS(c)) { goto L_425b54c; }
    g_ld64_u(c, 0x66au);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1e93fu);
    g_csel(c, 0x9a755u);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    if (c->x[21] != 0) { goto L_425b55c; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_425b594;
L_425b4cc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x31u);
    g_addsub_is(c, 0x1093fu);
    g_mov64(c, 0x317u);
    if (COND_HI(c)) { goto L_425b4fc; }
    g_addi64(c, 0x1108u);
L_425b4e0:;
    g_addsub_rs(c, 0x1a03fu);
    if (COND_EQ(c)) { goto L_425ba14; }
    g_ldst_s(c, 0x15109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x1493fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_425b4e0; }
    g_addi64(c, 0x1517u);
L_425b4fc:;
    g_addsub_rs(c, 0x186ffu);
    if (COND_EQ(c)) { goto L_425ba14; }
    g_ld8_u(c, 0x2e8u);
    g_addsub_is(c, 0xbe91fu);
    if (COND_NE(c)) { goto L_425ba14; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[25] = (uint64_t)(c->x[23] - c->x[24]);
    g_addsub_is(c, 0x2073fu);
    g_st64_u(c, 0x17ffu);
    v_st_s(c, 0xc13e0u);
    if (COND_CC(c)) { goto L_425b6ac; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x425b548ull; f_42c84dc(c);
    goto L_425b6c8;
L_425b54c:;
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[25]);
L_425b55c:;
    g_ld64_u(c, 0xe69u);
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[21] * c->x[8]);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_425b58c; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x425b584ull; f_42c052c(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    goto L_425b594;
L_425b58c:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_425b594:;
    c->x[9] = (uint32_t)(0u | 0x30u);
    g_ldst_s(c, 0x571feau);
    c->x[8] = (uint64_t)(c->x[0] + c->x[22] * c->x[9]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[21] * c->x[9]);
    g_st8_u(c, 0x118u);
    g_ld64_u(c, 0x2bebu);
    g_stp64_d(c, 0x3228au);
    g_ldst_s(c, 0x471feau);
    g_ldst_s(c, 0x10d0bu);
    g_ld64_u(c, 0x23ebu);
    g_st8_u(c, 0x611fu);
    g_stp64_d(c, 0x923eau);
    g_addi64(c, 0x3010au);
    g_ldst_s(c, 0x190d0bu);
    g_ldp64_d(c, 0x14d76u);
    g_ldst_s(c, 0x570fffu);
    g_st64_u(c, 0x2bffu);
    g_addsub_rs(c, 0x1d97fu);
    g_ldst_s(c, 0x470fffu);
    g_st64_u(c, 0x23ffu);
    if (COND_EQ(c)) { goto L_425b634; }
L_425b5e8:;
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
    g_addsub_rs(c, 0x1b2dfu);
    v_st_s(c, 0xf41100u);
    g_addi64(c, 0x30508u);
    v_st_s(c, 0xf81161u);
    g_ldst_s(c, 0x1e80d7fu);
    g_mov64(c, 0x18bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425b5e8; }
    g_ldp64_d(c, 0x14ed4u);
    goto L_425b638;
L_425b634:;
    g_mov64(c, 0x2d4u);
L_425b638:;
    g_ld64_u(c, 0xa75u);
    g_addsub_rs(c, 0x1d2dfu);
    g_stp64_d(c, 0x14d48u);
    g_st64_u(c, 0xa69u);
    if (COND_EQ(c)) { goto L_425b67c; }
L_425b64c:;
    g_ldst_s(c, 0x1e812c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425b65c; }
    g_ldst_s(c, 0x1f81ec0u);
    c->x[30] = 0x425b65cull; f_42cc1bc(c);
L_425b65c:;
    g_ldst_s(c, 0x1d012c8u);
    g_addi64(c, 0x306d8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425b670; }
    g_ldst_s(c, 0x1e01ec0u);
    c->x[30] = 0x425b670ull; f_42cc1bc(c);
L_425b670:;
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x316u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425b64c; }
L_425b67c:;
    if (c->x[20] == 0) { goto L_425ba00; }
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_425b9f8; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_425b9f8; }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_NE(c)) { goto L_425ba00; }
    g_st64_u(c, 0x80114u);
    goto L_425ba00;
L_425b6ac:;
    g_addsub_is(c, 0x2cf3fu);
    if (COND_HI(c)) { goto L_425b6c8; }
    g_addi64(c, 0x183e9u);
    c->x[0] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x63e8u);
    goto L_425b6e4;
L_425b6c8:;
    g_addi64(c, 0x10328u);
    c->x[20] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x425b6d8ull; f_42c052c(c);
    c->x[8] = (uint64_t)(c->x[20] | 0x1ull);
    g_stp64_d(c, 0x97c19u);
    g_st64_u(c, 0xfe8u);
L_425b6e4:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_425b730; }
    g_addsub_is(c, 0x20f3fu);
    if (COND_CC(c)) { goto L_425b714; }
    c->x[10] = (uint64_t)(c->x[25] & 0xfffffffffffffff0ull);
    if (c->x[10] == 0) { goto L_425b714; }
    g_addsub_rs(c, 0x1dc1fu);
    if (COND_CS(c)) { goto L_425ba30; }
    c->x[8] = (uint64_t)(c->x[0] - c->x[24]);
    c->x[8] = (uint64_t)(c->x[23] + c->x[8]);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CS(c)) { goto L_425ba30; }
L_425b714:;
    g_mov64(c, 0x308u);
    g_mov64(c, 0x9u);
L_425b71c:;
    g_ldst_s(c, 0x1510au);
    g_ldst_s(c, 0x1412au);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425b71c; }
L_425b72c:;
    c->x[0] = (uint64_t)(c->x[0] + c->x[25]);
L_425b730:;
    g_st8_u(c, 0x1fu);
    c->x[2] = 0x45c3941ull;
    g_addi64(c, 0x183e0u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x425b74cull; f_424a798(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_s(c, 0x11c09u);
    g_ldp64_d(c, 0x30288u);
    g_ld8_u(c, 0x18u);
    g_ldst_s(c, 0xf0fe8u);
    g_st64_u(c, 0x7e9u);
    g_st64_u(c, 0x81fu);
    v_st_u(c, 0x1001u);
    g_ldp64_d(c, 0x34d2au);
    g_ldst_s(c, 0xf1fe8u);
    g_ld64_u(c, 0x7ebu);
    g_ldst_s(c, 0xf0fffu);
    g_st64_u(c, 0x7ffu);
    g_addsub_rs(c, 0x1a55fu);
    g_ldst_s(c, 0x570fe8u);
    g_st64_u(c, 0x2bebu);
    g_ldst_s(c, 0x470fffu);
    g_st64_u(c, 0x23ffu);
    if (COND_CS(c)) { goto L_425b7e0; }
L_425b798:;
    g_ldst_s(c, 0x571fe8u);
    g_st8_u(c, 0x158u);
    g_ld64_u(c, 0x2be9u);
    g_stp64_d(c, 0x32a88u);
    g_ldst_s(c, 0x471fe8u);
    g_ldst_s(c, 0x10d49u);
    g_ld64_u(c, 0x23e9u);
    g_st8_u(c, 0x615fu);
    g_stp64_d(c, 0x92be8u);
    g_ldst_s(c, 0x190d49u);
    g_ld64_u(c, 0x668u);
    g_ldst_s(c, 0x570fffu);
    g_st64_u(c, 0x2bffu);
    g_ldst_s(c, 0x470fffu);
    g_addi64(c, 0x30108u);
    g_st64_u(c, 0x23ffu);
    g_st64_u(c, 0x668u);
    goto L_425ba00;
L_425b7e0:;
    g_ld64_u(c, 0x268u);
    c->x[25] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[11] = (uint64_t)(0ull | 0x1ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    c->x[26] = (uint64_t)(c->x[11] + c->x[10] * c->x[25]);
    g_addsub_rs(c, 0x1d75fu);
    if (COND_LS(c)) { goto L_425b830; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x425b824ull; f_42c84dc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xa69u);
L_425b830:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[25]);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CS(c)) { goto L_425b898; }
    g_ld64_u(c, 0x66au);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1e93fu);
    g_csel(c, 0x9a755u);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    if (c->x[21] != 0) { goto L_425b8a8; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_425b8e0;
L_425b86c:;
    c->x[8] = (uint64_t)(c->x[24] + c->x[10]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[10]);
    g_mov64(c, 0x14bu);
    g_mov64(c, 0xcu);
L_425b87c:;
    v_ld_s(c, 0x83300u);
    g_addi64(c, 0x1056bu);
    v_st_s(c, 0x83180u);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_425b87c; }
    g_addsub_rs(c, 0x1ab3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425b3c4; }
    __asm__ volatile("" ::: "memory"); goto L_425b3d4;
L_425b898:;
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[25]);
L_425b8a8:;
    g_ld64_u(c, 0xe69u);
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[21] * c->x[8]);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_425b8d8; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x425b8d0ull; f_42c052c(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    goto L_425b8e0;
L_425b8d8:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_425b8e0:;
    c->x[9] = (uint32_t)(0u | 0x30u);
    g_ldst_s(c, 0x571feau);
    c->x[8] = (uint64_t)(c->x[0] + c->x[22] * c->x[9]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[21] * c->x[9]);
    g_st8_u(c, 0x118u);
    g_ld64_u(c, 0x2bebu);
    g_stp64_d(c, 0x3228au);
    g_ldst_s(c, 0x471feau);
    g_ldst_s(c, 0x10d0bu);
    g_ld64_u(c, 0x23ebu);
    g_st8_u(c, 0x611fu);
    g_stp64_d(c, 0x923eau);
    g_addi64(c, 0x3010au);
    g_ldst_s(c, 0x190d0bu);
    g_ldp64_d(c, 0x14d76u);
    g_ldst_s(c, 0x570fffu);
    g_st64_u(c, 0x2bffu);
    g_addsub_rs(c, 0x1d97fu);
    g_ldst_s(c, 0x470fffu);
    g_st64_u(c, 0x23ffu);
    if (COND_EQ(c)) { goto L_425b980; }
L_425b934:;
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
    g_addsub_rs(c, 0x1b2dfu);
    v_st_s(c, 0xf41100u);
    g_addi64(c, 0x30508u);
    v_st_s(c, 0xf81161u);
    g_ldst_s(c, 0x1e80d7fu);
    g_mov64(c, 0x18bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425b934; }
    g_ldp64_d(c, 0x14ed4u);
    goto L_425b984;
L_425b980:;
    g_mov64(c, 0x2d4u);
L_425b984:;
    g_ld64_u(c, 0xa75u);
    g_addsub_rs(c, 0x1d2dfu);
    g_stp64_d(c, 0x14d48u);
    g_st64_u(c, 0xa69u);
    if (COND_EQ(c)) { goto L_425b9c8; }
L_425b998:;
    g_ldst_s(c, 0x1e812c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425b9a8; }
    g_ldst_s(c, 0x1f81ec0u);
    c->x[30] = 0x425b9a8ull; f_42cc1bc(c);
L_425b9a8:;
    g_ldst_s(c, 0x1d012c8u);
    g_addi64(c, 0x306d8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425b9bc; }
    g_ldst_s(c, 0x1e01ec0u);
    c->x[30] = 0x425b9bcull; f_42cc1bc(c);
L_425b9bc:;
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x316u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425b998; }
L_425b9c8:;
    if (c->x[20] == 0) { goto L_425ba00; }
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_425b9f8; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_425b9f8; }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_NE(c)) { goto L_425ba00; }
    g_st64_u(c, 0x80114u);
    goto L_425ba00;
L_425b9f8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x425ba00ull; f_42cc1bc(c);
L_425ba00:;
    g_ld8_u(c, 0x63e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425ba10; }
    g_ld64_u(c, 0x17e0u);
    c->x[30] = 0x425ba10ull; f_42cc1bc(c);
L_425ba10:;
    g_addi64(c, 0x12e0u);
L_425ba14:;
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_addi64(c, 0xb03ffu);
    return;
L_425ba30:;
    c->x[8] = (uint64_t)(c->x[24] + c->x[10]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[10]);
    g_mov64(c, 0x14bu);
    g_mov64(c, 0xcu);
L_425ba40:;
    v_ld_s(c, 0x83300u);
    g_addi64(c, 0x1056bu);
    v_st_s(c, 0x83180u);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_425ba40; }
    g_addsub_rs(c, 0x1ab3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425b71c; }
    __asm__ volatile("" ::: "memory"); goto L_425b72c;
    goto L_425ba60;
L_425ba60:;
    g_mov64(c, 0x13u);
    if (((c->x[24] >> 0) & 1) == 0) { goto L_425ba7c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x425ba70ull; f_42cc1bc(c);
    goto L_425ba7c;
    goto L_425ba78;
L_425ba78:;
    g_mov64(c, 0x13u);
L_425ba7c:;
    g_ld8_u(c, 0x63e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425ba8c; }
    g_ld64_u(c, 0x17e0u);
    c->x[30] = 0x425ba8cull; f_42cc1bc(c);
L_425ba8c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x425ba94ull; f_42c384c(c);
    TAIL_CALL(f_425ba94(c));
}
void f_425ba94(Cpu *c) {
    FN_ENTER(0x425ba94ull);
L_425ba94:;
    g_addi64(c, 0x1707ffu);
    g_stp64_d(c, 0x457f7cu);
    g_stp64_d(c, 0x497f3au);
    g_stp64_d(c, 0x4d7ef8u);
    g_stp64_d(c, 0x517eb6u);
    g_stp64_d(c, 0x557e74u);
    g_stp64_d(c, 0x597fddu);
    g_addi64(c, 0x1603fdu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x425baccull; f_4250ab4(c);
    g_mov64(c, 0x17u);
    g_addsub_rs(c, 0x1ceffu);
    if (COND_EQ(c)) { goto L_425c4a0; }
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x425bae8ull; f_4250ab4(c);
    g_addsub_rs(c, 0x1dc1fu);
    if (COND_EQ(c)) { goto L_425bb84; }
    g_ldp64_d(c, 0x15509u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_425c4a0; }
    g_mov64(c, 0x13u);
    g_addi64(c, 0x30501u);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x425bb20ull; f_424a694(c);
    g_ld64_u(c, 0x6b6u);
    g_addi64(c, 0x306d7u);
    g_mov64(c, 0x2d8u);
L_425bb2c:;
    g_addi64(c, 0x30719u);
    g_st64_u(c, 0x6b9u);
    g_ldst_s(c, 0x1e81308u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425bb44; }
    g_ldst_s(c, 0x1f81f00u);
    c->x[30] = 0x425bb44ull; f_42cc1bc(c);
L_425bb44:;
    g_ld8_u(c, 0x328u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425bb54; }
    g_ldst_s(c, 0x1e01f00u);
    c->x[30] = 0x425bb54ull; f_42cc1bc(c);
L_425bb54:;
    g_ld64_u(c, 0x6b8u);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425bb2c; }
    g_addi64(c, 0x606c1u);
    g_addi64(c, 0x807a0u);
    c->x[30] = 0x425bb6cull; f_424a694(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x31bu);
    g_ldst_s(c, 0x1d0d368u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425bbcc; }
    g_st16_u(c, 0x37fu);
    goto L_425bbd8;
L_425bb84:;
    g_ldp64_d(c, 0x156c8u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_425c4a0; }
    g_addi64(c, 0x306d4u);
L_425bb94:;
    g_addi64(c, 0x306d7u);
    g_st64_u(c, 0x6b7u);
    g_ldst_s(c, 0x1e812c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425bbac; }
    g_ldst_s(c, 0x1f81ec0u);
    c->x[30] = 0x425bbacull; f_42cc1bc(c);
L_425bbac:;
    g_ld8_u(c, 0x2e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425bbbc; }
    g_ldst_s(c, 0x1e01ec0u);
    c->x[30] = 0x425bbbcull; f_42cc1bc(c);
L_425bbbc:;
    g_ld64_u(c, 0x6b6u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425bb94; }
    goto L_425c4a0;
L_425bbcc:;
    g_ldst_s(c, 0x1e01f08u);
    g_st8_u(c, 0x11fu);
    g_ldst_s(c, 0x1d80f1fu);
L_425bbd8:;
    g_ld8_u(c, 0x288u);
    g_ld64_u(c, 0x689u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_is(c, 0x2d3fu);
    if (COND_NE(c)) { goto L_425bc18; }
    g_ld64_u(c, 0xa89u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x28d128u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0x7c91fu);
    if (COND_NE(c)) { goto L_425bc18; }
    c->x[1] = (uint32_t)(0x28u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x425bc18ull; f_426637c(c);
L_425bc18:;
    c->x[1] = 0x45c38ffull;
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x807a2u);
    c->x[30] = 0x425bc2cull; f_424dbe8(c);
    g_ld8_u(c, 0xa3f7u);
    c->x[21] = (uint32_t)(0x16u);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_425bc44; }
    g_ld64_u(c, 0x17f7u);
    c->x[8] = (uint64_t)(c->x[23] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1515u);
L_425bc44:;
    g_ld64_u(c, 0x1be8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[23] & 0x1u));
    g_st64_u(c, 0x13f8u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82136u);
    c->x[8] = (uint64_t)(c->x[21] - c->x[22]);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CS(c)) { goto L_425bcf0; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint64_t)(0xffffffffffffffeeull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[21]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_425bca4; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x425bca4ull; f_42c84dc(c);
L_425bca4:;
    g_ld64_u(c, 0x1fe8u);
    g_addi64(c, 0x283e9u);
    (void)(logic32(c, (uint32_t)c->x[23] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_csel(c, 0x82137u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_CS(c)) { goto L_425bd30; }
    g_addi64(c, 0x22c8u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[24] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_425bd34; }
    g_addi64(c, 0x10108u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_425bd34;
L_425bcf0:;
    g_ld64_u(c, 0x1fe8u);
    g_addi64(c, 0x283e9u);
    (void)(logic32(c, (uint32_t)c->x[23] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[10] = (uint32_t)(0x2029u);
    g_csel(c, 0x82128u);
    g_addi64(c, 0x22c9u);
    g_ldst_x(c, 0x18d90au);
    if (((c->x[23] >> 0) & 1) != 0) { goto L_425bd24; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0xa3eau);
    g_ldst_x(c, 0x18251fu);
    goto L_425bd80;
L_425bd24:;
    g_st64_u(c, 0x1be9u);
    g_ldst_x(c, 0x18251fu);
    goto L_425bd80;
L_425bd30:;
    c->x[24] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_425bd34:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x425bd3cull; f_42c052c(c);
    g_mov64(c, 0x19u);
    if (c->x[22] == 0) { goto L_425bd54; }
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
L_425bd54:;
    c->x[8] = (uint32_t)(0x2029u);
    g_addsub_is(c, 0x2cebfu);
    g_ldst_x(c, 0x18db28u);
    if (COND_EQ(c)) { goto L_425bd6c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x425bd6cull; f_42cc1bc(c);
L_425bd6c:;
    c->x[8] = (uint64_t)(c->x[24] | 0x1ull);
    g_addi64(c, 0x22c9u);
    g_st64_u(c, 0x17e8u);
    g_stp64_d(c, 0xd7f29u);
    g_ldst_x(c, 0x18273fu);
L_425bd80:;
    v_ld_s(c, 0x1413e0u);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ld8_u(c, 0x288u);
    c->x[28] = (uint32_t)(0x16u);
    g_ldp64_d(c, 0x3512bu);
    g_ld64_u(c, 0x1feau);
    v_st_u(c, 0x93e0u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_ld8_u(c, 0x103f5u);
    g_csel(c, 0x28d137u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_st64_u(c, 0x2beau);
    g_csel(c, 0x82d16u);
    v_st_s(c, 0x1413e1u);
    g_st64_u(c, 0x1fffu);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_425bdcc; }
    g_ld64_u(c, 0x23f5u);
    c->x[8] = (uint64_t)(c->x[21] & 0xfffffffffffffffeull);
    g_addi64(c, 0x151cu);
L_425bdcc:;
    g_ld64_u(c, 0x27e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[21] & 0x1u));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82138u);
    c->x[8] = (uint64_t)(c->x[28] - c->x[24]);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CS(c)) { goto L_425be74; }
    c->x[8] = (uint64_t)(c->x[22] - c->x[28]);
    c->x[9] = (uint64_t)(0xffffffffffffffeeull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[28]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_425be24; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x425be24ull; f_42c84dc(c);
L_425be24:;
    g_ld64_u(c, 0x2be8u);
    g_addi64(c, 0x403e9u);
    (void)(logic32(c, (uint32_t)c->x[21] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_mov64(c, 0x375u);
    g_csel(c, 0x82139u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a39fu);
    if (COND_CS(c)) { goto L_425beb0; }
    c->x[8] = (uint64_t)(c->x[24] + c->x[22]);
    c->x[9] = (uint64_t)(ROR64(c->x[28], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[26] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_425beb4; }
    g_addi64(c, 0x10108u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_425beb4;
L_425be74:;
    if (c->x[22] == 0) { goto L_425bf1c; }
    g_ld64_u(c, 0x2be8u);
    g_addi64(c, 0x403e9u);
    (void)(logic32(c, (uint32_t)c->x[21] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_mov64(c, 0x2e1u);
    g_csel(c, 0x82139u);
    c->x[0] = (uint64_t)(c->x[25] + c->x[24]);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    c->x[8] = (uint64_t)(c->x[24] + c->x[22]);
    if (((c->x[21] >> 0) & 1) != 0) { goto L_425bf14; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x103e9u);
    goto L_425bf18;
L_425beb0:;
    c->x[26] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_425beb4:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x425bebcull; f_42c052c(c);
    g_mov64(c, 0x1bu);
    if (c->x[24] == 0) { goto L_425bed4; }
    g_mov64(c, 0x360u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
L_425bed4:;
    if (c->x[22] == 0) { goto L_425bee8; }
    c->x[0] = (uint64_t)(c->x[27] + c->x[24]);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
L_425bee8:;
    g_addsub_is(c, 0x2cf9fu);
    if (COND_EQ(c)) { goto L_425bef8; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x425bef8ull; f_42cc1bc(c);
L_425bef8:;
    c->x[9] = (uint64_t)(c->x[24] + c->x[22]);
    c->x[8] = (uint64_t)(c->x[26] | 0x1ull);
    g_stp64_d(c, 0x137f69u);
    g_ldst_x(c, 0x18277fu);
    g_mov64(c, 0x2bbu);
    g_st64_u(c, 0x23e8u);
    goto L_425bf1c;
L_425bf14:;
    g_st64_u(c, 0x27e8u);
L_425bf18:;
    g_ldst_x(c, 0x18233fu);
L_425bf1c:;
    v_ld_u(c, 0x93e0u);
    c->x[21] = (uint32_t)(0x16u);
    g_ld64_u(c, 0x2be8u);
    g_stp64_d(c, 0x117fffu);
    g_st64_u(c, 0x2bffu);
    v_st_u(c, 0xd3e0u);
    g_ld8_u(c, 0x183f7u);
    g_st64_u(c, 0x3be8u);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_425bf4c; }
    g_ld64_u(c, 0x33f7u);
    c->x[8] = (uint64_t)(c->x[23] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1515u);
L_425bf4c:;
    g_ld64_u(c, 0x37e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[23] & 0x1u));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82136u);
    c->x[8] = (uint64_t)(c->x[21] - c->x[22]);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CS(c)) { goto L_425bff4; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint64_t)(0xffffffffffffffeeull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[21]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_425bfa8; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x425bfa8ull; f_42c84dc(c);
L_425bfa8:;
    g_ld64_u(c, 0x3be8u);
    g_addi64(c, 0x603e9u);
    (void)(logic32(c, (uint32_t)c->x[23] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_csel(c, 0x82137u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_CS(c)) { goto L_425c034; }
    g_addi64(c, 0x22c8u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[24] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_425c038; }
    g_addi64(c, 0x10108u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_425c038;
L_425bff4:;
    g_ld64_u(c, 0x3be8u);
    g_addi64(c, 0x603e9u);
    (void)(logic32(c, (uint32_t)c->x[23] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[10] = (uint32_t)(0x2820u);
    g_csel(c, 0x82128u);
    g_addi64(c, 0x22c9u);
    g_ldst_x(c, 0x18d90au);
    if (((c->x[23] >> 0) & 1) != 0) { goto L_425c028; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x183eau);
    g_ldst_x(c, 0x18251fu);
    goto L_425c084;
L_425c028:;
    g_st64_u(c, 0x37e9u);
    g_ldst_x(c, 0x18251fu);
    goto L_425c084;
L_425c034:;
    c->x[24] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_425c038:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x425c040ull; f_42c052c(c);
    g_mov64(c, 0x19u);
    if (c->x[22] == 0) { goto L_425c058; }
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
L_425c058:;
    c->x[8] = (uint32_t)(0x2820u);
    g_addsub_is(c, 0x2cebfu);
    g_ldst_x(c, 0x18db28u);
    if (COND_EQ(c)) { goto L_425c070; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x425c070ull; f_42cc1bc(c);
L_425c070:;
    c->x[8] = (uint64_t)(c->x[24] | 0x1ull);
    g_addi64(c, 0x22c9u);
    g_st64_u(c, 0x33e8u);
    g_stp64_d(c, 0x1b7f29u);
    g_ldst_x(c, 0x18273fu);
L_425c084:;
    v_ld_u(c, 0xd3e0u);
    g_addi64(c, 0x687a9u);
    g_ldst_s(c, 0x19813b6u);
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_ldp64_d(c, 0xe9778au);
    g_ld64_u(c, 0x3be8u);
    c->x[21] = (uint32_t)(0x16u);
    v_st_u(c, 0x113e0u);
    (void)(logic32(c, (uint32_t)c->x[22] & 0x1u));
    g_ld8_u(c, 0x203fau);
    g_csel(c, 0x87138u);
    g_st64_u(c, 0x4be8u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82917u);
    g_stp64_d(c, 0x197fffu);
    g_st64_u(c, 0x3bffu);
    if (((c->x[26] >> 0) & 1) == 0) { goto L_425c0d4; }
    g_ld64_u(c, 0x43fau);
    c->x[8] = (uint64_t)(c->x[26] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1515u);
L_425c0d4:;
    g_ld64_u(c, 0x47e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[26] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[26] & 0x1u));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82139u);
    c->x[8] = (uint64_t)(c->x[21] - c->x[25]);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CS(c)) { goto L_425c180; }
    c->x[8] = (uint64_t)(c->x[23] - c->x[21]);
    c->x[9] = (uint64_t)(0xffffffffffffffeeull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[21]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_425c12c; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x425c12cull; f_42c84dc(c);
L_425c12c:;
    g_ld64_u(c, 0x4be8u);
    g_addi64(c, 0x803e9u);
    (void)(logic32(c, (uint32_t)c->x[26] & 0x1u));
    g_stp64_d(c, 0x57f76u);
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_mov64(c, 0x396u);
    g_csel(c, 0x8213au);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_CS(c)) { goto L_425c1bc; }
    c->x[8] = (uint64_t)(c->x[25] + c->x[23]);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[27] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_425c1c0; }
    g_addi64(c, 0x10108u);
    c->x[27] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_425c1c0;
L_425c180:;
    if (c->x[23] == 0) { goto L_425c22c; }
    g_ld64_u(c, 0x4be8u);
    g_addi64(c, 0x803e9u);
    (void)(logic32(c, (uint32_t)c->x[26] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_mov64(c, 0x301u);
    g_csel(c, 0x82135u);
    c->x[0] = (uint64_t)(c->x[21] + c->x[25]);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    c->x[8] = (uint64_t)(c->x[25] + c->x[23]);
    if (((c->x[26] >> 0) & 1) != 0) { goto L_425c224; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x203e9u);
    goto L_425c228;
L_425c1bc:;
    c->x[27] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_425c1c0:;
    g_mov64(c, 0x360u);
    c->x[30] = 0x425c1c8ull; f_42c052c(c);
    g_mov64(c, 0x1cu);
    if (c->x[25] == 0) { goto L_425c1e0; }
    g_mov64(c, 0x380u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
L_425c1e0:;
    if (c->x[23] == 0) { goto L_425c1f4; }
    c->x[0] = (uint64_t)(c->x[28] + c->x[25]);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
L_425c1f4:;
    g_addsub_is(c, 0x2cebfu);
    if (COND_EQ(c)) { goto L_425c204; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x425c204ull; f_42cc1bc(c);
L_425c204:;
    c->x[9] = (uint64_t)(c->x[25] + c->x[23]);
    c->x[8] = (uint64_t)(c->x[27] | 0x1ull);
    g_stp64_d(c, 0x237f89u);
    g_ldst_x(c, 0x18279fu);
    g_mov64(c, 0x2dcu);
    g_ldp64_d(c, 0x57f76u);
    g_st64_u(c, 0x43e8u);
    goto L_425c22c;
L_425c224:;
    g_st64_u(c, 0x47e8u);
L_425c228:;
    g_ldst_x(c, 0x1822bfu);
L_425c22c:;
    v_ld_u(c, 0x113e0u);
    c->x[23] = (uint32_t)(0x16u);
    g_ld64_u(c, 0x4be8u);
    g_stp64_d(c, 0x217fffu);
    g_st64_u(c, 0x4bffu);
    v_st_u(c, 0x153e0u);
    g_st64_u(c, 0x5be8u);
    g_ld8_u(c, 0x283e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425c25c; }
    g_ld64_u(c, 0x53e8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1537u);
L_425c25c:;
    g_ld64_u(c, 0x57e9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x8254au);
    g_addsub_rs(c, 0x1aaffu);
    if (COND_NE(c)) { goto L_425c2c4; }
    g_ld64_u(c, 0x5be9u);
    g_addi64(c, 0xa03eau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(c->x[10] | 0x1ull);
    g_csel(c, 0x82518u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CS(c)) { goto L_425c2f4; }
    g_addi64(c, 0x12e8u);
    c->x[9] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x29dd28u);
    c->x[25] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_425c2f8; }
    g_addi64(c, 0x10108u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_425c2f8;
L_425c2c4:;
    g_ld64_u(c, 0x5be9u);
    g_addi64(c, 0xa03ebu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[11] = (uint64_t)(c->x[11] | 0x1ull);
    c->x[12] = (uint32_t)(0x29u);
    g_csel(c, 0x82569u);
    g_addi64(c, 0x114bu);
    g_ldst_x(c, 0x18292cu);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425c340; }
    c->x[8] = (uint64_t)(ROR64(c->x[11], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x283e8u);
    goto L_425c344;
L_425c2f4:;
    c->x[25] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_425c2f8:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x425c300ull; f_42c052c(c);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x1au);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0x29u);
    g_addsub_is(c, 0x2ceffu);
    g_ldst_x(c, 0x185f48u);
    if (COND_EQ(c)) { goto L_425c328; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x425c328ull; f_42cc1bc(c);
L_425c328:;
    c->x[8] = (uint64_t)(c->x[25] | 0x1ull);
    g_addi64(c, 0x12e9u);
    g_st64_u(c, 0x53e8u);
    g_stp64_d(c, 0x2b7f49u);
    g_ldst_x(c, 0x18275fu);
    goto L_425c348;
L_425c340:;
    g_st64_u(c, 0x57ebu);
L_425c344:;
    g_ldst_x(c, 0x182d3fu);
L_425c348:;
    v_ld_u(c, 0x153e0u);
    c->x[1] = (uint32_t)(0x16u);
    g_ld64_u(c, 0x5be8u);
    v_st_s(c, 0xb013a0u);
    g_ldst_s(c, 0x1700fa8u);
    g_addi64(c, 0xa07a8u);
    g_ldst_s(c, 0x16013a9u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_ldp64_d(c, 0xdb76eau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x85d07u);
    g_ld8_u(c, 0x368u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82978u);
    g_stp64_d(c, 0x297fffu);
    g_st64_u(c, 0x5bffu);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425c398; }
    g_ld64_u(c, 0x368u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_425c398:;
    c->x[21] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425c3ac; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[25] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_425c3b4;
L_425c3ac:;
    g_ld64_u(c, 0x13e9u);
    g_ldst_s(c, 0x1d81d39u);
L_425c3b4:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[25]);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_CS(c)) { goto L_425c3e4; }
    c->x[8] = (uint64_t)(c->x[24] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[25]);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x323u);
    g_mov64(c, 0x324u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x306u);
    c->x[30] = 0x425c3e0ull; f_424a8d4(c);
    goto L_425c430;
L_425c3e4:;
    if (c->x[24] == 0) { goto L_425c430; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425c3f4; }
    g_addi64(c, 0x137au);
    goto L_425c3fc;
L_425c3f4:;
    g_ld64_u(c, 0x13e8u);
    g_ldst_s(c, 0x1e01d1au);
L_425c3fc:;
    c->x[0] = (uint64_t)(c->x[26] + c->x[25]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
    g_ld8_u(c, 0x369u);
    c->x[8] = (uint64_t)(c->x[25] + c->x[24]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_425c424; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x369u);
    goto L_425c42c;
L_425c424:;
    g_ld64_u(c, 0x13e9u);
    g_ldst_s(c, 0x1d80d28u);
L_425c42c:;
    g_ldst_x(c, 0x18235fu);
L_425c430:;
    if ((uint32_t)c->x[21] == 0) { goto L_425c43c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x425c43cull; f_42cc1bc(c);
L_425c43c:;
    g_ld8_u(c, 0x288u);
    g_ld64_u(c, 0x689u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_is(c, 0x2d3fu);
    if (COND_NE(c)) { goto L_425c480; }
    g_ld64_u(c, 0xa89u);
    g_addi64(c, 0x128au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82548u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0x7c91fu);
    if (COND_NE(c)) { goto L_425c480; }
    c->x[1] = (uint32_t)(0x29u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x425c480ull; f_426637c(c);
L_425c480:;
    g_ldst_s(c, 0x18013a8u);
    c->x[20] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425c494; }
    g_ldst_s(c, 0x1901fa0u);
    c->x[30] = 0x425c494ull; f_42cc1bc(c);
L_425c494:;
    if ((uint32_t)c->x[20] == 0) { goto L_425c4a0; }
    g_mov64(c, 0x380u);
    c->x[30] = 0x425c4a0ull; f_42cc1bc(c);
L_425c4a0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x597fddu);
    g_ldp64_d(c, 0x557e74u);
    g_ldp64_d(c, 0x517eb6u);
    g_ldp64_d(c, 0x4d7ef8u);
    g_ldp64_d(c, 0x497f3au);
    g_ldp64_d(c, 0x457f7cu);
    g_addi64(c, 0x1703ffu);
    return;
    g_mov64(c, 0x13u);
    if (((c->x[26] >> 0) & 1) == 0) { goto L_425c530; }
    g_ld64_u(c, 0x4be0u);
    c->x[30] = 0x425c4d4ull; f_42cc1bc(c);
    goto L_425c530;
    g_mov64(c, 0x13u);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_425c530; }
    g_ld64_u(c, 0x3be0u);
    c->x[30] = 0x425c4e8ull; f_42cc1bc(c);
    goto L_425c530;
    g_mov64(c, 0x13u);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_425c530; }
    g_ld64_u(c, 0x2be0u);
    c->x[30] = 0x425c4fcull; f_42cc1bc(c);
    goto L_425c530;
    g_mov64(c, 0x13u);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_425c530; }
    g_ld64_u(c, 0x1fe0u);
    c->x[30] = 0x425c510ull; f_42cc1bc(c);
    goto L_425c530;
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[21] == 0) { goto L_425c530; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x425c524ull; f_42cc1bc(c);
    goto L_425c530;
    goto L_425c52c;
L_425c52c:;
    g_mov64(c, 0x13u);
L_425c530:;
    g_ldst_s(c, 0x18013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425c548; }
    g_ldst_s(c, 0x1901fa0u);
    c->x[30] = 0x425c540ull; f_42cc1bc(c);
    goto L_425c548;
    g_mov64(c, 0x13u);
L_425c548:;
    g_ldst_s(c, 0x19813a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425c558; }
    g_ldst_s(c, 0x1a81fa0u);
    c->x[30] = 0x425c558ull; f_42cc1bc(c);
L_425c558:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x425c560ull; f_42c384c(c);
    TAIL_CALL(f_425c560(c));
}
void f_425c560(Cpu *c) {
    FN_ENTER(0x425c560ull);
L_425c560:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x425c594ull; f_4250ab4(c);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1da7fu);
    if (COND_EQ(c)) { goto L_425c9d0; }
    g_ldp64_d(c, 0x15368u);
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_EQ(c)) { goto L_425c9d0; }
    c->x[2] = 0x45c38ffull;
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x425c5c0ull; f_425e22c(c);
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x30501u);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x203f4u);
    c->x[30] = 0x425c5d4ull; f_424a694(c);
    g_ld8_u(c, 0x83e8u);
    c->x[9] = (uint64_t)(c->x[20] | 0x1ull);
    g_ldp64_d(c, 0xb7d8au);
    g_ld8_u(c, 0xe3f8u);
    c->x[20] = (uint32_t)(0x16u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[25] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_st64_u(c, 0xbecu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x83136u);
    g_csel(c, 0x82915u);
    if (((c->x[24] >> 0) & 1) == 0) { goto L_425c610; }
    g_ld64_u(c, 0x1ff8u);
    c->x[8] = (uint64_t)(c->x[24] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1514u);
L_425c610:;
    g_ld64_u(c, 0x23e8u);
    c->x[28] = (uint64_t)(0x7fffffffffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[24] & 0xfeu);
    g_st32_u(c, 0x1ff9u);
    (void)(logic32(c, (uint32_t)c->x[24] & 0x1u));
    c->x[28] = (uint64_t)((c->x[28] & 0xffffffffffff0000ull) | 0xffe7ull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82137u);
    c->x[8] = (uint64_t)(c->x[20] - c->x[23]);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CS(c)) { goto L_425c6b8; }
    c->x[8] = (uint64_t)(c->x[21] - c->x[20]);
    c->x[9] = (uint64_t)(0xffffffffffffffeeull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[23]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[20]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_425c674; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x425c674ull; f_42c84dc(c);
L_425c674:;
    g_ld64_u(c, 0x27e8u);
    g_addi64(c, 0x383e9u);
    (void)(logic32(c, (uint32_t)c->x[24] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_csel(c, 0x82138u);
    g_addsub_rs(c, 0x1f29fu);
    if (COND_CS(c)) { goto L_425c6f4; }
    c->x[8] = (uint64_t)(c->x[23] + c->x[21]);
    c->x[9] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[25] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_425c6f8; }
    g_addi64(c, 0x10108u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_425c6f8;
L_425c6b8:;
    if (c->x[21] == 0) { goto L_425c75c; }
    g_ld64_u(c, 0x27e8u);
    g_addi64(c, 0x383e9u);
    (void)(logic32(c, (uint32_t)c->x[24] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_mov64(c, 0x2c1u);
    g_csel(c, 0x82134u);
    c->x[0] = (uint64_t)(c->x[20] + c->x[23]);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
    c->x[8] = (uint64_t)(c->x[23] + c->x[21]);
    if (((c->x[24] >> 0) & 1) != 0) { goto L_425c754; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0xe3e9u);
    goto L_425c758;
L_425c6f4:;
    c->x[25] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_425c6f8:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x425c700ull; f_42c052c(c);
    g_mov64(c, 0x1au);
    if (c->x[23] == 0) { goto L_425c718; }
    g_mov64(c, 0x340u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
L_425c718:;
    if (c->x[21] == 0) { goto L_425c72c; }
    c->x[0] = (uint64_t)(c->x[26] + c->x[23]);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
L_425c72c:;
    g_addsub_is(c, 0x2ce9fu);
    if (COND_EQ(c)) { goto L_425c73c; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x425c73cull; f_42cc1bc(c);
L_425c73c:;
    c->x[8] = (uint64_t)(c->x[25] | 0x1ull);
    c->x[9] = (uint64_t)(c->x[23] + c->x[21]);
    g_st64_u(c, 0x1fe8u);
    g_stp64_d(c, 0x117f49u);
    g_ldst_x(c, 0x18275fu);
    goto L_425c75c;
L_425c754:;
    g_st64_u(c, 0x23e8u);
L_425c758:;
    g_ldst_x(c, 0x18229fu);
L_425c75c:;
    v_ld_s(c, 0x1c13e0u);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ld64_u(c, 0x27e8u);
    g_addi64(c, 0x30779u);
    c->x[22] = (uint32_t)(0x16u);
    g_st64_u(c, 0x27ffu);
    v_st_u(c, 0xb3e0u);
    g_ld8_u(c, 0x143f8u);
    g_st64_u(c, 0x33e8u);
    v_st_s(c, 0x1c13e1u);
    if (((c->x[24] >> 0) & 1) == 0) { goto L_425c794; }
    g_ld64_u(c, 0x2bf8u);
    c->x[8] = (uint64_t)(c->x[24] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1516u);
L_425c794:;
    g_ld64_u(c, 0x2fe8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[24] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[24] & 0x1u));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8212au);
    g_addsub_rs(c, 0x1aadfu);
    if (COND_NE(c)) { goto L_425c7f4; }
    g_ld64_u(c, 0x33e8u);
    g_addi64(c, 0x503e9u);
    (void)(logic32(c, (uint32_t)c->x[24] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_csel(c, 0x82137u);
    g_addsub_rs(c, 0x1f2dfu);
    if (COND_CS(c)) { goto L_425c824; }
    g_addi64(c, 0x12c8u);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x29d928u);
    c->x[24] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_425c828; }
    g_addi64(c, 0x10108u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_425c828;
L_425c7f4:;
    g_ld64_u(c, 0x33e8u);
    g_addi64(c, 0x503e9u);
    (void)(logic32(c, (uint32_t)c->x[24] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[11] = (uint32_t)(0x29u);
    g_csel(c, 0x82128u);
    g_addi64(c, 0x1149u);
    g_ldst_x(c, 0x18290bu);
    if (((c->x[24] >> 0) & 1) != 0) { goto L_425c870; }
    c->x[24] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    g_st8_u(c, 0x143f8u);
    goto L_425c874;
L_425c824:;
    c->x[24] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_425c828:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x425c830ull; f_42c052c(c);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x15u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0x29u);
    g_addsub_is(c, 0x2cedfu);
    g_ldst_x(c, 0x185aa8u);
    if (COND_EQ(c)) { goto L_425c858; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x425c858ull; f_42cc1bc(c);
L_425c858:;
    c->x[24] = (uint64_t)(c->x[24] | 0x1ull);
    g_addi64(c, 0x12c8u);
    g_st64_u(c, 0x2bf8u);
    g_stp64_d(c, 0x177ea8u);
    g_ldst_x(c, 0x1822bfu);
    goto L_425c87c;
L_425c870:;
    g_st64_u(c, 0x2fe9u);
L_425c874:;
    g_ldst_x(c, 0x18251fu);
    g_ld64_u(c, 0x33f5u);
L_425c87c:;
    g_ldst_s(c, 0x511fe8u);
    g_ld64_u(c, 0x2fe9u);
    g_ld8_u(c, 0x32au);
    g_stp64_d(c, 0x177fffu);
    g_ldst_s(c, 0x1a00fa8u);
    g_ldst_s(c, 0x1a70fa9u);
    g_st64_u(c, 0x2bffu);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_425c8a8; }
    g_addi64(c, 0x2077au);
    g_ldst_s(c, 0x1d0077fu);
    goto L_425c99c;
L_425c8a8:;
    g_mov64(c, 0x37au);
    c->x[22] = (uint32_t)(0x16u);
    g_ldst_s(c, 0x1e0df48u);
    g_st8_u(c, 0x11fu);
    g_ldst_s(c, 0x1f0135cu);
    g_ldst_s(c, 0x1f80f5fu);
    if (((c->x[28] >> 0) & 1) == 0) { goto L_425c8d0; }
    g_ld64_u(c, 0x33cu);
    c->x[8] = (uint64_t)(c->x[28] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1516u);
L_425c8d0:;
    c->x[23] = (uint32_t)(0x16u);
    if (((c->x[28] >> 0) & 1) != 0) { goto L_425c904; }
    c->x[9] = (uint32_t)((uint32_t)c->x[28] & 0xfeu);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & 0xffu);
    c->x[23] = (uint32_t)(0x16u);
    g_addsub_is(c, 0x5c91fu);
    if (COND_CC(c)) { goto L_425c8fc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x10u);
    c->x[8] = (uint64_t)(c->x[8] & 0xf0ull);
    g_addi64(c, 0x1517u);
L_425c8fc:;
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_425c90c;
L_425c904:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)(0u | 0u);
L_425c90c:;
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_425c99c; }
    g_addsub_is(c, 0x2ceffu);
    if (COND_NE(c)) { goto L_425c944; }
    g_ld64_u(c, 0x356u);
    g_mov64(c, 0x137u);
    g_addi64(c, 0x1320u);
    if ((uint32_t)c->x[20] == 0) { goto L_425c984; }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & 0xfeu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1102u);
    g_mov64(c, 0x2c1u);
    hle_memcpy(c);
    goto L_425c98c;
L_425c944:;
    g_addi64(c, 0x12e0u);
    g_stp64_d(c, 0x17d20u);
    c->x[30] = 0x425c950ull; f_42c052c(c);
    g_mov64(c, 0x9u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_HI(c)) { goto L_425c960; }
    if (c->x[9] == 0) { goto L_425c99c; }
L_425c960:;
    if (((c->x[20] >> 0) & 1) == 0) { goto L_425c9f4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & 0xfeu);
    g_addi64(c, 0x1321u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1102u);
    g_mov64(c, 0x120u);
    g_mov64(c, 0x134u);
    hle_memcpy(c);
    goto L_425ca08;
L_425c984:;
    g_ld8_u(c, 0x2c8u);
    g_st8_u(c, 0x8u);
L_425c98c:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x425c994ull; f_42cc1bc(c);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x328u);
L_425c99c:;
    g_ld32_u(c, 0x1feau);
L_425c9a0:;
    g_ldst_s(c, 0x1a71fa8u);
    g_ldst_s(c, 0x1a01fa9u);
    g_ldst_s(c, 0x1d00378u);
    g_ldst_s(c, 0x1d80f68u);
    g_ldst_s(c, 0x1d10f69u);
    g_st64_u(c, 0x355u);
    g_ldst_s(c, 0x1a70fbfu);
    g_ldst_s(c, 0x1a00fbfu);
    if ((uint32_t)c->x[10] == 0) { goto L_425c9cc; }
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x425c9ccull; f_42cc1bc(c);
L_425c9cc:;
    g_mov64(c, 0x276u);
L_425c9d0:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_425c9f4:;
    g_ld64_u(c, 0x340u);
    g_mov64(c, 0x134u);
    g_ld8_u(c, 0x8u);
    g_st8_u(c, 0x128u);
    c->x[30] = 0x425ca08ull; f_42cc1bc(c);
L_425ca08:;
    g_ld64_u(c, 0x3e8u);
    g_ld32_u(c, 0x1feau);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_ldst_s(c, 0x1d00f68u);
    g_ld64_u(c, 0x7e8u);
    g_stp64_d(c, 0xf76e88u);
    __asm__ volatile("" ::: "memory"); goto L_425c9a0;
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[25] == 0) { goto L_425ca40; }
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x425ca34ull; f_42cc1bc(c);
    goto L_425ca40;
    g_ld8_u(c, 0xe3f8u);
    g_mov64(c, 0x13u);
L_425ca40:;
    if (((c->x[24] >> 0) & 1) == 0) { goto L_425ca4c; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x425ca4cull; f_42cc1bc(c);
L_425ca4c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x425ca54ull; f_42c384c(c);
    TAIL_CALL(f_425ca54(c));
}
void f_425ca54(Cpu *c) {
    FN_ENTER(0x425ca54ull);
L_425ca54:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(c->x[21] - c->x[19]);
    g_addsub_is(c, 0x6d1fu);
    if (COND_LT(c)) { goto L_425d810; }
    g_ld8_u(c, 0x268u);
    g_addsub_is(c, 0xce91fu);
    if (COND_NE(c)) { goto L_425cab0; }
    g_ld8_u(c, 0x668u);
    g_addi64(c, 0x2269u);
    g_addsub_is(c, 0xe691fu);
    g_csel(c, 0x20fff8u);
    g_csel(c, 0x84d36u);
    goto L_425cab8;
L_425cab0:;
    c->x[24] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x276u);
L_425cab8:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x425cac8ull; f_425e3d4(c);
    g_mov64(c, 0x17u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_425cb04; }
    if ((uint32_t)c->x[24] == 0) { goto L_425cafc; }
    g_ldp64_d(c, 0x15109u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_425d810; }
    c->x[2] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x30500u);
    g_addi64(c, 0xb81042u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x425cafcull; f_424a798(c);
L_425cafc:;
    g_mov64(c, 0x2f3u);
    goto L_425d810;
L_425cb04:;
    c->x[8] = (uint64_t)(c->x[21] - c->x[22]);
    g_addsub_is(c, 0x6d1fu);
    if (COND_LT(c)) { goto L_425d810; }
    g_ld8_u(c, 0x2c8u);
    g_addsub_is(c, 0xe691fu);
    if (COND_NE(c)) { goto L_425d810; }
    g_ld8_u(c, 0x6c8u);
    g_addsub_is(c, 0xe491fu);
    if (COND_NE(c)) { goto L_425d810; }
    g_mov64(c, 0x2d7u);
    g_ldst_s(c, 0x2d2e8u);
    g_addsub_is(c, 0x9c91fu);
    if (COND_NE(c)) { goto L_425cc40; }
    g_addi64(c, 0x32d7u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x425cb4cull; f_425e804(c);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_425d810; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_425d810; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x425cb70ull; f_424acb8(c);
    g_mov64(c, 0x17u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_425d3c8; }
    g_ldp64_d(c, 0x15109u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_425d810; }
    g_addi64(c, 0x30501u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2f6u);
    c->x[30] = 0x425cbacull; f_424a694(c);
    g_ld64_u(c, 0x69cu);
    g_addi64(c, 0x30798u);
    g_mov64(c, 0x399u);
L_425cbb8:;
    g_addi64(c, 0x3073au);
    g_st64_u(c, 0x69au);
    g_ldst_s(c, 0x1e81328u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425cbd0; }
    g_ldst_s(c, 0x1f81f20u);
    c->x[30] = 0x425cbd0ull; f_42cc1bc(c);
L_425cbd0:;
    g_ld8_u(c, 0x348u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425cbe0; }
    g_ldst_s(c, 0x1e01f20u);
    c->x[30] = 0x425cbe0ull; f_42cc1bc(c);
L_425cbe0:;
    g_ld64_u(c, 0x699u);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425cbb8; }
    g_mov64(c, 0x399u);
    g_addi64(c, 0x283eau);
    c->x[10] = (uint64_t)(c->x[10] | 0x1ull);
    g_ldst_s(c, 0x1a0d328u);
    g_ld8_u(c, 0xa3e9u);
    c->x[1] = (uint32_t)(0x16u);
    g_ldp64_d(c, 0xd7f0bu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[12] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x86147u);
    g_csel(c, 0x82d9au);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425cc28; }
    g_ld64_u(c, 0x328u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_425cc28:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_st32_u(c, 0xbe9u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425d0a8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[27] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_425d0ac;
L_425cc40:;
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x425cc50ull; f_425e804(c);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_425cd34; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x425cc6cull; f_424acb8(c);
    g_addsub_rs(c, 0x1d81fu);
    if (COND_EQ(c)) { goto L_425d180; }
    g_ldp64_d(c, 0x15109u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_425d810; }
    g_mov64(c, 0x16u);
    g_addi64(c, 0x30501u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x425cca4ull; f_424a694(c);
    g_ld64_u(c, 0x69bu);
    g_addi64(c, 0x30777u);
    g_mov64(c, 0x378u);
L_425ccb0:;
    g_addi64(c, 0x30719u);
    g_st64_u(c, 0x699u);
    g_ldst_s(c, 0x1e81308u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425ccc8; }
    g_ldst_s(c, 0x1f81f00u);
    c->x[30] = 0x425ccc8ull; f_42cc1bc(c);
L_425ccc8:;
    g_ld8_u(c, 0x328u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425ccd8; }
    g_ldst_s(c, 0x1e01f00u);
    c->x[30] = 0x425ccd8ull; f_42cc1bc(c);
L_425ccd8:;
    g_ld64_u(c, 0x698u);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425ccb0; }
    g_mov64(c, 0x378u);
    g_addi64(c, 0x283eau);
    c->x[10] = (uint64_t)(c->x[10] | 0x1ull);
    g_ldst_s(c, 0x1a0d308u);
    g_ld8_u(c, 0xa3e9u);
    c->x[1] = (uint32_t)(0x16u);
    g_ldp64_d(c, 0xd7eebu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[12] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x85d47u);
    g_csel(c, 0x82d99u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425cd20; }
    g_ld64_u(c, 0x308u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_425cd20:;
    c->x[28] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425d064; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[26] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_425d068;
L_425cd34:;
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x425cd44ull; f_42655b8(c);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_425d810; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_425d810; }
    if ((uint32_t)c->x[24] == 0) { goto L_425cd80; }
    g_ldp64_d(c, 0x15109u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_425d810; }
    c->x[2] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x30500u);
    g_addi64(c, 0xb81042u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x425cd80ull; f_424a798(c);
L_425cd80:;
    g_ld8_u(c, 0x2c8u);
    g_addsub_is(c, 0x8a91fu);
    if (COND_EQ(c)) { goto L_425cf54; }
    g_addi64(c, 0x103e8u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_st64_u(c, 0x7e8u);
L_425cd98:;
    g_mov64(c, 0x2d8u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x425cdacull; f_42655b8(c);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_EQ(c)) { goto L_425d810; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_425d810; }
    g_ldp64_d(c, 0x15109u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_425d810; }
    g_addi64(c, 0x30501u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x425cdecull; f_424a694(c);
    g_ld64_u(c, 0x697u);
    g_addi64(c, 0x306f8u);
    g_mov64(c, 0x2f9u);
L_425cdf8:;
    g_addi64(c, 0x3073au);
    g_st64_u(c, 0x69au);
    g_ldst_s(c, 0x1e81328u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425ce10; }
    g_ldst_s(c, 0x1f81f20u);
    c->x[30] = 0x425ce10ull; f_42cc1bc(c);
L_425ce10:;
    g_ld8_u(c, 0x348u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425ce20; }
    g_ldst_s(c, 0x1e01f20u);
    c->x[30] = 0x425ce20ull; f_42cc1bc(c);
L_425ce20:;
    g_ld64_u(c, 0x699u);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425cdf8; }
    c->x[2] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x283e0u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xb81042u);
    c->x[30] = 0x425ce44ull; f_424a798(c);
    v_ld_u(c, 0x1000u);
    g_mov64(c, 0x2f9u);
    c->x[1] = (uint32_t)(0x16u);
    v_st_u(c, 0x33e0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x818u);
    g_st64_u(c, 0x13f8u);
    v_st_u(c, 0x1000u);
    g_st64_u(c, 0x81fu);
    g_ldst_s(c, 0x1a0d328u);
    g_ld8_u(c, 0x43e9u);
    g_ld64_u(c, 0xfeau);
    g_ld64_u(c, 0x7ecu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x86187u);
    g_csel(c, 0x8297au);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425ce98; }
    g_ld64_u(c, 0x328u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_425ce98:;
    c->x[28] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425ceac; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[27] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_425ceb0;
L_425ceac:;
    g_ldst_s(c, 0x1a81efbu);
L_425ceb0:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[27]);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_CS(c)) { goto L_425cee0; }
    c->x[8] = (uint64_t)(c->x[26] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[27]);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x363u);
    g_mov64(c, 0x364u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x346u);
    c->x[30] = 0x425cedcull; f_424a8d4(c);
    goto L_425cf2c;
L_425cee0:;
    if (c->x[26] == 0) { goto L_425cf2c; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425cef0; }
    g_addi64(c, 0x1328u);
    goto L_425cef4;
L_425cef0:;
    g_ldst_s(c, 0x1b01ee8u);
L_425cef4:;
    c->x[0] = (uint64_t)(c->x[8] + c->x[27]);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x342u);
    hle_memcpy(c);
    g_ld8_u(c, 0x329u);
    c->x[8] = (uint64_t)(c->x[27] + c->x[26]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_425cf20; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x329u);
    goto L_425cf24;
L_425cf20:;
    g_ldst_s(c, 0x1a80ee8u);
L_425cf24:;
    g_ld64_u(c, 0x3e9u);
    g_ldst_x(c, 0x18213fu);
L_425cf2c:;
    if ((uint32_t)c->x[28] == 0) { goto L_425cf38; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x425cf38ull; f_42cc1bc(c);
L_425cf38:;
    g_ld8_u(c, 0xa3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425cf48; }
    g_ld64_u(c, 0x1fe0u);
    c->x[30] = 0x425cf48ull; f_42cc1bc(c);
L_425cf48:;
    g_ld8_u(c, 0x2c8u);
    g_addsub_is(c, 0x8a91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425cd98; }
L_425cf54:;
    g_addi64(c, 0x12d6u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x425cf68ull; f_425e3d4(c);
    g_addsub_rs(c, 0x1d81fu);
    if (COND_EQ(c)) { goto L_425d0f0; }
    g_ldp64_d(c, 0x15109u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_425d810; }
    g_mov64(c, 0x13u);
    g_addi64(c, 0x30501u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x425cfa0ull; f_424a694(c);
    g_ld64_u(c, 0x698u);
    g_addi64(c, 0x30715u);
    g_mov64(c, 0x316u);
L_425cfac:;
    g_addi64(c, 0x306d7u);
    g_st64_u(c, 0x697u);
    g_ldst_s(c, 0x1e812c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425cfc4; }
    g_ldst_s(c, 0x1f81ec0u);
    c->x[30] = 0x425cfc4ull; f_42cc1bc(c);
L_425cfc4:;
    g_ld8_u(c, 0x2e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425cfd4; }
    g_ldst_s(c, 0x1e01ec0u);
    c->x[30] = 0x425cfd4ull; f_42cc1bc(c);
L_425cfd4:;
    g_ld64_u(c, 0x696u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425cfac; }
    c->x[2] = 0x45c3b81ull;
    g_addi64(c, 0x283e0u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x425cff8ull; f_424a798(c);
    v_ld_u(c, 0x1000u);
    g_mov64(c, 0x315u);
    g_addi64(c, 0x103eau);
    c->x[10] = (uint64_t)(c->x[10] | 0x1ull);
    c->x[1] = (uint32_t)(0x16u);
    v_st_u(c, 0x33e0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x814u);
    g_st64_u(c, 0x13f4u);
    v_st_u(c, 0x1000u);
    g_st64_u(c, 0x81fu);
    g_ldst_s(c, 0x1a0d2a8u);
    g_ld8_u(c, 0x43e9u);
    g_ld64_u(c, 0xfebu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[12] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x85147u);
    g_csel(c, 0x82d96u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425d050; }
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_425d050:;
    c->x[25] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425d738; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[23] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_425d73c;
L_425d064:;
    g_ldst_s(c, 0x1a81f7au);
L_425d068:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[26]);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_CS(c)) { goto L_425d098; }
    c->x[8] = (uint64_t)(c->x[25] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[26]);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x343u);
    g_mov64(c, 0x344u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x326u);
    c->x[30] = 0x425d094ull; f_424a8d4(c);
    goto L_425d174;
L_425d098:;
    if (c->x[25] == 0) { goto L_425d174; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425d138; }
    g_addi64(c, 0x1308u);
    goto L_425d13c;
L_425d0a8:;
    g_ldst_s(c, 0x1a81f9bu);
L_425d0ac:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[27]);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_CS(c)) { goto L_425d0dc; }
    c->x[8] = (uint64_t)(c->x[26] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[27]);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x363u);
    g_mov64(c, 0x364u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x346u);
    c->x[30] = 0x425d0d8ull; f_424a8d4(c);
    goto L_425d358;
L_425d0dc:;
    if (c->x[26] == 0) { goto L_425d358; }
    g_st64_u(c, 0x3f8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425d320; }
    g_addi64(c, 0x1338u);
    goto L_425d324;
L_425d0f0:;
    g_ldp64_d(c, 0x152c8u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_425d810; }
    g_addi64(c, 0x306d5u);
L_425d100:;
    g_addi64(c, 0x306d7u);
    g_st64_u(c, 0x697u);
    g_ldst_s(c, 0x1e812c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425d118; }
    g_ldst_s(c, 0x1f81ec0u);
    c->x[30] = 0x425d118ull; f_42cc1bc(c);
L_425d118:;
    g_ld8_u(c, 0x2e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425d128; }
    g_ldst_s(c, 0x1e01ec0u);
    c->x[30] = 0x425d128ull; f_42cc1bc(c);
L_425d128:;
    g_ld64_u(c, 0x696u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425d100; }
    goto L_425d810;
L_425d138:;
    g_ldst_s(c, 0x1b01f68u);
L_425d13c:;
    c->x[0] = (uint64_t)(c->x[8] + c->x[26]);
    g_st64_u(c, 0x7e8u);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
    g_ld8_u(c, 0x309u);
    c->x[8] = (uint64_t)(c->x[26] + c->x[25]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_425d168; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x309u);
    goto L_425d16c;
L_425d168:;
    g_ldst_s(c, 0x1a80f68u);
L_425d16c:;
    g_ld64_u(c, 0x7e9u);
    g_ldst_x(c, 0x18213fu);
L_425d174:;
    if ((uint32_t)c->x[28] == 0) { goto L_425d180; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x425d180ull; f_42cc1bc(c);
L_425d180:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x425d190ull; f_425e3d4(c);
    g_addsub_rs(c, 0x1d81fu);
    if (COND_EQ(c)) { goto L_425d28c; }
    g_ldp64_d(c, 0x15109u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_425d810; }
    g_mov64(c, 0x13u);
    g_addi64(c, 0x30501u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x425d1c8ull; f_424a694(c);
    g_ld64_u(c, 0x698u);
    g_addi64(c, 0x30715u);
    g_mov64(c, 0x316u);
L_425d1d4:;
    g_addi64(c, 0x306d7u);
    g_st64_u(c, 0x697u);
    g_ldst_s(c, 0x1e812c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425d1ec; }
    g_ldst_s(c, 0x1f81ec0u);
    c->x[30] = 0x425d1ecull; f_42cc1bc(c);
L_425d1ec:;
    g_ld8_u(c, 0x2e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425d1fc; }
    g_ldst_s(c, 0x1e01ec0u);
    c->x[30] = 0x425d1fcull; f_42cc1bc(c);
L_425d1fc:;
    g_ld64_u(c, 0x696u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425d1d4; }
    c->x[2] = 0x45c3b81ull;
    g_addi64(c, 0x283e0u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x425d220ull; f_424a798(c);
    v_ld_u(c, 0x1000u);
    g_mov64(c, 0x315u);
    g_addi64(c, 0x103eau);
    c->x[10] = (uint64_t)(c->x[10] | 0x1ull);
    c->x[1] = (uint32_t)(0x16u);
    v_st_u(c, 0x33e0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x814u);
    g_st64_u(c, 0x13f4u);
    v_st_u(c, 0x1000u);
    g_st64_u(c, 0x81fu);
    g_ldst_s(c, 0x1a0d2a8u);
    g_ld8_u(c, 0x43e9u);
    g_ld64_u(c, 0xfebu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[12] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x85147u);
    g_csel(c, 0x82d96u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425d278; }
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_425d278:;
    c->x[25] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425d2d4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[23] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_425d2d8;
L_425d28c:;
    g_ldp64_d(c, 0x152c8u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_425d810; }
    g_addi64(c, 0x306d5u);
L_425d29c:;
    g_addi64(c, 0x306d7u);
    g_st64_u(c, 0x697u);
    g_ldst_s(c, 0x1e812c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425d2b4; }
    g_ldst_s(c, 0x1f81ec0u);
    c->x[30] = 0x425d2b4ull; f_42cc1bc(c);
L_425d2b4:;
    g_ld8_u(c, 0x2e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425d2c4; }
    g_ldst_s(c, 0x1e01ec0u);
    c->x[30] = 0x425d2c4ull; f_42cc1bc(c);
L_425d2c4:;
    g_ld64_u(c, 0x696u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425d29c; }
    goto L_425d810;
L_425d2d4:;
    g_ldst_s(c, 0x1a81f17u);
L_425d2d8:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[23]);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CS(c)) { goto L_425d308; }
    c->x[8] = (uint64_t)(c->x[22] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x2e4u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2c6u);
    c->x[30] = 0x425d304ull; f_424a8d4(c);
    goto L_425d318;
L_425d308:;
    if (c->x[22] == 0) { goto L_425d318; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425d77c; }
    g_addi64(c, 0x12bau);
    goto L_425d780;
L_425d318:;
    if ((uint32_t)c->x[25] != 0) { goto L_425d7f8; }
    goto L_425d800;
L_425d320:;
    g_ldst_s(c, 0x1b01f98u);
L_425d324:;
    c->x[0] = (uint64_t)(c->x[24] + c->x[27]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x342u);
    hle_memcpy(c);
    g_ld8_u(c, 0x329u);
    c->x[8] = (uint64_t)(c->x[27] + c->x[26]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_425d34c; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x329u);
    goto L_425d350;
L_425d34c:;
    g_ldst_s(c, 0x1a80f88u);
L_425d350:;
    g_ldst_x(c, 0x18231fu);
    g_ld64_u(c, 0x3f8u);
L_425d358:;
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_EQ(c)) { goto L_425d36c; }
    g_ld32_u(c, 0xbfbu);
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_425d3b8;
L_425d36c:;
    g_mov64(c, 0x31au);
    g_ld64_u(c, 0x698u);
    g_ld32_u(c, 0xbfbu);
    g_addi64(c, 0x30717u);
L_425d37c:;
    g_addi64(c, 0x30719u);
    g_st64_u(c, 0x699u);
    g_ldst_s(c, 0x1e81308u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425d394; }
    g_ldst_s(c, 0x1f81f00u);
    c->x[30] = 0x425d394ull; f_42cc1bc(c);
L_425d394:;
    g_ld8_u(c, 0x328u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425d3a4; }
    g_ldst_s(c, 0x1e01f00u);
    c->x[30] = 0x425d3a4ull; f_42cc1bc(c);
L_425d3a4:;
    g_ld64_u(c, 0x698u);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425d37c; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x358u);
L_425d3b8:;
    if ((uint32_t)c->x[27] == 0) { goto L_425d3c4; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x425d3c4ull; f_42cc1bc(c);
L_425d3c4:;
    if ((uint32_t)c->x[23] != 0) { goto L_425d810; }
L_425d3c8:;
    g_ld8_u(c, 0x2c8u);
    g_addsub_is(c, 0x8a91fu);
    if (COND_EQ(c)) { goto L_425d59c; }
    g_addi64(c, 0x103e8u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_st64_u(c, 0x7e8u);
L_425d3e0:;
    g_mov64(c, 0x2d8u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x425d3f4ull; f_42655b8(c);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_EQ(c)) { goto L_425d810; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_425d810; }
    g_ldp64_d(c, 0x15109u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_425d810; }
    g_addi64(c, 0x30501u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x425d434ull; f_424a694(c);
    g_ld64_u(c, 0x697u);
    g_addi64(c, 0x306f8u);
    g_mov64(c, 0x2f9u);
L_425d440:;
    g_addi64(c, 0x3073au);
    g_st64_u(c, 0x69au);
    g_ldst_s(c, 0x1e81328u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425d458; }
    g_ldst_s(c, 0x1f81f20u);
    c->x[30] = 0x425d458ull; f_42cc1bc(c);
L_425d458:;
    g_ld8_u(c, 0x348u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425d468; }
    g_ldst_s(c, 0x1e01f20u);
    c->x[30] = 0x425d468ull; f_42cc1bc(c);
L_425d468:;
    g_ld64_u(c, 0x699u);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425d440; }
    c->x[2] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x283e0u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xb81042u);
    c->x[30] = 0x425d48cull; f_424a798(c);
    v_ld_u(c, 0x1000u);
    g_mov64(c, 0x2f9u);
    c->x[1] = (uint32_t)(0x16u);
    v_st_u(c, 0x33e0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x818u);
    g_st64_u(c, 0x13f8u);
    v_st_u(c, 0x1000u);
    g_st64_u(c, 0x81fu);
    g_ldst_s(c, 0x1a0d328u);
    g_ld8_u(c, 0x43e9u);
    g_ld64_u(c, 0xfeau);
    g_ld64_u(c, 0x7ecu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x86187u);
    g_csel(c, 0x8297au);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425d4e0; }
    g_ld64_u(c, 0x328u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_425d4e0:;
    c->x[28] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425d4f4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[27] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_425d4f8;
L_425d4f4:;
    g_ldst_s(c, 0x1a81efbu);
L_425d4f8:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[27]);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_CS(c)) { goto L_425d528; }
    c->x[8] = (uint64_t)(c->x[26] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[27]);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x363u);
    g_mov64(c, 0x364u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x346u);
    c->x[30] = 0x425d524ull; f_424a8d4(c);
    goto L_425d574;
L_425d528:;
    if (c->x[26] == 0) { goto L_425d574; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425d538; }
    g_addi64(c, 0x1328u);
    goto L_425d53c;
L_425d538:;
    g_ldst_s(c, 0x1b01ee8u);
L_425d53c:;
    c->x[0] = (uint64_t)(c->x[8] + c->x[27]);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x342u);
    hle_memcpy(c);
    g_ld8_u(c, 0x329u);
    c->x[8] = (uint64_t)(c->x[27] + c->x[26]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_425d568; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x329u);
    goto L_425d56c;
L_425d568:;
    g_ldst_s(c, 0x1a80ee8u);
L_425d56c:;
    g_ld64_u(c, 0x3e9u);
    g_ldst_x(c, 0x18213fu);
L_425d574:;
    if ((uint32_t)c->x[28] == 0) { goto L_425d580; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x425d580ull; f_42cc1bc(c);
L_425d580:;
    g_ld8_u(c, 0xa3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425d590; }
    g_ld64_u(c, 0x1fe0u);
    c->x[30] = 0x425d590ull; f_42cc1bc(c);
L_425d590:;
    g_ld8_u(c, 0x2c8u);
    g_addsub_is(c, 0x8a91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425d3e0; }
L_425d59c:;
    g_addi64(c, 0x12d6u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x425d5b0ull; f_425e3d4(c);
    g_addsub_rs(c, 0x1d81fu);
    if (COND_EQ(c)) { goto L_425d6ac; }
    g_ldp64_d(c, 0x15109u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_425d810; }
    g_mov64(c, 0x13u);
    g_addi64(c, 0x30501u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x425d5e8ull; f_424a694(c);
    g_ld64_u(c, 0x698u);
    g_addi64(c, 0x30715u);
    g_mov64(c, 0x316u);
L_425d5f4:;
    g_addi64(c, 0x306d7u);
    g_st64_u(c, 0x697u);
    g_ldst_s(c, 0x1e812c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425d60c; }
    g_ldst_s(c, 0x1f81ec0u);
    c->x[30] = 0x425d60cull; f_42cc1bc(c);
L_425d60c:;
    g_ld8_u(c, 0x2e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425d61c; }
    g_ldst_s(c, 0x1e01ec0u);
    c->x[30] = 0x425d61cull; f_42cc1bc(c);
L_425d61c:;
    g_ld64_u(c, 0x696u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425d5f4; }
    c->x[2] = 0x45c3b81ull;
    g_addi64(c, 0x283e0u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x425d640ull; f_424a798(c);
    v_ld_u(c, 0x1000u);
    g_mov64(c, 0x315u);
    g_addi64(c, 0x103eau);
    c->x[10] = (uint64_t)(c->x[10] | 0x1ull);
    c->x[1] = (uint32_t)(0x16u);
    v_st_u(c, 0x33e0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x814u);
    g_st64_u(c, 0x13f4u);
    v_st_u(c, 0x1000u);
    g_st64_u(c, 0x81fu);
    g_ldst_s(c, 0x1a0d2a8u);
    g_ld8_u(c, 0x43e9u);
    g_ld64_u(c, 0xfebu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[12] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x85147u);
    g_csel(c, 0x82d96u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425d698; }
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_425d698:;
    c->x[25] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425d6f4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[23] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_425d6f8;
L_425d6ac:;
    g_ldp64_d(c, 0x152c8u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_425d810; }
    g_addi64(c, 0x306d5u);
L_425d6bc:;
    g_addi64(c, 0x306d7u);
    g_st64_u(c, 0x697u);
    g_ldst_s(c, 0x1e812c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425d6d4; }
    g_ldst_s(c, 0x1f81ec0u);
    c->x[30] = 0x425d6d4ull; f_42cc1bc(c);
L_425d6d4:;
    g_ld8_u(c, 0x2e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425d6e4; }
    g_ldst_s(c, 0x1e01ec0u);
    c->x[30] = 0x425d6e4ull; f_42cc1bc(c);
L_425d6e4:;
    g_ld64_u(c, 0x696u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425d6bc; }
    goto L_425d810;
L_425d6f4:;
    g_ldst_s(c, 0x1a81f17u);
L_425d6f8:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[23]);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CS(c)) { goto L_425d728; }
    c->x[8] = (uint64_t)(c->x[22] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x2e4u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2c6u);
    c->x[30] = 0x425d724ull; f_424a8d4(c);
    goto L_425d7f4;
L_425d728:;
    if (c->x[22] == 0) { goto L_425d7f4; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425d7c0; }
    g_addi64(c, 0x12bau);
    goto L_425d7c4;
L_425d738:;
    g_ldst_s(c, 0x1a81f17u);
L_425d73c:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[23]);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CS(c)) { goto L_425d76c; }
    c->x[8] = (uint64_t)(c->x[22] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x2e4u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2c6u);
    c->x[30] = 0x425d768ull; f_424a8d4(c);
    goto L_425d7b8;
L_425d76c:;
    if (c->x[22] == 0) { goto L_425d7b8; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425d77c; }
    g_addi64(c, 0x12bau);
    goto L_425d780;
L_425d77c:;
    g_ldst_s(c, 0x1b01f1au);
L_425d780:;
    c->x[0] = (uint64_t)(c->x[26] + c->x[23]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    g_ld8_u(c, 0x2a9u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[22]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_425d7a8; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x2a9u);
    goto L_425d7ac;
L_425d7a8:;
    g_ldst_s(c, 0x1a80f08u);
L_425d7ac:;
    g_ldst_x(c, 0x18235fu);
    if ((uint32_t)c->x[25] == 0) { goto L_425d800; }
    goto L_425d7f8;
L_425d7b8:;
    if ((uint32_t)c->x[25] != 0) { goto L_425d7f8; }
    goto L_425d800;
L_425d7c0:;
    g_ldst_s(c, 0x1b01f1au);
L_425d7c4:;
    c->x[0] = (uint64_t)(c->x[26] + c->x[23]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    g_ld8_u(c, 0x2a9u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[22]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_425d7ec; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x2a9u);
    goto L_425d7f0;
L_425d7ec:;
    g_ldst_s(c, 0x1a80f08u);
L_425d7f0:;
    g_ldst_x(c, 0x18235fu);
L_425d7f4:;
    if ((uint32_t)c->x[25] == 0) { goto L_425d800; }
L_425d7f8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x425d800ull; f_42cc1bc(c);
L_425d800:;
    g_ld8_u(c, 0xa3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425d810; }
    g_ld64_u(c, 0x1fe0u);
    c->x[30] = 0x425d810ull; f_42cc1bc(c);
L_425d810:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
    goto L_425d844;
    goto L_425d844;
    goto L_425d89c;
    goto L_425d89c;
L_425d844:;
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[25] == 0) { goto L_425d8a0; }
    g_mov64(c, 0x280u);
    goto L_425d890;
    g_mov64(c, 0x308u);
    g_ld32_u(c, 0xbe9u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[9] == 0) { goto L_425d8b0; }
    g_mov64(c, 0x100u);
    goto L_425d8ac;
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[28] == 0) { goto L_425d8b0; }
    g_mov64(c, 0x2e0u);
    goto L_425d8ac;
    goto L_425d89c;
    goto L_425d884;
L_425d884:;
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[28] == 0) { goto L_425d8a0; }
    g_mov64(c, 0x300u);
L_425d890:;
    c->x[30] = 0x425d894ull; f_42cc1bc(c);
    goto L_425d8a0;
    goto L_425d89c;
L_425d89c:;
    g_mov64(c, 0x13u);
L_425d8a0:;
    g_ld8_u(c, 0xa3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425d8b0; }
    g_ld64_u(c, 0x1fe0u);
L_425d8ac:;
    c->x[30] = 0x425d8b0ull; f_42cc1bc(c);
L_425d8b0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x425d8b8ull; f_42c384c(c);
    TAIL_CALL(f_425d8b8(c));
}
void f_425d8b8(Cpu *c) {
    FN_ENTER(0x425d8b8ull);
L_425d8b8:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x157f7cu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x54u);
    g_addsub_rs(c, 0x186dfu);
    if (COND_EQ(c)) { goto L_425e00c; }
    g_mov64(c, 0x2dbu);
    g_ldst_s(c, 0x15368u);
    g_addsub_is(c, 0xdc91fu);
    g_csel(c, 0x85b68u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_EQ(c)) { goto L_425e00c; }
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0x6093fu);
    if (COND_NE(c)) { goto L_425d9ec; }
    g_addi64(c, 0x1113u);
L_425d914:;
    g_addsub_rs(c, 0x1da7fu);
    if (COND_NE(c)) (void)subs64(c, c->x[19], c->x[1]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_425e00c; }
    g_ld8_u(c, 0x268u);
    g_addsub_is(c, 0x8a91fu);
    if (COND_NE(c)) { goto L_425e00c; }
    g_ld8_u(c, 0x288u);
    c->x[28] = (uint64_t)(0ull | 0x5555555555555555ull);
    g_ld64_u(c, 0x689u);
    c->x[25] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[28] = (uint64_t)((c->x[28] & 0xffffffffffffull) | 0x555000000000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffffull) | 0x2aa000000000000ull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82548u);
    g_addsub_is(c, 0x8d1fu);
    if (COND_CC(c)) { goto L_425da1c; }
    c->x[1] = 0x45c38ffull;
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x425d96cull; f_424dbe8(c);
    g_ld8_u(c, 0x23f9u);
    c->x[24] = (uint32_t)(0x16u);
    if (((c->x[25] >> 0) & 1) == 0) { goto L_425d984; }
    g_ld64_u(c, 0x7f9u);
    c->x[8] = (uint64_t)(c->x[25] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1518u);
L_425d984:;
    g_ld64_u(c, 0xbe8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[25] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[25] & 0x1u));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8212au);
    g_addsub_rs(c, 0x1ab1fu);
    if (COND_NE(c)) { goto L_425da44; }
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0x83e9u);
    (void)(logic32(c, (uint32_t)c->x[25] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[10] = (uint64_t)(0x7fffffffffffffffull);
    g_csel(c, 0x82139u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xffe6ull);
    g_addsub_rs(c, 0x1ab1fu);
    if (COND_HI(c)) { goto L_425dafc; }
    g_addi64(c, 0x1308u);
    c->x[9] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x29e128u);
    c->x[26] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_425db00; }
    g_addi64(c, 0x10108u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_425db00;
L_425d9ec:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x31u);
    g_addsub_is(c, 0x1093fu);
    if (COND_HI(c)) { goto L_425e00c; }
    g_addi64(c, 0x1108u);
L_425d9fc:;
    g_addsub_rs(c, 0x1a03fu);
    if (COND_EQ(c)) { goto L_425e00c; }
    g_ldst_s(c, 0x15109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x1493fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_425d9fc; }
    g_addi64(c, 0x1513u);
    __asm__ volatile("" ::: "memory"); goto L_425d914;
L_425da1c:;
    g_ldp64_d(c, 0x3552au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_425da74; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    v_stp_p(c, 0xd2800u);
    v_st_u(c, 0x1140u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x30108u);
    g_st64_u(c, 0x6a8u);
    goto L_425df04;
L_425da44:;
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0x83e9u);
    (void)(logic32(c, (uint32_t)c->x[25] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[11] = (uint32_t)(0x29u);
    g_csel(c, 0x82128u);
    g_addi64(c, 0x1149u);
    g_ldst_x(c, 0x18290bu);
    if (((c->x[25] >> 0) & 1) != 0) { goto L_425db48; }
    c->x[25] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    g_st8_u(c, 0x23f9u);
    goto L_425db4c;
L_425da74:;
    g_ld64_u(c, 0x2a8u);
    c->x[23] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[11] = (uint64_t)(0ull | 0x1ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    c->x[24] = (uint64_t)(c->x[11] + c->x[10] * c->x[23]);
    g_addsub_rs(c, 0x1f31fu);
    if (COND_LS(c)) { goto L_425dac0; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x425dab8ull; f_42c84dc(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xaa9u);
L_425dac0:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[23]);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_CS(c)) { goto L_425dc6c; }
    g_ld64_u(c, 0x6aau);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1e13fu);
    g_csel(c, 0x9a71cu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[23]);
    if (c->x[28] != 0) { goto L_425dc7c; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_425dcec;
L_425dafc:;
    c->x[26] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_425db00:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x425db08ull; f_42c052c(c);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x302u);
    g_mov64(c, 0x17u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0x29u);
    g_addsub_is(c, 0x2cf1fu);
    g_ldst_x(c, 0x1862e8u);
    if (COND_EQ(c)) { goto L_425db30; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x425db30ull; f_42cc1bc(c);
L_425db30:;
    c->x[25] = (uint64_t)(c->x[26] | 0x1ull);
    g_addi64(c, 0x1308u);
    g_st64_u(c, 0x7f9u);
    g_stp64_d(c, 0x57ee8u);
    g_ldst_x(c, 0x1822ffu);
    goto L_425db54;
L_425db48:;
    g_st64_u(c, 0xbe9u);
L_425db4c:;
    g_ldst_x(c, 0x18251fu);
    g_ld64_u(c, 0xff7u);
L_425db54:;
    g_ldst_s(c, 0x91fe8u);
    g_ld64_u(c, 0xbe9u);
    g_stp64_d(c, 0x37fffu);
    g_st64_u(c, 0x13e8u);
    g_ldst_s(c, 0x270fe9u);
    g_mov64(c, 0x12bu);
    g_ld64_u(c, 0x13e8u);
    g_st64_u(c, 0x23e8u);
    g_ldp64_d(c, 0x3552au);
    g_ldst_s(c, 0x270fffu);
    g_stp64_d(c, 0x77fffu);
    g_addsub_rs(c, 0x1a55fu);
    g_ldst_s(c, 0x470febu);
    g_ldst_s(c, 0x370fffu);
    g_st64_u(c, 0x1bffu);
    if (COND_CS(c)) { goto L_425dbdc; }
    g_ldst_s(c, 0x471fe8u);
    g_st8_u(c, 0x159u);
    g_ld64_u(c, 0x23e9u);
    g_stp64_d(c, 0x32ae8u);
    g_ldst_s(c, 0x371fe8u);
    g_ldst_s(c, 0x10d49u);
    g_ld64_u(c, 0x1be9u);
    g_st8_u(c, 0x615fu);
    g_stp64_d(c, 0x92be8u);
    g_ldst_s(c, 0x190d49u);
    g_ld64_u(c, 0x6a8u);
    g_ldst_s(c, 0x470fffu);
    g_st64_u(c, 0x23ffu);
    g_ldst_s(c, 0x370fffu);
    g_addi64(c, 0x30108u);
    g_st64_u(c, 0x1bffu);
    g_st64_u(c, 0x6a8u);
    goto L_425df04;
L_425dbdc:;
    g_ld64_u(c, 0x2a8u);
    c->x[24] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[11] = (uint64_t)(0ull | 0x1ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    c->x[26] = (uint64_t)(c->x[11] + c->x[10] * c->x[24]);
    g_addsub_rs(c, 0x1f35fu);
    if (COND_LS(c)) { goto L_425dc28; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x425dc20ull; f_42c84dc(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xaa9u);
L_425dc28:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[24]);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x2aa000000000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_425dca8; }
    g_ld64_u(c, 0x6aau);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1e93fu);
    g_csel(c, 0x9a75cu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    if (c->x[28] != 0) { goto L_425dcb8; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_425dd68;
L_425dc6c:;
    g_ld64_u(c, 0x6a9u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[23]);
L_425dc7c:;
    g_ld64_u(c, 0xea9u);
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[28] * c->x[8]);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_425dce4; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x425dca4ull; f_42c052c(c);
    goto L_425dcec;
L_425dca8:;
    g_ld64_u(c, 0x6a9u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[24]);
L_425dcb8:;
    g_ld64_u(c, 0xea9u);
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[28] * c->x[8]);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_425dd60; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x425dce0ull; f_42c052c(c);
    goto L_425dd68;
L_425dce4:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_425dcec:;
    c->x[9] = (uint32_t)(0u | 0x30u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint64_t)(c->x[0] + c->x[23] * c->x[9]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[28] * c->x[9]);
    g_addi64(c, 0x3010au);
    v_stp_p(c, 0xd2000u);
    v_st_u(c, 0x1100u);
    g_ldp64_d(c, 0x15578u);
    g_addsub_rs(c, 0x1e17fu);
    if (COND_EQ(c)) { goto L_425de0c; }
L_425dd14:;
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
    g_addsub_rs(c, 0x1b31fu);
    v_st_s(c, 0xf41101u);
    g_addi64(c, 0x30508u);
    v_st_s(c, 0xf81160u);
    g_ldst_s(c, 0x1e80d7fu);
    g_mov64(c, 0x18bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425dd14; }
    g_ldp64_d(c, 0x15717u);
    goto L_425de10;
L_425dd60:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_425dd68:;
    c->x[9] = (uint32_t)(0u | 0x30u);
    g_ldst_s(c, 0x471feau);
    c->x[8] = (uint64_t)(c->x[0] + c->x[24] * c->x[9]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[28] * c->x[9]);
    g_st8_u(c, 0x119u);
    g_ld64_u(c, 0x23ebu);
    g_stp64_d(c, 0x322eau);
    g_ldst_s(c, 0x371feau);
    g_ldst_s(c, 0x10d0bu);
    g_ld64_u(c, 0x1bebu);
    g_st8_u(c, 0x611fu);
    g_stp64_d(c, 0x923eau);
    g_addi64(c, 0x3010au);
    g_ldst_s(c, 0x190d0bu);
    g_ldp64_d(c, 0x15578u);
    g_ldst_s(c, 0x470fffu);
    g_st64_u(c, 0x23ffu);
    g_addsub_rs(c, 0x1e17fu);
    g_ldst_s(c, 0x370fffu);
    g_st64_u(c, 0x1bffu);
    if (COND_EQ(c)) { goto L_425de84; }
    v_modimm(c, 0, 1, 0, 0x0ull);
L_425ddc0:;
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
    g_addsub_rs(c, 0x1b31fu);
    v_st_s(c, 0xf41101u);
    g_addi64(c, 0x30508u);
    v_st_s(c, 0xf81160u);
    g_ldst_s(c, 0x1e80d7fu);
    g_mov64(c, 0x18bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425ddc0; }
    g_ldp64_d(c, 0x15717u);
    goto L_425de88;
L_425de0c:;
    g_mov64(c, 0x317u);
L_425de10:;
    g_ld64_u(c, 0xab9u);
    g_addsub_rs(c, 0x1df1fu);
    g_stp64_d(c, 0x15548u);
    g_st64_u(c, 0xaa9u);
    if (COND_EQ(c)) { goto L_425de54; }
L_425de24:;
    g_ldst_s(c, 0x1e81308u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425de34; }
    g_ldst_s(c, 0x1f81f00u);
    c->x[30] = 0x425de34ull; f_42cc1bc(c);
L_425de34:;
    g_ldst_s(c, 0x1d01308u);
    g_addi64(c, 0x3071au);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425de48; }
    g_ldst_s(c, 0x1e01f00u);
    c->x[30] = 0x425de48ull; f_42cc1bc(c);
L_425de48:;
    g_addsub_rs(c, 0x1eaffu);
    g_mov64(c, 0x358u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425de24; }
L_425de54:;
    if (c->x[23] == 0) { goto L_425df04; }
    g_ld64_u(c, 0xea8u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_HI(c)) { goto L_425defc; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_CC(c)) { goto L_425defc; }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a73fu);
    if (COND_NE(c)) { goto L_425df04; }
    g_st64_u(c, 0x80117u);
    goto L_425df04;
L_425de84:;
    g_mov64(c, 0x317u);
L_425de88:;
    g_ld64_u(c, 0xab9u);
    g_addsub_rs(c, 0x1df1fu);
    g_stp64_d(c, 0x15548u);
    g_st64_u(c, 0xaa9u);
    if (COND_EQ(c)) { goto L_425decc; }
L_425de9c:;
    g_ldst_s(c, 0x1e81308u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425deac; }
    g_ldst_s(c, 0x1f81f00u);
    c->x[30] = 0x425deacull; f_42cc1bc(c);
L_425deac:;
    g_ldst_s(c, 0x1d01308u);
    g_addi64(c, 0x3071au);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425dec0; }
    g_ldst_s(c, 0x1e01f00u);
    c->x[30] = 0x425dec0ull; f_42cc1bc(c);
L_425dec0:;
    g_addsub_rs(c, 0x1eaffu);
    g_mov64(c, 0x358u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425de9c; }
L_425decc:;
    if (c->x[23] == 0) { goto L_425df04; }
    g_ld64_u(c, 0xea8u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_HI(c)) { goto L_425defc; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_CC(c)) { goto L_425defc; }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a73fu);
    if (COND_NE(c)) { goto L_425df04; }
    g_st64_u(c, 0x80117u);
    goto L_425df04;
L_425defc:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x425df04ull; f_42cc1bc(c);
L_425df04:;
    g_ld8_u(c, 0x2c8u);
    g_addsub_is(c, 0xdc91fu);
    if (COND_NE(c)) { goto L_425df24; }
    g_ld64_u(c, 0x6a8u);
    c->x[1] = (uint32_t)(0x2du);
    g_addi64(c, 0x30500u);
    c->x[30] = 0x425df20ull; f_426637c(c);
    g_mov64(c, 0x376u);
L_425df24:;
    g_ld64_u(c, 0x6a8u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x262u);
    g_addi64(c, 0x30500u);
    c->x[30] = 0x425df38ull; f_425e048(c);
    g_ld8_u(c, 0x289u);
    g_ld64_u(c, 0x688u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82156u);
    g_addsub_is(c, 0x6edfu);
    if (COND_HI(c)) { goto L_425e008; }
    g_ld64_u(c, 0x6b7u);
    c->x[1] = (uint32_t)(0x16u);
    g_mov64(c, 0x2f5u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ldst_s(c, 0x1d0d2a8u);
    g_ld64_u(c, 0xa8au);
    g_csel(c, 0x28d147u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425df80; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_425df80:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425df90; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[20] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_425df94;
L_425df90:;
    g_ldst_s(c, 0x1d81ef4u);
L_425df94:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[20]);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CS(c)) { goto L_425dfc4; }
    c->x[8] = (uint64_t)(c->x[22] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[20]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x283u);
    g_mov64(c, 0x284u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2c6u);
    c->x[30] = 0x425dfc0ull; f_424a8d4(c);
    goto L_425e008;
L_425dfc4:;
    if (c->x[22] == 0) { goto L_425e008; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425dfd4; }
    g_addi64(c, 0x12b8u);
    goto L_425dfd8;
L_425dfd4:;
    g_ldst_s(c, 0x1e01ef8u);
L_425dfd8:;
    c->x[0] = (uint64_t)(c->x[24] + c->x[20]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    g_ld8_u(c, 0x2a9u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[22]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_425e000; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x2a9u);
    goto L_425e004;
L_425e000:;
    g_ldst_s(c, 0x1d80ee8u);
L_425e004:;
    g_ldst_x(c, 0x18231fu);
L_425e008:;
    g_addi64(c, 0x1276u);
L_425e00c:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_ldp64_d(c, 0x157f7cu);
    g_addi64(c, 0xb03ffu);
    return;
    g_mov64(c, 0x13u);
    if (((c->x[25] >> 0) & 1) == 0) { goto L_425e040; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x425e040ull; f_42cc1bc(c);
L_425e040:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x425e048ull; f_42c384c(c);
    TAIL_CALL(f_425e048(c));
}
void f_425e048(Cpu *c) {
    FN_ENTER(0x425e048ull);
L_425e048:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425e084; }
    c->x[27] = (uint32_t)(0x16u);
    c->x[21] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_425e090;
L_425e084:;
    g_ldp64_d(c, 0x14ea8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x153bu);
L_425e090:;
    c->x[26] = (uint64_t)(c->x[20] - c->x[22]);
    if (c->x[26] == 0) { goto L_425e1e8; }
    c->x[9] = (uint64_t)(c->x[27] - c->x[21]);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_CS(c)) { goto L_425e164; }
    c->x[24] = (uint64_t)(c->x[21] + c->x[26]);
    c->x[9] = (uint64_t)(0ull | 0xffffffffffffffefull);
    c->x[10] = (uint64_t)(c->x[24] - c->x[27]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[27]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_425e0e0; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x425e0dcull; f_42c84dc(c);
    g_ld8_u(c, 0x268u);
L_425e0e0:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425e0ec; }
    g_addi64(c, 0x1277u);
    goto L_425e0f0;
L_425e0ec:;
    g_ld64_u(c, 0xa77u);
L_425e0f0:;
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe6ull);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_HI(c)) { goto L_425e124; }
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a31fu);
    g_csel(c, 0x9e108u);
    c->x[24] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_425e128; }
    g_addi64(c, 0x10108u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_425e128;
L_425e124:;
    c->x[24] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_425e128:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x425e130ull; f_42c052c(c);
    g_mov64(c, 0x19u);
    if (c->x[21] == 0) { goto L_425e148; }
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
L_425e148:;
    g_addsub_is(c, 0x2cf7fu);
    if (COND_EQ(c)) { goto L_425e158; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x425e158ull; f_42cc1bc(c);
L_425e158:;
    c->x[8] = (uint64_t)(c->x[24] | 0x1ull);
    g_st64_u(c, 0xa79u);
    g_st64_u(c, 0x268u);
L_425e164:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425e170; }
    g_addi64(c, 0x1268u);
    goto L_425e174;
L_425e170:;
    g_ld64_u(c, 0xa68u);
L_425e174:;
    c->x[10] = (uint64_t)(c->x[8] + c->x[21]);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_425e1c8; }
    c->x[9] = (uint64_t)(c->x[21] - c->x[22]);
    c->x[9] = (uint64_t)(c->x[20] + c->x[9]);
    g_addsub_is(c, 0x20f5fu);
    if (COND_CC(c)) { goto L_425e1ac; }
    c->x[13] = (uint64_t)(c->x[26] & 0xfffffffffffffff0ull);
    if (c->x[13] == 0) { goto L_425e1ac; }
    g_addsub_rs(c, 0x1d15fu);
    if (COND_CS(c)) { goto L_425e204; }
    c->x[11] = (uint64_t)(c->x[8] + c->x[9]);
    g_addsub_rs(c, 0x1d97fu);
    if (COND_LS(c)) { goto L_425e204; }
L_425e1ac:;
    g_mov64(c, 0x14bu);
    g_mov64(c, 0x2ccu);
L_425e1b4:;
    g_ldst_s(c, 0x1518au);
    g_ldst_s(c, 0x1416au);
    g_addsub_rs(c, 0x1b29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425e1b4; }
L_425e1c4:;
    c->x[10] = (uint64_t)(c->x[8] + c->x[9]);
L_425e1c8:;
    g_st8_u(c, 0x15fu);
    c->x[8] = (uint64_t)(c->x[21] + c->x[26]);
    g_ld8_u(c, 0x269u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_425e1e4; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x268u);
    goto L_425e1e8;
L_425e1e4:;
    g_st64_u(c, 0x668u);
L_425e1e8:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
L_425e204:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[13]);
    c->x[12] = (uint64_t)(c->x[22] + c->x[13]);
    g_mov64(c, 0x1aeu);
L_425e210:;
    v_ld_s(c, 0x832c0u);
    g_addi64(c, 0x105ceu);
    v_st_s(c, 0x83140u);
    if (c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_425e210; }
    g_addsub_rs(c, 0x1b75fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425e1b4; }
    __asm__ volatile("" ::: "memory"); goto L_425e1c4;
}
void f_425e22c(Cpu *c) {
    FN_ENTER(0x425e22cull);
L_425e22c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x37u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x2f6u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x6f8u);
    g_st64_u(c, 0xa7fu);
    v_st_u(c, 0x1260u);
    c->x[25] = (uint64_t)(ROR64(c->x[22], 1) & 0x7fffffffffffffffull);
    hle_strlen(c);
    g_ld64_u(c, 0xae8u);
    g_mov64(c, 0x15u);
    (void)(logic32(c, (uint32_t)c->x[22] & 0x1u));
    g_csel(c, 0x86336u);
    c->x[24] = (uint64_t)(c->x[22] + c->x[21]);
    g_csel(c, 0x28dd17u);
    g_addsub_is(c, 0x2071fu);
    if (COND_CC(c)) { goto L_425e2b4; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x425e2b0ull; f_42c84dc(c);
    goto L_425e2cc;
L_425e2b4:;
    g_addsub_is(c, 0x2cf1fu);
    if (COND_HI(c)) { goto L_425e2cc; }
    g_mov64(c, 0x278u);
    c->x[25] = (uint32_t)(ROR32((uint32_t)c->x[22], 31) & 0xfffffffeu);
    g_ldst_s(c, 0x14319u);
    goto L_425e2ec;
L_425e2cc:;
    g_addi64(c, 0x10308u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x320u);
    c->x[30] = 0x425e2dcull; f_42c052c(c);
    g_mov64(c, 0x18u);
    c->x[25] = (uint64_t)(c->x[25] | 0x1ull);
    g_stp64_d(c, 0x34f16u);
    g_st64_u(c, 0x279u);
L_425e2ec:;
    if (c->x[22] == 0) { goto L_425e300; }
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
L_425e300:;
    c->x[1] = (uint32_t)(0x16u);
    g_ldst_x(c, 0x185b1fu);
    if (((c->x[25] >> 0) & 1) == 0) { goto L_425e318; }
    g_ld64_u(c, 0x279u);
    c->x[8] = (uint64_t)(c->x[25] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1501u);
L_425e318:;
    if (((c->x[25] >> 0) & 1) != 0) { goto L_425e328; }
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0xfeu);
    c->x[22] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_425e32c;
L_425e328:;
    g_ld64_u(c, 0x676u);
L_425e32c:;
    c->x[8] = (uint64_t)(c->x[1] - c->x[22]);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CS(c)) { goto L_425e360; }
    c->x[8] = (uint64_t)(c->x[21] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[22]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c3u);
    g_mov64(c, 0x2c4u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2a6u);
    g_mov64(c, 0x287u);
    c->x[30] = 0x425e35cull; f_424a8d4(c);
    goto L_425e3a0;
L_425e360:;
    if (c->x[21] == 0) { goto L_425e3a0; }
    if (((c->x[25] >> 0) & 1) != 0) { goto L_425e370; }
    g_addi64(c, 0x1277u);
    goto L_425e374;
L_425e370:;
    g_ld64_u(c, 0xa77u);
L_425e374:;
    c->x[0] = (uint64_t)(c->x[23] + c->x[22]);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
    c->x[8] = (uint64_t)(c->x[22] + c->x[21]);
    if (((c->x[25] >> 0) & 1) != 0) { goto L_425e398; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x269u);
    goto L_425e39c;
L_425e398:;
    g_st64_u(c, 0x668u);
L_425e39c:;
    g_ldst_x(c, 0x1822ffu);
L_425e3a0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
    g_ld8_u(c, 0x268u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425e3cc; }
    g_ld64_u(c, 0xa60u);
    c->x[30] = 0x425e3ccull; f_42cc1bc(c);
L_425e3cc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x425e3d4ull; f_42c384c(c);
    TAIL_CALL(f_425e3d4(c));
}
void f_425e3d4(Cpu *c) {
    FN_ENTER(0x425e3d4ull);
L_425e3d4:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(c->x[21] - c->x[20]);
    g_addsub_is(c, 0x4d1fu);
    if (COND_LT(c)) { goto L_425e7c8; }
    g_ld8_u(c, 0x288u);
    g_addsub_is(c, 0xde91fu);
    if (COND_EQ(c)) { goto L_425e41c; }
    g_addsub_is(c, 0xc891fu);
    if (COND_NE(c)) { goto L_425e530; }
L_425e41c:;
    g_ld8_u(c, 0x689u);
    g_addsub_is(c, 0xdc93fu);
    if (COND_NE(c)) { goto L_425e530; }
    g_addi64(c, 0x2296u);
    g_addsub_is(c, 0xde91fu);
    if (COND_NE(c)) { goto L_425e644; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x425e444ull; f_425f088(c);
    g_mov64(c, 0x17u);
    g_addsub_rs(c, 0x1daffu);
    g_mov64(c, 0x280u);
    if (COND_EQ(c)) { goto L_425e7cc; }
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x425e464ull; f_424acb8(c);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1de9fu);
    g_mov64(c, 0x2e0u);
    if (COND_EQ(c)) { goto L_425e7cc; }
    g_ldp64_d(c, 0x14d09u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_425e7c8; }
    g_addi64(c, 0x30501u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x425e4a0ull; f_424a694(c);
    g_ld64_u(c, 0x678u);
    g_addi64(c, 0x30715u);
    g_mov64(c, 0x316u);
L_425e4ac:;
    g_addi64(c, 0x306d7u);
    g_st64_u(c, 0x677u);
    g_ldst_s(c, 0x1e812c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425e4c4; }
    g_ldst_s(c, 0x1f81ec0u);
    c->x[30] = 0x425e4c4ull; f_42cc1bc(c);
L_425e4c4:;
    g_ld8_u(c, 0x2e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425e4d4; }
    g_ldst_s(c, 0x1e01ec0u);
    c->x[30] = 0x425e4d4ull; f_42cc1bc(c);
L_425e4d4:;
    g_ld64_u(c, 0x676u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425e4ac; }
    g_mov64(c, 0x315u);
    g_addi64(c, 0x83eau);
    c->x[10] = (uint64_t)(c->x[10] | 0x1ull);
    g_ldst_s(c, 0x1a0d2a8u);
    g_ld8_u(c, 0x23e9u);
    c->x[1] = (uint32_t)(0x16u);
    g_ldp64_d(c, 0x57e6bu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[12] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x84d47u);
    g_csel(c, 0x82d96u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425e51c; }
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_425e51c:;
    c->x[25] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425e708; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[23] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_425e70c;
L_425e530:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x425e540ull; f_42655b8(c);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_NE(c)) { goto L_425e7cc; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x425e558ull; f_425f088(c);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1d2dfu);
    g_mov64(c, 0x280u);
    if (COND_EQ(c)) { goto L_425e7cc; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x425e578ull; f_424acb8(c);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1da9fu);
    g_mov64(c, 0x2c0u);
    if (COND_EQ(c)) { goto L_425e7cc; }
    g_ldp64_d(c, 0x14d09u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_425e7c8; }
    g_addi64(c, 0x30501u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x425e5b4ull; f_424a694(c);
    g_ld64_u(c, 0x678u);
    g_addi64(c, 0x30715u);
    g_mov64(c, 0x316u);
L_425e5c0:;
    g_addi64(c, 0x306d7u);
    g_st64_u(c, 0x677u);
    g_ldst_s(c, 0x1e812c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425e5d8; }
    g_ldst_s(c, 0x1f81ec0u);
    c->x[30] = 0x425e5d8ull; f_42cc1bc(c);
L_425e5d8:;
    g_ld8_u(c, 0x2e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425e5e8; }
    g_ldst_s(c, 0x1e01ec0u);
    c->x[30] = 0x425e5e8ull; f_42cc1bc(c);
L_425e5e8:;
    g_ld64_u(c, 0x676u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425e5c0; }
    g_mov64(c, 0x315u);
    g_addi64(c, 0x83eau);
    c->x[10] = (uint64_t)(c->x[10] | 0x1ull);
    g_ldst_s(c, 0x1a0d2a8u);
    g_ld8_u(c, 0x23e9u);
    c->x[1] = (uint32_t)(0x16u);
    g_ldp64_d(c, 0x57e6bu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[12] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x84d47u);
    g_csel(c, 0x82d96u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425e630; }
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_425e630:;
    c->x[25] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425e6c4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[23] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_425e6c8;
L_425e644:;
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_425e6b8; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x425e65cull; f_425e804(c);
    g_mov64(c, 0x17u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { goto L_425e67c; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x425e678ull; f_42655b8(c);
    g_mov64(c, 0x17u);
L_425e67c:;
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_425e6b4; }
    g_ldp64_d(c, 0x14d09u);
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x2d5u);
    if (COND_EQ(c)) { goto L_425e6b8; }
    c->x[2] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x30500u);
    g_addi64(c, 0x9af042u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x425e6acull; f_424a798(c);
    g_mov64(c, 0x2f5u);
    goto L_425e6b8;
L_425e6b4:;
    g_mov64(c, 0x2d5u);
L_425e6b8:;
    g_addsub_rs(c, 0x1dabfu);
    g_csel(c, 0x85680u);
    goto L_425e7cc;
L_425e6c4:;
    g_ldst_s(c, 0x1a81f17u);
L_425e6c8:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[23]);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CS(c)) { goto L_425e6f8; }
    c->x[8] = (uint64_t)(c->x[22] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x2e4u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2c6u);
    c->x[30] = 0x425e6f4ull; f_424a8d4(c);
    goto L_425e780;
L_425e6f8:;
    if (c->x[22] == 0) { goto L_425e780; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425e74c; }
    g_addi64(c, 0x12bau);
    goto L_425e750;
L_425e708:;
    g_ldst_s(c, 0x1a81f17u);
L_425e70c:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[23]);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CS(c)) { goto L_425e73c; }
    c->x[8] = (uint64_t)(c->x[22] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x2e4u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2c6u);
    c->x[30] = 0x425e738ull; f_424a8d4(c);
    goto L_425e7bc;
L_425e73c:;
    if (c->x[22] == 0) { goto L_425e7bc; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_425e788; }
    g_addi64(c, 0x12bau);
    goto L_425e78c;
L_425e74c:;
    g_ldst_s(c, 0x1b01f1au);
L_425e750:;
    c->x[0] = (uint64_t)(c->x[26] + c->x[23]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    g_ld8_u(c, 0x2a9u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[22]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_425e778; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x2a9u);
    goto L_425e77c;
L_425e778:;
    g_ldst_s(c, 0x1a80f08u);
L_425e77c:;
    g_ldst_x(c, 0x18235fu);
L_425e780:;
    if ((uint32_t)c->x[25] != 0) { goto L_425e7c0; }
    goto L_425e7c8;
L_425e788:;
    g_ldst_s(c, 0x1b01f1au);
L_425e78c:;
    c->x[0] = (uint64_t)(c->x[26] + c->x[23]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    g_ld8_u(c, 0x2a9u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[22]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_425e7b4; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x2a9u);
    goto L_425e7b8;
L_425e7b4:;
    g_ldst_s(c, 0x1a80f08u);
L_425e7b8:;
    g_ldst_x(c, 0x18235fu);
L_425e7bc:;
    if ((uint32_t)c->x[25] == 0) { goto L_425e7c8; }
L_425e7c0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x425e7c8ull; f_42cc1bc(c);
L_425e7c8:;
    g_mov64(c, 0x280u);
L_425e7cc:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
    goto L_425e7ec;
L_425e7ec:;
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[25] == 0) { goto L_425e7fc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x425e7fcull; f_42cc1bc(c);
L_425e7fc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x425e804ull; f_42c384c(c);
    TAIL_CALL(f_425e804(c));
}
void f_425e804(Cpu *c) {
    FN_ENTER(0x425e804ull);
L_425e804:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x2bf9u);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_425e8f0; }
    g_ld8_u(c, 0x2c8u);
    g_addsub_is(c, 0x8891fu);
    if (COND_EQ(c)) { goto L_425ea04; }
    g_addsub_is(c, 0xa691fu);
    if (COND_EQ(c)) { goto L_425e8f8; }
    g_addsub_is(c, 0xa891fu);
    if (COND_NE(c)) { goto L_425ea80; }
    g_ldp64_d(c, 0x14d28u);
    c->x[24] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    c->x[30] = 0x425e878ull; f_424dd94(c);
    g_ldp64_d(c, 0x14ea8u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(c->x[21] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    g_addsub_rs(c, 0x1da9fu);
    if (COND_EQ(c)) { goto L_425ea88; }
    g_addi64(c, 0x12e8u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { goto L_425ea88; }
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x306a1u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x387a2u);
    g_ldst_s(c, 0x1c80fa8u);
    c->x[30] = 0x425e8b8ull; f_424aa24(c);
    g_ldp64_d(c, 0xb4d49u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_425eae8; }
    g_ldp64_d(c, 0x37d48u);
    g_ld64_u(c, 0x13ebu);
    g_stp64_d(c, 0x12548u);
    g_ld64_u(c, 0xfe8u);
    g_stp64_d(c, 0x52568u);
    g_ld64_u(c, 0x1668u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x1668u);
    goto L_425eed8;
L_425e8f0:;
    g_mov64(c, 0x2d4u);
    goto L_425eed8;
L_425e8f8:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x425e908ull; f_424c124(c);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1da9fu);
    if (COND_NE(c)) { goto L_425eed8; }
    c->x[8] = (uint64_t)(c->x[21] - c->x[22]);
    g_addsub_is(c, 0x6d1fu);
    if (COND_LT(c)) { goto L_425ebb8; }
    g_ld8_u(c, 0x6c8u);
    g_addsub_is(c, 0xe891fu);
    if (COND_NE(c)) { goto L_425ec48; }
    g_addi64(c, 0x22d4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x425e940ull; f_424f2bc(c);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_425edc4; }
    g_ldp64_d(c, 0x14d09u);
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x2d4u);
    if (COND_EQ(c)) { goto L_425eed8; }
    c->x[2] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x30500u);
    g_addi64(c, 0xb7e042u);
    c->x[3] = (uint32_t)(0x5u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x425e974ull; f_424a798(c);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0xe69u);
    g_addi64(c, 0x387a2u);
    g_addi64(c, 0x30501u);
    g_ldst_s(c, 0x1c80fa9u);
    c->x[30] = 0x425e990ull; f_424aa24(c);
    g_ldp64_d(c, 0xb4d49u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_425ea54; }
    g_ld64_u(c, 0x1268u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1134u);
    c->x[9] = (uint64_t)(ROR64(c->x[20], 59) & 0x1full);
    if (c->x[9] == 0) { goto L_425e9dc; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x425e9d4ull; f_42c84dc(c);
    g_ld64_u(c, 0x1268u);
    g_ld64_u(c, 0x1a6au);
L_425e9dc:;
    g_addi64(c, 0x38269u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[11] = (uint64_t)(0ull | 0x3fffffffffffffeull);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_HI(c)) { goto L_425edcc; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1d15fu);
    g_csel(c, 0x9aa94u);
    goto L_425edd0;
L_425ea04:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x425ea14ull; f_424f02c(c);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_425eae0; }
    g_ldp64_d(c, 0x14d09u);
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x2d4u);
    if (COND_EQ(c)) { goto L_425eed8; }
    g_ld64_u(c, 0xe69u);
    g_addi64(c, 0x30501u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x387a2u);
    g_ldst_s(c, 0x1c80fa9u);
    c->x[30] = 0x425ea48ull; f_424aa24(c);
    g_ldp64_d(c, 0xb4d49u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_425eb50; }
L_425ea54:;
    g_ldp64_d(c, 0x37d48u);
    g_ld64_u(c, 0x13ebu);
    g_stp64_d(c, 0x12548u);
    g_ld64_u(c, 0xfe8u);
    g_stp64_d(c, 0x52568u);
    g_ld64_u(c, 0x1668u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x1668u);
    goto L_425eed4;
L_425ea80:;
    g_mov64(c, 0x2d4u);
    goto L_425eed8;
L_425ea88:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { goto L_425ea98; }
    g_mov64(c, 0x2d4u);
    goto L_425eed8;
L_425ea98:;
    g_mov64(c, 0x2b4u);
    g_addi64(c, 0x30695u);
L_425eaa0:;
    g_addi64(c, 0x30699u);
    g_st64_u(c, 0x679u);
    g_ldst_s(c, 0x1e81288u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425eab8; }
    g_ldst_s(c, 0x1f81e80u);
    c->x[30] = 0x425eab8ull; f_42cc1bc(c);
L_425eab8:;
    g_ld8_u(c, 0x328u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425eac8; }
    g_ldst_s(c, 0x1e01e80u);
    c->x[30] = 0x425eac8ull; f_42cc1bc(c);
L_425eac8:;
    g_ld64_u(c, 0x674u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425eaa0; }
    g_addi64(c, 0x1718u);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425ea98; }
L_425eae0:;
    g_mov64(c, 0x2d4u);
    goto L_425eed8;
L_425eae8:;
    g_ld64_u(c, 0x1268u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1135u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 59) & 0x1full);
    if (c->x[9] == 0) { goto L_425eb28; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x425eb20ull; f_42c84dc(c);
    g_ld64_u(c, 0x1268u);
    g_ld64_u(c, 0x1a6au);
L_425eb28:;
    g_addi64(c, 0x38269u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[11] = (uint64_t)(0ull | 0x3fffffffffffffeull);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_HI(c)) { goto L_425ebc0; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1d55fu);
    g_csel(c, 0x9aab5u);
    goto L_425ebc4;
L_425eb50:;
    g_ld64_u(c, 0x1268u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1134u);
    c->x[9] = (uint64_t)(ROR64(c->x[20], 59) & 0x1full);
    if (c->x[9] == 0) { goto L_425eb90; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x425eb88ull; f_42c84dc(c);
    g_ld64_u(c, 0x1268u);
    g_ld64_u(c, 0x1a6au);
L_425eb90:;
    g_addi64(c, 0x38269u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[11] = (uint64_t)(0ull | 0x3fffffffffffffeull);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_HI(c)) { goto L_425ec04; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1d15fu);
    g_csel(c, 0x9aa94u);
    goto L_425ec08;
L_425ebb8:;
    g_mov64(c, 0x2d4u);
    goto L_425eed8;
L_425ebc0:;
    c->x[21] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_425ebc4:;
    g_ld64_u(c, 0x166au);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x117d3fu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[21] == 0) { goto L_425ec58; }
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_425ec50; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x425ec00ull; f_42c052c(c);
    goto L_425ec58;
L_425ec04:;
    c->x[20] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_425ec08:;
    g_ld64_u(c, 0x166au);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x117d3fu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[20] == 0) { goto L_425ed28; }
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_425ed20; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x425ec44ull; f_42c052c(c);
    goto L_425ed28;
L_425ec48:;
    g_mov64(c, 0x2d4u);
    goto L_425eed8;
L_425ec50:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_425ec58:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[22] << 5));
    c->x[10] = (uint64_t)(c->x[0] + (c->x[21] << 5));
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x1be8u);
    g_st64_u(c, 0x23eau);
    v_st_s(c, 0x41100u);
    g_ld64_u(c, 0xbebu);
    g_ld64_u(c, 0x13ecu);
    g_stp64_d(c, 0x12169u);
    g_addi64(c, 0x2010bu);
    g_ld64_u(c, 0xfe9u);
    g_stp64_d(c, 0x52189u);
    g_ldp64_d(c, 0x94d89u);
    g_st64_u(c, 0x17e0u);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1a59fu);
    v_st_s(c, 0x413e0u);
    g_st64_u(c, 0x1febu);
    if (COND_EQ(c)) { goto L_425ecf4; }
L_425eca8:;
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
    g_ld64_u(c, 0x1be8u);
    g_addi64(c, 0x20508u);
    g_st64_u(c, 0x1be8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425eca8; }
    g_ldp64_d(c, 0x94d2cu);
    g_ldp64_d(c, 0xf7d4bu);
    goto L_425ecf8;
L_425ecf4:;
    g_mov64(c, 0x12cu);
L_425ecf8:;
    g_st64_u(c, 0x1becu);
    g_addi64(c, 0x283e0u);
    g_ld64_u(c, 0x1a6du);
    g_stp64_d(c, 0x94d68u);
    g_st64_u(c, 0x1fe9u);
    g_st64_u(c, 0x1a6au);
    g_st64_u(c, 0x23edu);
    g_st64_u(c, 0x17ecu);
    c->x[30] = 0x425ed1cull; f_42664c0(c);
    goto L_425eed8;
L_425ed20:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_425ed28:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[22] << 5));
    c->x[10] = (uint64_t)(c->x[0] + (c->x[20] << 5));
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x1be8u);
    g_st64_u(c, 0x23eau);
    v_st_s(c, 0x41100u);
    g_ld64_u(c, 0xbebu);
    g_ld64_u(c, 0x13ecu);
    g_stp64_d(c, 0x12169u);
    g_addi64(c, 0x2010bu);
    g_ld64_u(c, 0xfe9u);
    g_stp64_d(c, 0x52189u);
    g_ldp64_d(c, 0x94d89u);
    g_st64_u(c, 0x17e0u);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1a59fu);
    v_st_s(c, 0x413e0u);
    g_st64_u(c, 0x1febu);
    if (COND_EQ(c)) { goto L_425eeac; }
L_425ed78:;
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
    g_ld64_u(c, 0x1be8u);
    g_addi64(c, 0x20508u);
    g_st64_u(c, 0x1be8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425ed78; }
L_425edb8:;
    g_ldp64_d(c, 0x94d2cu);
    g_ldp64_d(c, 0xf7d4bu);
    goto L_425eeb0;
L_425edc4:;
    g_mov64(c, 0x2d4u);
    goto L_425eed8;
L_425edcc:;
    c->x[20] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_425edd0:;
    g_ld64_u(c, 0x166au);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x117d3fu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[20] == 0) { goto L_425ee18; }
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_425ee10; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x425ee0cull; f_42c052c(c);
    goto L_425ee18;
L_425ee10:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_425ee18:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[22] << 5));
    c->x[10] = (uint64_t)(c->x[0] + (c->x[20] << 5));
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x1be8u);
    g_st64_u(c, 0x23eau);
    v_st_s(c, 0x41100u);
    g_ld64_u(c, 0xbebu);
    g_ld64_u(c, 0x13ecu);
    g_stp64_d(c, 0x12169u);
    g_addi64(c, 0x2010bu);
    g_ld64_u(c, 0xfe9u);
    g_stp64_d(c, 0x52189u);
    g_ldp64_d(c, 0x94d89u);
    g_st64_u(c, 0x17e0u);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1a59fu);
    v_st_s(c, 0x413e0u);
    g_st64_u(c, 0x1febu);
    if (COND_EQ(c)) { goto L_425eeac; }
L_425ee68:;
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
    g_ld64_u(c, 0x1be8u);
    g_addi64(c, 0x20508u);
    g_st64_u(c, 0x1be8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425ee68; }
    __asm__ volatile("" ::: "memory"); goto L_425edb8;
L_425eeac:;
    g_mov64(c, 0x12cu);
L_425eeb0:;
    g_st64_u(c, 0x1becu);
    g_addi64(c, 0x283e0u);
    g_ld64_u(c, 0x1a6du);
    g_stp64_d(c, 0x94d68u);
    g_st64_u(c, 0x1fe9u);
    g_st64_u(c, 0x1a6au);
    g_st64_u(c, 0x23edu);
    g_st64_u(c, 0x17ecu);
    c->x[30] = 0x425eed4ull; f_42664c0(c);
L_425eed4:;
    g_mov64(c, 0x2b4u);
L_425eed8:;
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x2bf9u);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_addi64(c, 0xa03ffu);
    return;
    g_ld64_u(c, 0x7f4u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_425f080; }
    g_ld64_u(c, 0xbf5u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_425ef44; }
L_425ef10:;
    g_ldst_s(c, 0x1e812a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425ef20; }
    g_ldst_s(c, 0x1f81ea0u);
    c->x[30] = 0x425ef20ull; f_42cc1bc(c);
L_425ef20:;
    g_ldst_s(c, 0x1d012a8u);
    g_addi64(c, 0x306b6u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425ef34; }
    g_ldst_s(c, 0x1e01ea0u);
    c->x[30] = 0x425ef34ull; f_42cc1bc(c);
L_425ef34:;
    g_addsub_rs(c, 0x1da9fu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425ef10; }
    g_st64_u(c, 0xbf4u);
L_425ef44:;
    g_ld64_u(c, 0x13e8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_425f078; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_425f078; }
    g_ld64_u(c, 0xfe9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_425f080; }
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x80114u);
    c->x[30] = 0x425ef78ull; f_42c384c(c);
    g_ld64_u(c, 0x7f4u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_425f080; }
    g_ld64_u(c, 0xbf5u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_425efc4; }
L_425ef90:;
    g_ldst_s(c, 0x1e812a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425efa0; }
    g_ldst_s(c, 0x1f81ea0u);
    c->x[30] = 0x425efa0ull; f_42cc1bc(c);
L_425efa0:;
    g_ldst_s(c, 0x1d012a8u);
    g_addi64(c, 0x306b6u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425efb4; }
    g_ldst_s(c, 0x1e01ea0u);
    c->x[30] = 0x425efb4ull; f_42cc1bc(c);
L_425efb4:;
    g_addsub_rs(c, 0x1da9fu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425ef90; }
    g_st64_u(c, 0xbf4u);
L_425efc4:;
    g_ld64_u(c, 0x13e8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_425f078; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_425f078; }
    g_ld64_u(c, 0xfe9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_425f080; }
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x80114u);
    c->x[30] = 0x425eff8ull; f_42c384c(c);
    g_ld64_u(c, 0x7f4u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_425f080; }
    g_ld64_u(c, 0xbf5u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_425f044; }
L_425f010:;
    g_ldst_s(c, 0x1e812a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425f020; }
    g_ldst_s(c, 0x1f81ea0u);
    c->x[30] = 0x425f020ull; f_42cc1bc(c);
L_425f020:;
    g_ldst_s(c, 0x1d012a8u);
    g_addi64(c, 0x306b6u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_425f034; }
    g_ldst_s(c, 0x1e01ea0u);
    c->x[30] = 0x425f034ull; f_42cc1bc(c);
L_425f034:;
    g_addsub_rs(c, 0x1da9fu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_425f010; }
    g_st64_u(c, 0xbf4u);
L_425f044:;
    g_ld64_u(c, 0x13e8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_425f078; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_425f078; }
    g_ld64_u(c, 0xfe9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_425f080; }
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x80114u);
    c->x[30] = 0x425f078ull; f_42c384c(c);
L_425f078:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x425f080ull; f_42cc1bc(c);
L_425f080:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x425f088ull; f_42c384c(c);
    TAIL_CALL(f_425f088(c));
}
