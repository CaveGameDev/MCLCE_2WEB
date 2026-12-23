// [chunk] net_191b300.c (net): guest 0x191b300..0x191b300, 1 functions, was main_118.c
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
void f_191d7e8(Cpu *c);
static __attribute__((noinline, unused)) void f_191b300_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_191b300_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_191b300_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_191b300_c3(Cpu *c);
static __attribute__((noinline, unused)) void f_191b300_c0(Cpu *c) {
    if ((uint32_t)c->pc != 0x191b300u) { switch ((uint32_t)c->pc) { case 0x191b3ccu: goto L_191b3cc; case 0x191b5b0u: goto L_191b5b0; case 0x191b740u: goto L_191b740; case 0x191b78cu: goto L_191b78c; case 0x191b9b8u: goto L_191b9b8; case 0x191ba60u: goto L_191ba60; case 0x191bac4u: goto L_191bac4; case 0x191bb30u: goto L_191bb30; case 0x191bbb4u: goto L_191bbb4; case 0x191bc0cu: goto L_191bc0c; default: TAIL_CALL(rt_dispatch(c)); } }
L_191b300:;
    v_st_s(c, 0xc06feau);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_addi64(c, 0x2a07ffu);
    g_addi64(c, 0xa03e8u);
    g_addi64(c, 0x1ff109u);
    g_st64_u(c, 0xfe9u);
    g_addi64(c, 0x687a9u);
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_addi64(c, 0x983f5u);
    c->x[25] = (uint32_t)(0xfefe0000u);
    c->x[26] = (uint32_t)(0x25250000u);
    c->x[22] = (uint32_t)(0u | 0x80808080u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xfeffu);
    g_st64_u(c, 0x33e9u);
    c->x[9] = (uint64_t)(c->x[21] | 0x1ull);
    g_st64_u(c, 0x2fe9u);
    g_addi64(c, 0x40109u);
    g_st64_u(c, 0x23e9u);
    g_addi64(c, 0x41109u);
    g_st64_u(c, 0x1be9u);
    g_addi64(c, 0x42109u);
    g_addi64(c, 0x200108u);
    g_st64_u(c, 0x27e8u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3c6d08u);
    c->x[8] = (uint64_t)(0x1cfc000ull);
    v_ld_u(c, 0x4ad09u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x37cd0au);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x78u);
    g_st64_u(c, 0x3fe1u);
    g_mov64(c, 0x1cu);
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0x2525u);
    c->x[27] = (uint32_t)(0u | 0x200u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x13e9u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x2e6u);
    goto L_191b3cc;
L_191b3c4:;
    g_addi64(c, 0x1318u);
    g_ldst_s(c, 0x142e8u);
L_191b3cc:;
    c->x[8] = (uint64_t)(c->x[24] & 0x3ull);
    if (c->x[8] == 0) { goto L_191b3dc; }
    g_ld8_u(c, 0x308u);
    goto L_191b420;
L_191b3dc:;
    g_ld32_u(c, 0x308u);
    goto L_191b3ec;
L_191b3e4:;
    g_ldst_s(c, 0x44ae8u);
    g_ldst_s(c, 0x4db08u);
L_191b3ec:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[26]);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[25]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[10] != 0) { goto L_191b420; }
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[25]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[9] != 0) { goto L_191b42c; }
    if (c->x[28] == 0) { __asm__ volatile("" ::: "memory"); goto L_191b3e4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[6]);
    c->x[9] = (uint32_t)((uint32_t)c->x[27] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0x893fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_191b3e4; }
L_191b420:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x4a93fu);
    if (COND_EQ(c)) { goto L_191b474; }
L_191b42c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x191d75cu; TAIL_CALL(f_191b300_c3(c)); }
    if (c->x[28] == 0) { __asm__ volatile("" ::: "memory"); goto L_191b3c4; }
    c->x[2] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[6]);
    c->x[9] = (uint32_t)((uint32_t)c->x[2] + 0x1u);
    g_addsub_is(c, 0x40093fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_191b3c4; }
    g_ld64_u(c, 0x3fe1u);
    g_mov64(c, 0xc0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[19]);
    rt_blr(c, 28, 0x191b458u);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { c->pc = 0x191d7a8u; TAIL_CALL(f_191b300_c3(c)); }
    g_ld8_u(c, 0x308u);
    g_mov64(c, 0x2e6u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    __asm__ volatile("" ::: "memory"); goto L_191b3c4;
L_191b474:;
    c->x[13] = (uint64_t)(0x1d37000ull);
    c->x[8] = (uint32_t)(0u | 0x200u);
    c->x[27] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x2309u);
    c->x[12] = (uint32_t)(0xau);
    g_st32_u(c, 0x17e8u);
    g_addi64(c, 0x6401adu);
    goto L_191b49c;
L_191b494:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] | 0x100u);
    g_addi64(c, 0x1129u);
L_191b49c:;
    g_ldst_s(c, 0x1ff112au);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x20u);
    g_addsub_is(c, 0x2091fu);
    if (COND_HI(c)) { goto L_191b4f4; }
    g_ldst_x(c, 0x5d21a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[13]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x191b494u: goto L_191b494; case 0x191b4b8u: goto L_191b4b8; case 0x191b4c4u: goto L_191b4c4; case 0x191b4d0u: goto L_191b4d0; case 0x191b4dcu: goto L_191b4dc; case 0x191b4e8u: goto L_191b4e8; case 0x191b4f4u: goto L_191b4f4; case 0x191b4fcu: goto L_191b4fc; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_191b4b8:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] | 0x4u);
    g_addi64(c, 0x1129u);
    __asm__ volatile("" ::: "memory"); goto L_191b49c;
L_191b4c4:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] | 0x8u);
    g_addi64(c, 0x1129u);
    __asm__ volatile("" ::: "memory"); goto L_191b49c;
L_191b4d0:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] | 0x40u);
    g_addi64(c, 0x1129u);
    __asm__ volatile("" ::: "memory"); goto L_191b49c;
L_191b4dc:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] | 0x2u);
    g_addi64(c, 0x1129u);
    __asm__ volatile("" ::: "memory"); goto L_191b49c;
L_191b4e8:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] | 0x1u);
    g_addi64(c, 0x1129u);
    __asm__ volatile("" ::: "memory"); goto L_191b49c;
L_191b4f4:;
    g_addi64(c, 0x1529u);
    goto L_191b504;
L_191b4fc:;
    g_ld8_u(c, 0x12au);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] | 0x10u);
L_191b504:;
    g_addsub_is(c, 0x5495fu);
    if (COND_NE(c)) { goto L_191b53c; }
    g_lds_u(c, 0x1801a88u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_191b524; }
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_st32_u(c, 0x1a8au);
    g_addsub_is(c, 0x95fu);
    if (COND_LE(c)) { goto L_191b68c; }
L_191b524:;
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x810au);
    g_st64_u(c, 0x28au);
L_191b530:;
    g_ld32_u(c, 0x107u);
    g_ldst_s(c, 0x1d12au);
    goto L_191b570;
L_191b53c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1291fu);
    if (COND_HI(c)) { goto L_191b56c; }
    c->x[7] = (uint32_t)(0u | 0u);
L_191b54c:;
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[7] * (uint32_t)c->x[12]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)((uint64_t)(uint8_t)c->x[10]));
    c->x[7] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_ldst_s(c, 0x1d12au);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1491fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_191b54c; }
    goto L_191b570;
L_191b56c:;
    c->x[7] = (uint32_t)(0u | 0u);
L_191b570:;
    g_addsub_is(c, 0x5c95fu);
    if (COND_NE(c)) { goto L_191b5bc; }
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x1d10au);
    g_mov64(c, 0x10bu);
    g_addsub_is(c, 0x5495fu);
    if (COND_NE(c)) { goto L_191b5f8; }
    g_lds_u(c, 0x1801a88u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_191b5a4; }
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_st32_u(c, 0x1a8au);
    g_addsub_is(c, 0x95fu);
    if (COND_LE(c)) { c->pc = 0x191bfa8u; TAIL_CALL(f_191b300_c1(c)); }
L_191b5a4:;
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x810au);
    g_st64_u(c, 0x28au);
L_191b5b0:;
    g_ld32_u(c, 0x108u);
    g_ldst_s(c, 0x2d12au);
    goto L_191b5c0;
L_191b5bc:;
    c->x[8] = (uint32_t)(0xffffffffu);
L_191b5c0:;
    g_mov64(c, 0x12bu);
L_191b5c4:;
    g_mov64(c, 0x16cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x49u);
    g_addsub_is(c, 0x6293fu);
    if (COND_HI(c)) { goto L_191b684; }
    c->x[10] = 0x1d37684ull;
    g_mov64(c, 0x18bu);
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x191b5ecu: goto L_191b5ec; case 0x191b628u: goto L_191b628; case 0x191b654u: goto L_191b654; case 0x191b660u: goto L_191b660; case 0x191b6b8u: goto L_191b6b8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_191b5ec:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] | 0x20u);
    g_addi64(c, 0x116bu);
    goto L_191b6b8;
L_191b5f8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1291fu);
    if (COND_HI(c)) { goto L_191b67c; }
    c->x[8] = (uint32_t)(0u | 0u);
L_191b608:;
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[12]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)((uint64_t)(uint8_t)c->x[10]));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_ldst_s(c, 0x1d16au);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1493fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_191b608; }
    __asm__ volatile("" ::: "memory"); goto L_191b5c4;
L_191b628:;
    g_mov64(c, 0x169u);
    g_ldst_s(c, 0x1d12au);
    g_addsub_is(c, 0x6695fu);
    if (COND_EQ(c)) { goto L_191b698; }
    g_addsub_is(c, 0x6c95fu);
    if (COND_NE(c)) { goto L_191b6b0; }
    g_ld8_u(c, 0x98au);
    g_addsub_is(c, 0x6895fu);
    if (COND_NE(c)) { goto L_191b6b0; }
    c->x[27] = (uint32_t)((uint32_t)c->x[27] | 0x20u);
    goto L_191b6a4;
L_191b654:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] | 0x200u);
    g_addi64(c, 0x116bu);
    goto L_191b6b8;
L_191b660:;
    g_addi64(c, 0x2169u);
    g_ldst_s(c, 0x1d16au);
    g_addsub_is(c, 0xd895fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[27] | 0x20u);
    g_csel(c, 0xab7bu);
    g_csel(c, 0x8a56bu);
    goto L_191b6b8;
L_191b67c:;
    c->x[8] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_191b5c4;
L_191b684:;
    g_mov64(c, 0x18bu);
    goto L_191b6b8;
L_191b68c:;
    g_ld64_u(c, 0x68au);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_191b530;
L_191b698:;
    g_ld8_u(c, 0x98au);
    g_addsub_is(c, 0x6495fu);
    if (COND_NE(c)) { goto L_191b6b0; }
L_191b6a4:;
    g_mov64(c, 0x18bu);
    g_addi64(c, 0x316bu);
    goto L_191b6b8;
L_191b6b0:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] | 0x20u);
    g_mov64(c, 0x12bu);
L_191b6b8:;
    g_st64_u(c, 0x1febu);
    g_ld8_u(c, 0x16bu);
    g_st32_u(c, 0x87f3u);
    g_st64_u(c, 0x17f4u);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x41u);
    g_addsub_is(c, 0x6e93fu);
    if (COND_HI(c)) { goto L_191b958; }
    c->x[10] = 0x1d3774cull;
    g_ldst_x(c, 0x5d2549u);
    c->x[12] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[9] = 0x1cf6d54ull;
    g_mov64(c, 0x12au);
    g_mov64(c, 0x158u);
    { uint64_t jt_ = c->x[12]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x191b6f8u: goto L_191b6f8; case 0x191b958u: goto L_191b958; case 0x191b98cu: goto L_191b98c; case 0x191b994u: goto L_191b994; case 0x191ba0cu: goto L_191ba0c; case 0x191ba14u: goto L_191ba14; case 0x191ba3cu: goto L_191ba3c; case 0x191ba90u: goto L_191ba90; case 0x191ba98u: goto L_191ba98; case 0x191bb0cu: goto L_191bb0c; case 0x191bbd8u: goto L_191bbd8; case 0x191bbe0u: goto L_191bbe0; case 0x191bcc4u: c->pc = 0x191bcc4u; TAIL_CALL(f_191b300_c1(c)); case 0x191bd00u: c->pc = 0x191bd00u; TAIL_CALL(f_191b300_c1(c)); case 0x191bd24u: c->pc = 0x191bd24u; TAIL_CALL(f_191b300_c1(c)); case 0x191bd3cu: c->pc = 0x191bd3cu; TAIL_CALL(f_191b300_c1(c)); case 0x191bdfcu: c->pc = 0x191bdfcu; TAIL_CALL(f_191b300_c1(c)); case 0x191be04u: c->pc = 0x191be04u; TAIL_CALL(f_191b300_c1(c)); default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_191b6f8:;
    g_lds_u(c, 0x1801a89u);
    c->x[2] = (uint32_t)(0x5f50000u);
    c->x[4] = (uint64_t)(0x1cf6000ull);
    c->x[5] = (uint32_t)(0xcccc0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xe100u);
    c->x[3] = (uint32_t)(0x64u);
    g_addi64(c, 0xd72084u);
    c->x[5] = (uint32_t)(((uint32_t)c->x[5] & 0xffff0000u) | 0xcccdu);
    if (((c->x[27] >> 5) & 1) != 0) { goto L_191b768; }
    g_ld64_u(c, 0x1febu);
    if (((c->x[9] >> 31) & 1) == 0) { goto L_191b734; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x8u);
    g_st32_u(c, 0x1a8au);
    g_addsub_is(c, 0x95fu);
    if (COND_LE(c)) { c->pc = 0x191c7d0u; TAIL_CALL(f_191b300_c2(c)); }
L_191b734:;
    g_ld64_u(c, 0x289u);
    g_addi64(c, 0x812au);
    g_st64_u(c, 0x28au);
L_191b740:;
    g_ld32_u(c, 0x129u);
    g_ld8_u(c, 0x16bu);
    c->x[10] = (uint32_t)(0u - (uint32_t)c->x[9]);
    c->x[12] = (uint32_t)((uint32_t)c->x[27] | 0x80u);
    g_addsub_is(c, 0xea97fu);
    c->x[17] = (uint64_t)(0x25e5000ull);
    g_csel(c, 0x8292au);
    g_csel(c, 0x336bu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x80000000u));
    goto L_191b7ac;
L_191b768:;
    g_ld64_u(c, 0x1febu);
    if (((c->x[9] >> 31) & 1) == 0) { goto L_191b780; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x8u);
    g_st32_u(c, 0x1a8au);
    g_addsub_is(c, 0x95fu);
    if (COND_LE(c)) { c->pc = 0x191c7dcu; TAIL_CALL(f_191b300_c2(c)); }
L_191b780:;
    g_ld64_u(c, 0x289u);
    g_addi64(c, 0x812au);
    g_st64_u(c, 0x28au);
L_191b78c:;
    g_ld8_u(c, 0x16au);
    g_ld64_u(c, 0x129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[27] | 0x80u);
    g_addsub_is(c, 0xea95fu);
    c->x[17] = (uint64_t)(0x25e5000ull);
    g_csel(c, 0x38252au);
    g_csel(c, 0x2f6bu);
    (void)(logic64(c, c->x[9] & 0x8000000000000000ull));
L_191b7ac:;
    c->x[18] = (uint32_t)(0x51eb0000u);
    g_csel(c, 0x8292du);
    g_csel(c, 0x2f7bu);
    c->x[16] = (uint32_t)(0xau);
    c->x[18] = (uint32_t)(((uint32_t)c->x[18] & 0xffff0000u) | 0x851fu);
    if (((c->x[27] >> 8) & 1) != 0) { goto L_191b904; }
    g_ld64_u(c, 0x27ebu);
    g_st32_u(c, 0x97ffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[27] & 0x40u);
    goto L_191b82c;
L_191b7d4:;
    g_mov64(c, 0x14du);
    goto L_191b82c;
L_191b7dc:;
    g_mov64(c, 0x18du);
L_191b7e0:;
    if ((uint32_t)c->x[9] == 0) { goto L_191b7f8; }
    g_ld32_u(c, 0x97ecu);
    c->x[14] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    g_st32_u(c, 0x97eeu);
    g_addsub_is(c, 0x699fu);
    if (COND_EQ(c)) { goto L_191b808; }
L_191b7f8:;
    g_ldst_s(c, 0x1ffc1a1u);
    g_addsub_rs(c, 0x1b57fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_191b7e0; }
    __asm__ volatile("" ::: "memory"); goto L_191b7d4;
L_191b808:;
    g_ld8_u(c, 0xad22eu);
    g_mov64(c, 0x1acu);
    g_st32_u(c, 0x97ffu);
    g_ldst_s(c, 0x1ffc18eu);
    g_addsub_rs(c, 0x1b57fu);
    g_addi64(c, 0x156bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_191b7dc; }
    g_addi64(c, 0x15abu);
    __asm__ volatile("" ::: "memory"); goto L_191b7d4;
L_191b82c:;
    g_addi64(c, 0x144au);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_LS(c)) { goto L_191b844; }
    c->x[10] = (uint64_t)(udiv64(c->x[13], c->x[2]));
    c->x[13] = (uint64_t)(c->x[13] - c->x[10] * c->x[2]);
    goto L_191b848;
L_191b844:;
    c->x[10] = (uint64_t)(0ull | 0ull);
L_191b848:;
    g_addi64(c, 0x856fu);
    if ((uint32_t)c->x[9] != 0) { goto L_191b87c; }
    if ((uint32_t)c->x[13] == 0) { goto L_191b87c; }
    g_mov64(c, 0x16cu);
L_191b858:;
    c->x[11] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[13] * (uint64_t)(uint32_t)c->x[18]);
    g_addsub_is(c, 0xc69bfu);
    c->x[14] = (uint64_t)(ROR64(c->x[11], 37) & 0x7ffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[14] * (uint32_t)c->x[3]);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[14]);
    g_ldst_x(c, 0x52ac8bu);
    g_ldst_s(c, 0x1fec58bu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_191b858; }
    goto L_191b884;
L_191b87c:;
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[13]);
    g_mov64(c, 0x16cu);
L_191b884:;
    if ((uint32_t)c->x[14] == 0) { goto L_191b8ec; }
    g_mov64(c, 0x1ebu);
L_191b88c:;
    g_addi64(c, 0x158cu);
L_191b890:;
    if ((uint32_t)c->x[9] == 0) { goto L_191b8a8; }
    g_ld32_u(c, 0x97edu);
    c->x[15] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    g_st32_u(c, 0x97efu);
    g_addsub_is(c, 0x69bfu);
    if (COND_EQ(c)) { goto L_191b8cc; }
L_191b8a8:;
    c->x[13] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[14] * (uint64_t)(uint32_t)c->x[5]);
    g_addsub_is(c, 0x129dfu);
    c->x[13] = (uint64_t)(ROR64(c->x[13], 35) & 0x1fffffffull);
    c->x[15] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[13] * (uint32_t)c->x[16]);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[13]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] | 0x30u);
    g_ldst_s(c, 0x1ff418fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_191b890; }
    goto L_191b8e4;
L_191b8cc:;
    g_ld8_u(c, 0xad22du);
    g_addi64(c, 0x156bu);
    g_st32_u(c, 0x97ffu);
    g_st8_u(c, 0x18du);
    if ((uint32_t)c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_191b88c; }
    goto L_191b8f0;
L_191b8e4:;
    g_addi64(c, 0x118cu);
    goto L_191b8f0;
L_191b8ec:;
    g_mov64(c, 0x1ebu);
L_191b8f0:;
    if (c->x[10] == 0) { goto L_191b924; }
    g_addsub_rs(c, 0x1ad9fu);
    g_mov64(c, 0x14du);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_191b82c; }
    __asm__ volatile("" ::: "memory"); goto L_191b7dc;
L_191b904:;
    g_addsub_is(c, 0x211fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x2128u);
    g_addsub_is(c, 0x800dbfu);
    g_csel(c, 0x1a3e8u);
    c->x[10] = (uint32_t)(0u | 0x1000000u);
    fp_fromint_d(c, 0, c->x[13], 64, 0, 0);
    goto L_191bb38;
L_191b924:;
    g_mov64(c, 0x189u);
    g_ldst_s(c, 0x1512au);
    g_addsub_is(c, 0x6095fu);
    g_ld64_u(c, 0x27eau);
    g_st8_u(c, 0x263ffu);
    if (COND_EQ(c)) (void)subs64(c, c->x[12], c->x[10]); else c->nzcv = 0x40000000ull;
    g_csel(c, 0x82595u);
    g_ldst_s(c, 0x19803bfu);
    if (((c->x[27] >> 7) & 1) != 0) { c->pc = 0x191bfa0u; TAIL_CALL(f_191b300_c1(c)); }
    if (((c->x[27] >> 2) & 1) != 0) { c->pc = 0x191c320u; TAIL_CALL(f_191b300_c1(c)); }
    if (((c->x[27] >> 1) & 1) == 0) { c->pc = 0x191c328u; TAIL_CALL(f_191b300_c1(c)); }
    c->x[9] = (uint32_t)(0x2b01u);
    c->pc = 0x191c324u; TAIL_CALL(f_191b300_c1(c));
L_191b958:;
    g_ld64_u(c, 0xff5u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0xa7febu);
    g_st32_u(c, 0x97e9u);
    g_ldst_s(c, 0x19803bfu);
    g_st8_u(c, 0x263ffu);
    g_st32_u(c, 0x93ffu);
    c->pc = 0x191cb3cu; TAIL_CALL(f_191b300_c2(c));
L_191b98c:;
    c->x[9] = 0x1cf6d41ull;
L_191b994:;
    g_lds_u(c, 0x1801e8au);
    if (((c->x[10] >> 31) & 1) == 0) { goto L_191b9ac; }
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x10u);
    g_st32_u(c, 0x1e8bu);
    g_addsub_is(c, 0x97fu);
    if (COND_LE(c)) { c->pc = 0x191c4bcu; TAIL_CALL(f_191b300_c1(c)); }
L_191b9ac:;
    g_ld64_u(c, 0x28au);
    g_addi64(c, 0x814bu);
    g_st64_u(c, 0x28bu);
L_191b9b8:;
    g_ld64_u(c, 0x14cu);
    g_addsub_is(c, 0x211fu);
    c->x[11] = (uint32_t)(0u | 0x6u);
    g_csel(c, 0x216bu);
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[12], 63) & 0x1ull));
    c->x[10] = (uint32_t)((uint32_t)c->x[27] | 0x80u);
    c->x[8] = (uint64_t)(ROR64(c->x[12], 52) & 0x7ffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x3ffu);
    g_addsub_is(c, 0x9bfu);
    c->x[3] = (uint32_t)(0x51eb0000u);
    c->x[15] = (uint32_t)(0xdu);
    c->x[18] = (uint32_t)(0xau);
    g_csel(c, 0x2b7bu);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x851fu);
    g_st32_u(c, 0x93e8u);
    g_ldst_s(c, 0x19803bfu);
    if (((c->x[27] >> 7) & 1) != 0) { c->pc = 0x191bf34u; TAIL_CALL(f_191b300_c1(c)); }
    if (((c->x[27] >> 2) & 1) != 0) { c->pc = 0x191c1bcu; TAIL_CALL(f_191b300_c1(c)); }
    if (((c->x[27] >> 1) & 1) != 0) { c->pc = 0x191c4f0u; TAIL_CALL(f_191b300_c1(c)); }
    c->x[10] = (uint32_t)(0u | 0u);
    c->pc = 0x191c4fcu; TAIL_CALL(f_191b300_c1(c));
L_191ba0c:;
    c->x[10] = 0x1cf6d41ull;
L_191ba14:;
    g_ldst_s(c, 0x19803bfu);
    if (((c->x[27] >> 3) & 1) == 0) { goto L_191ba30; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_ldst_s(c, 0x19803a9u);
    g_ld8_u(c, 0x2d49u);
    g_ldst_s(c, 0x19903a1u);
    g_ldst_s(c, 0x19a03a9u);
L_191ba30:;
    c->x[9] = (uint32_t)(0u | 0x180u);
    g_st32_u(c, 0x97e9u);
    c->pc = 0x191be28u; TAIL_CALL(f_191b300_c1(c));
L_191ba3c:;
    g_lds_u(c, 0x1801a88u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_191ba54; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_st32_u(c, 0x1a89u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { c->pc = 0x191c858u; TAIL_CALL(f_191b300_c2(c)); }
L_191ba54:;
    g_ld64_u(c, 0x289u);
    g_addi64(c, 0x8128u);
    g_st64_u(c, 0x288u);
L_191ba60:;
    g_ld32_u(c, 0x129u);
    g_ld64_u(c, 0xff5u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x97eau);
    g_ldst_s(c, 0x19803bfu);
    g_st8_u(c, 0x263ffu);
    g_st32_u(c, 0x93ffu);
    g_st8_u(c, 0xa7fe9u);
    c->pc = 0x191cb3cu; TAIL_CALL(f_191b300_c2(c));
L_191ba90:;
    c->x[24] = 0x1cf6d41ull;
L_191ba98:;
    g_lds_u(c, 0x1801e89u);
    if (((c->x[9] >> 31) & 1) == 0) { goto L_191bab0; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x10u);
    g_st32_u(c, 0x1e8au);
    g_addsub_is(c, 0x95fu);
    if (COND_LE(c)) { c->pc = 0x191c4c8u; TAIL_CALL(f_191b300_c1(c)); }
L_191bab0:;
    g_ld64_u(c, 0x289u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd5u);
    g_addi64(c, 0x812au);
    g_st64_u(c, 0x28au);
L_191bac4:;
    v_ld_u(c, 0xd20u);
    g_addsub_is(c, 0x211fu);
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_csel(c, 0x213au);
    c->x[4] = (uint32_t)((uint32_t)c->x[26] | 0x80000000u);
    g_addi64(c, 0x883e0u);
    g_addi64(c, 0x943e1u);
    g_addi64(c, 0xa03e2u);
    g_addi64(c, 0x903e3u);
    c->x[30] = 0x191baecull; f_191d7e8(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] | 0x80u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x237bu);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x2a6u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->pc = 0x191c230u; TAIL_CALL(f_191b300_c1(c));
L_191bb0c:;
    g_lds_u(c, 0x1801e89u);
    if (((c->x[9] >> 31) & 1) == 0) { goto L_191bb24; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x10u);
    g_st32_u(c, 0x1e8au);
    g_addsub_is(c, 0x95fu);
    if (COND_LE(c)) { c->pc = 0x191c864u; TAIL_CALL(f_191b300_c2(c)); }
L_191bb24:;
    g_ld64_u(c, 0x289u);
    g_addi64(c, 0x812au);
    g_st64_u(c, 0x28au);
L_191bb30:;
    v_ld_u(c, 0xd20u);
    c->x[10] = (uint32_t)(0u | 0x1000000u);
L_191bb38:;
    c->x[9] = (uint32_t)(0xfc000000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x100u);
    c->x[9] = (uint32_t)((uint32_t)c->x[27] & (uint32_t)c->x[9]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_addsub_is(c, 0x20093fu);
    if (COND_NE(c)) { goto L_191bb70; }
L_191bb50:;
    fp_cmp_p(c, 0x900u);
    if (COND_GE(c)) { goto L_191bb60; }
    fp_cmp_p(c, 0x920u);
    if (COND_GT(c)) { goto L_191bb70; }
L_191bb60:;
    fp_op_p(c, 0x102800u | ((uint32_t)FOP_MUL << 15));
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[27], 26) & 0x3fu);
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_191bb50; }
L_191bb70:;
    g_addsub_is(c, 0x211fu);
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_csel(c, 0x2124u);
    g_addi64(c, 0x883e0u);
    g_addi64(c, 0x943e1u);
    g_addi64(c, 0xa03e2u);
    g_addi64(c, 0x903e3u);
    g_st32_u(c, 0x6fe4u);
    g_mov64(c, 0xd5u);
    c->x[30] = 0x191bb98ull; f_191d7e8(c);
    g_mov64(c, 0x2a6u);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] | 0x80u);
    g_addsub_is(c, 0x81fu);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_csel(c, 0x237bu);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[22]);
L_191bbb4:;
    g_st8_u(c, 0x263ffu);
    g_ldst_s(c, 0x19803bfu);
    if (((c->x[27] >> 7) & 1) != 0) { goto L_191bbd0; }
    if (((c->x[27] >> 2) & 1) != 0) { c->pc = 0x191bf3cu; TAIL_CALL(f_191b300_c1(c)); }
    if (((c->x[27] >> 1) & 1) == 0) { c->pc = 0x191bf44u; TAIL_CALL(f_191b300_c1(c)); }
    c->x[8] = (uint32_t)(0x2b01u);
    c->pc = 0x191bf40u; TAIL_CALL(f_191b300_c1(c));
L_191bbd0:;
    c->x[8] = (uint32_t)(0x2d01u);
    c->pc = 0x191bf40u; TAIL_CALL(f_191b300_c1(c));
L_191bbd8:;
    c->x[24] = 0x1cf6d41ull;
L_191bbe0:;
    g_lds_u(c, 0x1801e89u);
    if (((c->x[9] >> 31) & 1) == 0) { goto L_191bbf8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x10u);
    g_st32_u(c, 0x1e8au);
    g_addsub_is(c, 0x95fu);
    if (COND_LE(c)) { c->pc = 0x191c4dcu; TAIL_CALL(f_191b300_c1(c)); }
L_191bbf8:;
    g_ld64_u(c, 0x289u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd9u);
    g_addi64(c, 0x812au);
    g_st64_u(c, 0x28au);
L_191bc0c:;
    g_addsub_is(c, 0x91fu);
    v_ld_u(c, 0xd20u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x2129u);
    g_addsub_is(c, 0x211fu);
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_csel(c, 0x2515u);
    c->x[8] = (uint32_t)(0u | 0x7fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[8]);
    c->x[4] = (uint32_t)((uint32_t)c->x[8] | 0x80000000u);
    g_addi64(c, 0x883e0u);
    g_addi64(c, 0x943e1u);
    g_addi64(c, 0xa03e2u);
    g_addi64(c, 0x903e3u);
    c->x[30] = 0x191bc48ull; f_191d7e8(c);
    g_ld32_u(c, 0x97ebu);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] | 0x80u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x237bu);
    g_addsub_rs(c, 0x1557fu);
    if (COND_LS(c)) { c->pc = 0x191bc68u; TAIL_CALL(f_191b300_c1(c)); }
    c->pc = 0x191bc60u; TAIL_CALL(f_191b300_c1(c));
}
static __attribute__((noinline, unused)) void f_191b300_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x191bc60u) { switch ((uint32_t)c->pc) { case 0x191bc68u: goto L_191bc68; case 0x191bcc4u: goto L_191bcc4; case 0x191bce8u: goto L_191bce8; case 0x191bd00u: goto L_191bd00; case 0x191bd24u: goto L_191bd24; case 0x191bd3cu: goto L_191bd3c; case 0x191bd60u: goto L_191bd60; case 0x191bdfcu: goto L_191bdfc; case 0x191be04u: goto L_191be04; case 0x191be28u: goto L_191be28; case 0x191bf34u: goto L_191bf34; case 0x191bf3cu: goto L_191bf3c; case 0x191bf40u: goto L_191bf40; case 0x191bf44u: goto L_191bf44; case 0x191bfa0u: goto L_191bfa0; case 0x191bfa8u: goto L_191bfa8; case 0x191c1bcu: goto L_191c1bc; case 0x191c230u: goto L_191c230; case 0x191c320u: goto L_191c320; case 0x191c324u: goto L_191c324; case 0x191c328u: goto L_191c328; case 0x191c4bcu: goto L_191c4bc; case 0x191c4c8u: goto L_191c4c8; case 0x191c4dcu: goto L_191c4dc; case 0x191c4f0u: goto L_191c4f0; case 0x191c4fcu: goto L_191c4fc; default: TAIL_CALL(rt_dispatch(c)); } }
L_191bc60:;
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st32_u(c, 0x97f5u);
L_191bc68:;
    g_addsub_is(c, 0xabfu);
    g_csel(c, 0x207feau);
    if ((uint32_t)c->x[21] == 0) { goto L_191c1c4; }
    g_addsub_is(c, 0x497fu);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x326u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[26]);
    if (COND_CC(c)) { goto L_191c1e0; }
    g_ld64_u(c, 0x47ecu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_191bc94:;
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_ldst_x(c, 0x12258au);
    g_addsub_is(c, 0x6095fu);
    if (COND_NE(c)) { goto L_191c1b0; }
    g_addsub_is(c, 0x2908u);
    g_csel(c, 0x207feau);
    g_st32_u(c, 0x97e9u);
    if (COND_EQ(c)) { goto L_191c1e8; }
    g_addsub_is(c, 0x293fu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_191bc94; }
    goto L_191c1e8;
L_191bcc4:;
    g_lds_u(c, 0x1801a88u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_191bcdc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_st32_u(c, 0x1a89u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { c->pc = 0x191c870u; TAIL_CALL(f_191b300_c2(c)); }
L_191bcdc:;
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x8109u);
    g_st64_u(c, 0x289u);
L_191bce8:;
    g_ld64_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[6]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[19]);
    c->x[27] = (uint32_t)(0u | 0x200u);
    g_st32_u(c, 0x109u);
    c->pc = 0x191d744u; TAIL_CALL(f_191b300_c3(c));
L_191bd00:;
    g_ldst_s(c, 0x19803bfu);
    if (((c->x[27] >> 3) & 1) == 0) { goto L_191bd10; }
    c->x[9] = (uint32_t)(0x3001u);
    g_ldst_s(c, 0x19807a9u);
L_191bd10:;
    c->x[9] = (uint32_t)(0x330u);
    c->x[10] = (uint64_t)(0x1cf6000ull);
    g_st32_u(c, 0x97e9u);
    g_addi64(c, 0xd5414au);
    goto L_191be28;
L_191bd24:;
    c->x[8] = (uint32_t)((uint32_t)c->x[27] & 0xffffffcfu);
    c->x[10] = (uint64_t)(0x1cf6000ull);
    c->x[27] = (uint32_t)((uint32_t)c->x[8] | 0x20u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0xd5414au);
    goto L_191be04;
L_191bd3c:;
    g_lds_u(c, 0x1801a89u);
    if (((c->x[9] >> 31) & 1) == 0) { goto L_191bd54; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x8u);
    g_st32_u(c, 0x1a8au);
    g_addsub_is(c, 0x95fu);
    if (COND_LE(c)) { c->pc = 0x191c87cu; TAIL_CALL(f_191b300_c2(c)); }
L_191bd54:;
    g_ld64_u(c, 0x289u);
    g_addi64(c, 0x812au);
    g_st64_u(c, 0x28au);
L_191bd60:;
    g_ld64_u(c, 0x129u);
    c->x[10] = 0x1cf6d67ull;
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x82555u);
    g_mov64(c, 0x2a9u);
L_191bd78:;
    g_st64_u(c, 0x47e9u);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    if (c->x[10] != 0) { goto L_191bdc8; }
    c->x[10] = (uint32_t)(0xffffffffu);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_191bda4; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[21]);
    g_addsub_rs(c, 0x1290bu);
    g_mov64(c, 0x12au);
    if (COND_LS(c)) { goto L_191bdd4; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[11], 2) & 0x3fffffffu);
    if ((uint32_t)c->x[10] == 0) { goto L_191bdc8; }
L_191bda4:;
    g_ld32_u(c, 0x12bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[25]);
    c->x[11] = (uint32_t)((uint32_t)c->x[22] & (uint32_t)~(uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[11] != 0) { goto L_191bdc8; }
    g_addi64(c, 0x4129u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_st64_u(c, 0x47e9u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_191bda4; }
L_191bdc8:;
    g_mov64(c, 0x12au);
    g_ldst_s(c, 0x1512bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_191bd78; }
L_191bdd4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[21]);
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x19803bfu);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x42508u);
    g_stp32_d(c, 0x497d1fu);
    g_st8_u(c, 0x263ffu);
    c->x[8] = (uint32_t)(0u | 0u);
    c->pc = 0x191cb3cu; TAIL_CALL(f_191b300_c2(c));
L_191bdfc:;
    c->x[10] = 0x1cf6d41ull;
L_191be04:;
    c->x[11] = (uint32_t)(0x440u);
    g_st32_u(c, 0x97ebu);
    g_ldst_s(c, 0x19803bfu);
    if (((c->x[27] >> 3) & 1) == 0) { goto L_191be24; }
    c->x[9] = (uint32_t)(0x3002u);
    g_ldst_s(c, 0x19807a9u);
    g_ld8_u(c, 0x4149u);
    g_ldst_s(c, 0x19a03a9u);
L_191be24:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[11]);
L_191be28:;
    g_lds_u(c, 0x1801a8bu);
    c->x[18] = (uint64_t)(0x25e5000ull);
    if (((c->x[27] >> 5) & 1) != 0) { goto L_191be5c; }
    if (((c->x[11] >> 31) & 1) == 0) { goto L_191be48; }
    c->x[12] = (uint32_t)((uint32_t)c->x[11] + 0x8u);
    g_st32_u(c, 0x1a8cu);
    g_addsub_is(c, 0x99fu);
    if (COND_LE(c)) { goto L_191c308; }
L_191be48:;
    g_ld64_u(c, 0x28bu);
    g_addi64(c, 0x816cu);
    g_st64_u(c, 0x28cu);
L_191be54:;
    g_ld32_u(c, 0x16bu);
    goto L_191be80;
L_191be5c:;
    if (((c->x[11] >> 31) & 1) == 0) { goto L_191be70; }
    c->x[12] = (uint32_t)((uint32_t)c->x[11] + 0x8u);
    g_st32_u(c, 0x1a8cu);
    g_addsub_is(c, 0x99fu);
    if (COND_LE(c)) { goto L_191c314; }
L_191be70:;
    g_ld64_u(c, 0x28bu);
    g_addi64(c, 0x816cu);
    g_st64_u(c, 0x28cu);
L_191be7c:;
    g_ld64_u(c, 0x16bu);
L_191be80:;
    g_st32_u(c, 0x93ffu);
    g_st8_u(c, 0x263ffu);
    if (c->x[11] != 0) { goto L_191be98; }
    g_ldst_s(c, 0x19803bfu);
    if ((uint32_t)c->x[8] == 0) { goto L_191bf8c; }
    c->x[11] = (uint64_t)(0ull | 0ull);
L_191be98:;
    g_ld64_u(c, 0x27f0u);
    c->x[12] = (uint32_t)((uint32_t)c->x[27] & 0x40u);
    c->x[17] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x215u);
    goto L_191bec4;
L_191beac:;
    g_ld8_u(c, 0xad24eu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffff0u);
    g_st32_u(c, 0x97e9u);
    g_ldst_s(c, 0x1fec1aeu);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x1b5u);
L_191bec4:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[17] << ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[9] & c->x[11]);
    g_mov64(c, 0x2adu);
    g_ldst_x(c, 0x1a2549u);
    g_ldst_s(c, 0x1ffc2a9u);
    g_ld32_u(c, 0x97e9u);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    c->x[11] = (uint64_t)(c->x[11] >> (c->x[14] & 63));
    if (c->x[11] != 0) { goto L_191bf00; }
    c->x[14] = (uint32_t)((uint32_t)c->x[16] - (uint32_t)c->x[21]);
    g_addsub_rs(c, 0x121dfu);
    if (COND_GE(c)) { goto L_191bf1c; }
L_191bf00:;
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_191bec4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[14] = (uint32_t)((uint32_t)c->x[9] ^ ((uint32_t)c->x[9] >> 4));
    g_st32_u(c, 0x97e9u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0xfu);
    if ((uint32_t)c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_191bec4; }
    __asm__ volatile("" ::: "memory"); goto L_191beac;
L_191bf1c:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 12) & 0xfff00000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xf000000u);
    c->x[12] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x97eeu);
    c->x[13] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[14]);
    c->pc = 0x191cb3cu; TAIL_CALL(f_191b300_c2(c));
L_191bf34:;
    c->x[10] = (uint32_t)(0x2d01u);
    goto L_191c4f4;
L_191bf3c:;
    c->x[8] = (uint32_t)(0x2001u);
L_191bf40:;
    g_ldst_s(c, 0x19807a8u);
L_191bf44:;
    g_ld32_u(c, 0x93f8u);
    g_addsub_is(c, 0xfb1fu);
    if (COND_NE(c)) { goto L_191bf58; }
    g_ld64_u(c, 0x47f5u);
    goto L_191c26c;
L_191bf58:;
    g_addsub_is(c, 0xb1fu);
    if (COND_LE(c)) { goto L_191bfb4; }
    c->x[21] = (uint32_t)((uint32_t)c->x[27] & 0x40u);
    if (((c->x[27] >> 6) & 1) == 0) { goto L_191c03c; }
    c->x[8] = (uint32_t)(0x258u);
    c->x[9] = (uint32_t)(0xaaaa0000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[24]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xaaabu);
    c->x[9] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[9]);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 33) & 0x7fffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[9] << 1));
    c->x[26] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    goto L_191c040;
L_191bf8c:;
    g_ld64_u(c, 0x27f5u);
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x97ffu);
    c->pc = 0x191cb3cu; TAIL_CALL(f_191b300_c2(c));
L_191bfa0:;
    c->x[9] = (uint32_t)(0x2d01u);
    goto L_191c324;
L_191bfa8:;
    g_ld64_u(c, 0x68au);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    c->pc = 0x191b5b0u; TAIL_CALL(f_191b300_c0(c));
L_191bfb4:;
    g_ld64_u(c, 0x1bf9u);
    g_ld32_u(c, 0x6fe8u);
    g_st8_u(c, 0x383e1u);
    if ((uint32_t)c->x[8] == 0) { goto L_191bfd4; }
    c->x[8] = (uint64_t)(0x25e5000ull);
    g_ld8_u(c, 0xac108u);
    g_ld64_u(c, 0x13f9u);
    g_st8_u(c, 0x387e8u);
L_191bfd4:;
    g_ld32_u(c, 0x6feau);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[24]);
    g_addsub_rs(c, 0x1215fu);
    g_csel(c, 0x35e155u);
    if ((uint32_t)c->x[21] == 0) { c->pc = 0x191c89cu; TAIL_CALL(f_191b300_c2(c)); }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    c->x[9] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[10]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x162908u);
    c->x[9] = (uint32_t)(0u | 0xfffffffbu);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[22]);
L_191c010:;
    c->x[26] = (uint64_t)(c->x[25] + c->x[20]);
    c->x[9] = (uint64_t)(c->x[26] & 0x3ull);
    if (c->x[9] == 0) { c->pc = 0x191c7e8u; TAIL_CALL(f_191b300_c2(c)); }
    g_addi64(c, 0x1294u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    g_st8_u(c, 0x341u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_191c010; }
    c->x[25] = (uint64_t)(c->x[25] + c->x[20]);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->pc = 0x191c89cu; TAIL_CALL(f_191b300_c2(c));
L_191c03c:;
    c->x[26] = (uint32_t)(0u | 0u);
L_191c040:;
    g_ld32_u(c, 0x97e8u);
    g_addsub_rs(c, 0x1231fu);
    if (COND_CS(c)) { goto L_191c120; }
    g_ld64_u(c, 0x23eau);
    c->x[8] = (uint32_t)(0u | 0u);
L_191c054:;
    if ((uint32_t)c->x[21] == 0) { goto L_191c074; }
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_is(c, 0x8b5fu);
    if (COND_NE(c)) { goto L_191c074; }
    c->x[9] = (uint64_t)(0x25e5000ull);
    g_ld8_u(c, 0xad129u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x14149u);
L_191c074:;
    g_ld64_u(c, 0x47e9u);
    g_ldst_x(c, 0x122129u);
    g_mov64(c, 0x14bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x14149u);
    g_ld32_u(c, 0x93e9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_191c054; }
    g_ld32_u(c, 0x6fecu);
    g_mov64(c, 0x159u);
    if ((uint32_t)c->x[12] == 0) { goto L_191c0b4; }
    c->x[9] = (uint64_t)(0x25e5000ull);
    g_ld8_u(c, 0xac129u);
    g_st8_u(c, 0x569u);
    g_ld32_u(c, 0x93e9u);
    g_addi64(c, 0x2179u);
L_191c0b4:;
    g_ld64_u(c, 0x23ebu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    g_ld32_u(c, 0x97eau);
    g_ld32_u(c, 0x6fedu);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1359fu);
    if (COND_LS(c)) { goto L_191c0dc; }
    g_ld32_u(c, 0x6feau);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_st32_u(c, 0x97eau);
L_191c0dc:;
    c->x[12] = (uint32_t)(0u | 0x3000000u);
    g_addsub_rs(c, 0x1291fu);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    if (COND_CS(c)) { goto L_191c10c; }
L_191c0ec:;
    g_ld64_u(c, 0x47e9u);
    g_ldst_x(c, 0x122129u);
    g_ld32_u(c, 0x97eau);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_rs(c, 0x1291fu);
    g_ldst_s(c, 0x14329u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_191c0ec; }
    g_ld32_u(c, 0x93e9u);
L_191c10c:;
    g_ld32_u(c, 0x6fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_st32_u(c, 0x6fe8u);
    c->pc = 0x191cafcu; TAIL_CALL(f_191b300_c2(c));
L_191c120:;
    g_ld64_u(c, 0x23f9u);
    c->x[10] = (uint32_t)(0u | 0u);
L_191c128:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[21] == 0) { goto L_191c14c; }
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_is(c, 0x8b5fu);
    if (COND_NE(c)) { goto L_191c14c; }
    c->x[9] = (uint64_t)(0x25e5000ull);
    g_ld8_u(c, 0xad129u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x14329u);
L_191c14c:;
    g_ld64_u(c, 0x47eau);
    g_ldst_x(c, 0x12214au);
    g_ld32_u(c, 0x97ebu);
    g_mov64(c, 0x329u);
    g_ldst_s(c, 0x1432au);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_191c128; }
    g_ld32_u(c, 0x93ebu);
    g_addsub_rs(c, 0x12974u);
    if (COND_LS(c)) { c->pc = 0x191cad0u; TAIL_CALL(f_191b300_c2(c)); }
    if ((uint32_t)c->x[21] != 0) { c->pc = 0x191ca08u; TAIL_CALL(f_191b300_c2(c)); }
    g_addsub_rs(c, 0x1297fu);
    if (COND_EQ(c)) { c->pc = 0x191cad0u; TAIL_CALL(f_191b300_c2(c)); }
    c->x[8] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[8]);
    g_addi64(c, 0x5136u);
    c->x[24] = (uint32_t)((uint32_t)c->x[8] - 0x5u);
L_191c190:;
    c->x[8] = (uint64_t)(c->x[25] & 0x3ull);
    if (c->x[8] == 0) { c->pc = 0x191c9c0u; TAIL_CALL(f_191b300_c2(c)); }
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    g_addi64(c, 0x12d6u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    g_ldst_s(c, 0x14321u);
    if ((uint32_t)c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_191c190; }
    c->pc = 0x191cad0u; TAIL_CALL(f_191b300_c2(c));
L_191c1b0:;
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[11]);
    goto L_191c1e8;
L_191c1bc:;
    c->x[10] = (uint32_t)(0x2001u);
    goto L_191c4f4;
L_191c1c4:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x326u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[26]);
    goto L_191c1e8;
L_191c1e0:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_191c1e8:;
    g_ld32_u(c, 0x93ebu);
    g_addsub_is(c, 0x617fu);
    if (COND_LT(c)) { goto L_191c214; }
    g_addsub_rs(c, 0x1557fu);
    if (COND_GT(c)) { goto L_191c214; }
    g_addsub_is(c, 0x297fu);
    if (COND_LT(c)) { goto L_191c358; }
    g_addsub_rs(c, 0x12d28u);
    g_csel(c, 0x67d08u);
    g_st32_u(c, 0x6fe8u);
    c->pc = 0x191bbb4u; TAIL_CALL(f_191b300_c0(c));
L_191c214:;
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_191c224; }
    c->x[26] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    goto L_191c230;
L_191c224:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0xfd1au);
L_191c230:;
    g_st8_u(c, 0x263ffu);
    g_ldst_s(c, 0x19803bfu);
    if (((c->x[27] >> 7) & 1) != 0) { goto L_191c24c; }
    if (((c->x[27] >> 2) & 1) != 0) { goto L_191c254; }
    if (((c->x[27] >> 1) & 1) == 0) { goto L_191c25c; }
    c->x[8] = (uint32_t)(0x2b01u);
    goto L_191c258;
L_191c24c:;
    c->x[8] = (uint32_t)(0x2d01u);
    goto L_191c258;
L_191c254:;
    c->x[8] = (uint32_t)(0x2001u);
L_191c258:;
    g_ldst_s(c, 0x19807a8u);
L_191c25c:;
    g_ld32_u(c, 0x93eau);
    g_ld64_u(c, 0x47f5u);
    g_addsub_is(c, 0xf95fu);
    if (COND_NE(c)) { goto L_191c27c; }
L_191c26c:;
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->pc = 0x191cb3cu; TAIL_CALL(f_191b300_c2(c));
L_191c27c:;
    g_ld8_u(c, 0x2a8u);
    g_ld64_u(c, 0x1bf9u);
    g_st8_u(c, 0x383e8u);
    if ((uint32_t)c->x[26] == 0) { goto L_191c29c; }
    c->x[8] = (uint64_t)(0x25e5000ull);
    g_ld8_u(c, 0xac108u);
    g_ld64_u(c, 0x13f9u);
    g_st8_u(c, 0x387e8u);
L_191c29c:;
    g_ld32_u(c, 0x97e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_rs(c, 0x1693fu);
    if (COND_LS(c)) { goto L_191c2b4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_st32_u(c, 0x97e8u);
L_191c2b4:;
    g_addsub_is(c, 0x491fu);
    c->x[12] = (uint32_t)(0u | 0x1u);
    if (COND_CC(c)) { goto L_191c374; }
    g_ld8_u(c, 0x6a8u);
    g_mov64(c, 0x329u);
    g_ldst_s(c, 0x14128u);
    g_ld32_u(c, 0x97e8u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_191c36c; }
    c->x[10] = (uint32_t)(0u | 0x1u);
L_191c2dc:;
    g_ld64_u(c, 0x47e8u);
    g_addi64(c, 0x1149u);
    g_ldst_x(c, 0x12250bu);
    g_ld32_u(c, 0x97e8u);
    g_ldst_x(c, 0x182b2bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1215fu);
    g_mov64(c, 0x12au);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_191c2dc; }
    c->x[25] = (uint64_t)(c->x[25] + c->x[9]);
    goto L_191c370;
L_191c308:;
    g_ld64_u(c, 0x68cu);
    c->x[11] = (uint64_t)(c->x[12] + c->x[11]);
    __asm__ volatile("" ::: "memory"); goto L_191be54;
L_191c314:;
    g_ld64_u(c, 0x68cu);
    c->x[11] = (uint64_t)(c->x[12] + c->x[11]);
    __asm__ volatile("" ::: "memory"); goto L_191be7c;
L_191c320:;
    c->x[9] = (uint32_t)(0x2001u);
L_191c324:;
    g_ldst_s(c, 0x19807a9u);
L_191c328:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[21]);
    g_st32_u(c, 0x97e9u);
    if ((uint32_t)c->x[9] != 0) { goto L_191c340; }
    g_ldst_s(c, 0x1ffc2a1u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x97e9u);
L_191c340:;
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0x3000000u);
    g_addsub_is(c, 0x91fu);
    c->x[13] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_csel(c, 0x5a3e8u);
    c->pc = 0x191cb3cu; TAIL_CALL(f_191b300_c2(c));
L_191c358:;
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x62128u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[11]);
    g_st32_u(c, 0x6fe8u);
    c->pc = 0x191bbb4u; TAIL_CALL(f_191b300_c0(c));
L_191c36c:;
    g_mov64(c, 0x139u);
L_191c370:;
    g_ld32_u(c, 0x93eau);
L_191c374:;
    c->x[2] = (uint32_t)(0x66660000u);
    g_addi64(c, 0x983f2u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x6667u);
    g_ld8_u(c, 0x3b09u);
    g_st8_u(c, 0x267e9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_st32_u(c, 0x93e9u);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_191c3a0; }
    c->x[10] = (uint32_t)(0x2bu);
    g_st8_u(c, 0x26beau);
    goto L_191c3b0;
L_191c3a0:;
    c->x[9] = (uint32_t)(0x2du);
    g_st8_u(c, 0x26be9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[10]);
    g_st32_u(c, 0x93e9u);
L_191c3b0:;
    c->x[12] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[9] * (int64_t)(int32_t)(uint32_t)c->x[2]));
    g_addsub_is(c, 0xc693fu);
    c->x[11] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x26ad6bu);
    g_addsub_is(c, 0xc893fu);
    c->x[13] = (uint64_t)(ROR64(c->x[12], 63) & 0x1ull);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 34) & 0x3fffffffull);
    c->x[0] = (uint32_t)(0xau);
    c->x[3] = (uint32_t)(0x51eb0000u);
    g_st8_u(c, 0x263ebu);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x851fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[13]);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[12] * (uint32_t)c->x[0]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x30u);
    g_ldst_x(c, 0x102e4cu);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] - 0x3u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x1u);
    if (COND_LT(c)) { goto L_191c468; }
    c->x[13] = (uint32_t)((uint32_t)c->x[12] + 0x3u);
L_191c400:;
    c->x[14] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[9] * (int64_t)(int32_t)(uint32_t)c->x[2]));
    c->x[9] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[9] * (int64_t)(int32_t)(uint32_t)c->x[3]));
    c->x[15] = (uint64_t)(ROR64(c->x[14], 63) & 0x1ull);
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[14] >> 63) & 1)) & 0xffffffffc0000000ull) | (ROR64(c->x[14], 34) & 0x3fffffffull));
    c->x[16] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xfffffffff8000000ull) | (ROR64(c->x[9], 37) & 0x7ffffffull));
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[15]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[16]);
    c->x[15] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[14] * (int64_t)(int32_t)(uint32_t)c->x[2]));
    c->x[16] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[9] * (int64_t)(int32_t)(uint32_t)c->x[2]));
    c->x[17] = (uint64_t)(ROR64(c->x[15], 63) & 0x1ull);
    c->x[15] = (uint64_t)(ROR64(c->x[15], 34) & 0x3fffffffull);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[17]);
    c->x[17] = (uint64_t)(ROR64(c->x[16], 63) & 0x1ull);
    c->x[16] = (uint64_t)(ROR64(c->x[16], 34) & 0x3fffffffull);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[17]);
    c->x[17] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x2u);
    c->x[16] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[16] * (uint32_t)c->x[0]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[15] * (uint32_t)c->x[0]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x30u);
    c->x[15] = (uint32_t)((uint32_t)c->x[16] + 0x30u);
    g_ldst_x(c, 0x10464eu);
    g_ldst_x(c, 0x102e4fu);
    g_addsub_rs(c, 0x12dbfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_191c400; }
L_191c468:;
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    g_st32_u(c, 0x6fe8u);
    if ((uint32_t)c->x[12] == 0) { goto L_191c4a4; }
    c->x[9] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[9] * (int64_t)(int32_t)(uint32_t)c->x[2]));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xffffffffc0000000ull) | (ROR64(c->x[9], 34) & 0x3fffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[10] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[9] * (int64_t)(int32_t)(uint32_t)c->x[2]));
    c->x[8] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 63) & 0x1ull);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 34) & 0x3fffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10] * (uint32_t)c->x[0]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x30u);
    g_ldst_x(c, 0x10224au);
L_191c4a4:;
    c->x[8] = (uint32_t)(0x3000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_st32_u(c, 0x93e9u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->pc = 0x191cb28u; TAIL_CALL(f_191b300_c2(c));
L_191c4bc:;
    g_ld64_u(c, 0xa8bu);
    c->x[10] = (uint64_t)(c->x[11] + c->x[10]);
    c->pc = 0x191b9b8u; TAIL_CALL(f_191b300_c0(c));
L_191c4c8:;
    g_ld64_u(c, 0xa8au);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd5u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->pc = 0x191bac4u; TAIL_CALL(f_191b300_c0(c));
L_191c4dc:;
    g_ld64_u(c, 0xa8au);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd9u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->pc = 0x191bc0cu; TAIL_CALL(f_191b300_c0(c));
L_191c4f0:;
    c->x[10] = (uint32_t)(0x2b01u);
L_191c4f4:;
    g_ldst_s(c, 0x19807aau);
    c->x[10] = (uint32_t)(0u | 0x1u);
L_191c4fc:;
    c->x[12] = (uint64_t)(c->x[12] & 0xfffffffffffffull);
    g_addsub_is(c, 0x7fe11fu);
    if (COND_NE(c)) { goto L_191c51c; }
    g_addsub_is(c, 0xd9fu);
    c->x[8] = (uint32_t)(0xfffffc02u);
    g_csel(c, 0xfd08u);
    g_st32_u(c, 0x93e8u);
    goto L_191c520;
L_191c51c:;
    c->x[12] = (uint64_t)(c->x[12] | 0x10000000000000ull);
L_191c520:;
    c->x[12] = (uint64_t)(ROR64(c->x[12], 56) & 0xffffffffffffff00ull);
    g_addsub_is(c, 0x1c97fu);
    if (COND_GT(c)) { goto L_191c53c; }
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[11], 30) & 0xfffffffcu);
    c->x[14] = (uint64_t)(0ull | 0x800000000000000ull);
    c->x[13] = (uint64_t)(c->x[14] >> (c->x[13] & 63));
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
L_191c53c:;
    g_addi64(c, 0x687adu);
    c->x[13] = (uint64_t)(c->x[13] | c->x[10]);
    c->x[14] = (uint32_t)(0u | 0x78u);
    g_st8_u(c, 0x5a1u);
    g_st8_u(c, 0x9aeu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | 0x2u);
    c->x[13] = (uint64_t)(ROR64(c->x[12], 60) & 0xfull);
    g_ldst_x(c, 0x1a352du);
    g_ldst_s(c, 0x19803aau);
    g_ld64_u(c, 0x1beau);
    g_st8_u(c, 0x383edu);
    if ((uint32_t)c->x[11] == 0) { goto L_191c57c; }
    c->x[10] = (uint64_t)(0x25e5000ull);
    g_ld8_u(c, 0xac14au);
    g_st8_u(c, 0x387eau);
    g_ld64_u(c, 0x13eau);
L_191c57c:;
    g_addsub_is(c, 0x1a97fu);
    g_csel(c, 0x42dedu);
    g_addsub_rs(c, 0x1356eu);
    g_csel(c, 0x67dc4u);
    g_st64_u(c, 0x47eau);
    if ((uint32_t)c->x[13] == 0) { c->pc = 0x191c640u; TAIL_CALL(f_191b300_c2(c)); }
    g_addsub_is(c, 0x1a97fu);
    g_csel(c, 0x1bd68u);
    c->x[13] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3u);
    g_addsub_is(c, 0x69bfu);
    if (COND_CS(c)) { c->pc = 0x191c5b8u; TAIL_CALL(f_191b300_c2(c)); }
    g_mov64(c, 0x14bu);
    g_mov64(c, 0x18du);
    c->pc = 0x191c618u; TAIL_CALL(f_191b300_c2(c));
}
static __attribute__((noinline, unused)) void f_191b300_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x191c5b8u) { switch ((uint32_t)c->pc) { case 0x191c618u: goto L_191c618; case 0x191c640u: goto L_191c640; case 0x191c7d0u: goto L_191c7d0; case 0x191c7dcu: goto L_191c7dc; case 0x191c7e8u: goto L_191c7e8; case 0x191c858u: goto L_191c858; case 0x191c864u: goto L_191c864; case 0x191c870u: goto L_191c870; case 0x191c87cu: goto L_191c87c; case 0x191c89cu: goto L_191c89c; case 0x191c9c0u: goto L_191c9c0; case 0x191ca08u: goto L_191ca08; case 0x191cad0u: goto L_191cad0; case 0x191cafcu: goto L_191cafc; case 0x191cb28u: goto L_191cb28; case 0x191cb3cu: goto L_191cb3c; case 0x191ce5cu: goto L_191ce5c; case 0x191ce6cu: goto L_191ce6c; case 0x191ce74u: goto L_191ce74; default: TAIL_CALL(rt_dispatch(c)); } }
L_191c5b8:;
    c->x[13] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[11]);
    g_addsub_is(c, 0x1c1bfu);
    c->x[13] = (uint32_t)(0xfffffff2u);
    g_csel(c, 0x14adabu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[8]);
    c->x[14] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
L_191c5d0:;
    c->x[11] = (uint64_t)(ROR64(c->x[12], 56) & 0xfull);
    g_ldst_x(c, 0x1a2d2bu);
    c->x[13] = (uint64_t)(ROR64(c->x[12], 52) & 0xfull);
    g_ldst_x(c, 0x1a352du);
    g_st8_u(c, 0x14bu);
    c->x[11] = (uint64_t)(ROR64(c->x[12], 48) & 0xfull);
    g_st8_u(c, 0x54du);
    c->x[13] = (uint64_t)(ROR64(c->x[12], 48) & 0xffffffffffff0000ull);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 44) & 0xfull);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x4u);
    g_ldst_x(c, 0x1a2d2bu);
    g_st8_u(c, 0x94bu);
    g_ldst_x(c, 0x1a312cu);
    g_addi64(c, 0x414bu);
    g_st8_u(c, 0xd4cu);
    g_mov64(c, 0x16au);
    g_mov64(c, 0x1acu);
    if ((uint32_t)c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_191c5d0; }
L_191c618:;
    if ((uint32_t)c->x[8] == 0) { goto L_191c638; }
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_191c620:;
    c->x[10] = (uint64_t)(ROR64(c->x[13], 56) & 0xfull);
    c->x[13] = (uint64_t)(ROR64(c->x[13], 60) & 0xfffffffffffffff0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_x(c, 0x1a292au);
    g_ldst_s(c, 0x1416au);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_191c620; }
L_191c638:;
    g_ld32_u(c, 0x93e8u);
    g_mov64(c, 0x16au);
L_191c640:;
    g_ld8_u(c, 0x4529u);
    g_st8_u(c, 0x267e9u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_191c658; }
    c->x[9] = (uint32_t)(0x2bu);
    g_st8_u(c, 0x26be9u);
    goto L_191c668;
L_191c658:;
    c->x[9] = (uint32_t)(0x2du);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    g_st8_u(c, 0x26be9u);
    g_st32_u(c, 0x93e8u);
L_191c668:;
    g_addsub_is(c, 0x7ce91fu);
    if (COND_LE(c)) { goto L_191c678; }
    c->x[9] = (uint32_t)(0u | 0x6u);
    goto L_191c690;
L_191c678:;
    c->x[9] = (uint32_t)(0x5u);
    g_addsub_is(c, 0xc691fu);
    if (COND_GT(c)) { goto L_191c690; }
    g_addsub_is(c, 0x1291fu);
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_csel(c, 0x26a529u);
L_191c690:;
    c->x[11] = (uint32_t)(0x66660000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x6667u);
    c->x[11] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[11]));
    c->x[12] = (uint64_t)(ROR64(c->x[11], 63) & 0x1ull);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 34) & 0x3fffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[11] * (uint32_t)c->x[18]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x30u);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0x263e9u);
    g_ldst_x(c, 0x1836abu);
    g_addsub_is(c, 0x893fu);
    if (COND_CC(c)) { goto L_191c7a4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[13] - 0x3u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addsub_is(c, 0x89bfu);
    if (COND_EQ(c)) { goto L_191c760; }
    c->x[12] = (uint32_t)(0u | 0xfffffffeu);
    c->x[14] = (uint32_t)((uint32_t)c->x[9] + 0x3u);
    c->x[2] = (uint32_t)(0x66660000u);
    c->x[11] = (uint64_t)(0ull - c->x[13]);
    c->x[12] = (uint64_t)(c->x[13] + c->x[12]);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[13]);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x6667u);
L_191c6f0:;
    c->x[14] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[2]));
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[3]));
    c->x[15] = (uint64_t)(ROR64(c->x[14], 63) & 0x1ull);
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[14] >> 63) & 1)) & 0xffffffffc0000000ull) | (ROR64(c->x[14], 34) & 0x3fffffffull));
    c->x[16] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfffffffff8000000ull) | (ROR64(c->x[8], 37) & 0x7ffffffull));
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[15]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[16]);
    c->x[15] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[14] * (int64_t)(int32_t)(uint32_t)c->x[2]));
    c->x[16] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[2]));
    c->x[17] = (uint64_t)(ROR64(c->x[15], 63) & 0x1ull);
    c->x[15] = (uint64_t)(ROR64(c->x[15], 34) & 0x3fffffffull);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[17]);
    c->x[17] = (uint64_t)(ROR64(c->x[16], 63) & 0x1ull);
    c->x[16] = (uint64_t)(ROR64(c->x[16], 34) & 0x3fffffffull);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[17]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[15] * (uint32_t)c->x[18]);
    c->x[16] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[16] * (uint32_t)c->x[18]);
    c->x[17] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x30u);
    g_addi64(c, 0x216bu);
    g_ldst_x(c, 0x1046aeu);
    c->x[14] = (uint32_t)((uint32_t)c->x[16] + 0x30u);
    g_ldst_x(c, 0x1032aeu);
    g_addi64(c, 0x258cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x2u);
    if ((uint32_t)c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_191c6f0; }
    c->x[13] = (uint64_t)(0ull - c->x[11]);
L_191c760:;
    if ((uint32_t)c->x[9] == 0) { goto L_191c7a0; }
    c->x[11] = (uint32_t)(0x66660000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x6667u);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[12]));
    c->x[11] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffffc0000000ull) | (ROR64(c->x[8], 34) & 0x3fffffffull));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    c->x[11] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[12]));
    c->x[12] = (uint64_t)(ROR64(c->x[11], 63) & 0x1ull);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 34) & 0x3fffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[11] * (uint32_t)c->x[18]);
    c->x[9] = (uint32_t)((uint32_t)c->x[13] - 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x30u);
    g_ldst_x(c, 0x1026abu);
L_191c7a0:;
    g_st32_u(c, 0x93e8u);
L_191c7a4:;
    g_ld32_u(c, 0x8be9u);
    g_ld64_u(c, 0x23f5u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    g_stp32_d(c, 0x497d69u);
    c->x[9] = (uint32_t)(0x3000000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x1u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[9]);
    goto L_191cb3c;
L_191c7d0:;
    g_ld64_u(c, 0x68au);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->pc = 0x191b740u; TAIL_CALL(f_191b300_c0(c));
L_191c7dc:;
    g_ld64_u(c, 0x68au);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->pc = 0x191b78cu; TAIL_CALL(f_191b300_c0(c));
L_191c7e8:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    g_addsub_is(c, 0x691fu);
    g_st64_u(c, 0x3be6u);
    g_st32_u(c, 0x6be7u);
    if (COND_LE(c)) { goto L_191c830; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[20]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffcu);
    g_addi64(c, 0x4102u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x340u);
    hle_memset(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] & 0xfffffffcu);
    c->x[9] = (uint64_t)(c->x[25] + (uint64_t)(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[20]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[20]);
    g_addi64(c, 0x413au);
L_191c830:;
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[19]);
    if ((uint32_t)c->x[8] == 0) { goto L_191c888; }
    c->x[19] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addi64(c, 0x1262u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x340u);
    hle_memset(c);
    c->x[8] = (uint64_t)(c->x[26] + c->x[19]);
    g_addi64(c, 0x1119u);
    goto L_191c88c;
L_191c858:;
    g_ld64_u(c, 0x689u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    c->pc = 0x191ba60u; TAIL_CALL(f_191b300_c0(c));
L_191c864:;
    g_ld64_u(c, 0xa8au);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->pc = 0x191bb30u; TAIL_CALL(f_191b300_c0(c));
L_191c870:;
    g_ld64_u(c, 0x689u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    c->pc = 0x191bce8u; TAIL_CALL(f_191b300_c1(c));
L_191c87c:;
    g_ld64_u(c, 0x68au);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->pc = 0x191bd60u; TAIL_CALL(f_191b300_c1(c));
L_191c888:;
    g_mov64(c, 0x359u);
L_191c88c:;
    g_ld64_u(c, 0x3be6u);
    g_ld32_u(c, 0x6be7u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0x30u);
L_191c89c:;
    g_ld32_u(c, 0x97e9u);
    g_ld32_u(c, 0x6feau);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[21]);
    g_addsub_rs(c, 0x1291fu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if (COND_LE(c)) { goto L_191c8c0; }
    g_ld32_u(c, 0x6fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
    g_st32_u(c, 0x97e8u);
L_191c8c0:;
    if ((uint32_t)c->x[8] == 0) { goto L_191c9a0; }
    g_ld32_u(c, 0x6fedu);
    c->x[10] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    c->x[12] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[13]);
    g_addsub_rs(c, 0x1315fu);
    g_csel(c, 0x16354bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1313fu);
    g_csel(c, 0x16352cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[12]);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[12]);
    g_addsub_is(c, 0x695fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3u);
    g_mov64(c, 0x32au);
    if (COND_CC(c)) { goto L_191c970; }
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[9]);
    g_mov64(c, 0x32cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
L_191c910:;
    g_ld64_u(c, 0x47eau);
    g_addi64(c, 0x114du);
    g_st64_u(c, 0x47edu);
    g_ld8_u(c, 0x14au);
    g_st8_u(c, 0x18au);
    g_ld64_u(c, 0x47eau);
    g_addi64(c, 0x114du);
    g_st64_u(c, 0x47edu);
    g_ld8_u(c, 0x14au);
    g_st8_u(c, 0x58au);
    g_ld64_u(c, 0x47eau);
    g_addi64(c, 0x114du);
    g_st64_u(c, 0x47edu);
    g_ld8_u(c, 0x14au);
    g_st8_u(c, 0x98au);
    g_ld64_u(c, 0x47eau);
    g_addi64(c, 0x114du);
    g_st64_u(c, 0x47edu);
    g_ld8_u(c, 0x14du);
    g_addi64(c, 0x418au);
    g_st8_u(c, 0xd8du);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x4u);
    g_mov64(c, 0x14cu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_191c910; }
L_191c970:;
    if ((uint32_t)c->x[9] == 0) { goto L_191c994; }
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
L_191c978:;
    g_ld64_u(c, 0x47ebu);
    g_addi64(c, 0x116cu);
    g_st64_u(c, 0x47ecu);
    g_ld8_u(c, 0x16bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ldst_s(c, 0x1414bu);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_191c978; }
L_191c994:;
    c->x[8] = (uint64_t)(c->x[25] + c->x[8]);
    g_addi64(c, 0x1119u);
    g_ld32_u(c, 0x97e8u);
L_191c9a0:;
    g_ld32_u(c, 0x6fe9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_st32_u(c, 0x6fe8u);
    c->x[8] = (uint32_t)(0x3000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[8]);
    goto L_191cafc;
L_191c9c0:;
    g_addsub_is(c, 0x6a9fu);
    if (COND_LS(c)) { goto L_191ca0c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - 0x4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffcu);
    g_addi64(c, 0x4102u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0xd3u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[7]);
    hle_memset(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0xfffffffcu);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[25] = (uint64_t)(c->x[22] + (uint64_t)(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[8]);
    g_mov64(c, 0x266u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] - 0x4u);
L_191ca08:;
    if ((uint32_t)c->x[20] == 0) { goto L_191cad0; }
L_191ca0c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_addsub_is(c, 0x2a9fu);
    if (COND_EQ(c)) { goto L_191ca9c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[8]);
L_191ca1c:;
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_mov64(c, 0x32au);
    if ((uint32_t)c->x[21] == 0) { goto L_191ca54; }
L_191ca28:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_is(c, 0x897fu);
    if (COND_NE(c)) { goto L_191ca4c; }
    c->x[12] = (uint64_t)(0x25e5000ull);
    g_ld8_u(c, 0xad18cu);
    c->x[11] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1414cu);
    if ((uint32_t)c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_191ca28; }
    goto L_191ca54;
L_191ca4c:;
    g_mov64(c, 0x159u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[11]);
L_191ca54:;
    g_ldst_s(c, 0x14321u);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_mov64(c, 0x32au);
    if ((uint32_t)c->x[21] == 0) { goto L_191ca90; }
L_191ca64:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_is(c, 0x897fu);
    if (COND_NE(c)) { goto L_191ca88; }
    c->x[12] = (uint64_t)(0x25e5000ull);
    g_ld8_u(c, 0xad18cu);
    c->x[11] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1414cu);
    if ((uint32_t)c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_191ca64; }
    goto L_191ca90;
L_191ca88:;
    g_mov64(c, 0x159u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[11]);
L_191ca90:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_ldst_s(c, 0x14321u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_191ca1c; }
L_191ca9c:;
    if ((uint32_t)c->x[8] == 0) { goto L_191cad0; }
    if ((uint32_t)c->x[21] == 0) { goto L_191cacc; }
    g_mov64(c, 0x328u);
L_191caa8:;
    g_addsub_is(c, 0x6b5fu);
    if (COND_NE(c)) { goto L_191cac8; }
    c->x[9] = (uint64_t)(0x25e5000ull);
    g_ld8_u(c, 0xad129u);
    c->x[26] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x14109u);
    if ((uint32_t)c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_191caa8; }
    goto L_191cacc;
L_191cac8:;
    g_mov64(c, 0x119u);
L_191cacc:;
    g_ldst_s(c, 0x14321u);
L_191cad0:;
    g_ld64_u(c, 0x23e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x3000000u);
    c->x[13] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_ld32_u(c, 0x6fe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_191caf8; }
    c->x[8] = (uint64_t)(0x25e5000ull);
    g_ld8_u(c, 0xac108u);
    g_ldst_s(c, 0x14328u);
    goto L_191cafc;
L_191caf8:;
    g_st32_u(c, 0x6fffu);
L_191cafc:;
    if (((c->x[27] >> 8) & 1) == 0) { goto L_191cb28; }
    c->x[8] = (uint32_t)(0x2001u);
    g_st16_u(c, 0x133e8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[27], 24) & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_191cb28; }
    c->x[9] = 0x1cf6d6cull;
    g_ldst_x(c, 0x122128u);
    g_st8_u(c, 0x26be8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x263e8u);
L_191cb28:;
    g_ld64_u(c, 0x23f5u);
    g_ld32_u(c, 0x6fecu);
    c->x[9] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x97e9u);
L_191cb3c:;
    g_ld32_u(c, 0x97e9u);
    g_ldst_s(c, 0x19813aau);
    g_addsub_rs(c, 0x1251fu);
    g_ld8_u(c, 0x263ebu);
    g_csel(c, 0x5a128u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[12]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_rs(c, 0x128ffu);
    g_csel(c, 0x59d4bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[10]);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_st32_u(c, 0x6fecu);
    if (((c->x[27] >> 0) & 1) != 0) { goto L_191cb8c; }
    if (((c->x[27] >> 4) & 1) != 0) { goto L_191cb80; }
    c->x[27] = (uint32_t)((uint32_t)c->x[27] & 0xffffffbfu);
    goto L_191cb8c;
L_191cb80:;
    g_addsub_rs(c, 0x1515fu);
    g_csel(c, 0x65154u);
    c->x[10] = (uint32_t)(0u | 0u);
L_191cb8c:;
    g_addsub_rs(c, 0x515fu);
    g_st32_u(c, 0x6bfbu);
    if (COND_NE(c)) { goto L_191cba0; }
    g_st32_u(c, 0x57eau);
    c->pc = 0x191d040u; TAIL_CALL(f_191b300_c3(c));
L_191cba0:;
    g_st32_u(c, 0x13edu);
    if (((c->x[27] >> 0) & 1) != 0) { goto L_191cce4; }
    g_addsub_is(c, 0x295fu);
    c->x[22] = (uint32_t)(0u | 0x200u);
    if (COND_LT(c)) { goto L_191cce4; }
L_191cbb4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[6]);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1215fu);
    g_csel(c, 0x62908u);
    g_addsub_is(c, 0xf9fu);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_csel(c, 0x2158u);
    if ((uint32_t)c->x[24] == 0) { goto L_191cc94; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - 0x4u);
    c->x[27] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_191cbe4:;
    c->x[25] = (uint64_t)(c->x[23] + c->x[27]);
    c->x[10] = (uint64_t)(c->x[25] & 0x3ull);
    if (c->x[10] == 0) { goto L_191cc10; }
    g_addi64(c, 0x137bu);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    g_st8_u(c, 0x320u);
    g_addsub_rs(c, 0x16d3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_191cbe4; }
    c->x[23] = (uint64_t)(c->x[23] + c->x[27]);
    c->x[22] = (uint32_t)(0u | 0x200u);
    goto L_191cc94;
L_191cc10:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[27]);
    g_addsub_is(c, 0x693fu);
    g_st64_u(c, 0x3be6u);
    if (COND_LE(c)) { goto L_191cc5c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[27]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffcu);
    g_addi64(c, 0x4102u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x320u);
    hle_memset(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xfffffffcu);
    c->x[9] = (uint64_t)(c->x[23] + (uint64_t)(uint32_t)c->x[8]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[27]);
    g_addi64(c, 0x4139u);
    c->x[9] = (uint32_t)(0u | 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[24]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[27]);
L_191cc5c:;
    c->x[22] = (uint32_t)(0u | 0x200u);
    if ((uint32_t)c->x[9] == 0) { goto L_191cc84; }
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addi64(c, 0x1262u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x320u);
    hle_memset(c);
    c->x[8] = (uint64_t)(c->x[25] + c->x[19]);
    g_addi64(c, 0x1117u);
    goto L_191cc88;
L_191cc84:;
    g_mov64(c, 0x337u);
L_191cc88:;
    g_ld64_u(c, 0x3be6u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0x30u);
L_191cc94:;
    if (c->x[28] == 0) { goto L_191ccd4; }
    c->x[2] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[6]);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + 0x1u);
    g_addsub_is(c, 0x40091fu);
    if (COND_LT(c)) { goto L_191ccd4; }
    g_ld32_u(c, 0x87e8u);
    g_ld64_u(c, 0x3fe1u);
    g_mov64(c, 0xc0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x87e8u);
    rt_blr(c, 28, 0x191ccc0u);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { c->pc = 0x191d7acu; TAIL_CALL(f_191b300_c3(c)); }
    g_mov64(c, 0x2e6u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0x30u);
L_191ccd4:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] - (uint32_t)c->x[24]);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_addsub_is(c, 0x295fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_191cbb4; }
L_191cce4:;
    g_ld64_u(c, 0x33e8u);
    g_ld32_u(c, 0x13f3u);
    g_st32_u(c, 0x57eau);
    g_st64_u(c, 0x47e8u);
L_191ccf4:;
    g_ldst_s(c, 0x19813a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_191ce2c; }
    g_ld32_u(c, 0x6befu);
    c->x[14] = (uint32_t)(0u | 0x200u);
L_191cd04:;
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if (c->x[28] == 0) { goto L_191cd2c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[6]);
    c->x[8] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x12169u);
    if (COND_LE(c)) { goto L_191cd2c; }
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x19803a9u);
    if ((uint32_t)c->x[8] != 0) { goto L_191cd30; }
    goto L_191cddc;
L_191cd2c:;
    g_ldst_s(c, 0x19803bfu);
L_191cd30:;
    c->x[8] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_is(c, 0x691fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] & 0x3u);
    g_mov64(c, 0x2eau);
    if (COND_CC(c)) { goto L_191cdac; }
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[11]);
    g_mov64(c, 0x2ecu);
L_191cd4c:;
    g_ld64_u(c, 0x47eau);
    g_addi64(c, 0x114du);
    g_st64_u(c, 0x47edu);
    g_ld8_u(c, 0x14au);
    g_st8_u(c, 0x18au);
    g_ld64_u(c, 0x47eau);
    g_addi64(c, 0x114du);
    g_st64_u(c, 0x47edu);
    g_ld8_u(c, 0x14au);
    g_st8_u(c, 0x58au);
    g_ld64_u(c, 0x47eau);
    g_addi64(c, 0x114du);
    g_st64_u(c, 0x47edu);
    g_ld8_u(c, 0x14au);
    g_st8_u(c, 0x98au);
    g_ld64_u(c, 0x47eau);
    g_addi64(c, 0x114du);
    g_st64_u(c, 0x47edu);
    g_ld8_u(c, 0x14du);
    g_addi64(c, 0x418au);
    g_st8_u(c, 0xd8du);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x4u);
    g_mov64(c, 0x14cu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_191cd4c; }
L_191cdac:;
    if ((uint32_t)c->x[9] == 0) { goto L_191cdd0; }
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
L_191cdb4:;
    g_ld64_u(c, 0x47ebu);
    g_addi64(c, 0x116cu);
    g_st64_u(c, 0x47ecu);
    g_ld8_u(c, 0x16bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ldst_s(c, 0x1414bu);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_191cdb4; }
L_191cdd0:;
    c->x[8] = (uint64_t)(c->x[23] + c->x[8]);
    g_addi64(c, 0x1117u);
    if (c->x[28] == 0) { goto L_191cdec; }
L_191cddc:;
    c->x[2] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[6]);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + 0x1u);
    g_addsub_is(c, 0x40091fu);
    if (COND_GE(c)) { goto L_191cdf8; }
L_191cdec:;
    g_ldst_s(c, 0x19813a8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_191cd04; }
    goto L_191ce30;
L_191cdf8:;
    g_ld32_u(c, 0x87e8u);
    g_ld64_u(c, 0x3fe1u);
    g_mov64(c, 0xc0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x87e8u);
    rt_blr(c, 28, 0x191ce10u);
    g_mov64(c, 0x17u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2e6u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_191ccf4; }
    c->pc = 0x191d7b4u; TAIL_CALL(f_191b300_c3(c));
L_191ce2c:;
    g_ld32_u(c, 0x6befu);
L_191ce30:;
    c->x[25] = (uint32_t)(ROR32((uint32_t)c->x[19], 24) & 0xffu);
    c->x[27] = (uint32_t)((uint32_t)c->x[15] & 0x40u);
    if (((c->x[15] >> 6) & 1) == 0) { goto L_191ce58; }
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0xffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[10] = (uint32_t)(udiv32((uint32_t)c->x[8], (uint32_t)c->x[9]));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[10] * (uint32_t)c->x[9]);
    c->x[24] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[8]);
    goto L_191ce5c;
L_191ce58:;
    c->x[24] = (uint32_t)(0u | 0u);
L_191ce5c:;
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { c->pc = 0x191d040u; TAIL_CALL(f_191b300_c3(c)); }
    g_st64_u(c, 0x3be6u);
    goto L_191ce74;
L_191ce6c:;
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->pc = 0x191cee4u; TAIL_CALL(f_191b300_c3(c));
L_191ce74:;
    g_mov64(c, 0x388u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x11au);
    if (c->x[8] == 0) { goto L_191ce98; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[6]);
    c->x[9] = (uint32_t)(0u | 0x200u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1229fu);
    g_csel(c, 0x6511cu);
L_191ce98:;
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[28]);
    if ((uint32_t)c->x[27] != 0) { c->pc = 0x191cee0u; TAIL_CALL(f_191b300_c3(c)); }
    if ((uint32_t)c->x[28] == 0) { goto L_191ced8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] - 0x4u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_191ceb4:;
    c->x[0] = (uint64_t)(c->x[23] + c->x[22]);
    c->x[10] = (uint64_t)(c->x[0] & 0x3ull);
    if (c->x[10] == 0) { c->pc = 0x191cf64u; TAIL_CALL(f_191b300_c3(c)); }
    g_addi64(c, 0x12d6u);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
    g_st8_u(c, 0x1u);
    g_addsub_rs(c, 0x1593fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_191ceb4; }
    c->x[23] = (uint64_t)(c->x[23] + c->x[22]);
L_191ced8:;
    g_mov64(c, 0x35cu);
    c->pc = 0x191cfecu; TAIL_CALL(f_191b300_c3(c));
}
static __attribute__((noinline, unused)) void f_191b300_c3(Cpu *c) {
    if ((uint32_t)c->pc != 0x191cee0u) { switch ((uint32_t)c->pc) { case 0x191cee4u: goto L_191cee4; case 0x191cf64u: goto L_191cf64; case 0x191cfecu: goto L_191cfec; case 0x191d040u: goto L_191d040; case 0x191d744u: goto L_191d744; case 0x191d75cu: goto L_191d75c; case 0x191d7a8u: goto L_191d7a8; case 0x191d7acu: goto L_191d7ac; case 0x191d7b4u: goto L_191d7b4; default: TAIL_CALL(rt_dispatch(c)); } }
L_191cee0:;
    g_mov64(c, 0x2e0u);
L_191cee4:;
    if ((uint32_t)c->x[28] == 0) { goto L_191cf58; }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[28] & 0x1u);
    if ((uint32_t)c->x[8] == 0) { goto L_191cfb4; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[28]);
    g_mov64(c, 0xbu);
    g_mov64(c, 0x35cu);
    c->x[14] = (uint64_t)(0x25e5000ull);
L_191cf04:;
    if ((uint32_t)c->x[27] == 0) { goto L_191cf1c; }
    g_ld8_u(c, 0xad1ccu);
    g_addsub_rs(c, 0x1671fu);
    g_csel(c, 0x2063f8u);
    g_csel(c, 0x58cu);
    goto L_191cf20;
L_191cf1c:;
    c->x[12] = (uint32_t)(0u | 0x30u);
L_191cf20:;
    g_st8_u(c, 0x16cu);
    if ((uint32_t)c->x[27] == 0) { goto L_191cf3c; }
    g_ld8_u(c, 0xad1ccu);
    g_addsub_rs(c, 0x1671fu);
    g_csel(c, 0x2063f8u);
    g_csel(c, 0x58du);
    goto L_191cf40;
L_191cf3c:;
    c->x[13] = (uint32_t)(0u | 0x30u);
L_191cf40:;
    g_addi64(c, 0x216cu);
    g_st8_u(c, 0x56du);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x2u);
    g_mov64(c, 0x18bu);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_191cf04; }
    goto L_191cfc0;
L_191cf58:;
    g_mov64(c, 0x17u);
    g_mov64(c, 0x35cu);
    goto L_191cfec;
L_191cf64:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[22]);
    g_addsub_is(c, 0x693fu);
    if (COND_LE(c)) { c->pc = 0x191ce6cu; TAIL_CALL(f_191b300_c2(c)); }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[22]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffcu);
    g_addi64(c, 0x4102u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    hle_memset(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0xfffffffcu);
    c->x[9] = (uint64_t)(c->x[23] + (uint64_t)(uint32_t)c->x[8]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[22]);
    g_ld64_u(c, 0x3be6u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_addi64(c, 0x4120u);
    c->x[9] = (uint32_t)(0u | 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[28]);
    c->x[28] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[22]);
    __asm__ volatile("" ::: "memory"); goto L_191cee4;
L_191cfb4:;
    g_mov64(c, 0xcu);
    g_mov64(c, 0x35cu);
    c->x[14] = (uint64_t)(0x25e5000ull);
L_191cfc0:;
    if ((uint32_t)c->x[9] == 0) { goto L_191cfe4; }
    if ((uint32_t)c->x[27] == 0) { goto L_191cfdc; }
    g_ld8_u(c, 0xad1c9u);
    g_addsub_rs(c, 0x1671fu);
    g_csel(c, 0x2063f8u);
    g_csel(c, 0x529u);
    goto L_191cfe0;
L_191cfdc:;
    c->x[9] = (uint32_t)(0u | 0x30u);
L_191cfe0:;
    g_st8_u(c, 0x189u);
L_191cfe4:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x1117u);
L_191cfec:;
    if (c->x[28] == 0) { goto L_191d000; }
    c->x[2] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[6]);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + 0x1u);
    g_addsub_is(c, 0x40091fu);
    if (COND_GE(c)) { goto L_191d00c; }
L_191d000:;
    g_addsub_is(c, 0xa9fu);
    if (COND_GT(c)) { c->pc = 0x191ce74u; TAIL_CALL(f_191b300_c2(c)); }
    goto L_191d040;
L_191d00c:;
    g_ld32_u(c, 0x87e8u);
    g_ld64_u(c, 0x3fe1u);
    g_mov64(c, 0xc0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x87e8u);
    rt_blr(c, 28, 0x191d024u);
    g_mov64(c, 0x17u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2e6u);
    if (c->x[23] != 0) { c->pc = 0x191ce5cu; TAIL_CALL(f_191b300_c2(c)); }
    goto L_191d7b4;
L_191d040:;
    g_ld64_u(c, 0x33e8u);
    g_st64_u(c, 0x47e8u);
L_191d048:;
    g_ldst_s(c, 0x19813a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_191d17c; }
    c->x[14] = (uint32_t)(0u | 0x200u);
L_191d054:;
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if (c->x[28] == 0) { goto L_191d07c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[6]);
    c->x[8] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x12169u);
    if (COND_LE(c)) { goto L_191d07c; }
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x19803a9u);
    if ((uint32_t)c->x[8] != 0) { goto L_191d080; }
    goto L_191d12c;
L_191d07c:;
    g_ldst_s(c, 0x19803bfu);
L_191d080:;
    c->x[8] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_is(c, 0x691fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] & 0x3u);
    g_mov64(c, 0x2eau);
    if (COND_CC(c)) { goto L_191d0fc; }
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[11]);
    g_mov64(c, 0x2ecu);
L_191d09c:;
    g_ld64_u(c, 0x47eau);
    g_addi64(c, 0x114du);
    g_st64_u(c, 0x47edu);
    g_ld8_u(c, 0x14au);
    g_st8_u(c, 0x18au);
    g_ld64_u(c, 0x47eau);
    g_addi64(c, 0x114du);
    g_st64_u(c, 0x47edu);
    g_ld8_u(c, 0x14au);
    g_st8_u(c, 0x58au);
    g_ld64_u(c, 0x47eau);
    g_addi64(c, 0x114du);
    g_st64_u(c, 0x47edu);
    g_ld8_u(c, 0x14au);
    g_st8_u(c, 0x98au);
    g_ld64_u(c, 0x47eau);
    g_addi64(c, 0x114du);
    g_st64_u(c, 0x47edu);
    g_ld8_u(c, 0x14du);
    g_addi64(c, 0x418au);
    g_st8_u(c, 0xd8du);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x4u);
    g_mov64(c, 0x14cu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_191d09c; }
L_191d0fc:;
    if ((uint32_t)c->x[9] == 0) { goto L_191d120; }
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
L_191d104:;
    g_ld64_u(c, 0x47ebu);
    g_addi64(c, 0x116cu);
    g_st64_u(c, 0x47ecu);
    g_ld8_u(c, 0x16bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ldst_s(c, 0x1414bu);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_191d104; }
L_191d120:;
    c->x[8] = (uint64_t)(c->x[23] + c->x[8]);
    g_addi64(c, 0x1117u);
    if (c->x[28] == 0) { goto L_191d13c; }
L_191d12c:;
    c->x[2] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[6]);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + 0x1u);
    g_addsub_is(c, 0x40091fu);
    if (COND_GE(c)) { goto L_191d148; }
L_191d13c:;
    g_ldst_s(c, 0x19813a8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_191d054; }
    goto L_191d17c;
L_191d148:;
    g_ld32_u(c, 0x87e8u);
    g_ld64_u(c, 0x3fe1u);
    g_mov64(c, 0xc0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x87e8u);
    rt_blr(c, 28, 0x191d160u);
    g_mov64(c, 0x17u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2e6u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_191d048; }
    goto L_191d7b4;
L_191d17c:;
    g_ld32_u(c, 0x97f8u);
L_191d180:;
    if ((uint32_t)c->x[24] == 0) { goto L_191d478; }
    c->x[16] = (uint32_t)(0u | 0x200u);
L_191d188:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[24]);
    if (c->x[28] == 0) { goto L_191d1a0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[6]);
    c->x[8] = (uint32_t)((uint32_t)c->x[16] - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1231fu);
    g_csel(c, 0x66108u);
L_191d1a0:;
    g_addsub_is(c, 0x8909u);
    if (COND_LT(c)) { goto L_191d1cc; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 2) & 0x3fffffffu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[11], 30) & 0xfffffffcu);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[13] = (uint64_t)(c->x[21] + c->x[10]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x7u);
    g_addsub_is(c, 0x3893fu);
    if (COND_CS(c)) { goto L_191d1d4; }
    g_mov64(c, 0x2ebu);
    goto L_191d230;
L_191d1cc:;
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[8]);
    goto L_191d25c;
L_191d1d4:;
    c->x[14] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[11]);
    g_mov64(c, 0x2ebu);
L_191d1e0:;
    g_ld32_u(c, 0x2afu);
    g_st32_u(c, 0x16fu);
    g_ld32_u(c, 0x6afu);
    g_st32_u(c, 0x56fu);
    g_ld32_u(c, 0xaafu);
    g_st32_u(c, 0x96fu);
    g_ld32_u(c, 0xeafu);
    g_st32_u(c, 0xd6fu);
    g_ld32_u(c, 0x12afu);
    g_st32_u(c, 0x116fu);
    g_ld32_u(c, 0x16afu);
    g_st32_u(c, 0x156fu);
    g_ld32_u(c, 0x1aafu);
    g_st32_u(c, 0x196fu);
    g_ld32_u(c, 0x1eafu);
    g_st32_u(c, 0x1d6fu);
    g_addi64(c, 0x2016bu);
    g_addi64(c, 0x202b5u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x8u);
    if ((uint32_t)c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_191d1e0; }
L_191d230:;
    g_addi64(c, 0x41adu);
    if ((uint32_t)c->x[12] == 0) { goto L_191d24c; }
    c->x[12] = (uint32_t)(0u - (uint32_t)c->x[12]);
L_191d23c:;
    g_ldst_s(c, 0x45aaeu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    g_ldst_s(c, 0x4496eu);
    if ((uint32_t)c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_191d23c; }
L_191d24c:;
    c->x[11] = (uint64_t)(c->x[23] + c->x[10]);
    g_addi64(c, 0x4177u);
    c->x[14] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    g_mov64(c, 0x1b5u);
L_191d25c:;
    if ((uint32_t)c->x[14] == 0) { goto L_191d304; }
    c->x[9] = (uint32_t)((uint32_t)c->x[14] - 0x1u);
    g_addsub_is(c, 0xe93fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[14] & 0x7u);
    g_mov64(c, 0x2ecu);
    g_mov64(c, 0x2abu);
    if (COND_CC(c)) { goto L_191d2dc; }
    c->x[13] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[14]);
    g_mov64(c, 0x2eeu);
    g_mov64(c, 0x2afu);
L_191d284:;
    g_ld8_u(c, 0x1ebu);
    g_st8_u(c, 0x1cbu);
    g_ld8_u(c, 0x5ebu);
    g_st8_u(c, 0x5cbu);
    g_ld8_u(c, 0x9ebu);
    g_st8_u(c, 0x9cbu);
    g_ld8_u(c, 0xdebu);
    g_st8_u(c, 0xdcbu);
    g_ld8_u(c, 0x11ebu);
    g_st8_u(c, 0x11cbu);
    g_ld8_u(c, 0x15ebu);
    g_st8_u(c, 0x15cbu);
    g_ld8_u(c, 0x19ebu);
    g_st8_u(c, 0x19cbu);
    g_addi64(c, 0x81ebu);
    g_ld8_u(c, 0x1defu);
    g_addi64(c, 0x81ccu);
    g_st8_u(c, 0x1dcfu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x8u);
    g_mov64(c, 0x18eu);
    g_mov64(c, 0x16fu);
    if ((uint32_t)c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_191d284; }
L_191d2dc:;
    g_addi64(c, 0x12edu);
    if ((uint32_t)c->x[10] == 0) { goto L_191d2f8; }
    c->x[10] = (uint32_t)(0u - (uint32_t)c->x[10]);
L_191d2e8:;
    g_ldst_s(c, 0x1516eu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_ldst_s(c, 0x1418eu);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_191d2e8; }
L_191d2f8:;
    c->x[10] = (uint64_t)(c->x[21] + c->x[9]);
    g_addi64(c, 0x1155u);
    c->x[23] = (uint64_t)(c->x[13] + c->x[9]);
L_191d304:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - (uint32_t)c->x[8]);
    if (c->x[28] == 0) { goto L_191d31c; }
    c->x[2] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[6]);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + 0x1u);
    g_addsub_is(c, 0x40091fu);
    if (COND_GE(c)) { goto L_191d324; }
L_191d31c:;
    if ((uint32_t)c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_191d188; }
    goto L_191d478;
L_191d324:;
    g_ld32_u(c, 0x87e8u);
    g_ld64_u(c, 0x3fe1u);
    g_mov64(c, 0xc0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x87e8u);
    rt_blr(c, 28, 0x191d33cu);
    g_mov64(c, 0x17u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2e6u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_191d180; }
    goto L_191d7b4;
L_191d358:;
    if (c->x[28] == 0) { goto L_191d378; }
    c->x[9] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[6]);
    c->x[9] = (uint32_t)((uint32_t)c->x[24] - (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1251bu);
    if (COND_LE(c)) { goto L_191d378; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_191d37c; }
    goto L_191d428;
L_191d378:;
    c->x[27] = (uint32_t)(0u | 0u);
L_191d37c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] - 0x4u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_191d388:;
    c->x[25] = (uint64_t)(c->x[23] + c->x[20]);
    c->x[8] = (uint64_t)(c->x[25] & 0x3ull);
    if (c->x[8] == 0) { goto L_191d3b0; }
    g_addi64(c, 0x1294u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    g_st8_u(c, 0x321u);
    g_addsub_rs(c, 0x152bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_191d388; }
    c->x[25] = (uint64_t)(c->x[23] + c->x[20]);
    goto L_191d420;
L_191d3b0:;
    c->x[8] = (uint64_t)(c->x[21] - c->x[20]);
    g_addsub_is(c, 0x691fu);
    if (COND_LE(c)) { goto L_191d3f8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[20]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffcu);
    g_addi64(c, 0x4102u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x320u);
    hle_memset(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xfffffffcu);
    c->x[9] = (uint64_t)(c->x[23] + (uint64_t)(uint32_t)c->x[8]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[20]);
    g_addi64(c, 0x4139u);
    c->x[9] = (uint32_t)(0u | 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[20]);
L_191d3f8:;
    if ((uint32_t)c->x[8] == 0) { goto L_191d418; }
    c->x[19] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addi64(c, 0x1262u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x320u);
    hle_memset(c);
    c->x[8] = (uint64_t)(c->x[25] + c->x[19]);
    g_addi64(c, 0x1119u);
L_191d418:;
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x346u);
L_191d420:;
    g_mov64(c, 0x337u);
    if (c->x[28] == 0) { goto L_191d438; }
L_191d428:;
    c->x[2] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[6]);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + 0x1u);
    g_addsub_is(c, 0x40091fu);
    if (COND_GE(c)) { goto L_191d444; }
L_191d438:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[27]);
    if ((uint32_t)c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_191d358; }
    goto L_191d48c;
L_191d444:;
    g_ld32_u(c, 0x87e8u);
    g_ld64_u(c, 0x3fe1u);
    g_mov64(c, 0xc0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x6ffbu);
    g_st32_u(c, 0x87e8u);
    rt_blr(c, 28, 0x191d460u);
    g_mov64(c, 0x17u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2e6u);
    if (c->x[23] == 0) { goto L_191d7b4; }
L_191d478:;
    g_ld32_u(c, 0x6fe9u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[24] = (uint32_t)(0u | 0x200u);
    g_mov64(c, 0xdau);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_191d358; }
L_191d48c:;
    g_ld64_u(c, 0x2fe8u);
    g_st64_u(c, 0x47e8u);
L_191d494:;
    g_ld8_u(c, 0x263e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_191d5e8; }
    g_ld32_u(c, 0x6beeu);
    g_ld32_u(c, 0x57f3u);
    c->x[25] = (uint32_t)(0xfefe0000u);
    c->x[26] = (uint32_t)(0x25250000u);
    c->x[22] = (uint32_t)(0u | 0x80808080u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xfeffu);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0x2525u);
    c->x[27] = (uint32_t)(0u | 0x200u);
    c->x[0] = (uint32_t)(0u | 0x20u);
L_191d4c0:;
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if (c->x[28] == 0) { goto L_191d4e8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[6]);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x12169u);
    if (COND_LE(c)) { goto L_191d4e8; }
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_st8_u(c, 0x263e9u);
    if ((uint32_t)c->x[8] != 0) { goto L_191d4ec; }
    goto L_191d598;
L_191d4e8:;
    g_st8_u(c, 0x263ffu);
L_191d4ec:;
    c->x[8] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_is(c, 0x691fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] & 0x3u);
    g_mov64(c, 0x2eau);
    if (COND_CC(c)) { goto L_191d568; }
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[11]);
    g_mov64(c, 0x2ecu);
L_191d508:;
    g_ld64_u(c, 0x47eau);
    g_addi64(c, 0x114du);
    g_st64_u(c, 0x47edu);
    g_ld8_u(c, 0x14au);
    g_st8_u(c, 0x18au);
    g_ld64_u(c, 0x47eau);
    g_addi64(c, 0x114du);
    g_st64_u(c, 0x47edu);
    g_ld8_u(c, 0x14au);
    g_st8_u(c, 0x58au);
    g_ld64_u(c, 0x47eau);
    g_addi64(c, 0x114du);
    g_st64_u(c, 0x47edu);
    g_ld8_u(c, 0x14au);
    g_st8_u(c, 0x98au);
    g_ld64_u(c, 0x47eau);
    g_addi64(c, 0x114du);
    g_st64_u(c, 0x47edu);
    g_ld8_u(c, 0x14du);
    g_addi64(c, 0x418au);
    g_st8_u(c, 0xd8du);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x4u);
    g_mov64(c, 0x14cu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_191d508; }
L_191d568:;
    if ((uint32_t)c->x[9] == 0) { goto L_191d58c; }
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
L_191d570:;
    g_ld64_u(c, 0x47ebu);
    g_addi64(c, 0x116cu);
    g_st64_u(c, 0x47ecu);
    g_ld8_u(c, 0x16bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ldst_s(c, 0x1414bu);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_191d570; }
L_191d58c:;
    c->x[8] = (uint64_t)(c->x[23] + c->x[8]);
    g_addi64(c, 0x1117u);
    if (c->x[28] == 0) { goto L_191d5a8; }
L_191d598:;
    c->x[2] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[6]);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + 0x1u);
    g_addsub_is(c, 0x40091fu);
    if (COND_GE(c)) { goto L_191d5b4; }
L_191d5a8:;
    g_ld8_u(c, 0x263e8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_191d4c0; }
    goto L_191d60c;
L_191d5b4:;
    g_ld32_u(c, 0x87e8u);
    g_ld64_u(c, 0x3fe1u);
    g_mov64(c, 0xc0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x87e8u);
    rt_blr(c, 28, 0x191d5ccu);
    g_mov64(c, 0x17u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2e6u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_191d494; }
    goto L_191d7b4;
L_191d5e8:;
    g_ld32_u(c, 0x6beeu);
    g_ld32_u(c, 0x57f3u);
    c->x[25] = (uint32_t)(0xfefe0000u);
    c->x[26] = (uint32_t)(0x25250000u);
    c->x[22] = (uint32_t)(0u | 0x80808080u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xfeffu);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0x2525u);
    c->x[27] = (uint32_t)(0u | 0x200u);
    c->x[0] = (uint32_t)(0u | 0x20u);
L_191d60c:;
    if (((c->x[14] >> 0) & 1) == 0) { goto L_191d744; }
    g_addsub_is(c, 0x2a7fu);
    if (COND_LT(c)) { goto L_191d744; }
L_191d618:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[6]);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1227fu);
    g_csel(c, 0x64d08u);
    g_addsub_is(c, 0xf9fu);
    g_csel(c, 0x2275u);
    if ((uint32_t)c->x[21] == 0) { goto L_191d6fc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x4u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_191d648:;
    c->x[24] = (uint64_t)(c->x[23] + c->x[20]);
    c->x[10] = (uint64_t)(c->x[24] & 0x3ull);
    if (c->x[10] == 0) { goto L_191d670; }
    g_addi64(c, 0x1294u);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
    g_st8_u(c, 0x300u);
    g_addsub_rs(c, 0x1513fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_191d648; }
    c->x[23] = (uint64_t)(c->x[23] + c->x[20]);
    goto L_191d6f4;
L_191d670:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[20]);
    g_mov64(c, 0xdbu);
    g_addsub_is(c, 0x693fu);
    if (COND_LE(c)) { goto L_191d6bc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[20]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffcu);
    g_addi64(c, 0x4102u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x300u);
    hle_memset(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0xfffffffcu);
    c->x[9] = (uint64_t)(c->x[23] + (uint64_t)(uint32_t)c->x[8]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[20]);
    g_addi64(c, 0x4138u);
    c->x[9] = (uint32_t)(0u | 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[20]);
L_191d6bc:;
    if ((uint32_t)c->x[9] == 0) { goto L_191d6e0; }
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addi64(c, 0x1262u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x300u);
    hle_memset(c);
    c->x[8] = (uint64_t)(c->x[24] + c->x[19]);
    g_addi64(c, 0x1117u);
    goto L_191d6e4;
L_191d6e0:;
    g_mov64(c, 0x317u);
L_191d6e4:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x366u);
    c->x[27] = (uint32_t)(0u | 0x200u);
L_191d6f4:;
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[22] = (uint32_t)(0u | 0x80808080u);
L_191d6fc:;
    if (c->x[28] == 0) { goto L_191d73c; }
    c->x[2] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[6]);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + 0x1u);
    g_addsub_is(c, 0x40091fu);
    if (COND_LT(c)) { goto L_191d73c; }
    g_ld32_u(c, 0x87e8u);
    g_ld64_u(c, 0x3fe1u);
    g_mov64(c, 0xc0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x87e8u);
    rt_blr(c, 28, 0x191d728u);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_191d7ac; }
    g_mov64(c, 0x2e6u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0x30u);
L_191d73c:;
    c->x[19] = (uint32_t)((uint32_t)c->x[19] - (uint32_t)c->x[21]);
    if ((uint32_t)c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_191d618; }
L_191d744:;
    g_ld64_u(c, 0x1fe8u);
    g_ld32_u(c, 0x87f3u);
    g_addi64(c, 0x1118u);
    g_ld64_u(c, 0x17f4u);
    g_addi64(c, 0x983f5u);
    c->pc = 0x191b3ccu; TAIL_CALL(f_191b300_c0(c));
L_191d75c:;
    if (c->x[28] == 0) { goto L_191d78c; }
    c->x[2] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[6]);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + 0x1ffu);
    g_addsub_is(c, 0x40091fu);
    if (COND_LT(c)) { goto L_191d798; }
    g_ld64_u(c, 0x3fe1u);
    c->x[19] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[19]);
    g_mov64(c, 0xc0u);
    g_st32_u(c, 0x87f3u);
    rt_blr(c, 28, 0x191d784u);
    g_mov64(c, 0x8u);
    goto L_191d7b4;
L_191d78c:;
    g_st32_u(c, 0x87f3u);
    g_st8_u(c, 0x2ffu);
    goto L_191d79c;
L_191d798:;
    g_st32_u(c, 0x87f3u);
L_191d79c:;
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0xc8u);
    goto L_191d7b4;
L_191d7a8:;
    g_st32_u(c, 0x87f3u);
L_191d7ac:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_191d7b4:;
    g_ld32_u(c, 0x87e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addi64(c, 0x2a03ffu);
    v_ldp_p(c, 0x137d09u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    v_ld_s(c, 0x402feau);
    return;
}
void f_191b300(Cpu *c) {
    FN_ENTER(0x191b300ull);
    c->pc = 0x191b300u;
    TAIL_CALL(f_191b300_c0(c));
}
