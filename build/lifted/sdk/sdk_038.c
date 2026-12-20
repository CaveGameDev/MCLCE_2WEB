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
void f_423d0c8(Cpu *c);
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
void f_4250ab4(Cpu *c);
void f_42591d4(Cpu *c);
void f_425e22c(Cpu *c);
void f_42657a4(Cpu *c);
void f_42664c0(Cpu *c);
void f_426670c(Cpu *c);
void f_42c052c(Cpu *c);
void f_42c384c(Cpu *c);
void f_42c84dc(Cpu *c);
void f_42cc1bc(Cpu *c);
static __attribute__((noinline, unused)) void f_423d0c8_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_423d0c8_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_423d0c8_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_423d0c8_c3(Cpu *c);
static __attribute__((noinline, unused)) void f_423d0c8_c4(Cpu *c);
static __attribute__((noinline, unused)) void f_423d0c8_c5(Cpu *c);
static __attribute__((noinline, unused)) void f_423d0c8_c6(Cpu *c);
static __attribute__((noinline, unused)) void f_423d0c8_c7(Cpu *c);
static __attribute__((noinline, unused)) void f_423d0c8_c8(Cpu *c);
static __attribute__((noinline, unused)) void f_423d0c8_c9(Cpu *c);
static __attribute__((noinline, unused)) void f_423d0c8_c10(Cpu *c);
static __attribute__((noinline, unused)) void f_423d0c8_c11(Cpu *c);
static __attribute__((noinline, unused)) void f_423d0c8_c12(Cpu *c);
static __attribute__((noinline, unused)) void f_423d0c8_c13(Cpu *c);
static __attribute__((noinline, unused)) void f_423d0c8_c14(Cpu *c);
static __attribute__((noinline, unused)) void f_423d0c8_c15(Cpu *c);
static __attribute__((noinline, unused)) void f_423d0c8_c16(Cpu *c);
static __attribute__((noinline, unused)) void f_423d0c8_c17(Cpu *c);
static __attribute__((noinline, unused)) void f_423d0c8_c18(Cpu *c);
static __attribute__((noinline, unused)) void f_423d0c8_c0(Cpu *c) {
    if ((uint32_t)c->pc != 0x423d0c8u) { switch ((uint32_t)c->pc) { case 0x423d52cu: goto L_423d52c; case 0x423d534u: goto L_423d534; case 0x423d5a8u: goto L_423d5a8; case 0x423d828u: goto L_423d828; default: TAIL_CALL(rt_dispatch(c)); } }
L_423d0c8:;
    g_addi64(c, 0x1c07ffu);
    g_stp64_d(c, 0x597f7cu);
    g_stp64_d(c, 0x5d7f3au);
    g_stp64_d(c, 0x617ef8u);
    g_stp64_d(c, 0x657eb6u);
    g_stp64_d(c, 0x697e74u);
    g_stp64_d(c, 0x6d7fddu);
    g_addi64(c, 0x1b03fdu);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x3bu);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1ee9fu);
    if (COND_EQ(c)) { goto L_423d140; }
    g_ld8_u(c, 0x298u);
    c->x[8] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[23] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2bfau);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffffull) | 0x555000000000000ull);
    g_addsub_is(c, 0x96b1fu);
    g_st64_u(c, 0xfe8u);
    if (COND_EQ(c)) { goto L_423d148; }
    g_addsub_is(c, 0xacb1fu);
    g_mov64(c, 0x288u);
    if (COND_EQ(c)) { goto L_423d14c; }
    g_addsub_is(c, 0xe4b1fu);
    if (COND_NE(c)) { goto L_423d2b4; }
    g_mov64(c, 0x288u);
    c->x[23] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1d118u);
    goto L_423d14c;
L_423d140:;
    g_mov64(c, 0x295u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_423d148:;
    g_mov64(c, 0x288u);
L_423d14c:;
    g_addsub_is(c, 0xacb1fu);
    if (COND_NE(c)) { goto L_423d15c; }
    g_ldst_s(c, 0x1d118u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] | 0x2u);
L_423d15c:;
    g_addsub_is(c, 0x96b1fu);
    g_csel(c, 0x28a115u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_423d2ac; }
    g_ldp64_d(c, 0x16928u);
    c->x[22] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    g_ld8_u(c, 0x2b9u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x342u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)((c->x[22] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[19] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    c->x[30] = 0x423d198ull; f_423d0c8(c);
    g_ldp64_d(c, 0x16928u);
    g_st64_u(c, 0xbe0u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    g_addsub_rs(c, 0x1d41fu);
    g_mov64(c, 0x295u);
    g_st64_u(c, 0x2fe8u);
    if (COND_EQ(c)) { c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c)); }
    g_ld64_u(c, 0x1755u);
    g_addsub_is(c, 0x8cb3fu);
    g_st32_u(c, 0x33f8u);
    g_st32_u(c, 0x3bf9u);
    if (COND_NE(c)) { goto L_423d280; }
    g_addi64(c, 0x206b6u);
L_423d1d4:;
    g_mov64(c, 0x2b8u);
    g_ldst_s(c, 0x1e0df14u);
    g_st64_u(c, 0x1758u);
    if (c->x[20] == 0) { goto L_423d26c; }
    g_ldst_s(c, 0x1e81eb9u);
    g_addsub_rs(c, 0x1d33fu);
    if (COND_EQ(c)) { goto L_423d22c; }
L_423d1f0:;
    g_addi64(c, 0x3073au);
    g_ldst_s(c, 0x1e80ebau);
    g_ldst_s(c, 0x1e81328u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423d208; }
    g_ldst_s(c, 0x1f81f20u);
    c->x[30] = 0x423d208ull; f_42cc1bc(c);
L_423d208:;
    g_ld8_u(c, 0x348u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423d218; }
    g_ldst_s(c, 0x1e01f20u);
    c->x[30] = 0x423d218ull; f_42cc1bc(c);
L_423d218:;
    g_ldst_s(c, 0x1e81eb9u);
    g_addsub_rs(c, 0x1d33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423d1f0; }
    g_ld64_u(c, 0x314u);
    g_ld64_u(c, 0x2bfau);
L_423d22c:;
    g_ldst_s(c, 0x1f81ea8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_423d260; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_423d260; }
    g_ldst_s(c, 0x1f01ea9u);
    g_ld64_u(c, 0x8010au);
    g_ld32_u(c, 0x3bf9u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_423d26c; }
    g_st64_u(c, 0x80114u);
    goto L_423d26c;
L_423d260:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x423d268ull; f_42cc1bc(c);
    g_ld32_u(c, 0x3bf9u);
L_423d26c:;
    g_ld64_u(c, 0x1755u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423d1d4; }
    g_ld32_u(c, 0x33f8u);
    g_mov64(c, 0x2d5u);
L_423d280:;
    g_ld64_u(c, 0x1b49u);
    g_ld64_u(c, 0xf54u);
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_CS(c)) { goto L_423d3a0; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_stp64_d(c, 0x5569fu);
    v_st_u(c, 0x12a0u);
    g_ld64_u(c, 0x1748u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x1748u);
    goto L_423d504;
L_423d2ac:;
    g_mov64(c, 0x295u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_423d2b4:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x342u);
    c->x[30] = 0x423d2c4ull; f_426670c(c);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c)); }
    g_ld8_u(c, 0x288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x41u);
    g_addsub_is(c, 0x2891fu);
    if (COND_HI(c)) { c->pc = 0x4246ba4u; TAIL_CALL(f_423d0c8_c17(c)); }
    c->x[9] = (uint64_t)(0x45c2000ull);
    g_st64_u(c, 0x1ffbu);
    g_addi64(c, 0x888129u);
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x423d2f8u: goto L_423d2f8; case 0x423dde4u: c->pc = 0x423dde4u; TAIL_CALL(f_423d0c8_c1(c)); case 0x423de64u: c->pc = 0x423de64u; TAIL_CALL(f_423d0c8_c1(c)); case 0x423df10u: c->pc = 0x423df10u; TAIL_CALL(f_423d0c8_c1(c)); case 0x423df78u: c->pc = 0x423df78u; TAIL_CALL(f_423d0c8_c1(c)); case 0x423e090u: c->pc = 0x423e090u; TAIL_CALL(f_423d0c8_c1(c)); case 0x423e0f0u: c->pc = 0x423e0f0u; TAIL_CALL(f_423d0c8_c1(c)); case 0x423e170u: c->pc = 0x423e170u; TAIL_CALL(f_423d0c8_c1(c)); case 0x423e1f4u: c->pc = 0x423e1f4u; TAIL_CALL(f_423d0c8_c1(c)); case 0x423e780u: c->pc = 0x423e780u; TAIL_CALL(f_423d0c8_c2(c)); case 0x423e7e8u: c->pc = 0x423e7e8u; TAIL_CALL(f_423d0c8_c2(c)); case 0x423e8c0u: c->pc = 0x423e8c0u; TAIL_CALL(f_423d0c8_c2(c)); case 0x4246ba4u: c->pc = 0x4246ba4u; TAIL_CALL(f_423d0c8_c17(c)); default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_423d2f8:;
    g_addi64(c, 0x1295u);
    g_addsub_rs(c, 0x1eebfu);
    if (COND_EQ(c)) { c->pc = 0x423e7e0u; TAIL_CALL(f_423d0c8_c2(c)); }
    g_ld8_u(c, 0x2a8u);
    g_addsub_is(c, 0xbe91fu);
    if (COND_NE(c)) { c->pc = 0x423eab8u; TAIL_CALL(f_423d0c8_c2(c)); }
    g_ld64_u(c, 0x2bfau);
    g_addi64(c, 0x2295u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x342u);
    c->x[30] = 0x423d328ull; f_423d0c8(c);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { c->pc = 0x423ea48u; TAIL_CALL(f_423d0c8_c2(c)); }
    g_ldp64_d(c, 0x16909u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { c->pc = 0x4241bfcu; TAIL_CALL(f_423d0c8_c8(c)); }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ldst_s(c, 0x1700fbfu);
    g_addi64(c, 0x1750bu);
    v_st_s(c, 0xb013a0u);
    g_ldst_s(c, 0x1e81109u);
    g_ldp64_d(c, 0xfd210au);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[12] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82989u);
    g_csel(c, 0x82177u);
    g_addsub_is(c, 0x4d3fu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x9a135u);
    g_addsub_is(c, 0x206bfu);
    if (COND_CC(c)) { c->pc = 0x4241d20u; TAIL_CALL(f_423d0c8_c8(c)); }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x423d39cull; f_42c84dc(c);
    c->pc = 0x4241d40u; TAIL_CALL(f_423d0c8_c8(c));
L_423d3a0:;
    g_ld64_u(c, 0x1348u);
    g_addi64(c, 0x38356u);
    c->x[10] = (uint64_t)(c->x[21] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1155u);
    c->x[10] = (uint64_t)(ROR64(c->x[21], 59) & 0x1full);
    if (c->x[10] == 0) { goto L_423d3e4; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x423d3dcull; f_42c84dc(c);
    g_ld64_u(c, 0x1348u);
    g_ld64_u(c, 0x1b49u);
L_423d3e4:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(0ull | 0x3fffffffffffffeull);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1a97fu);
    if (COND_HI(c)) { goto L_423d408; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    g_csel(c, 0x9a6b5u);
    goto L_423d40c;
L_423d408:;
    c->x[21] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_423d40c:;
    g_ld64_u(c, 0x1749u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xdf76dfu);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[21] == 0) { goto L_423d454; }
    g_ld64_u(c, 0x2c9u);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_423d44c; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x423d448ull; f_42c052c(c);
    goto L_423d454;
L_423d44c:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_423d454:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[24] << 5));
    c->x[10] = (uint64_t)(c->x[0] + (c->x[21] << 5));
    g_addi64(c, 0x2010bu);
    g_stp64_d(c, 0xd97500u);
    g_ldst_s(c, 0x1780faau);
    g_st64_u(c, 0x11fu);
    g_st64_u(c, 0xd14u);
    v_st_s(c, 0x41100u);
    g_ldp64_d(c, 0x96989u);
    g_ldst_s(c, 0x1700fabu);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_EQ(c)) { goto L_423d4d8; }
    g_ld32_u(c, 0x33f8u);
L_423d48c:;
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
    g_ldst_s(c, 0x1681fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1680fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423d48c; }
    g_ldp64_d(c, 0x9692cu);
    g_ldp64_d(c, 0xdd754bu);
    goto L_423d4e0;
L_423d4d8:;
    g_ld32_u(c, 0x33f8u);
    g_mov64(c, 0x12cu);
L_423d4e0:;
    g_ldst_s(c, 0x1680facu);
    g_addi64(c, 0xa07a0u);
    g_ld64_u(c, 0x1b4du);
    g_stp64_d(c, 0x96968u);
    g_ldst_s(c, 0x1700fa9u);
    g_st64_u(c, 0x1b4au);
    g_ldst_s(c, 0x1780fadu);
    g_ldst_s(c, 0x1600facu);
    c->x[30] = 0x423d504ull; f_42664c0(c);
L_423d504:;
    g_ld64_u(c, 0x2fe8u);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_CS(c)) { c->pc = 0x423ddbcu; TAIL_CALL(f_423d0c8_c1(c)); }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0x2u);
    v_modimm(c, 0, 1, 1, 0x0ull);
    c->x[21] = (uint32_t)(0u | 0x30u);
    g_st32_u(c, 0x4be8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0x4u);
    g_st32_u(c, 0x43e8u);
    goto L_423d828;
L_423d52c:;
    c->x[9] = (uint64_t)(c->x[22] + c->x[0]);
    g_st64_u(c, 0x80109u);
L_423d534:;
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[10] = (uint32_t)(0u | 0x30u);
    c->x[24] = (uint64_t)(c->x[22] + c->x[23] * c->x[8]);
    c->x[12] = (uint64_t)(c->x[22] + c->x[21] * c->x[8]);
    g_st64_u(c, 0xb1fu);
    v_st_u(c, 0x1301u);
    g_ld8_u(c, 0x288u);
    g_st64_u(c, 0x17ecu);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423d56c; }
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0xb08u);
    v_ld_u(c, 0x1280u);
    v_st_u(c, 0x1300u);
    goto L_423d61c;
L_423d56c:;
    c->x[8] = (uint64_t)(0ull + c->x[19] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[27] + c->x[8]);
    g_ldp64_d(c, 0x32114u);
    g_st64_u(c, 0x13e8u);
    g_addsub_is(c, 0x2069fu);
    if (COND_CC(c)) { goto L_423d5b4; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x423d5a4ull; f_42c84dc(c);
    goto L_423d5d0;
L_423d5a8:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423d7d8; }
    g_addi64(c, 0x1009u);
    goto L_423d7e0;
L_423d5b4:;
    g_addsub_is(c, 0x2ee9fu);
    if (COND_CS(c)) { goto L_423d5d0; }
    g_mov64(c, 0x31au);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14348u);
    if (c->x[20] != 0) { goto L_423d5fc; }
    goto L_423d60c;
L_423d5d0:;
    g_addi64(c, 0x10288u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x320u);
    c->x[30] = 0x423d5e0ull; f_42c052c(c);
    c->x[8] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x1au);
    c->x[8] = (uint64_t)(c->x[22] + c->x[23] * c->x[8]);
    c->x[9] = (uint64_t)(c->x[25] | 0x1ull);
    g_ld32_u(c, 0x3bf9u);
    g_stp64_d(c, 0x32354u);
    g_st64_u(c, 0x309u);
L_423d5fc:;
    g_ld64_u(c, 0x13e1u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
L_423d60c:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x18535fu);
    g_ld64_u(c, 0x17ecu);
    c->x[10] = (uint32_t)(0u | 0x30u);
L_423d61c:;
    c->x[26] = (uint64_t)(c->x[22] + c->x[23] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[27] + c->x[19] * c->x[10]);
    g_ldst_s(c, 0x18cf5fu);
    v_st_s(c, 0x41341u);
    g_ldst_s(c, 0x18d109u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423d648; }
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0xb49u);
    v_ld_u(c, 0x1100u);
    v_st_u(c, 0x1340u);
    goto L_423d6e4;
L_423d648:;
    c->x[8] = (uint64_t)(c->x[27] + c->x[19] * c->x[10]);
    g_ldp64_d(c, 0x922b4u);
    g_addsub_is(c, 0x2069fu);
    if (COND_CC(c)) { goto L_423d67c; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x423d678ull; f_42c84dc(c);
    goto L_423d698;
L_423d67c:;
    g_addsub_is(c, 0x2ee9fu);
    if (COND_CS(c)) { goto L_423d698; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14348u);
    g_mov64(c, 0x35bu);
    if (c->x[20] != 0) { goto L_423d6c4; }
    goto L_423d6d8;
L_423d698:;
    g_addi64(c, 0x10288u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x320u);
    c->x[30] = 0x423d6a8ull; f_42c052c(c);
    c->x[8] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x1bu);
    c->x[8] = (uint64_t)(c->x[22] + c->x[23] * c->x[8]);
    c->x[9] = (uint64_t)(c->x[25] | 0x1ull);
    g_ld32_u(c, 0x3bf9u);
    g_stp64_d(c, 0x92374u);
    g_st64_u(c, 0x349u);
L_423d6c4:;
    g_mov64(c, 0x360u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
    g_mov64(c, 0x37au);
L_423d6d8:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x18535fu);
    g_ld64_u(c, 0x17ecu);
L_423d6e4:;
    g_ldp64_d(c, 0xf97134u);
    g_ld64_u(c, 0x2bfau);
    g_addi64(c, 0x30308u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_423d744; }
L_423d6f8:;
    g_ldst_s(c, 0x1e01d2au);
    g_ldst_s(c, 0x1e00f0au);
    v_ld_s(c, 0xe81120u);
    v_st_s(c, 0xe81300u);
    g_ldst_s(c, 0x1f81d2au);
    g_ldst_s(c, 0x1d00d3fu);
    v_st_s(c, 0xec1121u);
    g_ldst_s(c, 0x1f80f0au);
    g_addi64(c, 0x3052au);
    v_ld_s(c, 0xf41120u);
    g_addsub_rs(c, 0x1aa9fu);
    v_st_s(c, 0xf41300u);
    g_addi64(c, 0x30718u);
    v_st_s(c, 0xf81121u);
    g_ldst_s(c, 0x1e80d3fu);
    g_mov64(c, 0x149u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423d6f8; }
    g_ldp64_d(c, 0xf97296u);
    goto L_423d748;
L_423d744:;
    g_mov64(c, 0x296u);
L_423d748:;
    g_ldst_s(c, 0x1f01f95u);
    g_addsub_rs(c, 0x1da9fu);
    g_stp64_d(c, 0xf97118u);
    g_ldst_s(c, 0x1f00f8cu);
    g_ld32_u(c, 0x33f8u);
    if (COND_EQ(c)) { goto L_423d798; }
L_423d760:;
    g_ldst_s(c, 0x1e81288u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423d774; }
    g_ldst_s(c, 0x1f81e80u);
    c->x[30] = 0x423d770ull; f_42cc1bc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
L_423d774:;
    g_ldst_s(c, 0x1d01288u);
    g_addi64(c, 0x30697u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423d78c; }
    g_ldst_s(c, 0x1e01e80u);
    c->x[30] = 0x423d788ull; f_42cc1bc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
L_423d78c:;
    g_addsub_rs(c, 0x1dedfu);
    g_mov64(c, 0x2f4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423d760; }
L_423d798:;
    if (c->x[22] == 0) { c->pc = 0x423dda8u; TAIL_CALL(f_423d0c8_c1(c)); }
    g_ldst_s(c, 0x1f81f88u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_HI(c)) { goto L_423d7c8; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_423d7c8; }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_NE(c)) { c->pc = 0x423dda8u; TAIL_CALL(f_423d0c8_c1(c)); }
    g_st64_u(c, 0x80116u);
    c->pc = 0x423dda8u; TAIL_CALL(f_423d0c8_c1(c));
L_423d7c8:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x423d7d0ull; f_42cc1bc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    c->pc = 0x423dda8u; TAIL_CALL(f_423d0c8_c1(c));
L_423d7d8:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[19] * c->x[21]);
    g_ld64_u(c, 0x929u);
L_423d7e0:;
    c->x[11] = 0x45c37e9ull;
    c->x[10] = (uint64_t)(c->x[9] + c->x[3]);
    c->x[12] = (uint32_t)(0x74u);
    g_ld64_u(c, 0x16bu);
    g_st8_u(c, 0x214cu);
    g_st64_u(c, 0x14bu);
    g_addi64(c, 0x906au);
    g_ld8_u(c, 0xbu);
    if (((c->x[11] >> 0) & 1) != 0) { goto L_423d818; }
    c->x[8] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x8u);
    g_ldst_x(c, 0x18293fu);
    c->pc = 0x423db24u; TAIL_CALL(f_423d0c8_c1(c));
L_423d818:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[19] * c->x[21]);
    g_st64_u(c, 0x50au);
    g_ldst_x(c, 0x18293fu);
    c->pc = 0x423db24u; TAIL_CALL(f_423d0c8_c1(c));
L_423d828:;
    g_addsub_is(c, 0x8cb3fu);
    if (COND_NE(c)) { goto L_423d84c; }
    g_ld64_u(c, 0x349u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[19] * c->x[21]);
    g_ldst_s(c, 0x18d00au);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_423d884; }
    g_addi64(c, 0x100cu);
    c->x[8] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_423d890;
L_423d84c:;
    g_addsub_is(c, 0x96b1fu);
    if (COND_NE(c)) { c->pc = 0x423d9e4u; TAIL_CALL(f_423d0c8_c1(c)); }
    g_ld64_u(c, 0x348u);
    c->x[1] = (uint32_t)(0x16u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[19] * c->x[21]);
    g_ld8_u(c, 0x9u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_423d874; }
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_423d874:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423d8b8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_423d8c4;
L_423d884:;
    c->x[8] = (uint64_t)(0ull + c->x[19] * c->x[21]);
    c->x[11] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldp64_d(c, 0x92d88u);
L_423d890:;
    g_addi64(c, 0x250bu);
    g_ldst_x(c, 0x1a2d8cu);
    g_addsub_is(c, 0x4c99fu);
    if (COND_NE(c)) { goto L_423d8a8; }
    g_addi64(c, 0x3514u);
    goto L_423d918;
L_423d8a8:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_423d8fc; }
    g_addi64(c, 0x1009u);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_423d908;
L_423d8b8:;
    c->x[10] = (uint64_t)(0ull + c->x[19] * c->x[21]);
    c->x[10] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld64_u(c, 0x543u);
L_423d8c4:;
    c->x[10] = (uint64_t)(c->x[1] - c->x[3]);
    g_addsub_is(c, 0xcd5fu);
    if (COND_CS(c)) { goto L_423d994; }
    c->x[8] = (uint32_t)(0u | 0x6u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[7] = (uint64_t)(0x45c3000ull);
    c->x[2] = (uint64_t)(c->x[8] + c->x[3]);
    c->x[6] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x64u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x7d80e7u);
    c->x[30] = 0x423d8f4ull; f_424a8d4(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    c->pc = 0x423d9e4u; TAIL_CALL(f_423d0c8_c1(c));
L_423d8fc:;
    c->x[10] = (uint64_t)(0ull + c->x[19] * c->x[21]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    g_ldp64_d(c, 0x9252au);
L_423d908:;
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    g_ldst_s(c, 0x1ff1129u);
    g_addsub_is(c, 0x4c93fu);
    g_csel(c, 0x82174u);
L_423d918:;
    g_addsub_is(c, 0x96b1fu);
    if (COND_NE(c)) { goto L_423d938; }
    c->x[2] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x281u);
    g_addi64(c, 0x7d8042u);
    c->x[30] = 0x423d934ull; f_424a798(c);
    g_addi64(c, 0x6294u);
L_423d938:;
    g_ld32_u(c, 0x4be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_423d964; }
    g_ld64_u(c, 0x348u);
    c->x[2] = (uint64_t)(0x45c3000ull);
    g_mov64(c, 0x281u);
    g_addi64(c, 0x7df042u);
    c->x[3] = (uint32_t)(0x9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[19] * c->x[21]);
    g_addi64(c, 0x18100u);
    c->x[30] = 0x423d960ull; f_424a798(c);
    g_addi64(c, 0x9294u);
L_423d964:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ld32_u(c, 0x43e8u);
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x423db24u; TAIL_CALL(f_423d0c8_c1(c)); }
    g_ld64_u(c, 0x348u);
    c->x[2] = (uint64_t)(0x45c3000ull);
    g_mov64(c, 0x281u);
    g_addi64(c, 0x7e9042u);
    c->x[3] = (uint32_t)(0x9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[19] * c->x[21]);
    g_addi64(c, 0x18100u);
    c->x[30] = 0x423d990ull; f_424a798(c);
    c->pc = 0x423db20u; TAIL_CALL(f_423d0c8_c1(c));
L_423d994:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423d9a0; }
    g_addi64(c, 0x1009u);
    goto L_423d9a8;
L_423d9a0:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[19] * c->x[21]);
    g_ld64_u(c, 0x929u);
L_423d9a8:;
    c->x[10] = (uint64_t)(c->x[9] + c->x[3]);
    c->x[11] = (uint32_t)(0x7473u);
    g_st16_u(c, 0x94bu);
    c->x[11] = (uint32_t)(0x6e6f0000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x6320u);
    g_st32_u(c, 0x14bu);
    g_addi64(c, 0x606au);
    g_ld8_u(c, 0xbu);
    if (((c->x[11] >> 0) & 1) != 0) { c->pc = 0x423d9d8u; TAIL_CALL(f_423d0c8_c1(c)); }
    c->x[8] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x8u);
    c->pc = 0x423d9e0u; TAIL_CALL(f_423d0c8_c1(c));
}
static __attribute__((noinline, unused)) void f_423d0c8_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x423d9d8u) { switch ((uint32_t)c->pc) { case 0x423d9e0u: goto L_423d9e0; case 0x423d9e4u: goto L_423d9e4; case 0x423db20u: goto L_423db20; case 0x423db24u: goto L_423db24; case 0x423dda8u: goto L_423dda8; case 0x423ddbcu: goto L_423ddbc; case 0x423ddc0u: goto L_423ddc0; case 0x423dde4u: goto L_423dde4; case 0x423de64u: goto L_423de64; case 0x423df10u: goto L_423df10; case 0x423df78u: goto L_423df78; case 0x423e090u: goto L_423e090; case 0x423e0f0u: goto L_423e0f0; case 0x423e170u: goto L_423e170; case 0x423e1f4u: goto L_423e1f4; case 0x423e288u: goto L_423e288; case 0x423e28cu: goto L_423e28c; default: TAIL_CALL(rt_dispatch(c)); } }
L_423d9d8:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[19] * c->x[21]);
    g_st64_u(c, 0x50au);
L_423d9e0:;
    g_ldst_x(c, 0x18293fu);
L_423d9e4:;
    g_ld32_u(c, 0x4be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_423dab0; }
    g_ld64_u(c, 0x348u);
    c->x[1] = (uint32_t)(0x16u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[19] * c->x[21]);
    g_ld8_u(c, 0x9u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_423da0c; }
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_423da0c:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423da1c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_423da28;
L_423da1c:;
    c->x[10] = (uint64_t)(0ull + c->x[19] * c->x[21]);
    c->x[10] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld64_u(c, 0x543u);
L_423da28:;
    c->x[10] = (uint64_t)(c->x[1] - c->x[3]);
    g_addsub_is(c, 0x12d5fu);
    if (COND_CS(c)) { goto L_423da5c; }
    c->x[6] = (uint32_t)(0x9u);
    c->x[8] = (uint64_t)(c->x[6] - c->x[1]);
    c->x[7] = (uint64_t)(0x45c3000ull);
    c->x[2] = (uint64_t)(c->x[8] + c->x[3]);
    g_mov64(c, 0x64u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x7df0e7u);
    c->x[30] = 0x423da54ull; f_424a8d4(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    goto L_423dab0;
L_423da5c:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423da68; }
    g_addi64(c, 0x1009u);
    goto L_423da70;
L_423da68:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[19] * c->x[21]);
    g_ld64_u(c, 0x929u);
L_423da70:;
    c->x[11] = 0x45c37dfull;
    c->x[10] = (uint64_t)(c->x[9] + c->x[3]);
    c->x[12] = (uint32_t)(0x65u);
    g_ld64_u(c, 0x16bu);
    g_st8_u(c, 0x214cu);
    g_st64_u(c, 0x14bu);
    g_addi64(c, 0x906au);
    g_ld8_u(c, 0xbu);
    if (((c->x[11] >> 0) & 1) != 0) { goto L_423daa4; }
    c->x[8] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x8u);
    goto L_423daac;
L_423daa4:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[19] * c->x[21]);
    g_st64_u(c, 0x50au);
L_423daac:;
    g_ldst_x(c, 0x18293fu);
L_423dab0:;
    g_ld32_u(c, 0x43e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_423db24; }
    g_ld64_u(c, 0x348u);
    c->x[1] = (uint32_t)(0x16u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[19] * c->x[21]);
    g_ld8_u(c, 0x9u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_423dad8; }
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_423dad8:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423dae8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_423daf4;
L_423dae8:;
    c->x[10] = (uint64_t)(0ull + c->x[19] * c->x[21]);
    c->x[10] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld64_u(c, 0x543u);
L_423daf4:;
    c->x[10] = (uint64_t)(c->x[1] - c->x[3]);
    g_addsub_is(c, 0x12d5fu);
    if (COND_CS(c)) { c->pc = 0x423d5a8u; TAIL_CALL(f_423d0c8_c0(c)); }
    c->x[6] = (uint32_t)(0x9u);
    c->x[8] = (uint64_t)(c->x[6] - c->x[1]);
    c->x[7] = (uint64_t)(0x45c3000ull);
    c->x[2] = (uint64_t)(c->x[8] + c->x[3]);
    g_mov64(c, 0x64u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x7e90e7u);
    c->x[30] = 0x423db20ull; f_424a8d4(c);
L_423db20:;
    v_modimm(c, 0, 1, 1, 0x0ull);
L_423db24:;
    g_ld64_u(c, 0x175cu);
    g_ld64_u(c, 0x35bu);
    g_ldp64_d(c, 0xfb7137u);
    c->x[20] = (uint64_t)(c->x[27] + c->x[19] * c->x[21]);
    g_addsub_rs(c, 0x1a6ffu);
    if (COND_EQ(c)) { goto L_423db60; }
    g_st64_u(c, 0xaffu);
    v_st_u(c, 0x12e1u);
    g_ld8_u(c, 0x288u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423dc00; }
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0xae8u);
    v_ld_u(c, 0x1280u);
    v_st_u(c, 0x12e0u);
    goto L_423dcdc;
L_423db60:;
    g_ldst_s(c, 0x1e01f88u);
    c->x[22] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[22] = (uint64_t)((c->x[22] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[11] = (uint64_t)(0ull | 0x1ull);
    c->x[24] = (uint32_t)(0u | 0x30u);
    c->x[10] = (uint64_t)(c->x[23] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    c->x[21] = (uint64_t)(c->x[11] + c->x[10] * c->x[22]);
    c->x[10] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x555000000000000ull);
    g_addsub_rs(c, 0x1aabfu);
    if (COND_LS(c)) { goto L_423dbbc; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    c->x[2] = (uint32_t)(0x130u);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x423dbb0ull; f_42c84dc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_s(c, 0x1e01f88u);
    g_ldst_s(c, 0x1f01f89u);
L_423dbbc:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x2aa000000000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_423dc38; }
    g_ldst_s(c, 0x1e81f8au);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1d53fu);
    g_csel(c, 0x9a6b5u);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    if (c->x[21] != 0) { goto L_423dc50; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->pc = 0x423d534u; TAIL_CALL(f_423d0c8_c0(c));
L_423dc00:;
    c->x[8] = (uint64_t)(0ull + c->x[19] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[27] + c->x[8]);
    g_ldp64_d(c, 0x322b4u);
    g_addsub_is(c, 0x2069fu);
    if (COND_CC(c)) { goto L_423dc7c; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x423dc34ull; f_42c84dc(c);
    goto L_423dc98;
L_423dc38:;
    g_ldst_s(c, 0x1e81f89u);
    c->x[21] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[21] = (uint64_t)((c->x[21] & 0xffffffffffffull) | 0x555000000000000ull);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[22]);
L_423dc50:;
    g_ldst_s(c, 0x1f81f88u);
    c->x[0] = (uint64_t)(0ull + c->x[21] * c->x[24]);
    g_ld64_u(c, 0x80116u);
    g_addi64(c, 0x1909u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[22]);
    g_addsub_rs(c, 0x1813fu);
    if (COND_CS(c)) { c->pc = 0x423d52cu; TAIL_CALL(f_423d0c8_c0(c)); }
    c->x[30] = 0x423dc70ull; f_42c052c(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_mov64(c, 0x16u);
    c->pc = 0x423d534u; TAIL_CALL(f_423d0c8_c0(c));
L_423dc7c:;
    g_addsub_is(c, 0x2ee9fu);
    if (COND_CS(c)) { goto L_423dc98; }
    g_mov64(c, 0x2f6u);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x142c8u);
    if (c->x[20] != 0) { goto L_423dcc0; }
    goto L_423dcd0;
L_423dc98:;
    g_addi64(c, 0x10288u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x300u);
    c->x[30] = 0x423dca8ull; f_42c052c(c);
    g_st64_u(c, 0x6f4u);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(c->x[24] | 0x1ull);
    g_ld32_u(c, 0x33f8u);
    g_st64_u(c, 0xaf6u);
    g_st64_u(c, 0x2e8u);
L_423dcc0:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
L_423dcd0:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    c->x[21] = (uint32_t)(0u | 0x30u);
    g_ldst_x(c, 0x1852dfu);
L_423dcdc:;
    c->x[8] = (uint64_t)(0ull + c->x[19] * c->x[21]);
    g_mov64(c, 0x2f6u);
    c->x[8] = (uint64_t)(c->x[27] + c->x[8]);
    g_ldst_s(c, 0x18cedfu);
    v_st_s(c, 0x412c1u);
    g_ldst_s(c, 0x18d109u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423dd0c; }
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0xac9u);
    v_ld_u(c, 0x1100u);
    v_st_u(c, 0x12c0u);
    goto L_423dd9c;
L_423dd0c:;
    c->x[8] = (uint64_t)(0ull + c->x[19] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[27] + c->x[8]);
    g_ldp64_d(c, 0x922b4u);
    g_addsub_is(c, 0x2069fu);
    if (COND_CC(c)) { goto L_423dd44; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x423dd40ull; f_42c84dc(c);
    goto L_423dd5c;
L_423dd44:;
    g_addsub_is(c, 0x2ee9fu);
    if (COND_CS(c)) { goto L_423dd5c; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x142c8u);
    if (c->x[20] != 0) { goto L_423dd84; }
    goto L_423dd94;
L_423dd5c:;
    g_addi64(c, 0x10288u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x300u);
    c->x[30] = 0x423dd6cull; f_42c052c(c);
    g_st64_u(c, 0x12f4u);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(c->x[24] | 0x1ull);
    g_ld32_u(c, 0x33f8u);
    g_st64_u(c, 0x16f6u);
    g_st64_u(c, 0xee8u);
L_423dd84:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
L_423dd94:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x1852dfu);
L_423dd9c:;
    g_ldst_s(c, 0x1e81f88u);
    g_addi64(c, 0x30108u);
    g_ldst_s(c, 0x1e80f88u);
L_423dda8:;
    g_ld64_u(c, 0x2fe8u);
    g_addi64(c, 0x1273u);
    g_addsub_rs(c, 0x1a27fu);
    c->x[21] = (uint32_t)(0u | 0x30u);
    if (COND_CC(c)) { c->pc = 0x423d828u; TAIL_CALL(f_423d0c8_c0(c)); }
L_423ddbc:;
    g_ld64_u(c, 0xbf5u);
L_423ddc0:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x6d7fddu);
    g_ldp64_d(c, 0x697e74u);
    g_ldp64_d(c, 0x657eb6u);
    g_ldp64_d(c, 0x617ef8u);
    g_ldp64_d(c, 0x5d7f3au);
    g_ldp64_d(c, 0x597f7cu);
    g_addi64(c, 0x1c03ffu);
    return;
L_423dde4:;
    g_ld64_u(c, 0x2bfau);
    c->x[28] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x361u);
    c->x[28] = (uint64_t)((c->x[28] & 0xffffffffffff0000ull) | 0xaaabull);
    g_ldp64_d(c, 0x16928u);
    g_mov64(c, 0x342u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[28]);
    c->x[30] = 0x423de10ull; f_424dd94(c);
    g_ldp64_d(c, 0x16928u);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[28]);
    g_addsub_rs(c, 0x1d2dfu);
    g_mov64(c, 0x295u);
    g_st64_u(c, 0x2fe8u);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_423ddc0; }
    g_ldp64_d(c, 0xb692au);
    g_ld64_u(c, 0xf53u);
    g_st64_u(c, 0x1bf6u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { c->pc = 0x423ea50u; TAIL_CALL(f_423d0c8_c2(c)); }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_stp64_d(c, 0x52a7fu);
    v_st_u(c, 0x1140u);
    g_ld64_u(c, 0x1748u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x1748u);
    c->pc = 0x423f2a4u; TAIL_CALL(f_423d0c8_c3(c));
L_423de64:;
    g_addi64(c, 0x1288u);
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_EQ(c)) { c->pc = 0x4246ba4u; TAIL_CALL(f_423d0c8_c17(c)); }
    g_ld8_u(c, 0x108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x54u);
    g_addsub_is(c, 0x4491fu);
    if (COND_HI(c)) { c->pc = 0x4246ba4u; TAIL_CALL(f_423d0c8_c17(c)); }
    c->x[9] = 0x45c28dcull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x423de94u: goto L_423de94; case 0x423f130u: c->pc = 0x423f130u; TAIL_CALL(f_423d0c8_c3(c)); case 0x423f16cu: c->pc = 0x423f16cu; TAIL_CALL(f_423d0c8_c3(c)); case 0x4246ba4u: c->pc = 0x4246ba4u; TAIL_CALL(f_423d0c8_c17(c)); default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_423de94:;
    g_ld64_u(c, 0x2be2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x423dea4ull; f_424f02c(c);
    g_mov64(c, 0x17u);
    g_addsub_rs(c, 0x1d2ffu);
    if (COND_EQ(c)) { c->pc = 0x4246ba4u; TAIL_CALL(f_423d0c8_c17(c)); }
    g_ld64_u(c, 0x2bf6u);
    g_ldp64_d(c, 0x15909u);
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x295u);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_423ddc0; }
    g_ld64_u(c, 0xec9u);
    g_addi64(c, 0x30501u);
    g_addi64(c, 0xd07a0u);
    g_addi64(c, 0x707a2u);
    g_ldst_s(c, 0x1900fa9u);
    c->x[30] = 0x423dedcull; f_424aa24(c);
    g_ldp64_d(c, 0xb5949u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { c->pc = 0x4242200u; TAIL_CALL(f_423d0c8_c9(c)); }
    g_ldp64_d(c, 0xcd7548u);
    g_ldst_s(c, 0x1481fabu);
    g_mov64(c, 0x2f5u);
    g_stp64_d(c, 0x12548u);
    g_ldst_s(c, 0x1401fa8u);
    g_stp64_d(c, 0x52568u);
    g_ld64_u(c, 0x16c8u);
    g_stp64_d(c, 0xcf77ffu);
    g_ldst_s(c, 0x1300fbfu);
    c->pc = 0x4245918u; TAIL_CALL(f_423d0c8_c15(c));
L_423df10:;
    g_ld64_u(c, 0x2bf8u);
    g_addi64(c, 0x1297u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x423df28ull; f_423d0c8(c);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1debfu);
    if (COND_EQ(c)) { c->pc = 0x423e7e0u; TAIL_CALL(f_423d0c8_c2(c)); }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x423df44ull; f_423d0c8(c);
    g_mov64(c, 0x17u);
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_EQ(c)) { c->pc = 0x423ea40u; TAIL_CALL(f_423d0c8_c2(c)); }
    g_ldp64_d(c, 0x16109u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CS(c)) { c->pc = 0x423ed10u; TAIL_CALL(f_423d0c8_c3(c)); }
    g_mov64(c, 0x295u);
    __asm__ volatile("" ::: "memory"); goto L_423ddc0;
L_423df78:;
    g_addi64(c, 0x1295u);
    g_addsub_rs(c, 0x1eebfu);
    if (COND_EQ(c)) { c->pc = 0x423e7e0u; TAIL_CALL(f_423d0c8_c2(c)); }
    g_ld64_u(c, 0x2bfau);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x342u);
    c->x[30] = 0x423df98ull; f_42657a4(c);
    g_mov64(c, 0x17u);
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_EQ(c)) { c->pc = 0x423ea40u; TAIL_CALL(f_423d0c8_c2(c)); }
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x342u);
    c->x[30] = 0x423dfb4ull; f_423d0c8(c);
    g_addsub_rs(c, 0x1dc1fu);
    if (COND_EQ(c)) { c->pc = 0x423f0a4u; TAIL_CALL(f_423d0c8_c3(c)); }
    g_ldp64_d(c, 0x16909u);
    c->x[19] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[19] = (uint64_t)((c->x[19] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[19]);
    g_addsub_is(c, 0x4d3fu);
    g_mov64(c, 0x295u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_423ddc0; }
    g_mov64(c, 0x15u);
    g_addi64(c, 0x30501u);
    g_addi64(c, 0x707a0u);
    c->x[30] = 0x423dff0ull; f_424a694(c);
    g_ld64_u(c, 0x754u);
    g_addi64(c, 0x30696u);
    g_mov64(c, 0x297u);
L_423dffc:;
    g_addi64(c, 0x306f8u);
    g_st64_u(c, 0x758u);
    g_ldst_s(c, 0x1e812e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423e014; }
    g_ldst_s(c, 0x1f81ee0u);
    c->x[30] = 0x423e014ull; f_42cc1bc(c);
L_423e014:;
    g_ld8_u(c, 0x308u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423e024; }
    g_ldst_s(c, 0x1e01ee0u);
    c->x[30] = 0x423e024ull; f_42cc1bc(c);
L_423e024:;
    g_ld64_u(c, 0x757u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423dffc; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ldst_s(c, 0x1700fbfu);
    g_addi64(c, 0x5f68au);
    v_st_s(c, 0xb013a0u);
    g_ldst_s(c, 0x1a01288u);
    g_ldp64_d(c, 0xeb5169u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[12] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82588u);
    g_csel(c, 0x82d56u);
    g_addsub_is(c, 0x12d1fu);
    c->x[9] = (uint32_t)(0x9u);
    g_csel(c, 0x9a514u);
    g_addsub_is(c, 0x2069fu);
    if (COND_CC(c)) { c->pc = 0x4241c7cu; TAIL_CALL(f_423d0c8_c8(c)); }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x423e08cull; f_42c84dc(c);
    c->pc = 0x4241c9cu; TAIL_CALL(f_423d0c8_c8(c));
L_423e090:;
    g_ld64_u(c, 0x2bf7u);
    g_addi64(c, 0x1295u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x423e0a8ull; f_423d0c8(c);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { c->pc = 0x423e7e0u; TAIL_CALL(f_423d0c8_c2(c)); }
    g_ldp64_d(c, 0x15d09u);
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x295u);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_423ddc0; }
    g_mov64(c, 0x100u);
    c->x[1] = (uint32_t)(0x16u);
    g_ldst_s(c, 0x1d0d009u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_423e0e0; }
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_423e0e0:;
    if (((c->x[9] >> 0) & 1) != 0) { c->pc = 0x423ee88u; TAIL_CALL(f_423d0c8_c3(c)); }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    c->pc = 0x423ee8cu; TAIL_CALL(f_423d0c8_c3(c));
L_423e0f0:;
    g_ld64_u(c, 0x2bfau);
    g_addi64(c, 0x1295u);
    c->x[19] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x361u);
    g_ldp64_d(c, 0x16928u);
    g_mov64(c, 0x342u);
    c->x[19] = (uint64_t)((c->x[19] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[19]);
    c->x[30] = 0x423e120ull; f_423d0c8(c);
    g_ldp64_d(c, 0x16928u);
    g_st64_u(c, 0x1fe0u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[19]);
    g_addsub_rs(c, 0x1d41fu);
    g_mov64(c, 0x295u);
    g_st64_u(c, 0x2fe8u);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_423ddc0; }
    g_ldp64_d(c, 0xb692au);
    g_ld64_u(c, 0xf53u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { c->pc = 0x423ebd4u; TAIL_CALL(f_423d0c8_c3(c)); }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_stp64_d(c, 0x52a7fu);
    v_st_u(c, 0x1140u);
    g_ld64_u(c, 0x1748u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x1748u);
    c->pc = 0x423f9d8u; TAIL_CALL(f_423d0c8_c4(c));
L_423e170:;
    g_ld64_u(c, 0x2bfau);
    g_addi64(c, 0x1295u);
    c->x[19] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x361u);
    g_ldp64_d(c, 0x16928u);
    g_mov64(c, 0x342u);
    c->x[19] = (uint64_t)((c->x[19] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[19]);
    c->x[30] = 0x423e1a0ull; f_423d0c8(c);
    g_ldp64_d(c, 0x16928u);
    g_mov64(c, 0x16u);
    g_st64_u(c, 0x23f5u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[19]);
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x295u);
    g_st64_u(c, 0x2fe8u);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_423ddc0; }
    g_ldp64_d(c, 0xb692au);
    g_ld64_u(c, 0xf53u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { c->pc = 0x423ec3cu; TAIL_CALL(f_423d0c8_c3(c)); }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_stp64_d(c, 0x52a7fu);
    v_st_u(c, 0x1140u);
    g_ld64_u(c, 0x1748u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x1748u);
    c->pc = 0x4240338u; TAIL_CALL(f_423d0c8_c5(c));
L_423e1f4:;
    g_addi64(c, 0x1295u);
    g_addsub_rs(c, 0x1eebfu);
    if (COND_EQ(c)) { c->pc = 0x423e7e0u; TAIL_CALL(f_423d0c8_c2(c)); }
    g_ld8_u(c, 0x2a8u);
    g_addsub_is(c, 0xb291fu);
    if (COND_NE(c)) { goto L_423e218; }
    g_addi64(c, 0x2295u);
    g_addsub_rs(c, 0x1eebfu);
    if (COND_EQ(c)) { c->pc = 0x423ea48u; TAIL_CALL(f_423d0c8_c2(c)); }
L_423e218:;
    g_ld64_u(c, 0x2bfau);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x342u);
    c->x[30] = 0x423e22cull; f_423d0c8(c);
    g_addsub_rs(c, 0x1d41fu);
    if (COND_EQ(c)) { c->pc = 0x423ef0cu; TAIL_CALL(f_423d0c8_c3(c)); }
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint32_t)(0x28u);
    g_st64_u(c, 0x7f4u);
    g_addsub_rs(c, 0x1ec1fu);
    g_ldst_s(c, 0x1700fbfu);
    v_st_s(c, 0xb013a0u);
    g_ldst_s(c, 0x16003a8u);
    g_addi64(c, 0xd07a8u);
    g_ldst_s(c, 0x310509u);
    if (COND_EQ(c)) { c->pc = 0x423e738u; TAIL_CALL(f_423d0c8_c2(c)); }
    g_addi64(c, 0xa07a8u);
    g_st32_u(c, 0x1bffu);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_addi64(c, 0xd07a9u);
    c->x[19] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    g_st64_u(c, 0x23e8u);
    c->x[8] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[19] = (uint64_t)((c->x[19] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[25] = (uint32_t)(0x16u);
    g_st64_u(c, 0x1be8u);
L_423e288:;
    g_mov64(c, 0x15u);
L_423e28c:;
    g_ld8_u(c, 0x2a8u);
    g_addsub_is(c, 0xa291fu);
    if (COND_LE(c)) { goto L_423e2b0; }
    g_addsub_is(c, 0xa491fu);
    if (COND_EQ(c)) { c->pc = 0x423e2d4u; TAIL_CALL(f_423d0c8_c2(c)); }
    g_addsub_is(c, 0xec91fu);
    if (COND_NE(c)) { c->pc = 0x423e2f8u; TAIL_CALL(f_423d0c8_c2(c)); }
    g_addi64(c, 0x12a8u);
    c->pc = 0x423e70cu; TAIL_CALL(f_423d0c8_c2(c));
L_423e2b0:;
    g_addsub_is(c, 0x9e91fu);
    if (COND_NE(c)) { c->pc = 0x423e2f0u; TAIL_CALL(f_423d0c8_c2(c)); }
    g_addi64(c, 0x12a0u);
    g_addsub_rs(c, 0x1ec1fu);
    if (COND_EQ(c)) { c->pc = 0x423e2f8u; TAIL_CALL(f_423d0c8_c2(c)); }
    g_ld8_u(c, 0x8u);
    g_addsub_is(c, 0x8a91fu);
    if (COND_NE(c)) { c->pc = 0x423e2f8u; TAIL_CALL(f_423d0c8_c2(c)); }
    c->pc = 0x423e720u; TAIL_CALL(f_423d0c8_c2(c));
}
static __attribute__((noinline, unused)) void f_423d0c8_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x423e2d4u) { switch ((uint32_t)c->pc) { case 0x423e2f0u: goto L_423e2f0; case 0x423e2f8u: goto L_423e2f8; case 0x423e70cu: goto L_423e70c; case 0x423e720u: goto L_423e720; case 0x423e738u: goto L_423e738; case 0x423e780u: goto L_423e780; case 0x423e7e0u: goto L_423e7e0; case 0x423e7e8u: goto L_423e7e8; case 0x423e8c0u: goto L_423e8c0; case 0x423ea40u: goto L_423ea40; case 0x423ea48u: goto L_423ea48; case 0x423ea50u: goto L_423ea50; case 0x423eab8u: goto L_423eab8; default: TAIL_CALL(rt_dispatch(c)); } }
L_423e2d4:;
    g_addi64(c, 0x12a0u);
    g_addsub_rs(c, 0x1ec1fu);
    if (COND_EQ(c)) { goto L_423e2f8; }
    g_ld8_u(c, 0x8u);
    g_addsub_is(c, 0x8a91fu);
    if (COND_NE(c)) { goto L_423e2f8; }
    goto L_423e728;
L_423e2f0:;
    g_addsub_is(c, 0x8a91fu);
    if (COND_EQ(c)) { c->pc = 0x4241b80u; TAIL_CALL(f_423d0c8_c8(c)); }
L_423e2f8:;
    g_ldp64_d(c, 0x16928u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[19]);
    g_st64_u(c, 0x17e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x342u);
    c->x[30] = 0x423e31cull; f_423d0c8(c);
    g_ldp64_d(c, 0x16928u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[19]);
    g_addsub_rs(c, 0x1d41fu);
    g_st64_u(c, 0x27e8u);
    if (COND_EQ(c)) { c->pc = 0x42421f8u; TAIL_CALL(f_423d0c8_c9(c)); }
    g_st64_u(c, 0x13e0u);
    g_addsub_rs(c, 0x1ec1fu);
    if (COND_EQ(c)) { c->pc = 0x42421f8u; TAIL_CALL(f_423d0c8_c9(c)); }
    g_ld64_u(c, 0x17e9u);
    g_ld64_u(c, 0x27e8u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_423e704; }
    c->x[8] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x133u);
    c->x[20] = (uint64_t)(0ull + c->x[19] * c->x[8]);
L_423e364:;
    g_ldst_s(c, 0x16013a8u);
    g_ldst_s(c, 0x1681fa9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x8254au);
    g_addsub_is(c, 0x4d5fu);
    if (COND_CC(c)) { goto L_423e4cc; }
    g_mov64(c, 0x336u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423e394; }
    g_ldst_s(c, 0x1601fa8u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1556u);
L_423e394:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82555u);
    c->x[9] = (uint64_t)(c->x[22] - c->x[21]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CS(c)) { goto L_423e438; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[22]);
    c->x[10] = (uint64_t)(0xffffffffffffffeeull);
    c->x[9] = (uint64_t)(c->x[9] + c->x[21]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[22]);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_423e3f0; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x423e3ecull; f_42c84dc(c);
    g_ldst_s(c, 0x16013a8u);
L_423e3f0:;
    g_ldst_s(c, 0x1701fa9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_ld64_u(c, 0x23e8u);
    g_csel(c, 0x82517u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_CS(c)) { goto L_423e478; }
    g_addi64(c, 0x22a8u);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[24] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_423e47c; }
    g_addi64(c, 0x10108u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_423e47c;
L_423e438:;
    g_ldst_s(c, 0x1701fa9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_ld64_u(c, 0x23e8u);
    g_csel(c, 0x82508u);
    c->x[9] = (uint32_t)(0x202cu);
    g_ldst_x(c, 0x18d509u);
    g_addi64(c, 0x22a9u);
    g_ldst_s(c, 0x16013aau);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_423e46c; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x16003aau);
    g_ldst_x(c, 0x18251fu);
    goto L_423e4cc;
L_423e46c:;
    g_ldst_s(c, 0x1680fa9u);
    g_ldst_x(c, 0x18251fu);
    goto L_423e4cc;
L_423e478:;
    c->x[24] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_423e47c:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x423e484ull; f_42c052c(c);
    g_mov64(c, 0x19u);
    if (c->x[21] == 0) { goto L_423e49c; }
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
L_423e49c:;
    c->x[8] = (uint32_t)(0x202cu);
    g_addsub_is(c, 0x2cedfu);
    g_ldst_x(c, 0x18d728u);
    if (COND_EQ(c)) { goto L_423e4b4; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x423e4b4ull; f_42cc1bc(c);
L_423e4b4:;
    g_addi64(c, 0x22a9u);
    c->x[8] = (uint64_t)(c->x[24] | 0x1ull);
    g_stp64_d(c, 0xdb7729u);
    g_ldst_x(c, 0x18273fu);
    c->x[25] = (uint32_t)(0x16u);
    g_ldst_s(c, 0x1600fa8u);
L_423e4cc:;
    g_ld64_u(c, 0x348u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[20]);
    g_addi64(c, 0xd07a0u);
    c->x[30] = 0x423e4dcull; f_424a694(c);
    g_ldst_s(c, 0x13013a8u);
    g_ldp64_d(c, 0xcf76a9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_mov64(c, 0x336u);
    g_st32_u(c, 0x5beau);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_ld64_u(c, 0x1be8u);
    g_csel(c, 0x8255cu);
    g_csel(c, 0x85517u);
    g_ldst_s(c, 0x16013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423e518; }
    g_ldst_s(c, 0x1601fa8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1536u);
L_423e518:;
    g_ldst_s(c, 0x1681fa9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82558u);
    c->x[9] = (uint64_t)(c->x[22] - c->x[24]);
    g_addsub_rs(c, 0x1f13fu);
    if (COND_CS(c)) { goto L_423e5bc; }
    c->x[9] = (uint64_t)(c->x[28] - c->x[22]);
    c->x[10] = (uint64_t)(0xffffffffffffffeeull);
    c->x[9] = (uint64_t)(c->x[9] + c->x[24]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[22]);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_423e574; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x423e570ull; f_42c84dc(c);
    g_ldst_s(c, 0x16013a8u);
L_423e574:;
    g_ldst_s(c, 0x1701fa9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_ld64_u(c, 0x23e8u);
    g_csel(c, 0x82519u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_CS(c)) { goto L_423e5f8; }
    c->x[8] = (uint64_t)(c->x[24] + c->x[28]);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[26] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_423e5fc; }
    g_addi64(c, 0x10108u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_423e5fc;
L_423e5bc:;
    if (c->x[28] == 0) { goto L_423e66c; }
    g_ldst_s(c, 0x1701fa9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_ld64_u(c, 0x23e8u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x382u);
    g_csel(c, 0x82516u);
    c->x[0] = (uint64_t)(c->x[22] + c->x[24]);
    hle_memcpy(c);
    g_ldst_s(c, 0x16013a9u);
    c->x[8] = (uint64_t)(c->x[24] + c->x[28]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423e664; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x16003a9u);
    goto L_423e668;
L_423e5f8:;
    c->x[26] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_423e5fc:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x423e604ull; f_42c052c(c);
    g_mov64(c, 0x1bu);
    if (c->x[24] == 0) { goto L_423e61c; }
    g_mov64(c, 0x360u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
L_423e61c:;
    if (c->x[28] == 0) { goto L_423e630; }
    c->x[0] = (uint64_t)(c->x[27] + c->x[24]);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x382u);
    hle_memcpy(c);
L_423e630:;
    g_addsub_is(c, 0x2cedfu);
    if (COND_EQ(c)) { goto L_423e640; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x423e640ull; f_42cc1bc(c);
L_423e640:;
    c->x[9] = (uint64_t)(c->x[24] + c->x[28]);
    c->x[8] = (uint64_t)(c->x[26] | 0x1ull);
    g_ld64_u(c, 0x2bfau);
    c->x[25] = (uint32_t)(0x16u);
    g_stp64_d(c, 0xdb7769u);
    g_ldst_x(c, 0x18277fu);
    g_ld64_u(c, 0x1ffbu);
    g_ldst_s(c, 0x1600fa8u);
    goto L_423e66c;
L_423e664:;
    g_ldst_s(c, 0x1680fa8u);
L_423e668:;
    g_ldst_x(c, 0x1822dfu);
L_423e66c:;
    g_ld32_u(c, 0x5be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_423e67c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x423e67cull; f_42cc1bc(c);
L_423e67c:;
    g_ld64_u(c, 0x27e8u);
    g_addi64(c, 0x1273u);
    g_addi64(c, 0x30294u);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_423e364; }
    g_ld64_u(c, 0x17f6u);
    g_ld64_u(c, 0x27e8u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_CS(c)) { goto L_423e6f0; }
    g_ld64_u(c, 0x753u);
L_423e6a4:;
    g_mov64(c, 0x274u);
    g_addi64(c, 0x30693u);
L_423e6ac:;
    g_addi64(c, 0x30695u);
    g_st64_u(c, 0x755u);
    g_ldst_s(c, 0x1e81288u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423e6c4; }
    g_ldst_s(c, 0x1f81e80u);
    c->x[30] = 0x423e6c4ull; f_42cc1bc(c);
L_423e6c4:;
    g_ld8_u(c, 0x2a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423e6d4; }
    g_ldst_s(c, 0x1e01e80u);
    c->x[30] = 0x423e6d4ull; f_42cc1bc(c);
L_423e6d4:;
    g_ld64_u(c, 0x754u);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423e6ac; }
    g_ld64_u(c, 0x27e8u);
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423e6a4; }
L_423e6f0:;
    g_ld64_u(c, 0x7f4u);
    c->x[19] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    g_ld64_u(c, 0x13e8u);
    c->x[19] = (uint64_t)((c->x[19] & 0xffffffffffff0000ull) | 0xaaabull);
    goto L_423e70c;
L_423e704:;
    g_ld64_u(c, 0x7f4u);
    g_ld64_u(c, 0x13e8u);
L_423e70c:;
    g_mov64(c, 0x109u);
    g_addsub_rs(c, 0x1ed3fu);
    g_mov64(c, 0x135u);
    if (COND_NE(c)) { c->pc = 0x423e28cu; TAIL_CALL(f_423d0c8_c1(c)); }
    goto L_423e738;
L_423e720:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    goto L_423e72c;
L_423e728:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_423e72c:;
    g_st32_u(c, 0x1be8u);
    g_addsub_rs(c, 0x1ec1fu);
    if (COND_NE(c)) { c->pc = 0x423e288u; TAIL_CALL(f_423d0c8_c1(c)); }
L_423e738:;
    g_ld64_u(c, 0x754u);
    g_addi64(c, 0x30693u);
L_423e740:;
    g_addi64(c, 0x30695u);
    g_st64_u(c, 0x755u);
    g_ldst_s(c, 0x1e81288u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423e758; }
    g_ldst_s(c, 0x1f81e80u);
    c->x[30] = 0x423e758ull; f_42cc1bc(c);
L_423e758:;
    g_ld8_u(c, 0x2a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423e768; }
    g_ldst_s(c, 0x1e01e80u);
    c->x[30] = 0x423e768ull; f_42cc1bc(c);
L_423e768:;
    g_ld64_u(c, 0x754u);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423e740; }
    g_ld64_u(c, 0x7f3u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->pc = 0x42446f0u; TAIL_CALL(f_423d0c8_c13(c));
L_423e780:;
    g_ld64_u(c, 0x2bf7u);
    g_addi64(c, 0x1295u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x423e798ull; f_423d0c8(c);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_423e7e0; }
    g_ldp64_d(c, 0x15d09u);
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x295u);
    if (COND_EQ(c)) { c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c)); }
    g_mov64(c, 0x100u);
    c->x[1] = (uint32_t)(0x16u);
    g_ldst_s(c, 0x1d0d009u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_423e7d0; }
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_423e7d0:;
    if (((c->x[9] >> 0) & 1) != 0) { c->pc = 0x423eeccu; TAIL_CALL(f_423d0c8_c3(c)); }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    c->pc = 0x423eed0u; TAIL_CALL(f_423d0c8_c3(c));
L_423e7e0:;
    g_mov64(c, 0x295u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_423e7e8:;
    g_addi64(c, 0x1288u);
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_EQ(c)) { goto L_423e940; }
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0xe891fu);
    if (COND_NE(c)) { goto L_423e940; }
    g_ld64_u(c, 0x2bf7u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x361u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x423e818ull; f_4247a18(c);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_423ea48; }
    g_ldp64_d(c, 0x15d09u);
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x295u);
    if (COND_EQ(c)) { c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c)); }
    g_ld64_u(c, 0xee9u);
    g_addi64(c, 0x30501u);
    g_addi64(c, 0xd07a0u);
    g_addi64(c, 0x707a2u);
    g_ldst_s(c, 0x1900fa9u);
    c->x[30] = 0x423e84cull; f_424aa24(c);
    g_ldp64_d(c, 0xb5d49u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { c->pc = 0x42410d8u; TAIL_CALL(f_423d0c8_c7(c)); }
    g_ld64_u(c, 0x12e8u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1133u);
    c->x[9] = (uint64_t)(ROR64(c->x[19], 59) & 0x1full);
    if (c->x[9] == 0) { goto L_423e898; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x423e890ull; f_42c84dc(c);
    g_ld64_u(c, 0x12e8u);
    g_ld64_u(c, 0x1aeau);
L_423e898:;
    g_addi64(c, 0x382e9u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[11] = (uint64_t)(0ull | 0x3fffffffffffffeull);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_HI(c)) { c->pc = 0x424261cu; TAIL_CALL(f_423d0c8_c9(c)); }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1cd5fu);
    g_csel(c, 0x9aa73u);
    c->pc = 0x4242620u; TAIL_CALL(f_423d0c8_c9(c));
L_423e8c0:;
    g_ld64_u(c, 0x2bfau);
    g_addi64(c, 0x1295u);
    c->x[19] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x361u);
    g_ldp64_d(c, 0x16928u);
    g_mov64(c, 0x342u);
    c->x[19] = (uint64_t)((c->x[19] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[19]);
    c->x[30] = 0x423e8f0ull; f_423d0c8(c);
    g_ldp64_d(c, 0x16928u);
    g_st64_u(c, 0x1fe0u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[19]);
    g_addsub_rs(c, 0x1d41fu);
    g_mov64(c, 0x295u);
    g_st64_u(c, 0x2fe8u);
    if (COND_EQ(c)) { c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c)); }
    g_ldp64_d(c, 0xb692au);
    g_ld64_u(c, 0xf53u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { c->pc = 0x423eca8u; TAIL_CALL(f_423d0c8_c3(c)); }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_stp64_d(c, 0x52a7fu);
    v_st_u(c, 0x1140u);
    g_ld64_u(c, 0x1748u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x1748u);
    c->pc = 0x4241218u; TAIL_CALL(f_423d0c8_c7(c));
L_423e940:;
    g_ld64_u(c, 0x2bfau);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x342u);
    c->x[30] = 0x423e954ull; f_424c124(c);
    g_mov64(c, 0x17u);
    g_addsub_rs(c, 0x1d2ffu);
    g_mov64(c, 0x295u);
    if (COND_EQ(c)) { c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c)); }
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x342u);
    c->x[30] = 0x423e974ull; f_424acb8(c);
    g_addsub_rs(c, 0x1dc1fu);
    if (COND_EQ(c)) { c->pc = 0x423ef14u; TAIL_CALL(f_423d0c8_c3(c)); }
    g_ldp64_d(c, 0x16909u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addsub_is(c, 0x4d3fu);
    g_mov64(c, 0x2f5u);
    if (COND_CC(c)) { c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c)); }
    g_mov64(c, 0x15u);
    g_addi64(c, 0x30501u);
    g_addi64(c, 0x707a0u);
    c->x[30] = 0x423e9b0ull; f_424a694(c);
    g_ld64_u(c, 0x759u);
    g_addi64(c, 0x30733u);
    g_mov64(c, 0x334u);
L_423e9bc:;
    g_addi64(c, 0x30696u);
    g_st64_u(c, 0x756u);
    g_ldst_s(c, 0x1e81288u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423e9d4; }
    g_ldst_s(c, 0x1f81e80u);
    c->x[30] = 0x423e9d4ull; f_42cc1bc(c);
L_423e9d4:;
    g_ld8_u(c, 0x2c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423e9e4; }
    g_ldst_s(c, 0x1e01e80u);
    c->x[30] = 0x423e9e4ull; f_42cc1bc(c);
L_423e9e4:;
    g_ld64_u(c, 0x754u);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423e9bc; }
    g_mov64(c, 0x336u);
    g_addi64(c, 0x707aau);
    c->x[10] = (uint64_t)(c->x[10] | 0x1ull);
    g_ldst_s(c, 0x1a0d2c8u);
    g_ldst_s(c, 0x19013a9u);
    c->x[1] = (uint32_t)(0x16u);
    g_ldp64_d(c, 0xe7768bu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[12] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x85147u);
    g_csel(c, 0x82d97u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423ea2c; }
    g_ld64_u(c, 0x2c8u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_423ea2c:;
    c->x[19] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x4241c38u; TAIL_CALL(f_423d0c8_c8(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[24] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    c->pc = 0x4241c3cu; TAIL_CALL(f_423d0c8_c8(c));
L_423ea40:;
    g_mov64(c, 0x295u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_423ea48:;
    g_mov64(c, 0x295u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_423ea50:;
    g_ld64_u(c, 0x1348u);
    g_addi64(c, 0x38354u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1155u);
    c->x[10] = (uint64_t)(ROR64(c->x[21], 59) & 0x1full);
    if (c->x[10] == 0) { goto L_423ea94; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x423ea8cull; f_42c84dc(c);
    g_ld64_u(c, 0x1348u);
    g_ld64_u(c, 0x1b49u);
L_423ea94:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(0ull | 0x3fffffffffffffeull);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1a97fu);
    if (COND_HI(c)) { c->pc = 0x423ef1cu; TAIL_CALL(f_423d0c8_c3(c)); }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    g_csel(c, 0x9a6b5u);
    c->pc = 0x423ef20u; TAIL_CALL(f_423d0c8_c3(c));
L_423eab8:;
    g_ld64_u(c, 0x2bf9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x31u);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { c->pc = 0x423ef60u; TAIL_CALL(f_423d0c8_c3(c)); }
    g_mov64(c, 0x368u);
    g_mov64(c, 0x29bu);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_423eb2c; }
    g_ld8_u(c, 0x2a8u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x6091fu);
    if (COND_EQ(c)) { goto L_423eb2c; }
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x31u);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_423eb2c; }
    g_ld64_u(c, 0x1fe8u);
    g_mov64(c, 0x36bu);
    c->x[9] = (uint64_t)(c->x[8] - c->x[11]);
    c->x[8] = (uint32_t)(0u | 0x2u);
L_423eb0c:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { c->pc = 0x42437b4u; TAIL_CALL(f_423d0c8_c11(c)); }
    g_ldst_x(c, 0x1a216au);
    g_addi64(c, 0x1108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1495fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_423eb0c; }
    g_addi64(c, 0x1514u);
L_423eb2c:;
    g_ld64_u(c, 0x1fe8u);
    c->x[19] = (uint64_t)(c->x[27] + c->x[20]);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { c->pc = 0x42421f0u; TAIL_CALL(f_423d0c8_c9(c)); }
    g_ld8_u(c, 0x268u);
    g_addsub_is(c, 0xbe91fu);
    if (COND_NE(c)) { c->pc = 0x4242268u; TAIL_CALL(f_423d0c8_c9(c)); }
    g_addi64(c, 0x1277u);
    g_ld64_u(c, 0x1fe1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x322u);
    c->x[30] = 0x423eb5cull; f_423d0c8(c);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { c->pc = 0x42431ecu; TAIL_CALL(f_423d0c8_c10(c)); }
    g_ldp64_d(c, 0x16509u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { c->pc = 0x4243edcu; TAIL_CALL(f_423d0c8_c12(c)); }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ldst_s(c, 0x1700fbfu);
    g_addi64(c, 0x1750bu);
    v_st_s(c, 0xb013a0u);
    g_ldst_s(c, 0x1e81109u);
    g_ldp64_d(c, 0xfd210au);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[12] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82989u);
    g_csel(c, 0x82178u);
    g_addsub_is(c, 0x4d3fu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x9a137u);
    g_addsub_is(c, 0x206ffu);
    if (COND_CC(c)) { c->pc = 0x4244438u; TAIL_CALL(f_423d0c8_c12(c)); }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x423ebd0ull; f_42c84dc(c);
    c->pc = 0x4244458u; TAIL_CALL(f_423d0c8_c12(c));
}
static __attribute__((noinline, unused)) void f_423d0c8_c3(Cpu *c) {
    if ((uint32_t)c->pc != 0x423ebd4u) { switch ((uint32_t)c->pc) { case 0x423ec3cu: goto L_423ec3c; case 0x423eca8u: goto L_423eca8; case 0x423ed10u: goto L_423ed10; case 0x423ee88u: goto L_423ee88; case 0x423ee8cu: goto L_423ee8c; case 0x423eeccu: goto L_423eecc; case 0x423eed0u: goto L_423eed0; case 0x423ef0cu: goto L_423ef0c; case 0x423ef14u: goto L_423ef14; case 0x423ef1cu: goto L_423ef1c; case 0x423ef20u: goto L_423ef20; case 0x423ef60u: goto L_423ef60; case 0x423f0a4u: goto L_423f0a4; case 0x423f130u: goto L_423f130; case 0x423f16cu: goto L_423f16c; case 0x423f2a4u: goto L_423f2a4; case 0x423f2c4u: goto L_423f2c4; case 0x423f2ccu: goto L_423f2cc; default: TAIL_CALL(rt_dispatch(c)); } }
L_423ebd4:;
    g_ld64_u(c, 0x1348u);
    g_addi64(c, 0x38354u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1155u);
    c->x[10] = (uint64_t)(ROR64(c->x[21], 59) & 0x1full);
    if (c->x[10] == 0) { goto L_423ec18; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x423ec10ull; f_42c84dc(c);
    g_ld64_u(c, 0x1348u);
    g_ld64_u(c, 0x1b49u);
L_423ec18:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(0ull | 0x3fffffffffffffeull);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1a97fu);
    if (COND_HI(c)) { goto L_423efd8; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    g_csel(c, 0x9a6b5u);
    goto L_423efdc;
L_423ec3c:;
    g_ld64_u(c, 0x1348u);
    g_addi64(c, 0x38354u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1155u);
    c->x[10] = (uint64_t)(ROR64(c->x[21], 59) & 0x1full);
    if (c->x[10] == 0) { goto L_423ec80; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x423ec78ull; f_42c84dc(c);
    g_ld64_u(c, 0x1348u);
    g_ld64_u(c, 0x1b49u);
L_423ec80:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_mov64(c, 0x2d7u);
    c->x[10] = (uint64_t)(0ull | 0x3fffffffffffffeull);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1a97fu);
    if (COND_HI(c)) { goto L_423f01c; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    g_csel(c, 0x9a6b5u);
    goto L_423f020;
L_423eca8:;
    g_ld64_u(c, 0x1348u);
    g_addi64(c, 0x38354u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1155u);
    c->x[10] = (uint64_t)(ROR64(c->x[21], 59) & 0x1full);
    if (c->x[10] == 0) { goto L_423ecec; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x423ece4ull; f_42c84dc(c);
    g_ld64_u(c, 0x1348u);
    g_ld64_u(c, 0x1b49u);
L_423ecec:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(0ull | 0x3fffffffffffffeull);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1a97fu);
    if (COND_HI(c)) { goto L_423f060; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    g_csel(c, 0x9a6b5u);
    goto L_423f064;
L_423ed10:;
    g_st64_u(c, 0x7f4u);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_s(c, 0x1e01d09u);
    g_ldst_s(c, 0x1700fa9u);
    v_ld_s(c, 0xe81100u);
    v_st_s(c, 0xb013a0u);
    g_ldst_s(c, 0x1f81d09u);
    g_ldst_s(c, 0x1d00d1fu);
    v_st_s(c, 0xec1101u);
    g_ldst_s(c, 0x1880fa9u);
    g_addi64(c, 0xd07a9u);
    v_ld_s(c, 0xf41100u);
    v_st_s(c, 0x241120u);
    v_st_s(c, 0xf81101u);
    g_ldst_s(c, 0x1e80d1fu);
    g_addi64(c, 0xa07a8u);
    g_ld64_u(c, 0x713u);
    g_addi64(c, 0x1811au);
    g_addi64(c, 0x30674u);
    g_mov64(c, 0x275u);
L_423ed60:;
    g_addi64(c, 0x306b6u);
    g_st64_u(c, 0x716u);
    g_ldst_s(c, 0x1e812a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423ed78; }
    g_ldst_s(c, 0x1f81ea0u);
    c->x[30] = 0x423ed78ull; f_42cc1bc(c);
L_423ed78:;
    g_ld8_u(c, 0x2c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423ed88; }
    g_ldst_s(c, 0x1e01ea0u);
    c->x[30] = 0x423ed88ull; f_42cc1bc(c);
L_423ed88:;
    g_ld64_u(c, 0x715u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423ed60; }
    g_ldst_s(c, 0x1b01e68u);
    g_ldst_s(c, 0x1400fa8u);
    v_ld_s(c, 0xd01260u);
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x1c81e68u);
    g_stp64_d(c, 0xeb4fffu);
    g_ldst_s(c, 0x1a00e7fu);
    g_ldst_s(c, 0x1580fa8u);
    g_addi64(c, 0xd07a8u);
    v_ld_s(c, 0xdc1260u);
    v_st_s(c, 0xc1100u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ldst_s(c, 0x1b80e7fu);
    v_st_s(c, 0xe01260u);
    g_ldst_s(c, 0x17813a8u);
    g_ldst_s(c, 0x1801fa9u);
    g_st64_u(c, 0x2ff7u);
    g_st64_u(c, 0x27fau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    if (c->x[9] == 0) { goto L_423f0ac; }
    g_ldst_s(c, 0x1881fa9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x28e928u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0x5091fu);
    if (COND_NE(c)) { goto L_423f0ac; }
    g_ld64_u(c, 0x713u);
    c->x[23] = (uint32_t)(0x16u);
    g_ldst_s(c, 0x16013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423ee20; }
    g_ldst_s(c, 0x1601fa8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1537u);
L_423ee20:;
    g_ldst_s(c, 0x1681fa9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1a6ffu);
    if (COND_NE(c)) { c->pc = 0x4242530u; TAIL_CALL(f_423d0c8_c9(c)); }
    g_ldst_s(c, 0x1701fa9u);
    g_addi64(c, 0xa07aau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(c->x[10] | 0x1ull);
    g_csel(c, 0x82518u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CS(c)) { c->pc = 0x42433b8u; TAIL_CALL(f_423d0c8_c11(c)); }
    g_addi64(c, 0x12e8u);
    c->x[9] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x29dd28u);
    c->x[25] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { c->pc = 0x42433bcu; TAIL_CALL(f_423d0c8_c11(c)); }
    g_addi64(c, 0x10108u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->pc = 0x42433bcu; TAIL_CALL(f_423d0c8_c11(c));
L_423ee88:;
    g_ldst_s(c, 0x1d81d03u);
L_423ee8c:;
    c->x[10] = (uint64_t)(c->x[1] - c->x[3]);
    g_addsub_is(c, 0x10d5fu);
    if (COND_CS(c)) { goto L_423eec0; }
    c->x[8] = (uint32_t)(0u | 0x8u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[7] = (uint64_t)(0x45c3000ull);
    c->x[2] = (uint64_t)(c->x[8] + c->x[3]);
    g_addi64(c, 0xd6f0e7u);
    c->x[6] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x64u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423eebcull; f_424a8d4(c);
    c->pc = 0x4240fe0u; TAIL_CALL(f_423d0c8_c7(c));
L_423eec0:;
    if (((c->x[9] >> 0) & 1) != 0) { c->pc = 0x423f8f8u; TAIL_CALL(f_423d0c8_c4(c)); }
    g_addi64(c, 0x1009u);
    c->pc = 0x423f8fcu; TAIL_CALL(f_423d0c8_c4(c));
L_423eecc:;
    g_ldst_s(c, 0x1d81d03u);
L_423eed0:;
    c->x[10] = (uint64_t)(c->x[1] - c->x[3]);
    g_addsub_is(c, 0x14d5fu);
    if (COND_CS(c)) { goto L_423ef00; }
    c->x[6] = (uint32_t)(0xau);
    c->x[8] = (uint64_t)(c->x[6] - c->x[1]);
    c->x[7] = (uint64_t)(0x45c3000ull);
    c->x[2] = (uint64_t)(c->x[8] + c->x[3]);
    g_addi64(c, 0xd780e7u);
    g_mov64(c, 0x64u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423eefcull; f_424a8d4(c);
    c->pc = 0x42410b0u; TAIL_CALL(f_423d0c8_c7(c));
L_423ef00:;
    if (((c->x[9] >> 0) & 1) != 0) { c->pc = 0x4241070u; TAIL_CALL(f_423d0c8_c7(c)); }
    g_addi64(c, 0x1009u);
    c->pc = 0x4241074u; TAIL_CALL(f_423d0c8_c7(c));
L_423ef0c:;
    g_mov64(c, 0x295u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_423ef14:;
    g_mov64(c, 0x2f5u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_423ef1c:;
    c->x[21] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_423ef20:;
    g_ld64_u(c, 0x1749u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xdf769fu);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[21] == 0) { goto L_423f1fc; }
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_423f1f4; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x423ef5cull; f_42c052c(c);
    goto L_423f1fc;
L_423ef60:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x322u);
    c->x[30] = 0x423ef70ull; f_4250ab4(c);
    g_addsub_rs(c, 0x1d41fu);
    if (COND_EQ(c)) { goto L_423f1ec; }
    g_addsub_rs(c, 0x1ec1fu);
    if (COND_EQ(c)) { goto L_423f1ec; }
    g_ld8_u(c, 0x8u);
    g_addsub_is(c, 0xbe91fu);
    if (COND_NE(c)) { goto L_423f1ec; }
    g_addi64(c, 0x1015u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x322u);
    c->x[30] = 0x423efa0ull; f_423d0c8(c);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { c->pc = 0x4243740u; TAIL_CALL(f_423d0c8_c11(c)); }
    g_st64_u(c, 0x7f4u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    g_ldp64_d(c, 0x16509u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CS(c)) { c->pc = 0x4243dc4u; TAIL_CALL(f_423d0c8_c12(c)); }
    g_ld64_u(c, 0x7f5u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_423efd8:;
    c->x[21] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_423efdc:;
    g_ld64_u(c, 0x1749u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xdf769fu);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[21] == 0) { c->pc = 0x423f930u; TAIL_CALL(f_423d0c8_c4(c)); }
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { c->pc = 0x423f928u; TAIL_CALL(f_423d0c8_c4(c)); }
    g_mov64(c, 0x100u);
    c->x[30] = 0x423f018ull; f_42c052c(c);
    c->pc = 0x423f930u; TAIL_CALL(f_423d0c8_c4(c));
L_423f01c:;
    c->x[21] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_423f020:;
    g_ld64_u(c, 0x1749u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xdf769fu);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[21] == 0) { c->pc = 0x4240288u; TAIL_CALL(f_423d0c8_c5(c)); }
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { c->pc = 0x4240280u; TAIL_CALL(f_423d0c8_c5(c)); }
    g_mov64(c, 0x100u);
    c->x[30] = 0x423f05cull; f_42c052c(c);
    c->pc = 0x4240288u; TAIL_CALL(f_423d0c8_c5(c));
L_423f060:;
    c->x[21] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_423f064:;
    g_ld64_u(c, 0x1749u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xdf769fu);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[21] == 0) { c->pc = 0x4241170u; TAIL_CALL(f_423d0c8_c7(c)); }
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { c->pc = 0x4241168u; TAIL_CALL(f_423d0c8_c7(c)); }
    g_mov64(c, 0x100u);
    c->x[30] = 0x423f0a0ull; f_42c052c(c);
    c->pc = 0x4241170u; TAIL_CALL(f_423d0c8_c7(c));
L_423f0a4:;
    g_mov64(c, 0x295u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_423f0ac:;
    g_ld64_u(c, 0x713u);
    c->x[23] = (uint32_t)(0x16u);
    g_ldst_s(c, 0x16013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423f0c8; }
    g_ldst_s(c, 0x1601fa8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1537u);
L_423f0c8:;
    g_ldst_s(c, 0x1681fa9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1a6ffu);
    if (COND_NE(c)) { c->pc = 0x4241c04u; TAIL_CALL(f_423d0c8_c8(c)); }
    g_ldst_s(c, 0x1701fa9u);
    g_addi64(c, 0xa07aau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(c->x[10] | 0x1ull);
    g_csel(c, 0x82518u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CS(c)) { c->pc = 0x424230cu; TAIL_CALL(f_423d0c8_c9(c)); }
    g_addi64(c, 0x12e8u);
    c->x[9] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x29dd28u);
    c->x[25] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { c->pc = 0x4242310u; TAIL_CALL(f_423d0c8_c9(c)); }
    g_addi64(c, 0x10108u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->pc = 0x4242310u; TAIL_CALL(f_423d0c8_c9(c));
L_423f130:;
    c->x[8] = (uint64_t)(c->x[27] - c->x[20]);
    g_addsub_is(c, 0x8d1fu);
    if (COND_LT(c)) { c->pc = 0x4246ba4u; TAIL_CALL(f_423d0c8_c17(c)); }
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0x2d2a8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x31u);
    g_addsub_is(c, 0x1093fu);
    if (COND_HI(c)) { c->pc = 0x4242514u; TAIL_CALL(f_423d0c8_c9(c)); }
    g_addsub_rs(c, 0x1eebfu);
    if (COND_EQ(c)) { c->pc = 0x4246ba4u; TAIL_CALL(f_423d0c8_c17(c)); }
    g_ld8_u(c, 0x2a8u);
    g_addsub_is(c, 0x6091fu);
    if (COND_NE(c)) { c->pc = 0x4243ee4u; TAIL_CALL(f_423d0c8_c12(c)); }
    g_addi64(c, 0x3293u);
    c->pc = 0x4243f18u; TAIL_CALL(f_423d0c8_c12(c));
L_423f16c:;
    g_ld64_u(c, 0x2bf3u);
    g_addi64(c, 0x2297u);
    c->x[25] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x361u);
    g_ldp64_d(c, 0x14d28u);
    g_mov64(c, 0x262u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[26] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    c->x[30] = 0x423f19cull; f_423d0c8(c);
    g_ldp64_d(c, 0x14d28u);
    g_mov64(c, 0x15u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    g_addsub_rs(c, 0x1debfu);
    g_st64_u(c, 0x2fe8u);
    if (COND_EQ(c)) { c->pc = 0x4246ba4u; TAIL_CALL(f_423d0c8_c17(c)); }
    g_ld64_u(c, 0x2bebu);
    g_ldp64_d(c, 0xb2d2au);
    g_ld64_u(c, 0xd73u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { c->pc = 0x4242270u; TAIL_CALL(f_423d0c8_c9(c)); }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_stp64_d(c, 0x52a7fu);
    v_st_u(c, 0x1140u);
    g_ld64_u(c, 0x1568u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x1568u);
    c->pc = 0x4243880u; TAIL_CALL(f_423d0c8_c11(c));
L_423f1ec:;
    g_mov64(c, 0x295u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_423f1f4:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_423f1fc:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[22] << 5));
    c->x[10] = (uint64_t)(c->x[0] + (c->x[21] << 5));
    g_addi64(c, 0x2010bu);
    g_stp64_d(c, 0xd97500u);
    g_ldst_s(c, 0x1780faau);
    g_st64_u(c, 0x11fu);
    g_st64_u(c, 0xd13u);
    v_st_s(c, 0x41100u);
    g_ldp64_d(c, 0x96989u);
    g_ldst_s(c, 0x1700fabu);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_EQ(c)) { goto L_423f27c; }
L_423f230:;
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
    g_ldst_s(c, 0x1681fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1680fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423f230; }
    g_ldp64_d(c, 0x9692cu);
    g_ldp64_d(c, 0xdd754bu);
    goto L_423f280;
L_423f27c:;
    g_mov64(c, 0x12cu);
L_423f280:;
    g_ldst_s(c, 0x1680facu);
    g_addi64(c, 0xa07a0u);
    g_ld64_u(c, 0x1b4du);
    g_stp64_d(c, 0x96968u);
    g_ldst_s(c, 0x1700fa9u);
    g_st64_u(c, 0x1b4au);
    g_ldst_s(c, 0x1780fadu);
    g_ldst_s(c, 0x1600facu);
    c->x[30] = 0x423f2a4ull; f_42664c0(c);
L_423f2a4:;
    g_ld64_u(c, 0x2fe8u);
    g_st64_u(c, 0x23f7u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CS(c)) { c->pc = 0x423f808u; TAIL_CALL(f_423d0c8_c4(c)); }
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ld64_u(c, 0x23f8u);
    c->x[25] = (uint32_t)(0u | 0x30u);
    c->pc = 0x423f578u; TAIL_CALL(f_423d0c8_c4(c));
L_423f2c4:;
    c->x[9] = (uint64_t)(c->x[20] + c->x[0]);
    g_st64_u(c, 0x80109u);
L_423f2cc:;
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[23] = (uint64_t)(c->x[20] + c->x[28] * c->x[8]);
    c->x[12] = (uint64_t)(c->x[20] + c->x[25] * c->x[8]);
    c->x[25] = (uint32_t)(0u | 0x30u);
    g_st64_u(c, 0xaffu);
    v_st_u(c, 0x12e1u);
    g_ld8_u(c, 0x2a8u);
    g_st64_u(c, 0x27ecu);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423f304; }
    g_ld64_u(c, 0xaa8u);
    g_st64_u(c, 0xae8u);
    v_ld_u(c, 0x12a0u);
    v_st_u(c, 0x12e0u);
    goto L_423f3a4;
L_423f304:;
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[25]);
    c->x[8] = (uint64_t)(c->x[22] + c->x[8]);
    g_ldp64_d(c, 0x32335u);
    g_addsub_is(c, 0x206bfu);
    if (COND_CC(c)) { goto L_423f33c; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x423f338ull; f_42c84dc(c);
    goto L_423f358;
L_423f33c:;
    g_addsub_is(c, 0x2eebfu);
    if (COND_CS(c)) { goto L_423f358; }
    g_mov64(c, 0x2fbu);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14368u);
    if (c->x[21] != 0) { goto L_423f384; }
    goto L_423f394;
L_423f358:;
    g_addi64(c, 0x102a8u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x340u);
    c->x[30] = 0x423f368ull; f_42c052c(c);
    c->x[8] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x1bu);
    c->x[8] = (uint64_t)(c->x[20] + c->x[28] * c->x[8]);
    c->x[9] = (uint64_t)(c->x[26] | 0x1ull);
    g_ld64_u(c, 0x2bfau);
    g_stp64_d(c, 0x32375u);
    g_st64_u(c, 0x2e9u);
L_423f384:;
    g_mov64(c, 0x360u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
L_423f394:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x18577fu);
    g_ld64_u(c, 0x27ecu);
    c->x[25] = (uint32_t)(0u | 0x30u);
L_423f3a4:;
    c->x[27] = (uint64_t)(c->x[20] + c->x[28] * c->x[25]);
    c->x[8] = (uint64_t)(c->x[22] + c->x[24] * c->x[25]);
    g_ldst_s(c, 0x18cf7fu);
    v_st_s(c, 0x41361u);
    g_ldst_s(c, 0x18d109u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423f3d8; }
    g_ld64_u(c, 0x909u);
    c->x[28] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[28] = (uint64_t)((c->x[28] & 0xffffffffffff0000ull) | 0xaaabull);
    g_st64_u(c, 0xb69u);
    v_ld_u(c, 0x1100u);
    v_st_u(c, 0x1360u);
    goto L_423f488;
L_423f3d8:;
    c->x[8] = (uint64_t)(c->x[22] + c->x[24] * c->x[25]);
    g_ldp64_d(c, 0x92335u);
    g_addsub_is(c, 0x206bfu);
    if (COND_CC(c)) { goto L_423f40c; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x423f408ull; f_42c84dc(c);
    goto L_423f430;
L_423f40c:;
    g_addsub_is(c, 0x2eebfu);
    if (COND_CS(c)) { goto L_423f430; }
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    c->x[28] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    g_ldst_s(c, 0x14368u);
    g_mov64(c, 0x376u);
    c->x[28] = (uint64_t)((c->x[28] & 0xffffffffffff0000ull) | 0xaaabull);
    if (c->x[21] != 0) { goto L_423f464; }
    goto L_423f478;
L_423f430:;
    g_addi64(c, 0x102a8u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x340u);
    c->x[30] = 0x423f440ull; f_42c052c(c);
    c->x[8] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[28] * c->x[8]);
    c->x[9] = (uint64_t)(c->x[26] | 0x1ull);
    g_ld64_u(c, 0x2bfau);
    c->x[28] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[28] = (uint64_t)((c->x[28] & 0xffffffffffff0000ull) | 0xaaabull);
    g_stp64_d(c, 0x922d5u);
    g_st64_u(c, 0x369u);
L_423f464:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
    g_mov64(c, 0x2dbu);
L_423f478:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x18577fu);
    g_ld64_u(c, 0x27ecu);
    c->x[25] = (uint32_t)(0u | 0x30u);
L_423f488:;
    g_ldp64_d(c, 0xf94d35u);
    g_ld64_u(c, 0x1ffbu);
    g_addi64(c, 0x302e8u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_EQ(c)) { c->pc = 0x423f4e8u; TAIL_CALL(f_423d0c8_c4(c)); }
L_423f49c:;
    g_ldst_s(c, 0x1e01d2au);
    g_ldst_s(c, 0x1e00eeau);
    v_ld_s(c, 0xe81120u);
    v_st_s(c, 0xe812e0u);
    g_ldst_s(c, 0x1f81d2au);
    g_ldst_s(c, 0x1d00d3fu);
    v_st_s(c, 0xec1121u);
    g_ldst_s(c, 0x1f80eeau);
    g_addi64(c, 0x3052au);
    v_ld_s(c, 0xf41120u);
    g_addsub_rs(c, 0x1aabfu);
    v_st_s(c, 0xf412e0u);
    g_addi64(c, 0x306f7u);
    v_st_s(c, 0xf81121u);
    g_ldst_s(c, 0x1e80d3fu);
    g_mov64(c, 0x149u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423f49c; }
    g_ldp64_d(c, 0xf94eb4u);
    c->pc = 0x423f4ecu; TAIL_CALL(f_423d0c8_c4(c));
}
static __attribute__((noinline, unused)) void f_423d0c8_c4(Cpu *c) {
    if ((uint32_t)c->pc != 0x423f4e8u) { switch ((uint32_t)c->pc) { case 0x423f4ecu: goto L_423f4ec; case 0x423f578u: goto L_423f578; case 0x423f808u: goto L_423f808; case 0x423f8f8u: goto L_423f8f8; case 0x423f8fcu: goto L_423f8fc; case 0x423f928u: goto L_423f928; case 0x423f930u: goto L_423f930; case 0x423f9d8u: goto L_423f9d8; case 0x423f9fcu: goto L_423f9fc; case 0x423fa04u: goto L_423fa04; case 0x423fc90u: goto L_423fc90; default: TAIL_CALL(rt_dispatch(c)); } }
L_423f4e8:;
    g_mov64(c, 0x2b4u);
L_423f4ec:;
    g_ldst_s(c, 0x1f01e76u);
    g_addsub_rs(c, 0x1d2bfu);
    g_stp64_d(c, 0xf94d17u);
    g_ldst_s(c, 0x1f00e6cu);
    if (COND_EQ(c)) { goto L_423f538; }
L_423f500:;
    g_ldst_s(c, 0x1e812a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423f514; }
    g_ldst_s(c, 0x1f81ea0u);
    c->x[30] = 0x423f510ull; f_42cc1bc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
L_423f514:;
    g_ldst_s(c, 0x1d012a8u);
    g_addi64(c, 0x306b7u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423f52c; }
    g_ldst_s(c, 0x1e01ea0u);
    c->x[30] = 0x423f528ull; f_42cc1bc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
L_423f52c:;
    g_addsub_rs(c, 0x1de9fu);
    g_mov64(c, 0x2f5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423f500; }
L_423f538:;
    if (c->x[20] == 0) { goto L_423f7f8; }
    g_ldst_s(c, 0x1f81e68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_423f568; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_423f568; }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a6dfu);
    if (COND_NE(c)) { goto L_423f7f8; }
    g_st64_u(c, 0x80114u);
    goto L_423f7f8;
L_423f568:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x423f570ull; f_42cc1bc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    goto L_423f7f8;
L_423f578:;
    g_ld64_u(c, 0x1753u);
    g_ld64_u(c, 0x356u);
    g_ldp64_d(c, 0xfb4d3au);
    c->x[21] = (uint64_t)(c->x[22] + c->x[24] * c->x[25]);
    g_addsub_rs(c, 0x1a75fu);
    if (COND_EQ(c)) { goto L_423f5b4; }
    g_st64_u(c, 0xb5fu);
    v_st_u(c, 0x1341u);
    g_ld8_u(c, 0x2a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423f650; }
    g_ld64_u(c, 0xaa8u);
    g_st64_u(c, 0xb48u);
    v_ld_u(c, 0x12a0u);
    v_st_u(c, 0x1340u);
    goto L_423f724;
L_423f5b4:;
    g_ldst_s(c, 0x1e01e68u);
    c->x[11] = (uint64_t)(0ull | 0x1ull);
    c->x[10] = (uint64_t)(c->x[26] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    c->x[20] = (uint64_t)(c->x[11] + c->x[10] * c->x[28]);
    c->x[10] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x555000000000000ull);
    g_addsub_rs(c, 0x1aa9fu);
    if (COND_LS(c)) { goto L_423f604; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    c->x[2] = (uint32_t)(0x130u);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x423f5f8ull; f_42c84dc(c);
    g_ldst_s(c, 0x1e01e68u);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_s(c, 0x1f01e69u);
L_423f604:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_ld64_u(c, 0x2bfau);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[28]);
    c->x[11] = (uint32_t)(0u | 0x30u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x2aa000000000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_423f688; }
    g_ldst_s(c, 0x1e81e6au);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1d13fu);
    g_csel(c, 0x9a699u);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[28] = (uint64_t)(0ull + c->x[8] * c->x[28]);
    if (c->x[25] != 0) { goto L_423f6a0; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->pc = 0x423f2ccu; TAIL_CALL(f_423d0c8_c3(c));
L_423f650:;
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[25]);
    c->x[8] = (uint64_t)(c->x[22] + c->x[8]);
    g_ldp64_d(c, 0x322b4u);
    g_addsub_is(c, 0x2069fu);
    if (COND_CC(c)) { goto L_423f6cc; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x423f684ull; f_42c84dc(c);
    goto L_423f6e8;
L_423f688:;
    g_ldst_s(c, 0x1e81e69u);
    c->x[25] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffffull) | 0x555000000000000ull);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[28] = (uint64_t)(0ull + c->x[8] * c->x[28]);
L_423f6a0:;
    g_ldst_s(c, 0x1f81e68u);
    c->x[0] = (uint64_t)(0ull + c->x[25] * c->x[11]);
    g_ld64_u(c, 0x80114u);
    g_addi64(c, 0x1909u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[20]);
    g_addsub_rs(c, 0x1813fu);
    if (COND_CS(c)) { c->pc = 0x423f2c4u; TAIL_CALL(f_423d0c8_c3(c)); }
    c->x[30] = 0x423f6c0ull; f_42c052c(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_mov64(c, 0x14u);
    c->pc = 0x423f2ccu; TAIL_CALL(f_423d0c8_c3(c));
L_423f6cc:;
    g_addsub_is(c, 0x2ee9fu);
    if (COND_CS(c)) { goto L_423f6e8; }
    g_mov64(c, 0x357u);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x142e8u);
    if (c->x[20] != 0) { goto L_423f70c; }
    goto L_423f71c;
L_423f6e8:;
    g_addi64(c, 0x10288u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x320u);
    c->x[30] = 0x423f6f8ull; f_42c052c(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint64_t)(c->x[25] | 0x1ull);
    c->x[25] = (uint32_t)(0u | 0x30u);
    g_stp64_d(c, 0x36af4u);
    g_st64_u(c, 0x348u);
L_423f70c:;
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
L_423f71c:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x1852ffu);
L_423f724:;
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[25]);
    g_mov64(c, 0x354u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[8]);
    g_ldst_s(c, 0x18ce9fu);
    v_st_s(c, 0x41281u);
    g_ldst_s(c, 0x18d109u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423f758; }
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0xa89u);
    v_ld_u(c, 0x1100u);
    v_st_u(c, 0x1280u);
    g_ld64_u(c, 0x2bfau);
    goto L_423f7ec;
L_423f758:;
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[25]);
    c->x[8] = (uint64_t)(c->x[22] + c->x[8]);
    g_ldp64_d(c, 0x92335u);
    g_addsub_is(c, 0x206bfu);
    if (COND_CC(c)) { goto L_423f790; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x423f78cull; f_42c84dc(c);
    goto L_423f7ac;
L_423f790:;
    g_addsub_is(c, 0x2eebfu);
    if (COND_CS(c)) { goto L_423f7ac; }
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14288u);
    g_ld64_u(c, 0x2bfau);
    if (c->x[21] != 0) { goto L_423f7d0; }
    goto L_423f7e0;
L_423f7ac:;
    g_addi64(c, 0x102a8u);
    c->x[23] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x423f7bcull; f_42c052c(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(c->x[23] | 0x1ull);
    g_stp64_d(c, 0x96a95u);
    g_st64_u(c, 0xf48u);
    g_ld64_u(c, 0x2bfau);
L_423f7d0:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
L_423f7e0:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    c->x[25] = (uint32_t)(0u | 0x30u);
    g_ldst_x(c, 0x18569fu);
L_423f7ec:;
    g_ldst_s(c, 0x1e81e68u);
    g_addi64(c, 0x30108u);
    g_ldst_s(c, 0x1e80e68u);
L_423f7f8:;
    g_ld64_u(c, 0x2fe8u);
    g_addi64(c, 0x1318u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_423f578; }
L_423f808:;
    g_ld64_u(c, 0x23e8u);
    g_ld64_u(c, 0x2fe9u);
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_423f8f0; }
    g_ld64_u(c, 0x1bf3u);
    g_ld8_u(c, 0x1bf48u);
    if ((uint32_t)c->x[8] == 0) { goto L_423f8e8; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x342u);
    c->x[30] = 0x423f838ull; f_424acb8(c);
    g_addsub_rs(c, 0x1cc1fu);
    g_mov64(c, 0x275u);
    if (COND_EQ(c)) { c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c)); }
    g_ld64_u(c, 0x748u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x707a0u);
    g_addi64(c, 0x30501u);
    c->x[30] = 0x423f858ull; f_424a694(c);
    g_ld64_u(c, 0x759u);
    g_addi64(c, 0x30733u);
    g_mov64(c, 0x334u);
L_423f864:;
    g_addi64(c, 0x30696u);
    g_st64_u(c, 0x756u);
    g_ldst_s(c, 0x1e81288u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423f87c; }
    g_ldst_s(c, 0x1f81e80u);
    c->x[30] = 0x423f87cull; f_42cc1bc(c);
L_423f87c:;
    g_ld8_u(c, 0x2c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423f88c; }
    g_ldst_s(c, 0x1e01e80u);
    c->x[30] = 0x423f88cull; f_42cc1bc(c);
L_423f88c:;
    g_ld64_u(c, 0x754u);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423f864; }
    g_mov64(c, 0x336u);
    g_addi64(c, 0x707aau);
    c->x[10] = (uint64_t)(c->x[10] | 0x1ull);
    g_ldst_s(c, 0x1a0d2c8u);
    g_ldst_s(c, 0x19013a9u);
    c->x[1] = (uint32_t)(0x16u);
    g_ldp64_d(c, 0xe7768bu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[12] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x85147u);
    g_csel(c, 0x82d97u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423f8d4; }
    g_ld64_u(c, 0x2c8u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_423f8d4:;
    c->x[19] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x4241b3cu; TAIL_CALL(f_423d0c8_c8(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[24] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    c->pc = 0x4241b40u; TAIL_CALL(f_423d0c8_c8(c));
L_423f8e8:;
    g_mov64(c, 0x275u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_423f8f0:;
    g_ld64_u(c, 0x1bf5u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_423f8f8:;
    g_ldst_s(c, 0x1e01d09u);
L_423f8fc:;
    c->x[10] = (uint64_t)(0x7865000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x6c7000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0x6d6f0000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x6320ull);
    g_ldst_x(c, 0x198d2au);
    g_addi64(c, 0x806au);
    g_ld8_u(c, 0xbu);
    if (((c->x[11] >> 0) & 1) != 0) { c->pc = 0x4240fd8u; TAIL_CALL(f_423d0c8_c7(c)); }
    c->x[8] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x8u);
    c->pc = 0x4240fdcu; TAIL_CALL(f_423d0c8_c7(c));
L_423f928:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_423f930:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[22] << 5));
    c->x[10] = (uint64_t)(c->x[0] + (c->x[21] << 5));
    g_addi64(c, 0x2010bu);
    g_stp64_d(c, 0xd97500u);
    g_ldst_s(c, 0x1780faau);
    g_st64_u(c, 0x11fu);
    g_st64_u(c, 0xd13u);
    v_st_s(c, 0x41100u);
    g_ldp64_d(c, 0x96989u);
    g_ldst_s(c, 0x1700fabu);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_EQ(c)) { goto L_423f9b0; }
L_423f964:;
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
    g_ldst_s(c, 0x1681fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1680fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423f964; }
    g_ldp64_d(c, 0x9692cu);
    g_ldp64_d(c, 0xdd754bu);
    goto L_423f9b4;
L_423f9b0:;
    g_mov64(c, 0x12cu);
L_423f9b4:;
    g_ldst_s(c, 0x1680facu);
    g_addi64(c, 0xa07a0u);
    g_ld64_u(c, 0x1b4du);
    g_stp64_d(c, 0x96968u);
    g_ldst_s(c, 0x1700fa9u);
    g_st64_u(c, 0x1b4au);
    g_ldst_s(c, 0x1780fadu);
    g_ldst_s(c, 0x1600facu);
    c->x[30] = 0x423f9d8ull; f_42664c0(c);
L_423f9d8:;
    g_ld64_u(c, 0x2fe8u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CS(c)) { c->pc = 0x4240278u; TAIL_CALL(f_423d0c8_c5(c)); }
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_addi64(c, 0xa07a8u);
    c->x[21] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_st64_u(c, 0x27e8u);
    goto L_423fc90;
L_423f9fc:;
    c->x[9] = (uint64_t)(c->x[28] + c->x[0]);
    g_st64_u(c, 0x80109u);
L_423fa04:;
    c->x[27] = (uint64_t)(c->x[28] + c->x[22] * c->x[21]);
    c->x[9] = (uint32_t)(0u | 0x30u);
    c->x[21] = (uint64_t)(c->x[28] + c->x[19] * c->x[9]);
    g_st64_u(c, 0xb7fu);
    v_st_u(c, 0x1361u);
    g_ld8_u(c, 0x328u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423fa34; }
    g_ld64_u(c, 0xb28u);
    g_st64_u(c, 0xb68u);
    v_ld_u(c, 0x1320u);
    v_st_u(c, 0x1360u);
    goto L_423fad0;
L_423fa34:;
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[9]);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_ldp64_d(c, 0x32119u);
    g_st64_u(c, 0x23e8u);
    g_addsub_is(c, 0x2073fu);
    if (COND_CC(c)) { goto L_423fa70; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x423fa6cull; f_42c84dc(c);
    goto L_423fa8c;
L_423fa70:;
    g_addsub_is(c, 0x2ef3fu);
    if (COND_CS(c)) { goto L_423fa8c; }
    g_mov64(c, 0x373u);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14268u);
    if (c->x[25] != 0) { goto L_423fab8; }
    goto L_423fac8;
L_423fa8c:;
    g_addi64(c, 0x10328u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x340u);
    c->x[30] = 0x423fa9cull; f_42c052c(c);
    c->x[8] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(c->x[28] + c->x[22] * c->x[8]);
    c->x[9] = (uint64_t)(c->x[26] | 0x1ull);
    g_ld64_u(c, 0x2bfau);
    g_stp64_d(c, 0x32279u);
    g_st64_u(c, 0x369u);
L_423fab8:;
    g_ld64_u(c, 0x23e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
L_423fac8:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x18667fu);
L_423fad0:;
    c->x[10] = (uint32_t)(0u | 0x30u);
    c->x[19] = (uint64_t)(c->x[28] + c->x[22] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[20] + c->x[24] * c->x[10]);
    g_ldst_s(c, 0x18ce7fu);
    v_st_s(c, 0x41261u);
    g_ldst_s(c, 0x18d109u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423fb00; }
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0xa69u);
    v_ld_u(c, 0x1100u);
    v_st_u(c, 0x1260u);
    goto L_423fba0;
L_423fb00:;
    c->x[8] = (uint64_t)(c->x[20] + c->x[24] * c->x[10]);
    g_st64_u(c, 0x23f6u);
    g_ldp64_d(c, 0x922d9u);
    g_addsub_is(c, 0x2073fu);
    if (COND_CC(c)) { goto L_423fb38; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x423fb34ull; f_42c84dc(c);
    goto L_423fb54;
L_423fb38:;
    g_addsub_is(c, 0x2ef3fu);
    if (COND_CS(c)) { goto L_423fb54; }
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14268u);
    g_mov64(c, 0x274u);
    if (c->x[25] != 0) { goto L_423fb84; }
    goto L_423fb98;
L_423fb54:;
    g_addi64(c, 0x10328u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x340u);
    c->x[30] = 0x423fb64ull; f_42c052c(c);
    g_ld64_u(c, 0x23e9u);
    c->x[8] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(c->x[28] + c->x[9] * c->x[8]);
    c->x[9] = (uint64_t)(c->x[26] | 0x1ull);
    g_ld64_u(c, 0x2bfau);
    g_stp64_d(c, 0x92299u);
    g_st64_u(c, 0x269u);
L_423fb84:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
    g_mov64(c, 0x293u);
L_423fb98:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x18667fu);
L_423fba0:;
    g_ldp64_d(c, 0xf95d33u);
    g_addi64(c, 0x30368u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_EQ(c)) { goto L_423fbfc; }
L_423fbb0:;
    g_ldst_s(c, 0x1e01d2au);
    g_ldst_s(c, 0x1e00f6au);
    v_ld_s(c, 0xe81120u);
    v_st_s(c, 0xe81360u);
    g_ldst_s(c, 0x1f81d2au);
    g_ldst_s(c, 0x1d00d3fu);
    v_st_s(c, 0xec1121u);
    g_ldst_s(c, 0x1f80f6au);
    g_addi64(c, 0x3052au);
    v_ld_s(c, 0xf41120u);
    g_addsub_rs(c, 0x1aa7fu);
    v_st_s(c, 0xf41360u);
    g_addi64(c, 0x3077bu);
    v_st_s(c, 0xf81121u);
    g_ldst_s(c, 0x1e80d3fu);
    g_mov64(c, 0x149u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423fbb0; }
    g_ldp64_d(c, 0xf95e7cu);
    goto L_423fc00;
L_423fbfc:;
    g_mov64(c, 0x27cu);
L_423fc00:;
    g_ldst_s(c, 0x1f01ef4u);
    g_addsub_rs(c, 0x1f27fu);
    g_ldst_s(c, 0x1f00ef5u);
    c->x[21] = (uint32_t)(0u | 0x30u);
    g_stp64_d(c, 0xf95d1bu);
    if (COND_EQ(c)) { goto L_423fc50; }
L_423fc18:;
    g_ldst_s(c, 0x1e81268u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423fc2c; }
    g_ldst_s(c, 0x1f81e60u);
    c->x[30] = 0x423fc28ull; f_42cc1bc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
L_423fc2c:;
    g_ldst_s(c, 0x1d01268u);
    g_addi64(c, 0x30676u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423fc44; }
    g_ldst_s(c, 0x1e01e60u);
    c->x[30] = 0x423fc40ull; f_42cc1bc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
L_423fc44:;
    g_addsub_rs(c, 0x1db9fu);
    g_mov64(c, 0x2d3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423fc18; }
L_423fc50:;
    if (c->x[28] == 0) { c->pc = 0x4240268u; TAIL_CALL(f_423d0c8_c5(c)); }
    g_ldst_s(c, 0x1f81ee8u);
    g_addsub_rs(c, 0x1f11fu);
    if (COND_HI(c)) { goto L_423fc80; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1f13fu);
    if (COND_CC(c)) { goto L_423fc80; }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a69fu);
    if (COND_NE(c)) { c->pc = 0x4240268u; TAIL_CALL(f_423d0c8_c5(c)); }
    g_st64_u(c, 0x8011cu);
    c->pc = 0x4240268u; TAIL_CALL(f_423d0c8_c5(c));
L_423fc80:;
    g_mov64(c, 0x380u);
    c->x[30] = 0x423fc88ull; f_42cc1bc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    c->pc = 0x4240268u; TAIL_CALL(f_423d0c8_c5(c));
L_423fc90:;
    g_ld64_u(c, 0x348u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24] * c->x[21]);
    g_addi64(c, 0x19109u);
    g_ld8_u(c, 0x610au);
    g_ldp64_d(c, 0x9210bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82d8au);
    g_csel(c, 0x82136u);
    g_addsub_is(c, 0x4d5fu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x9a159u);
    g_addsub_is(c, 0x2073fu);
    g_addi64(c, 0xd07a8u);
    v_st_s(c, 0x1c1101u);
    g_ldst_s(c, 0x1600fbfu);
    if (COND_CC(c)) { goto L_423fcf8; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x423fcf4ull; f_42c84dc(c);
    goto L_423fd14;
L_423fcf8:;
    g_addsub_is(c, 0x2ef3fu);
    if (COND_CS(c)) { goto L_423fd14; }
    g_ld64_u(c, 0x27fbu);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x16003a8u);
    if (c->x[25] != 0) { goto L_423fd34; }
    goto L_423fd44;
L_423fd14:;
    g_addi64(c, 0x10328u);
    c->x[28] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x380u);
    c->x[30] = 0x423fd24ull; f_42c052c(c);
    g_mov64(c, 0x1bu);
    c->x[8] = (uint64_t)(c->x[28] | 0x1ull);
    g_stp64_d(c, 0xdb7779u);
    g_ldst_s(c, 0x1600fa8u);
L_423fd34:;
    g_mov64(c, 0x360u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
L_423fd44:;
    g_ldst_x(c, 0x18677fu);
    c->x[19] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x16013a9u);
    g_ldst_s(c, 0x1681faau);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82969u);
    g_addsub_is(c, 0x4d3fu);
    if (COND_NE(c)) { goto L_423fd8c; }
    g_ldst_s(c, 0x1701fa9u);
    g_addsub_is(c, 0x91fu);
    g_ld64_u(c, 0x27eau);
    g_csel(c, 0x82549u);
    c->x[10] = (uint32_t)(0x5b20u);
    g_ld16_u(c, 0x129u);
    g_addsub_rs(c, 0x1293fu);
    g_csel(c, 0x20fff3u);
L_423fd8c:;
    c->x[22] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[22] = (uint64_t)((c->x[22] & 0xffffffffffff0000ull) | 0xaaabull);
    if ((uint32_t)c->x[8] == 0) { goto L_423fda0; }
    g_ldst_s(c, 0x1701fa0u);
    c->x[30] = 0x423fda0ull; f_42cc1bc(c);
L_423fda0:;
    g_ld64_u(c, 0x348u);
    c->x[9] = (uint64_t)(0ull + c->x[24] * c->x[21]);
    if ((uint32_t)c->x[19] == 0) { c->pc = 0x423fdd8u; TAIL_CALL(f_423d0c8_c5(c)); }
    c->x[0] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[1] = (uint32_t)(0x16u);
    g_ld8_u(c, 0x9u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_423fdc8; }
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_423fdc8:;
    if (((c->x[9] >> 0) & 1) != 0) { c->pc = 0x423fdecu; TAIL_CALL(f_423d0c8_c5(c)); }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    c->pc = 0x423fdf8u; TAIL_CALL(f_423d0c8_c5(c));
}
static __attribute__((noinline, unused)) void f_423d0c8_c5(Cpu *c) {
    if ((uint32_t)c->pc != 0x423fdd8u) { switch ((uint32_t)c->pc) { case 0x423fdecu: goto L_423fdec; case 0x423fdf8u: goto L_423fdf8; case 0x4240268u: goto L_4240268; case 0x4240278u: goto L_4240278; case 0x4240280u: goto L_4240280; case 0x4240288u: goto L_4240288; case 0x4240338u: goto L_4240338; case 0x4240360u: goto L_4240360; case 0x4240368u: goto L_4240368; case 0x42405f4u: goto L_42405f4; default: TAIL_CALL(rt_dispatch(c)); } }
L_423fdd8:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld16_u(c, 0x3129u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423fe28; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 1) & 0x7full);
    goto L_423fe34;
L_423fdec:;
    c->x[10] = (uint64_t)(0ull + c->x[24] * c->x[21]);
    c->x[10] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld64_u(c, 0x543u);
L_423fdf8:;
    c->x[10] = (uint64_t)(c->x[1] - c->x[3]);
    g_addsub_is(c, 0x4d5fu);
    if (COND_CS(c)) { goto L_423fe44; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[7] = (uint64_t)(0x45c3000ull);
    c->x[2] = (uint64_t)(c->x[8] + c->x[3]);
    c->x[6] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x64u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8fe0e7u);
    goto L_423fee0;
L_423fe28:;
    c->x[10] = (uint64_t)(0ull + c->x[24] * c->x[21]);
    c->x[10] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld64_u(c, 0x114au);
L_423fe34:;
    if (c->x[10] == 0) { goto L_423ff4c; }
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423fe50; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    goto L_423fe60;
L_423fe44:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423fe98; }
    g_addi64(c, 0x1009u);
    goto L_423fea0;
L_423fe50:;
    c->x[9] = (uint64_t)(0ull + c->x[24] * c->x[21]);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_u(c, 0x1529u);
    g_ld8_u(c, 0x129u);
L_423fe60:;
    g_addsub_is(c, 0x5093fu);
    if (COND_NE(c)) { goto L_423ff4c; }
    c->x[9] = (uint64_t)(0ull + c->x[24] * c->x[21]);
    c->x[1] = (uint32_t)(0x16u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld8_u(c, 0x9u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_423fe88; }
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_423fe88:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423feb0; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_423febc;
L_423fe98:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[24] * c->x[21]);
    g_ld64_u(c, 0x929u);
L_423fea0:;
    c->x[10] = (uint32_t)(0x2820u);
    g_ldst_x(c, 0x188d2au);
    g_addi64(c, 0x206au);
    goto L_423ff08;
L_423feb0:;
    c->x[10] = (uint64_t)(0ull + c->x[24] * c->x[21]);
    c->x[10] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld64_u(c, 0x54au);
L_423febc:;
    g_addsub_rs(c, 0x1a83fu);
    if (COND_NE(c)) { goto L_423fee8; }
    c->x[7] = (uint64_t)(0x45c3000ull);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x24u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8ff0e7u);
L_423fee0:;
    c->x[30] = 0x423fee4ull; f_424a8d4(c);
    goto L_423ff2c;
L_423fee8:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423fef4; }
    g_addi64(c, 0x1009u);
    goto L_423fefc;
L_423fef4:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[24] * c->x[21]);
    g_ld64_u(c, 0x929u);
L_423fefc:;
    c->x[11] = (uint32_t)(0x28u);
    g_ldst_x(c, 0x18292bu);
    g_addi64(c, 0x114au);
L_423ff08:;
    g_ld8_u(c, 0xbu);
    if (((c->x[11] >> 0) & 1) != 0) { goto L_423ff20; }
    c->x[8] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x8u);
    g_ldst_x(c, 0x18293fu);
    goto L_423ff2c;
L_423ff20:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[24] * c->x[21]);
    g_st64_u(c, 0x50au);
    g_ldst_x(c, 0x18293fu);
L_423ff2c:;
    g_ld64_u(c, 0x348u);
    c->x[2] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x99b042u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24] * c->x[21]);
    g_addi64(c, 0x18100u);
    c->x[30] = 0x423ff4cull; f_424a798(c);
L_423ff4c:;
    g_ld64_u(c, 0x348u);
    c->x[1] = (uint32_t)(0x16u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[24] * c->x[21]);
    g_ld8_u(c, 0x9u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_423ff6c; }
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_423ff6c:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423ff7c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_423ff88;
L_423ff7c:;
    c->x[10] = (uint64_t)(0ull + c->x[24] * c->x[21]);
    c->x[10] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld64_u(c, 0x543u);
L_423ff88:;
    c->x[10] = (uint64_t)(c->x[1] - c->x[3]);
    g_addsub_is(c, 0x4d5fu);
    if (COND_CS(c)) { goto L_423ffc0; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[7] = (uint64_t)(0x45c3000ull);
    c->x[2] = (uint64_t)(c->x[8] + c->x[3]);
    c->x[6] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x64u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x7f70e7u);
    c->x[30] = 0x423ffb8ull; f_424a8d4(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    goto L_4240004;
L_423ffc0:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423ffcc; }
    g_addi64(c, 0x1009u);
    goto L_423ffd4;
L_423ffcc:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[24] * c->x[21]);
    g_ld64_u(c, 0x929u);
L_423ffd4:;
    c->x[10] = (uint32_t)(0x2626u);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x188d2au);
    g_addi64(c, 0x206au);
    g_ld8_u(c, 0xbu);
    if (((c->x[11] >> 0) & 1) != 0) { goto L_423fff8; }
    c->x[8] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x8u);
    goto L_4240000;
L_423fff8:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[24] * c->x[21]);
    g_st64_u(c, 0x50au);
L_4240000:;
    g_ldst_x(c, 0x18293fu);
L_4240004:;
    g_ld64_u(c, 0x1757u);
    g_ld64_u(c, 0x354u);
    g_ldp64_d(c, 0xfb5d33u);
    c->x[25] = (uint64_t)(c->x[20] + c->x[24] * c->x[21]);
    g_addsub_rs(c, 0x1a67fu);
    if (COND_EQ(c)) { goto L_4240040; }
    g_st64_u(c, 0xa7fu);
    v_st_u(c, 0x1261u);
    g_ld8_u(c, 0x328u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42400d4; }
    g_ld64_u(c, 0xb28u);
    g_st64_u(c, 0xa68u);
    v_ld_u(c, 0x1320u);
    v_st_u(c, 0x1260u);
    goto L_42401a4;
L_4240040:;
    g_ldst_s(c, 0x1e01ee8u);
    c->x[11] = (uint64_t)(0ull | 0x1ull);
    c->x[10] = (uint64_t)(c->x[19] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    c->x[19] = (uint64_t)(c->x[11] + c->x[10] * c->x[22]);
    c->x[10] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x555000000000000ull);
    g_addsub_rs(c, 0x1aa7fu);
    if (COND_LS(c)) { goto L_4240090; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    c->x[2] = (uint32_t)(0x130u);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x4240084ull; f_42c84dc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_s(c, 0x1e01ee8u);
    g_ldst_s(c, 0x1f01ee9u);
L_4240090:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x2aa000000000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_424010c; }
    g_ldst_s(c, 0x1e81eeau);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1cd3fu);
    g_csel(c, 0x9a673u);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    if (c->x[19] != 0) { goto L_4240124; }
    c->x[28] = (uint64_t)(0ull | 0ull);
    c->pc = 0x423fa04u; TAIL_CALL(f_423d0c8_c4(c));
L_42400d4:;
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_ldp64_d(c, 0x322d9u);
    g_addsub_is(c, 0x2073fu);
    if (COND_CC(c)) { goto L_4240150; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x4240108ull; f_42c84dc(c);
    goto L_424016c;
L_424010c:;
    g_ldst_s(c, 0x1e81ee9u);
    c->x[19] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[19] = (uint64_t)((c->x[19] & 0xffffffffffffull) | 0x555000000000000ull);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[22]);
L_4240124:;
    g_ldst_s(c, 0x1f81ee8u);
    c->x[0] = (uint64_t)(0ull + c->x[19] * c->x[21]);
    g_ld64_u(c, 0x8011cu);
    g_addi64(c, 0x1909u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[28]);
    g_addsub_rs(c, 0x1813fu);
    if (COND_CS(c)) { c->pc = 0x423f9fcu; TAIL_CALL(f_423d0c8_c4(c)); }
    c->x[30] = 0x4240144ull; f_42c052c(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_mov64(c, 0x1cu);
    c->pc = 0x423fa04u; TAIL_CALL(f_423d0c8_c4(c));
L_4240150:;
    g_addsub_is(c, 0x2ef3fu);
    if (COND_CS(c)) { goto L_424016c; }
    g_mov64(c, 0x27bu);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14368u);
    if (c->x[25] != 0) { goto L_424018c; }
    goto L_424019c;
L_424016c:;
    g_addi64(c, 0x10328u);
    c->x[28] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x380u);
    c->x[30] = 0x424017cull; f_42c052c(c);
    g_mov64(c, 0x1bu);
    c->x[8] = (uint64_t)(c->x[28] | 0x1ull);
    g_stp64_d(c, 0x34f79u);
    g_st64_u(c, 0x268u);
L_424018c:;
    g_mov64(c, 0x360u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
L_424019c:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x18677fu);
L_42401a4:;
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[21]);
    g_mov64(c, 0x27cu);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_ldst_s(c, 0x18cf9fu);
    v_st_s(c, 0x41381u);
    g_ldst_s(c, 0x18d109u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42401d4; }
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0xb89u);
    v_ld_u(c, 0x1100u);
    v_st_u(c, 0x1380u);
    goto L_424025c;
L_42401d4:;
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_ldp64_d(c, 0x922d9u);
    g_addsub_is(c, 0x2073fu);
    if (COND_CC(c)) { goto L_424020c; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x4240208ull; f_42c84dc(c);
    goto L_4240224;
L_424020c:;
    g_addsub_is(c, 0x2ef3fu);
    if (COND_CS(c)) { goto L_4240224; }
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14388u);
    if (c->x[25] != 0) { goto L_4240244; }
    goto L_4240254;
L_4240224:;
    g_addi64(c, 0x10328u);
    c->x[27] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x360u);
    c->x[30] = 0x4240234ull; f_42c052c(c);
    g_mov64(c, 0x1cu);
    c->x[8] = (uint64_t)(c->x[27] | 0x1ull);
    g_stp64_d(c, 0x94f99u);
    g_st64_u(c, 0xe68u);
L_4240244:;
    g_mov64(c, 0x380u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
L_4240254:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x18679fu);
L_424025c:;
    g_ldst_s(c, 0x1e81ee8u);
    g_addi64(c, 0x30108u);
    g_ldst_s(c, 0x1e80ee8u);
L_4240268:;
    g_ld64_u(c, 0x2fe8u);
    g_addi64(c, 0x1318u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { c->pc = 0x423fc90u; TAIL_CALL(f_423d0c8_c4(c)); }
L_4240278:;
    g_ld64_u(c, 0x1ff5u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4240280:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_4240288:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[22] << 5));
    c->x[10] = (uint64_t)(c->x[0] + (c->x[21] << 5));
    g_addi64(c, 0x2010bu);
    g_stp64_d(c, 0xd97500u);
    g_ldst_s(c, 0x1780faau);
    g_st64_u(c, 0x11fu);
    g_st64_u(c, 0xd13u);
    v_st_s(c, 0x41100u);
    g_ldp64_d(c, 0x96989u);
    g_ldst_s(c, 0x1700fabu);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_EQ(c)) { goto L_424030c; }
    g_mov64(c, 0x2f6u);
L_42402c0:;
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
    g_ldst_s(c, 0x1681fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1680fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42402c0; }
    g_ldp64_d(c, 0x9692cu);
    g_ldp64_d(c, 0xdd754bu);
    goto L_4240314;
L_424030c:;
    g_mov64(c, 0x12cu);
    g_mov64(c, 0x2f6u);
L_4240314:;
    g_ldst_s(c, 0x1680facu);
    g_addi64(c, 0xa07a0u);
    g_ld64_u(c, 0x1b4du);
    g_stp64_d(c, 0x96968u);
    g_ldst_s(c, 0x1700fa9u);
    g_st64_u(c, 0x1b4au);
    g_ldst_s(c, 0x1780fadu);
    g_ldst_s(c, 0x1600facu);
    c->x[30] = 0x4240338ull; f_42664c0(c);
L_4240338:;
    g_ld64_u(c, 0x2fe8u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CS(c)) { c->pc = 0x4240fd0u; TAIL_CALL(f_423d0c8_c7(c)); }
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_addi64(c, 0xa07a8u);
    c->x[27] = (uint32_t)(0u | 0x30u);
    g_st64_u(c, 0x1bf6u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_st64_u(c, 0x27e8u);
    c->pc = 0x4240738u; TAIL_CALL(f_423d0c8_c6(c));
L_4240360:;
    c->x[9] = (uint64_t)(c->x[26] + c->x[0]);
    g_st64_u(c, 0x80109u);
L_4240368:;
    c->x[20] = (uint64_t)(c->x[26] + c->x[23] * c->x[27]);
    c->x[12] = (uint64_t)(c->x[26] + c->x[22] * c->x[27]);
    g_st64_u(c, 0xa9fu);
    v_st_u(c, 0x1281u);
    g_ld8_u(c, 0x2a8u);
    g_st64_u(c, 0x1fecu);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4240398; }
    g_ld64_u(c, 0xaa8u);
    g_st64_u(c, 0xa88u);
    v_ld_u(c, 0x12a0u);
    v_st_u(c, 0x1280u);
    goto L_4240434;
L_4240398:;
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[27]);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ldp64_d(c, 0x32376u);
    g_addsub_is(c, 0x206dfu);
    if (COND_CC(c)) { goto L_42403d0; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x42403ccull; f_42c84dc(c);
    goto L_42403ec;
L_42403d0:;
    g_addsub_is(c, 0x2eedfu);
    if (COND_CS(c)) { goto L_42403ec; }
    g_mov64(c, 0x29cu);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14388u);
    if (c->x[22] != 0) { goto L_4240414; }
    goto L_4240424;
L_42403ec:;
    g_addi64(c, 0x102c8u);
    c->x[21] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x42403fcull; f_42c052c(c);
    c->x[8] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x1cu);
    c->x[8] = (uint64_t)(c->x[26] + c->x[23] * c->x[8]);
    c->x[9] = (uint64_t)(c->x[21] | 0x1ull);
    g_stp64_d(c, 0x32396u);
    g_st64_u(c, 0x289u);
L_4240414:;
    g_mov64(c, 0x380u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
L_4240424:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x185b9fu);
    g_ld64_u(c, 0x1fecu);
    c->x[27] = (uint32_t)(0u | 0x30u);
L_4240434:;
    c->x[28] = (uint64_t)(c->x[26] + c->x[23] * c->x[27]);
    c->x[8] = (uint64_t)(c->x[19] + c->x[24] * c->x[27]);
    g_ldst_s(c, 0x18cf9fu);
    v_st_s(c, 0x41381u);
    g_ldst_s(c, 0x18d109u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4240464; }
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0xb89u);
    v_ld_u(c, 0x1100u);
    v_st_u(c, 0x1380u);
    g_ld64_u(c, 0x2bfau);
    goto L_4240508;
L_4240464:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[24] * c->x[27]);
    g_ldp64_d(c, 0x92376u);
    g_addsub_is(c, 0x206dfu);
    if (COND_CC(c)) { goto L_4240498; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x4240494ull; f_42c84dc(c);
    goto L_42404b8;
L_4240498:;
    g_addsub_is(c, 0x2eedfu);
    if (COND_CS(c)) { goto L_42404b8; }
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14388u);
    g_ld64_u(c, 0x2bfau);
    g_mov64(c, 0x393u);
    if (c->x[22] != 0) { goto L_42404e4; }
    goto L_42404f8;
L_42404b8:;
    g_addi64(c, 0x102c8u);
    c->x[21] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x42404c8ull; f_42c052c(c);
    c->x[8] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(c->x[26] + c->x[23] * c->x[8]);
    c->x[9] = (uint64_t)(c->x[21] | 0x1ull);
    g_stp64_d(c, 0x92276u);
    g_st64_u(c, 0x389u);
    g_ld64_u(c, 0x2bfau);
L_42404e4:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    g_mov64(c, 0x27cu);
L_42404f8:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x185b9fu);
    g_ld64_u(c, 0x1fecu);
    c->x[27] = (uint32_t)(0u | 0x30u);
L_4240508:;
    g_ldp64_d(c, 0xf96533u);
    g_addi64(c, 0x30288u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_EQ(c)) { goto L_4240564; }
L_4240518:;
    g_ldst_s(c, 0x1e01d2au);
    g_ldst_s(c, 0x1e00e8au);
    v_ld_s(c, 0xe81120u);
    v_st_s(c, 0xe81280u);
    g_ldst_s(c, 0x1f81d2au);
    g_ldst_s(c, 0x1d00d3fu);
    v_st_s(c, 0xec1121u);
    g_ldst_s(c, 0x1f80e8au);
    g_addi64(c, 0x3052au);
    v_ld_s(c, 0xf41120u);
    g_addsub_rs(c, 0x1aa7fu);
    v_st_s(c, 0xf41280u);
    g_addi64(c, 0x30694u);
    v_st_s(c, 0xf81121u);
    g_ldst_s(c, 0x1e80d3fu);
    g_mov64(c, 0x149u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4240518; }
    g_ldp64_d(c, 0xf96676u);
    goto L_4240568;
L_4240564:;
    g_mov64(c, 0x276u);
L_4240568:;
    g_ldst_s(c, 0x1f01f35u);
    g_addsub_rs(c, 0x1da7fu);
    g_stp64_d(c, 0xf96514u);
    g_ldst_s(c, 0x1f00f2cu);
    if (COND_EQ(c)) { goto L_42405b4; }
L_424057c:;
    g_ldst_s(c, 0x1e81268u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4240590; }
    g_ldst_s(c, 0x1f81e60u);
    c->x[30] = 0x424058cull; f_42cc1bc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
L_4240590:;
    g_ldst_s(c, 0x1d01268u);
    g_addi64(c, 0x30674u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42405a8; }
    g_ldst_s(c, 0x1e01e60u);
    c->x[30] = 0x42405a4ull; f_42cc1bc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
L_42405a8:;
    g_addsub_rs(c, 0x1d2dfu);
    g_mov64(c, 0x293u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_424057c; }
L_42405b4:;
    if (c->x[22] == 0) { c->pc = 0x4240fb8u; TAIL_CALL(f_423d0c8_c6(c)); }
    g_ldst_s(c, 0x1f81f28u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_HI(c)) { goto L_42405e4; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_42405e4; }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_NE(c)) { c->pc = 0x4240fb8u; TAIL_CALL(f_423d0c8_c6(c)); }
    g_st64_u(c, 0x80116u);
    c->pc = 0x4240fb8u; TAIL_CALL(f_423d0c8_c6(c));
L_42405e4:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x42405ecull; f_42cc1bc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    c->pc = 0x4240fb8u; TAIL_CALL(f_423d0c8_c6(c));
L_42405f4:;
    c->x[27] = (uint64_t)(c->x[23] - c->x[26]);
    if (c->x[27] == 0) { goto L_4240628; }
    g_addsub_is(c, 0x6f5fu);
    if (COND_CC(c)) { goto L_4240638; }
    g_mov64(c, 0x2c0u);
    c->x[8] = (uint32_t)(0x6469u);
    c->x[1] = (uint64_t)(c->x[22] + c->x[26]);
    g_mov64(c, 0x362u);
    g_ldst_s(c, 0x24408u);
    hle_memmove(c);
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[27] = (uint32_t)(0u | 0x30u);
    c->pc = 0x42406f8u; TAIL_CALL(f_423d0c8_c6(c));
L_4240628:;
    c->x[20] = (uint64_t)(0x4563000ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1cc294u);
    c->pc = 0x42406dcu; TAIL_CALL(f_423d0c8_c6(c));
L_4240638:;
    c->x[9] = (uint64_t)(0x4563000ull);
    c->x[21] = (uint64_t)(c->x[22] + c->x[26]);
    g_addi64(c, 0x1cc129u);
    g_addsub_rs(c, 0x1a6dfu);
    if (COND_CS(c)) { goto L_42406b4; }
    c->x[8] = (uint64_t)(c->x[22] + c->x[23]);
    g_addsub_rs(c, 0x1a51fu);
    g_mov64(c, 0x134u);
    if (COND_LS(c)) { c->pc = 0x42406c8u; TAIL_CALL(f_423d0c8_c6(c)); }
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_LS(c)) { c->pc = 0x42406bcu; TAIL_CALL(f_423d0c8_c6(c)); }
    if (c->x[26] == 0) { goto L_424067c; }
    c->x[1] = (uint64_t)(0x4563000ull);
    g_mov64(c, 0x2c0u);
    g_addi64(c, 0x1cc021u);
    g_mov64(c, 0x342u);
    hle_memcpy(c);
L_424067c:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[25] = (uint64_t)(c->x[8] - c->x[26]);
    c->x[0] = (uint64_t)(c->x[21] + c->x[25]);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x362u);
    hle_memmove(c);
    c->x[9] = (uint64_t)(0ull | 0ull);
    if (c->x[25] == 0) { c->pc = 0x424072cu; TAIL_CALL(f_423d0c8_c6(c)); }
    c->x[8] = 0x45631ccull;
    g_addi64(c, 0x2114u);
    g_mov64(c, 0x348u);
    g_mov64(c, 0x13au);
    c->pc = 0x42406e0u; TAIL_CALL(f_423d0c8_c6(c));
L_42406b4:;
    g_mov64(c, 0x134u);
    c->pc = 0x42406c8u; TAIL_CALL(f_423d0c8_c6(c));
}
static __attribute__((noinline, unused)) void f_423d0c8_c6(Cpu *c) {
    if ((uint32_t)c->pc != 0x42406bcu) { switch ((uint32_t)c->pc) { case 0x42406c8u: goto L_42406c8; case 0x42406dcu: goto L_42406dc; case 0x42406e0u: goto L_42406e0; case 0x42406f8u: goto L_42406f8; case 0x424072cu: goto L_424072c; case 0x4240738u: goto L_4240738; case 0x4240fb8u: goto L_4240fb8; default: TAIL_CALL(rt_dispatch(c)); } }
L_42406bc:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[26]);
    c->x[20] = (uint64_t)(c->x[9] + c->x[8]);
L_42406c8:;
    g_addi64(c, 0x22c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x362u);
    hle_memmove(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_42406dc:;
    c->x[25] = (uint32_t)(0u | 0x2u);
L_42406e0:;
    c->x[27] = (uint32_t)(0u | 0x30u);
L_42406e4:;
    c->x[0] = (uint64_t)(c->x[22] + c->x[8]);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x322u);
    hle_memmove(c);
    g_mov64(c, 0x329u);
L_42406f8:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    c->x[8] = (uint64_t)(c->x[9] - c->x[26]);
    g_ld8_u(c, 0x389u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[23]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4240718; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x389u);
    goto L_4240720;
L_4240718:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[24] * c->x[27]);
    g_st64_u(c, 0x528u);
L_4240720:;
    g_ld64_u(c, 0x2bfau);
    g_ldst_x(c, 0x1822dfu);
    goto L_4240d40;
L_424072c:;
    g_mov64(c, 0x13au);
    c->x[27] = (uint32_t)(0u | 0x30u);
    __asm__ volatile("" ::: "memory"); goto L_42406f8;
L_4240738:;
    g_ld64_u(c, 0x348u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24] * c->x[27]);
    g_addi64(c, 0x19109u);
    g_ld8_u(c, 0x610au);
    g_ldp64_d(c, 0x9210bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82d8au);
    g_csel(c, 0x8213au);
    g_addsub_is(c, 0x4d5fu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x9a156u);
    g_addsub_is(c, 0x206dfu);
    g_addi64(c, 0xd07a8u);
    v_st_s(c, 0x1c1101u);
    g_ldst_s(c, 0x1600fbfu);
    if (COND_CC(c)) { goto L_42407a0; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x424079cull; f_42c84dc(c);
    goto L_42407bc;
L_42407a0:;
    g_addsub_is(c, 0x2eedfu);
    if (COND_CS(c)) { goto L_42407bc; }
    g_ld64_u(c, 0x27f4u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x16003a8u);
    if (c->x[22] != 0) { goto L_42407dc; }
    goto L_42407ec;
L_42407bc:;
    g_addi64(c, 0x102c8u);
    c->x[21] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x42407ccull; f_42c052c(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(c->x[21] | 0x1ull);
    g_stp64_d(c, 0xdb7696u);
    g_ldst_s(c, 0x1600fa8u);
L_42407dc:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
L_42407ec:;
    g_ldst_x(c, 0x185a9fu);
    c->x[19] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x16013a9u);
    g_ldst_s(c, 0x1681faau);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82969u);
    g_addsub_is(c, 0x4d3fu);
    if (COND_NE(c)) { goto L_4240834; }
    g_ldst_s(c, 0x1701fa9u);
    g_addsub_is(c, 0x91fu);
    g_ld64_u(c, 0x27eau);
    g_csel(c, 0x82549u);
    c->x[10] = (uint32_t)(0x5b20u);
    g_ld16_u(c, 0x129u);
    g_addsub_rs(c, 0x1293fu);
    g_csel(c, 0x20fff3u);
L_4240834:;
    g_ld64_u(c, 0x2bfau);
    if ((uint32_t)c->x[8] == 0) { goto L_4240844; }
    g_ldst_s(c, 0x1701fa0u);
    c->x[30] = 0x4240844ull; f_42cc1bc(c);
L_4240844:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ld64_u(c, 0x348u);
    c->x[9] = (uint64_t)(0ull + c->x[24] * c->x[27]);
    if ((uint32_t)c->x[19] == 0) { goto L_4240880; }
    c->x[0] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[1] = (uint32_t)(0x16u);
    g_ld8_u(c, 0x9u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_4240870; }
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_4240870:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4240894; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_42408a0;
L_4240880:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld16_u(c, 0x3129u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42408d0; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 1) & 0x7full);
    goto L_42408dc;
L_4240894:;
    c->x[10] = (uint64_t)(0ull + c->x[24] * c->x[27]);
    c->x[10] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld64_u(c, 0x543u);
L_42408a0:;
    c->x[10] = (uint64_t)(c->x[1] - c->x[3]);
    g_addsub_is(c, 0x4d5fu);
    if (COND_CS(c)) { goto L_42408ec; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[7] = (uint64_t)(0x45c3000ull);
    c->x[2] = (uint64_t)(c->x[8] + c->x[3]);
    c->x[6] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x64u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8fe0e7u);
    goto L_4240988;
L_42408d0:;
    c->x[10] = (uint64_t)(0ull + c->x[24] * c->x[27]);
    c->x[10] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld64_u(c, 0x114au);
L_42408dc:;
    if (c->x[10] == 0) { goto L_42409f8; }
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42408f8; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    goto L_4240908;
L_42408ec:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4240940; }
    g_addi64(c, 0x1009u);
    goto L_4240948;
L_42408f8:;
    c->x[9] = (uint64_t)(0ull + c->x[24] * c->x[27]);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_u(c, 0x1529u);
    g_ld8_u(c, 0x129u);
L_4240908:;
    g_addsub_is(c, 0x5093fu);
    if (COND_NE(c)) { goto L_42409f8; }
    c->x[9] = (uint64_t)(0ull + c->x[24] * c->x[27]);
    c->x[1] = (uint32_t)(0x16u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld8_u(c, 0x9u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_4240930; }
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_4240930:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4240958; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_4240964;
L_4240940:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[24] * c->x[27]);
    g_ld64_u(c, 0x929u);
L_4240948:;
    c->x[10] = (uint32_t)(0x2820u);
    g_ldst_x(c, 0x188d2au);
    g_addi64(c, 0x206au);
    goto L_42409b0;
L_4240958:;
    c->x[10] = (uint64_t)(0ull + c->x[24] * c->x[27]);
    c->x[10] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld64_u(c, 0x54au);
L_4240964:;
    g_addsub_rs(c, 0x1a83fu);
    if (COND_NE(c)) { goto L_4240990; }
    c->x[7] = (uint64_t)(0x45c3000ull);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x24u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8ff0e7u);
L_4240988:;
    c->x[30] = 0x424098cull; f_424a8d4(c);
    goto L_42409d4;
L_4240990:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_424099c; }
    g_addi64(c, 0x1009u);
    goto L_42409a4;
L_424099c:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[24] * c->x[27]);
    g_ld64_u(c, 0x929u);
L_42409a4:;
    c->x[11] = (uint32_t)(0x28u);
    g_ldst_x(c, 0x18292bu);
    g_addi64(c, 0x114au);
L_42409b0:;
    g_ld8_u(c, 0xbu);
    if (((c->x[11] >> 0) & 1) != 0) { goto L_42409c8; }
    c->x[8] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x8u);
    g_ldst_x(c, 0x18293fu);
    goto L_42409d4;
L_42409c8:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[24] * c->x[27]);
    g_st64_u(c, 0x50au);
    g_ldst_x(c, 0x18293fu);
L_42409d4:;
    g_ld64_u(c, 0x348u);
    c->x[2] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x99b042u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24] * c->x[27]);
    g_addi64(c, 0x18100u);
    c->x[30] = 0x42409f4ull; f_424a798(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
L_42409f8:;
    g_ld64_u(c, 0x23e8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0xaa91fu);
    if (COND_NE(c)) { goto L_4240a6c; }
    g_ld64_u(c, 0x348u);
    g_addi64(c, 0xd07a9u);
    v_st_s(c, 0x1c1121u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24] * c->x[27]);
    g_ldst_s(c, 0x1600fbfu);
    g_ld8_u(c, 0x109u);
    g_ldp64_d(c, 0x3216au);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[12] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82989u);
    g_csel(c, 0x28a174u);
    g_addsub_is(c, 0x18d3fu);
    c->x[8] = (uint32_t)(0u | 0xcu);
    g_csel(c, 0x9a136u);
    g_addsub_is(c, 0x206dfu);
    if (COND_CC(c)) { goto L_4240a78; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x4240a68ull; f_42c84dc(c);
    goto L_4240a94;
L_4240a6c:;
    g_ld64_u(c, 0x348u);
    c->x[28] = (uint64_t)(c->x[8] + c->x[24] * c->x[27]);
    goto L_4240b34;
L_4240a78:;
    g_addsub_is(c, 0x2eedfu);
    if (COND_CS(c)) { goto L_4240a94; }
    g_ld64_u(c, 0x27f5u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x16003a8u);
    if (c->x[22] != 0) { goto L_4240ab4; }
    goto L_4240ac4;
L_4240a94:;
    g_addi64(c, 0x102c8u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x320u);
    c->x[30] = 0x4240aa4ull; f_42c052c(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint64_t)(c->x[25] | 0x1ull);
    g_stp64_d(c, 0xdb76b6u);
    g_ldst_s(c, 0x1600fa8u);
L_4240ab4:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
L_4240ac4:;
    g_ldst_x(c, 0x185abfu);
    g_ldst_s(c, 0x16013a8u);
    g_ldst_s(c, 0x1681fa9u);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82548u);
    g_addsub_is(c, 0x18d1fu);
    if (COND_NE(c)) { goto L_4240b14; }
    g_ldst_s(c, 0x1701fa8u);
    g_addsub_is(c, 0xa7fu);
    g_ld64_u(c, 0x27e9u);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[2] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0xd86021u);
    g_csel(c, 0x82120u);
    hle_memcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207ff4u);
    goto L_4240b18;
L_4240b14:;
    c->x[20] = (uint32_t)(0u | 0x1u);
L_4240b18:;
    if ((uint32_t)c->x[19] == 0) { goto L_4240b24; }
    g_ldst_s(c, 0x1701fa0u);
    c->x[30] = 0x4240b24ull; f_42cc1bc(c);
L_4240b24:;
    g_ld64_u(c, 0x353u);
    v_modimm(c, 0, 1, 1, 0x0ull);
    c->x[28] = (uint64_t)(c->x[19] + c->x[24] * c->x[27]);
    if ((uint32_t)c->x[20] == 0) { goto L_4240b9c; }
L_4240b34:;
    g_ld8_u(c, 0x388u);
    c->x[1] = (uint32_t)(0x16u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4240b4c; }
    g_ld64_u(c, 0x388u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_4240b4c:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4240b5c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_4240b60;
L_4240b5c:;
    g_ld64_u(c, 0x789u);
L_4240b60:;
    g_addsub_rs(c, 0x1a43fu);
    if (COND_NE(c)) { goto L_4240b90; }
    c->x[7] = (uint64_t)(0x45f0000ull);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x380u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x24u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xd4d0e7u);
    c->x[30] = 0x4240b8cull; f_424a8d4(c);
    goto L_4240d3c;
L_4240b90:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4240bbc; }
    g_addi64(c, 0x1388u);
    goto L_4240bc0;
L_4240b9c:;
    g_ld8_u(c, 0x388u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4240bf0; }
    c->x[23] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addsub_is(c, 0x16effu);
    c->x[9] = (uint32_t)(0xbu);
    g_csel(c, 0x9a6fau);
    c->x[25] = (uint32_t)(0x16u);
    goto L_4240c14;
L_4240bbc:;
    g_ld64_u(c, 0xb88u);
L_4240bc0:;
    c->x[10] = (uint32_t)(0x2au);
    g_ldst_x(c, 0x18250au);
    g_addi64(c, 0x1129u);
    g_ld8_u(c, 0x38au);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_4240be4; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x38au);
    g_ldst_x(c, 0x18251fu);
    goto L_4240d40;
L_4240be4:;
    g_st64_u(c, 0x789u);
    g_ldst_x(c, 0x18251fu);
    goto L_4240d40;
L_4240bf0:;
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[27]);
    c->x[10] = (uint32_t)(0xbu);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x388u);
    g_ld64_u(c, 0x537u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1539u);
    g_addsub_is(c, 0x16effu);
    g_csel(c, 0x9aafau);
L_4240c14:;
    c->x[9] = (uint64_t)(c->x[26] - c->x[23]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[25]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CS(c)) { goto L_4240c70; }
    c->x[22] = (uint64_t)(c->x[23] - c->x[26]);
    g_addi64(c, 0x22d7u);
    c->x[10] = (uint64_t)(0xffffffffffffffeeull);
    c->x[9] = (uint64_t)(c->x[23] - c->x[25]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[25]);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_4240c64; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x4240c60ull; f_42c84dc(c);
    g_ld8_u(c, 0x388u);
L_4240c64:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4240c7c; }
    g_addi64(c, 0x139bu);
    goto L_4240c84;
L_4240c70:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4240cb8; }
    g_addi64(c, 0x1396u);
    goto L_4240cc4;
L_4240c7c:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[24] * c->x[27]);
    g_ld64_u(c, 0x91bu);
L_4240c84:;
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_CS(c)) { goto L_4240ce4; }
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a2ffu);
    g_csel(c, 0x9dd08u);
    c->x[20] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_4240ce8; }
    g_addi64(c, 0x10108u);
    c->x[20] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_4240ce8;
L_4240cb8:;
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[27]);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x916u);
L_4240cc4:;
    g_addsub_is(c, 0x4f5fu);
    if (COND_NE(c)) { c->pc = 0x42405f4u; TAIL_CALL(f_423d0c8_c5(c)); }
    c->x[20] = (uint64_t)(0x4563000ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1cc294u);
    c->x[25] = (uint32_t)(0u | 0x2u);
    c->x[26] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_42406e4;
L_4240ce4:;
    c->x[20] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_4240ce8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4240cf0ull; f_42c052c(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0x6469u);
    g_st16_u(c, 0x2a8u);
    if (c->x[22] == 0) { goto L_4240d10; }
    g_addi64(c, 0x22a0u);
    c->x[1] = (uint64_t)(c->x[27] + c->x[26]);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
L_4240d10:;
    g_addsub_is(c, 0x2cf3fu);
    if (COND_EQ(c)) { goto L_4240d20; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x4240d20ull; f_42cc1bc(c);
L_4240d20:;
    c->x[27] = (uint32_t)(0u | 0x30u);
    c->x[9] = (uint64_t)(c->x[20] | 0x1ull);
    c->x[8] = (uint64_t)(c->x[19] + c->x[24] * c->x[27]);
    g_st64_u(c, 0x389u);
    g_stp64_d(c, 0x322b7u);
    g_ld64_u(c, 0x2bfau);
    g_ldst_x(c, 0x185ebfu);
L_4240d3c:;
    v_modimm(c, 0, 1, 1, 0x0ull);
L_4240d40:;
    g_ld64_u(c, 0x1759u);
    g_ld64_u(c, 0x353u);
    g_ldp64_d(c, 0xfb6537u);
    c->x[21] = (uint64_t)(c->x[19] + c->x[24] * c->x[27]);
    g_addsub_rs(c, 0x1a6ffu);
    if (COND_EQ(c)) { goto L_4240d7c; }
    g_st64_u(c, 0xaffu);
    v_st_u(c, 0x12e1u);
    g_ld8_u(c, 0x2a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4240e18; }
    g_ld64_u(c, 0xaa8u);
    g_st64_u(c, 0xae8u);
    v_ld_u(c, 0x12a0u);
    v_st_u(c, 0x12e0u);
    goto L_4240eec;
L_4240d7c:;
    g_ldst_s(c, 0x1e01f28u);
    c->x[22] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[22] = (uint64_t)((c->x[22] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[11] = (uint64_t)(0ull | 0x1ull);
    c->x[10] = (uint64_t)(c->x[23] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    c->x[20] = (uint64_t)(c->x[11] + c->x[10] * c->x[22]);
    c->x[10] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x555000000000000ull);
    g_addsub_rs(c, 0x1aa9fu);
    if (COND_LS(c)) { goto L_4240dd4; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    c->x[2] = (uint32_t)(0x130u);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x4240dc8ull; f_42c84dc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_s(c, 0x1e01f28u);
    g_ldst_s(c, 0x1f01f29u);
L_4240dd4:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x2aa000000000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_4240e50; }
    g_ldst_s(c, 0x1e81f2au);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1d13fu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    g_csel(c, 0x9a696u);
    if (c->x[22] != 0) { goto L_4240e68; }
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->pc = 0x4240368u; TAIL_CALL(f_423d0c8_c5(c));
L_4240e18:;
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[27]);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ldp64_d(c, 0x32356u);
    g_addsub_is(c, 0x206dfu);
    if (COND_CC(c)) { goto L_4240e94; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x4240e4cull; f_42c84dc(c);
    goto L_4240eb0;
L_4240e50:;
    g_ldst_s(c, 0x1e81f29u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    c->x[22] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[22] = (uint64_t)((c->x[22] & 0xffffffffffffull) | 0x555000000000000ull);
L_4240e68:;
    g_ldst_s(c, 0x1f81f28u);
    c->x[0] = (uint64_t)(0ull + c->x[22] * c->x[27]);
    g_ld64_u(c, 0x8011au);
    g_addi64(c, 0x1909u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[26]);
    g_addsub_rs(c, 0x1813fu);
    if (COND_CS(c)) { c->pc = 0x4240360u; TAIL_CALL(f_423d0c8_c5(c)); }
    c->x[30] = 0x4240e88ull; f_42c052c(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_mov64(c, 0x1au);
    c->pc = 0x4240368u; TAIL_CALL(f_423d0c8_c5(c));
L_4240e94:;
    g_addsub_is(c, 0x2eedfu);
    if (COND_CS(c)) { goto L_4240eb0; }
    g_mov64(c, 0x2f4u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14288u);
    if (c->x[22] != 0) { goto L_4240ed0; }
    goto L_4240ee0;
L_4240eb0:;
    g_addi64(c, 0x102c8u);
    c->x[21] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4240ec0ull; f_42c052c(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(c->x[21] | 0x1ull);
    g_stp64_d(c, 0x35e96u);
    g_st64_u(c, 0x2e8u);
L_4240ed0:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
L_4240ee0:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x185a9fu);
    g_ld64_u(c, 0x2bfau);
L_4240eec:;
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[27]);
    g_mov64(c, 0x2f6u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ldst_s(c, 0x18cedfu);
    v_st_s(c, 0x412c1u);
    g_ldst_s(c, 0x18d109u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4240f1c; }
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0xac9u);
    v_ld_u(c, 0x1100u);
    v_st_u(c, 0x12c0u);
    goto L_4240fac;
L_4240f1c:;
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[27]);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ldp64_d(c, 0x9237au);
    g_addsub_is(c, 0x2075fu);
    if (COND_CC(c)) { goto L_4240f54; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x4240f50ull; f_42c84dc(c);
    goto L_4240f6c;
L_4240f54:;
    g_addsub_is(c, 0x2ef5fu);
    if (COND_CS(c)) { goto L_4240f6c; }
    c->x[8] = (uint64_t)(ROR64(c->x[26], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x142c8u);
    if (c->x[26] != 0) { goto L_4240f8c; }
    goto L_4240f9c;
L_4240f6c:;
    g_addi64(c, 0x10348u);
    c->x[20] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4240f7cull; f_42c052c(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(c->x[20] | 0x1ull);
    g_stp64_d(c, 0x95edau);
    g_st64_u(c, 0xee8u);
L_4240f8c:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x342u);
    hle_memcpy(c);
L_4240f9c:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x186adfu);
    g_ld64_u(c, 0x2bfau);
    c->x[27] = (uint32_t)(0u | 0x30u);
L_4240fac:;
    g_ldst_s(c, 0x1e81f28u);
    g_addi64(c, 0x30108u);
    g_ldst_s(c, 0x1e80f28u);
L_4240fb8:;
    g_ld64_u(c, 0x2fe8u);
    g_addi64(c, 0x1318u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4240738; }
    g_ld64_u(c, 0x1bf5u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
}
static __attribute__((noinline, unused)) void f_423d0c8_c7(Cpu *c) {
    if ((uint32_t)c->pc != 0x4240fd0u) { switch ((uint32_t)c->pc) { case 0x4240fd8u: goto L_4240fd8; case 0x4240fdcu: goto L_4240fdc; case 0x4240fe0u: goto L_4240fe0; case 0x4241070u: goto L_4241070; case 0x4241074u: goto L_4241074; case 0x42410b0u: goto L_42410b0; case 0x42410d8u: goto L_42410d8; case 0x4241168u: goto L_4241168; case 0x4241170u: goto L_4241170; case 0x4241218u: goto L_4241218; case 0x424123cu: goto L_424123c; case 0x4241244u: goto L_4241244; case 0x42414ccu: goto L_42414cc; default: TAIL_CALL(rt_dispatch(c)); } }
L_4240fd0:;
    g_mov64(c, 0x2d5u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4240fd8:;
    g_ldst_s(c, 0x1d80d0au);
L_4240fdc:;
    g_ldst_x(c, 0x18293fu);
L_4240fe0:;
    g_ld64_u(c, 0x6e8u);
    g_addi64(c, 0xd07a0u);
    g_ld64_u(c, 0xee9u);
    g_addi64(c, 0x707a2u);
    g_addi64(c, 0x30501u);
    g_ldst_s(c, 0x1900fa9u);
    c->x[30] = 0x4240ffcull; f_424aa24(c);
    g_ldp64_d(c, 0xb5d49u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_42410d8; }
    g_ld64_u(c, 0x12e8u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1133u);
    c->x[9] = (uint64_t)(ROR64(c->x[19], 59) & 0x1full);
    if (c->x[9] == 0) { goto L_4241048; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x4241040ull; f_42c84dc(c);
    g_ld64_u(c, 0x12e8u);
    g_ld64_u(c, 0x1aeau);
L_4241048:;
    g_addi64(c, 0x382e9u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[11] = (uint64_t)(0ull | 0x3fffffffffffffeull);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_HI(c)) { c->pc = 0x4241ab4u; TAIL_CALL(f_423d0c8_c8(c)); }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1cd5fu);
    g_csel(c, 0x9aa73u);
    c->pc = 0x4241ab8u; TAIL_CALL(f_423d0c8_c8(c));
L_4241070:;
    g_ldst_s(c, 0x1e01d09u);
L_4241074:;
    c->x[11] = 0x45c3d78ull;
    c->x[10] = (uint64_t)(c->x[9] + c->x[3]);
    c->x[12] = (uint32_t)(0x7972u);
    g_ld64_u(c, 0x16bu);
    g_st16_u(c, 0x114cu);
    g_st64_u(c, 0x14bu);
    g_addi64(c, 0xa06au);
    g_ld8_u(c, 0xbu);
    if (((c->x[11] >> 0) & 1) != 0) { goto L_42410a8; }
    c->x[8] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x8u);
    goto L_42410ac;
L_42410a8:;
    g_ldst_s(c, 0x1d80d0au);
L_42410ac:;
    g_ldst_x(c, 0x18293fu);
L_42410b0:;
    g_ld64_u(c, 0x6e8u);
    g_addi64(c, 0xd07a0u);
    g_ld64_u(c, 0xee9u);
    g_addi64(c, 0x707a2u);
    g_addi64(c, 0x30501u);
    g_ldst_s(c, 0x1900fa9u);
    c->x[30] = 0x42410ccull; f_424aa24(c);
    g_ldp64_d(c, 0xb5d49u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_4241100; }
L_42410d8:;
    g_ldp64_d(c, 0xcd7548u);
    g_ldst_s(c, 0x1481fabu);
    g_mov64(c, 0x2d5u);
    g_stp64_d(c, 0x12548u);
    g_ldst_s(c, 0x1401fa8u);
    g_stp64_d(c, 0x52568u);
    g_ld64_u(c, 0x16e8u);
    g_stp64_d(c, 0xcf77ffu);
    g_ldst_s(c, 0x1300fbfu);
    c->pc = 0x4246c40u; TAIL_CALL(f_423d0c8_c17(c));
L_4241100:;
    g_ld64_u(c, 0x12e8u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1133u);
    c->x[9] = (uint64_t)(ROR64(c->x[19], 59) & 0x1full);
    if (c->x[9] == 0) { goto L_4241140; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x4241138ull; f_42c84dc(c);
    g_ld64_u(c, 0x12e8u);
    g_ld64_u(c, 0x1aeau);
L_4241140:;
    g_addi64(c, 0x382e9u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[11] = (uint64_t)(0ull | 0x3fffffffffffffeull);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_HI(c)) { c->pc = 0x4241af8u; TAIL_CALL(f_423d0c8_c8(c)); }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1cd5fu);
    g_csel(c, 0x9aa73u);
    c->pc = 0x4241afcu; TAIL_CALL(f_423d0c8_c8(c));
L_4241168:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_4241170:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[22] << 5));
    c->x[10] = (uint64_t)(c->x[0] + (c->x[21] << 5));
    g_addi64(c, 0x2010bu);
    g_stp64_d(c, 0xd97500u);
    g_ldst_s(c, 0x1780faau);
    g_st64_u(c, 0x11fu);
    g_st64_u(c, 0xd13u);
    v_st_s(c, 0x41100u);
    g_ldp64_d(c, 0x96989u);
    g_ldst_s(c, 0x1700fabu);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_EQ(c)) { goto L_42411f0; }
L_42411a4:;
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
    g_ldst_s(c, 0x1681fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1680fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42411a4; }
    g_ldp64_d(c, 0x9692cu);
    g_ldp64_d(c, 0xdd754bu);
    goto L_42411f4;
L_42411f0:;
    g_mov64(c, 0x12cu);
L_42411f4:;
    g_ldst_s(c, 0x1680facu);
    g_addi64(c, 0xa07a0u);
    g_ld64_u(c, 0x1b4du);
    g_stp64_d(c, 0x96968u);
    g_ldst_s(c, 0x1700fa9u);
    g_st64_u(c, 0x1b4au);
    g_ldst_s(c, 0x1780fadu);
    g_ldst_s(c, 0x1600facu);
    c->x[30] = 0x4241218ull; f_42664c0(c);
L_4241218:;
    g_ld64_u(c, 0x2fe8u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CS(c)) { c->pc = 0x4241aacu; TAIL_CALL(f_423d0c8_c8(c)); }
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_addi64(c, 0xa07a8u);
    c->x[21] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_st64_u(c, 0x27e8u);
    goto L_42414cc;
L_424123c:;
    c->x[9] = (uint64_t)(c->x[28] + c->x[0]);
    g_st64_u(c, 0x80109u);
L_4241244:;
    c->x[27] = (uint64_t)(c->x[28] + c->x[22] * c->x[21]);
    c->x[9] = (uint32_t)(0u | 0x30u);
    c->x[21] = (uint64_t)(c->x[28] + c->x[19] * c->x[9]);
    g_st64_u(c, 0xb7fu);
    v_st_u(c, 0x1361u);
    g_ld8_u(c, 0x328u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4241274; }
    g_ld64_u(c, 0xb28u);
    g_st64_u(c, 0xb68u);
    v_ld_u(c, 0x1320u);
    v_st_u(c, 0x1360u);
    goto L_4241310;
L_4241274:;
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[9]);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_ldp64_d(c, 0x32119u);
    g_st64_u(c, 0x23e8u);
    g_addsub_is(c, 0x2073fu);
    if (COND_CC(c)) { goto L_42412b0; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x42412acull; f_42c84dc(c);
    goto L_42412cc;
L_42412b0:;
    g_addsub_is(c, 0x2ef3fu);
    if (COND_CS(c)) { goto L_42412cc; }
    g_mov64(c, 0x373u);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14268u);
    if (c->x[25] != 0) { goto L_42412f8; }
    goto L_4241308;
L_42412cc:;
    g_addi64(c, 0x10328u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x340u);
    c->x[30] = 0x42412dcull; f_42c052c(c);
    c->x[8] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(c->x[28] + c->x[22] * c->x[8]);
    c->x[9] = (uint64_t)(c->x[26] | 0x1ull);
    g_ld64_u(c, 0x2bfau);
    g_stp64_d(c, 0x32279u);
    g_st64_u(c, 0x369u);
L_42412f8:;
    g_ld64_u(c, 0x23e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
L_4241308:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x18667fu);
L_4241310:;
    c->x[10] = (uint32_t)(0u | 0x30u);
    c->x[19] = (uint64_t)(c->x[28] + c->x[22] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[20] + c->x[24] * c->x[10]);
    g_ldst_s(c, 0x18ce7fu);
    v_st_s(c, 0x41261u);
    g_ldst_s(c, 0x18d109u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4241340; }
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0xa69u);
    v_ld_u(c, 0x1100u);
    v_st_u(c, 0x1260u);
    goto L_42413dc;
L_4241340:;
    c->x[8] = (uint64_t)(c->x[20] + c->x[24] * c->x[10]);
    g_ldp64_d(c, 0x92119u);
    g_st64_u(c, 0x23e8u);
    g_addsub_is(c, 0x2073fu);
    if (COND_CC(c)) { goto L_4241378; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x4241374ull; f_42c84dc(c);
    goto L_4241394;
L_4241378:;
    g_addsub_is(c, 0x2ef3fu);
    if (COND_CS(c)) { goto L_4241394; }
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14268u);
    g_mov64(c, 0x274u);
    if (c->x[25] != 0) { goto L_42413c0; }
    goto L_42413d4;
L_4241394:;
    g_addi64(c, 0x10328u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x340u);
    c->x[30] = 0x42413a4ull; f_42c052c(c);
    c->x[8] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(c->x[28] + c->x[22] * c->x[8]);
    c->x[9] = (uint64_t)(c->x[26] | 0x1ull);
    g_ld64_u(c, 0x2bfau);
    g_stp64_d(c, 0x92299u);
    g_st64_u(c, 0x269u);
L_42413c0:;
    g_ld64_u(c, 0x23e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
    g_mov64(c, 0x293u);
L_42413d4:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x18667fu);
L_42413dc:;
    g_ldp64_d(c, 0xf95d33u);
    g_addi64(c, 0x30368u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_EQ(c)) { goto L_4241438; }
L_42413ec:;
    g_ldst_s(c, 0x1e01d2au);
    g_ldst_s(c, 0x1e00f6au);
    v_ld_s(c, 0xe81120u);
    v_st_s(c, 0xe81360u);
    g_ldst_s(c, 0x1f81d2au);
    g_ldst_s(c, 0x1d00d3fu);
    v_st_s(c, 0xec1121u);
    g_ldst_s(c, 0x1f80f6au);
    g_addi64(c, 0x3052au);
    v_ld_s(c, 0xf41120u);
    g_addsub_rs(c, 0x1aa7fu);
    v_st_s(c, 0xf41360u);
    g_addi64(c, 0x3077bu);
    v_st_s(c, 0xf81121u);
    g_ldst_s(c, 0x1e80d3fu);
    g_mov64(c, 0x149u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42413ec; }
    g_ldp64_d(c, 0xf95e7cu);
    goto L_424143c;
L_4241438:;
    g_mov64(c, 0x27cu);
L_424143c:;
    g_ldst_s(c, 0x1f01ef4u);
    g_addsub_rs(c, 0x1f27fu);
    g_ldst_s(c, 0x1f00ef5u);
    c->x[21] = (uint32_t)(0u | 0x30u);
    g_stp64_d(c, 0xf95d1bu);
    if (COND_EQ(c)) { goto L_424148c; }
L_4241454:;
    g_ldst_s(c, 0x1e81268u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4241468; }
    g_ldst_s(c, 0x1f81e60u);
    c->x[30] = 0x4241464ull; f_42cc1bc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
L_4241468:;
    g_ldst_s(c, 0x1d01268u);
    g_addi64(c, 0x30676u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4241480; }
    g_ldst_s(c, 0x1e01e60u);
    c->x[30] = 0x424147cull; f_42cc1bc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
L_4241480:;
    g_addsub_rs(c, 0x1db9fu);
    g_mov64(c, 0x2d3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4241454; }
L_424148c:;
    if (c->x[28] == 0) { c->pc = 0x4241a9cu; TAIL_CALL(f_423d0c8_c8(c)); }
    g_ldst_s(c, 0x1f81ee8u);
    g_addsub_rs(c, 0x1f11fu);
    if (COND_HI(c)) { goto L_42414bc; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1f13fu);
    if (COND_CC(c)) { goto L_42414bc; }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a69fu);
    if (COND_NE(c)) { c->pc = 0x4241a9cu; TAIL_CALL(f_423d0c8_c8(c)); }
    g_st64_u(c, 0x8011cu);
    c->pc = 0x4241a9cu; TAIL_CALL(f_423d0c8_c8(c));
L_42414bc:;
    g_mov64(c, 0x380u);
    c->x[30] = 0x42414c4ull; f_42cc1bc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    c->pc = 0x4241a9cu; TAIL_CALL(f_423d0c8_c8(c));
L_42414cc:;
    g_ld64_u(c, 0x348u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24] * c->x[21]);
    g_addi64(c, 0x19109u);
    g_ld8_u(c, 0x610au);
    g_ldp64_d(c, 0x9210bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82d8au);
    g_csel(c, 0x82136u);
    g_addsub_is(c, 0x4d5fu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x9a159u);
    g_addsub_is(c, 0x2073fu);
    g_addi64(c, 0xd07a8u);
    v_st_s(c, 0x1c1101u);
    g_ldst_s(c, 0x1600fbfu);
    if (COND_CC(c)) { goto L_4241534; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x4241530ull; f_42c84dc(c);
    goto L_4241550;
L_4241534:;
    g_addsub_is(c, 0x2ef3fu);
    if (COND_CS(c)) { goto L_4241550; }
    g_ld64_u(c, 0x27fbu);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x16003a8u);
    if (c->x[25] != 0) { goto L_4241570; }
    goto L_4241580;
L_4241550:;
    g_addi64(c, 0x10328u);
    c->x[28] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x380u);
    c->x[30] = 0x4241560ull; f_42c052c(c);
    g_mov64(c, 0x1bu);
    c->x[8] = (uint64_t)(c->x[28] | 0x1ull);
    g_stp64_d(c, 0xdb7779u);
    g_ldst_s(c, 0x1600fa8u);
L_4241570:;
    g_mov64(c, 0x360u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
L_4241580:;
    g_ldst_x(c, 0x18677fu);
    c->x[19] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x16013a9u);
    g_ldst_s(c, 0x1681faau);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82969u);
    g_addsub_is(c, 0x4d3fu);
    if (COND_NE(c)) { goto L_42415c8; }
    g_ldst_s(c, 0x1701fa9u);
    g_addsub_is(c, 0x91fu);
    g_ld64_u(c, 0x27eau);
    g_csel(c, 0x82549u);
    c->x[10] = (uint32_t)(0x5b20u);
    g_ld16_u(c, 0x129u);
    g_addsub_rs(c, 0x1293fu);
    g_csel(c, 0x20fff3u);
L_42415c8:;
    c->x[22] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[22] = (uint64_t)((c->x[22] & 0xffffffffffff0000ull) | 0xaaabull);
    if ((uint32_t)c->x[8] == 0) { goto L_42415dc; }
    g_ldst_s(c, 0x1701fa0u);
    c->x[30] = 0x42415dcull; f_42cc1bc(c);
L_42415dc:;
    g_ld64_u(c, 0x348u);
    c->x[9] = (uint64_t)(0ull + c->x[24] * c->x[21]);
    if ((uint32_t)c->x[19] == 0) { goto L_4241614; }
    c->x[0] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[1] = (uint32_t)(0x16u);
    g_ld8_u(c, 0x9u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_4241604; }
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_4241604:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4241628; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_4241634;
L_4241614:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld16_u(c, 0x3129u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4241664; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 1) & 0x7full);
    goto L_4241670;
L_4241628:;
    c->x[10] = (uint64_t)(0ull + c->x[24] * c->x[21]);
    c->x[10] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld64_u(c, 0x543u);
L_4241634:;
    c->x[10] = (uint64_t)(c->x[1] - c->x[3]);
    g_addsub_is(c, 0x4d5fu);
    if (COND_CS(c)) { goto L_4241680; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[7] = (uint64_t)(0x45c3000ull);
    c->x[2] = (uint64_t)(c->x[8] + c->x[3]);
    c->x[6] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x64u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8fe0e7u);
    goto L_424171c;
L_4241664:;
    c->x[10] = (uint64_t)(0ull + c->x[24] * c->x[21]);
    c->x[10] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld64_u(c, 0x114au);
L_4241670:;
    if (c->x[10] == 0) { goto L_4241788; }
    if (((c->x[9] >> 0) & 1) != 0) { goto L_424168c; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    goto L_424169c;
L_4241680:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42416d4; }
    g_addi64(c, 0x1009u);
    goto L_42416dc;
L_424168c:;
    c->x[9] = (uint64_t)(0ull + c->x[24] * c->x[21]);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_u(c, 0x1529u);
    g_ld8_u(c, 0x129u);
L_424169c:;
    g_addsub_is(c, 0x5093fu);
    if (COND_NE(c)) { goto L_4241788; }
    c->x[9] = (uint64_t)(0ull + c->x[24] * c->x[21]);
    c->x[1] = (uint32_t)(0x16u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld8_u(c, 0x9u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_42416c4; }
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_42416c4:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42416ec; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_42416f8;
L_42416d4:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[24] * c->x[21]);
    g_ld64_u(c, 0x929u);
L_42416dc:;
    c->x[10] = (uint32_t)(0x2820u);
    g_ldst_x(c, 0x188d2au);
    g_addi64(c, 0x206au);
    goto L_4241744;
L_42416ec:;
    c->x[10] = (uint64_t)(0ull + c->x[24] * c->x[21]);
    c->x[10] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld64_u(c, 0x54au);
L_42416f8:;
    g_addsub_rs(c, 0x1a83fu);
    if (COND_NE(c)) { goto L_4241724; }
    c->x[7] = (uint64_t)(0x45c3000ull);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x24u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8ff0e7u);
L_424171c:;
    c->x[30] = 0x4241720ull; f_424a8d4(c);
    goto L_4241768;
L_4241724:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4241730; }
    g_addi64(c, 0x1009u);
    goto L_4241738;
L_4241730:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[24] * c->x[21]);
    g_ld64_u(c, 0x929u);
L_4241738:;
    c->x[11] = (uint32_t)(0x28u);
    g_ldst_x(c, 0x18292bu);
    g_addi64(c, 0x114au);
L_4241744:;
    g_ld8_u(c, 0xbu);
    if (((c->x[11] >> 0) & 1) != 0) { goto L_424175c; }
    c->x[8] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x8u);
    g_ldst_x(c, 0x18293fu);
    goto L_4241768;
L_424175c:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[24] * c->x[21]);
    g_st64_u(c, 0x50au);
    g_ldst_x(c, 0x18293fu);
L_4241768:;
    g_ld64_u(c, 0x348u);
    c->x[2] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x99b042u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24] * c->x[21]);
    g_addi64(c, 0x18100u);
    c->x[30] = 0x4241788ull; f_424a798(c);
L_4241788:;
    g_ld64_u(c, 0x348u);
    c->x[1] = (uint32_t)(0x16u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[24] * c->x[21]);
    g_ld8_u(c, 0x9u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_42417a8; }
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_42417a8:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42417b8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_42417c4;
L_42417b8:;
    c->x[10] = (uint64_t)(0ull + c->x[24] * c->x[21]);
    c->x[10] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld64_u(c, 0x54au);
L_42417c4:;
    g_addsub_rs(c, 0x1a83fu);
    if (COND_NE(c)) { goto L_42417f4; }
    c->x[7] = (uint64_t)(0x45c3000ull);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x24u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x7f40e7u);
    c->x[30] = 0x42417ecull; f_424a8d4(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    goto L_4241838;
L_42417f4:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4241800; }
    g_addi64(c, 0x1009u);
    goto L_4241808;
L_4241800:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[24] * c->x[21]);
    g_ld64_u(c, 0x929u);
L_4241808:;
    c->x[11] = (uint32_t)(0x26u);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x18292bu);
    g_addi64(c, 0x114au);
    g_ld8_u(c, 0xbu);
    if (((c->x[11] >> 0) & 1) != 0) { goto L_424182c; }
    c->x[8] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x8u);
    goto L_4241834;
L_424182c:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[24] * c->x[21]);
    g_st64_u(c, 0x50au);
L_4241834:;
    g_ldst_x(c, 0x18293fu);
L_4241838:;
    g_ld64_u(c, 0x1757u);
    g_ld64_u(c, 0x354u);
    g_ldp64_d(c, 0xfb5d33u);
    c->x[25] = (uint64_t)(c->x[20] + c->x[24] * c->x[21]);
    g_addsub_rs(c, 0x1a67fu);
    if (COND_EQ(c)) { goto L_4241874; }
    g_st64_u(c, 0xa7fu);
    v_st_u(c, 0x1261u);
    g_ld8_u(c, 0x328u);
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x4241908u; TAIL_CALL(f_423d0c8_c8(c)); }
    g_ld64_u(c, 0xb28u);
    g_st64_u(c, 0xa68u);
    v_ld_u(c, 0x1320u);
    v_st_u(c, 0x1260u);
    c->pc = 0x42419d8u; TAIL_CALL(f_423d0c8_c8(c));
L_4241874:;
    g_ldst_s(c, 0x1e01ee8u);
    c->x[11] = (uint64_t)(0ull | 0x1ull);
    c->x[10] = (uint64_t)(c->x[19] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    c->x[19] = (uint64_t)(c->x[11] + c->x[10] * c->x[22]);
    c->x[10] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x555000000000000ull);
    g_addsub_rs(c, 0x1aa7fu);
    if (COND_LS(c)) { goto L_42418c4; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    c->x[2] = (uint32_t)(0x130u);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x42418b8ull; f_42c84dc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_s(c, 0x1e01ee8u);
    g_ldst_s(c, 0x1f01ee9u);
L_42418c4:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x2aa000000000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { c->pc = 0x4241940u; TAIL_CALL(f_423d0c8_c8(c)); }
    g_ldst_s(c, 0x1e81eeau);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1cd3fu);
    g_csel(c, 0x9a673u);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    if (c->x[19] != 0) { c->pc = 0x4241958u; TAIL_CALL(f_423d0c8_c8(c)); }
    c->x[28] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_4241244;
}
static __attribute__((noinline, unused)) void f_423d0c8_c8(Cpu *c) {
    if ((uint32_t)c->pc != 0x4241908u) { switch ((uint32_t)c->pc) { case 0x4241940u: goto L_4241940; case 0x4241958u: goto L_4241958; case 0x42419d8u: goto L_42419d8; case 0x4241a9cu: goto L_4241a9c; case 0x4241aacu: goto L_4241aac; case 0x4241ab4u: goto L_4241ab4; case 0x4241ab8u: goto L_4241ab8; case 0x4241af8u: goto L_4241af8; case 0x4241afcu: goto L_4241afc; case 0x4241b3cu: goto L_4241b3c; case 0x4241b40u: goto L_4241b40; case 0x4241b80u: goto L_4241b80; case 0x4241bfcu: goto L_4241bfc; case 0x4241c04u: goto L_4241c04; case 0x4241c38u: goto L_4241c38; case 0x4241c3cu: goto L_4241c3c; case 0x4241c7cu: goto L_4241c7c; case 0x4241c9cu: goto L_4241c9c; case 0x4241d20u: goto L_4241d20; case 0x4241d40u: goto L_4241d40; default: TAIL_CALL(rt_dispatch(c)); } }
L_4241908:;
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_ldp64_d(c, 0x322d9u);
    g_addsub_is(c, 0x2073fu);
    if (COND_CC(c)) { goto L_4241984; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x424193cull; f_42c84dc(c);
    goto L_42419a0;
L_4241940:;
    g_ldst_s(c, 0x1e81ee9u);
    c->x[19] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[19] = (uint64_t)((c->x[19] & 0xffffffffffffull) | 0x555000000000000ull);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[22]);
L_4241958:;
    g_ldst_s(c, 0x1f81ee8u);
    c->x[0] = (uint64_t)(0ull + c->x[19] * c->x[21]);
    g_ld64_u(c, 0x8011cu);
    g_addi64(c, 0x1909u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[28]);
    g_addsub_rs(c, 0x1813fu);
    if (COND_CS(c)) { c->pc = 0x424123cu; TAIL_CALL(f_423d0c8_c7(c)); }
    c->x[30] = 0x4241978ull; f_42c052c(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_mov64(c, 0x1cu);
    c->pc = 0x4241244u; TAIL_CALL(f_423d0c8_c7(c));
L_4241984:;
    g_addsub_is(c, 0x2ef3fu);
    if (COND_CS(c)) { goto L_42419a0; }
    g_mov64(c, 0x27bu);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14368u);
    if (c->x[25] != 0) { goto L_42419c0; }
    goto L_42419d0;
L_42419a0:;
    g_addi64(c, 0x10328u);
    c->x[28] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x380u);
    c->x[30] = 0x42419b0ull; f_42c052c(c);
    g_mov64(c, 0x1bu);
    c->x[8] = (uint64_t)(c->x[28] | 0x1ull);
    g_stp64_d(c, 0x34f79u);
    g_st64_u(c, 0x268u);
L_42419c0:;
    g_mov64(c, 0x360u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
L_42419d0:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x18677fu);
L_42419d8:;
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[21]);
    g_mov64(c, 0x27cu);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_ldst_s(c, 0x18cf9fu);
    v_st_s(c, 0x41381u);
    g_ldst_s(c, 0x18d109u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4241a08; }
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0xb89u);
    v_ld_u(c, 0x1100u);
    v_st_u(c, 0x1380u);
    goto L_4241a90;
L_4241a08:;
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_ldp64_d(c, 0x922d9u);
    g_addsub_is(c, 0x2073fu);
    if (COND_CC(c)) { goto L_4241a40; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x4241a3cull; f_42c84dc(c);
    goto L_4241a58;
L_4241a40:;
    g_addsub_is(c, 0x2ef3fu);
    if (COND_CS(c)) { goto L_4241a58; }
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14388u);
    if (c->x[25] != 0) { goto L_4241a78; }
    goto L_4241a88;
L_4241a58:;
    g_addi64(c, 0x10328u);
    c->x[27] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x360u);
    c->x[30] = 0x4241a68ull; f_42c052c(c);
    g_mov64(c, 0x1cu);
    c->x[8] = (uint64_t)(c->x[27] | 0x1ull);
    g_stp64_d(c, 0x94f99u);
    g_st64_u(c, 0xe68u);
L_4241a78:;
    g_mov64(c, 0x380u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
L_4241a88:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x18679fu);
L_4241a90:;
    g_ldst_s(c, 0x1e81ee8u);
    g_addi64(c, 0x30108u);
    g_ldst_s(c, 0x1e80ee8u);
L_4241a9c:;
    g_ld64_u(c, 0x2fe8u);
    g_addi64(c, 0x1318u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { c->pc = 0x42414ccu; TAIL_CALL(f_423d0c8_c7(c)); }
L_4241aac:;
    g_ld64_u(c, 0x1ff5u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4241ab4:;
    c->x[19] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_4241ab8:;
    g_ld64_u(c, 0x16eau);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xdf753fu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[19] == 0) { goto L_42420c0; }
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_42420b8; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x4241af4ull; f_42c052c(c);
    goto L_42420c0;
L_4241af8:;
    c->x[19] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_4241afc:;
    g_ld64_u(c, 0x16eau);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xdf753fu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[19] == 0) { goto L_424215c; }
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_4242154; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x4241b38ull; f_42c052c(c);
    goto L_424215c;
L_4241b3c:;
    g_ldst_s(c, 0x1a81f38u);
L_4241b40:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[24]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_CS(c)) { goto L_4241b70; }
    c->x[8] = (uint64_t)(c->x[23] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[24]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x304u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2e6u);
    c->x[30] = 0x4241b6cull; f_424a8d4(c);
    c->pc = 0x42426d8u; TAIL_CALL(f_423d0c8_c9(c));
L_4241b70:;
    if (c->x[23] == 0) { c->pc = 0x42426d8u; TAIL_CALL(f_423d0c8_c9(c)); }
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x42426a0u; TAIL_CALL(f_423d0c8_c9(c)); }
    g_addi64(c, 0x12dau);
    c->pc = 0x42426a4u; TAIL_CALL(f_423d0c8_c9(c));
L_4241b80:;
    g_ldst_s(c, 0x16013a8u);
    c->x[22] = (uint32_t)(0x16u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4241b98; }
    g_ldst_s(c, 0x1601fa8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1536u);
L_4241b98:;
    g_ldst_s(c, 0x1681fa9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1a6dfu);
    if (COND_NE(c)) { c->pc = 0x42422dcu; TAIL_CALL(f_423d0c8_c9(c)); }
    g_ldst_s(c, 0x1701fa9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_ld64_u(c, 0x23e8u);
    g_csel(c, 0x82517u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_CS(c)) { c->pc = 0x4243000u; TAIL_CALL(f_423d0c8_c10(c)); }
    g_addi64(c, 0x12c8u);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x29d928u);
    c->x[24] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { c->pc = 0x4243004u; TAIL_CALL(f_423d0c8_c10(c)); }
    g_addi64(c, 0x10108u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->pc = 0x4243004u; TAIL_CALL(f_423d0c8_c10(c));
L_4241bfc:;
    g_mov64(c, 0x295u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4241c04:;
    g_ldst_s(c, 0x1701faau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0xa07a8u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_csel(c, 0x82908u);
    c->x[10] = (uint32_t)(0u | 0x20u);
    g_ldst_x(c, 0x18250au);
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x16013aau);
    if (((c->x[10] >> 0) & 1) != 0) { c->pc = 0x4242358u; TAIL_CALL(f_423d0c8_c9(c)); }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x16003aau);
    c->pc = 0x424235cu; TAIL_CALL(f_423d0c8_c9(c));
L_4241c38:;
    g_ldst_s(c, 0x1a81f38u);
L_4241c3c:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[24]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_CS(c)) { goto L_4241c6c; }
    c->x[8] = (uint64_t)(c->x[23] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[24]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x304u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2e6u);
    c->x[30] = 0x4241c68ull; f_424a8d4(c);
    c->pc = 0x4242a78u; TAIL_CALL(f_423d0c8_c9(c));
L_4241c6c:;
    if (c->x[23] == 0) { c->pc = 0x4242a78u; TAIL_CALL(f_423d0c8_c9(c)); }
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x4242a40u; TAIL_CALL(f_423d0c8_c9(c)); }
    g_addi64(c, 0x12dau);
    c->pc = 0x4242a44u; TAIL_CALL(f_423d0c8_c9(c));
L_4241c7c:;
    g_addsub_is(c, 0x2ee9fu);
    if (COND_CS(c)) { goto L_4241c9c; }
    g_addi64(c, 0xa07a9u);
    c->x[23] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x16003a8u);
    if (c->x[20] != 0) { goto L_4241cbc; }
    goto L_4241ccc;
L_4241c9c:;
    g_addi64(c, 0x10288u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4241cacull; f_42c052c(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint64_t)(c->x[24] | 0x1ull);
    g_stp64_d(c, 0xdb76f4u);
    g_ldst_s(c, 0x1600fa8u);
L_4241cbc:;
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
L_4241ccc:;
    g_ldst_x(c, 0x1852ffu);
    g_ldst_s(c, 0x16013a8u);
    g_ldst_s(c, 0x1681fa9u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82548u);
    g_addsub_is(c, 0x12d1fu);
    if (COND_NE(c)) { goto L_4241dec; }
    g_ldst_s(c, 0x1701fa8u);
    g_addi64(c, 0xa07a9u);
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_addsub_is(c, 0xa9fu);
    c->x[1] = (uint64_t)(0x45c3000ull);
    g_csel(c, 0x82120u);
    g_addi64(c, 0xd93021u);
    c->x[2] = (uint32_t)(0x9u);
    hle_memcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207ff6u);
    goto L_4241df0;
L_4241d20:;
    g_addsub_is(c, 0x2eebfu);
    if (COND_CS(c)) { goto L_4241d40; }
    g_addi64(c, 0xa07a9u);
    c->x[24] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x16003a8u);
    if (c->x[21] != 0) { goto L_4241d60; }
    goto L_4241d70;
L_4241d40:;
    g_addi64(c, 0x102a8u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x320u);
    c->x[30] = 0x4241d50ull; f_42c052c(c);
    g_mov64(c, 0x18u);
    c->x[8] = (uint64_t)(c->x[25] | 0x1ull);
    g_stp64_d(c, 0xdb7715u);
    g_ldst_s(c, 0x1600fa8u);
L_4241d60:;
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
L_4241d70:;
    g_ldst_x(c, 0x18571fu);
    c->x[19] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x16013a9u);
    g_ldst_s(c, 0x1681faau);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82969u);
    g_addsub_is(c, 0x4d3fu);
    if (COND_NE(c)) { goto L_4241dbc; }
    g_ldst_s(c, 0x1701fa9u);
    g_addi64(c, 0xa07aau);
    c->x[10] = (uint64_t)(c->x[10] | 0x1ull);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82549u);
    c->x[10] = (uint32_t)(0x5b20u);
    g_ld16_u(c, 0x129u);
    g_addsub_rs(c, 0x1293fu);
    g_csel(c, 0x20fff3u);
L_4241dbc:;
    if ((uint32_t)c->x[8] == 0) { goto L_4241dc8; }
    g_ldst_s(c, 0x1701fa0u);
    c->x[30] = 0x4241dc8ull; f_42cc1bc(c);
L_4241dc8:;
    if ((uint32_t)c->x[19] == 0) { c->pc = 0x42425a8u; TAIL_CALL(f_423d0c8_c9(c)); }
    g_ld64_u(c, 0x753u);
    g_mov64(c, 0x298u);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x1e8d288u);
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x4242564u; TAIL_CALL(f_423d0c8_c9(c)); }
    g_addi64(c, 0x1295u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    c->pc = 0x4242568u; TAIL_CALL(f_423d0c8_c9(c));
L_4241dec:;
    c->x[22] = (uint32_t)(0u | 0x1u);
L_4241df0:;
    if ((uint32_t)c->x[20] == 0) { goto L_4241dfc; }
    g_ldst_s(c, 0x1701fa0u);
    c->x[30] = 0x4241dfcull; f_42cc1bc(c);
L_4241dfc:;
    if ((uint32_t)c->x[22] == 0) { goto L_4241f14; }
    g_ld64_u(c, 0x75bu);
    c->x[2] = 0x45c3a51ull;
    g_addi64(c, 0xd07a0u);
    g_addi64(c, 0x707a1u);
    c->x[30] = 0x4241e18ull; f_425e22c(c);
    g_ld64_u(c, 0x748u);
    g_addi64(c, 0x30501u);
    g_addi64(c, 0xc03e0u);
    g_addi64(c, 0xc03f3u);
    c->x[30] = 0x4241e2cull; f_424a694(c);
    g_ld8_u(c, 0x303e8u);
    c->x[9] = (uint64_t)(c->x[19] | 0x1ull);
    g_ldp64_d(c, 0x337d8au);
    g_ldst_s(c, 0x13013b9u);
    c->x[19] = (uint32_t)(0x16u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[20] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x83137u);
    g_csel(c, 0x82916u);
    if (((c->x[25] >> 0) & 1) == 0) { goto L_4241e64; }
    g_ldst_s(c, 0x1301fb9u);
    c->x[8] = (uint64_t)(c->x[25] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1513u);
L_4241e64:;
    g_ldst_s(c, 0x1381fa8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[25] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[25] & 0x1u));
    g_st64_u(c, 0x2fecu);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82138u);
    c->x[8] = (uint64_t)(c->x[19] - c->x[24]);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CS(c)) { c->pc = 0x4242660u; TAIL_CALL(f_423d0c8_c9(c)); }
    c->x[8] = (uint64_t)(c->x[22] - c->x[19]);
    c->x[9] = (uint64_t)(0xffffffffffffffeeull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[19]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_4241ec0; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x4241ec0ull; f_42c84dc(c);
L_4241ec0:;
    g_ldst_s(c, 0x1401fa8u);
    g_addi64(c, 0xd07bcu);
    (void)(logic32(c, (uint32_t)c->x[25] & 0x1u));
    g_st32_u(c, 0x4bf4u);
    c->x[9] = (uint64_t)(c->x[28] | 0x1ull);
    g_mov64(c, 0x374u);
    g_csel(c, 0x82139u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_CS(c)) { c->pc = 0x4243688u; TAIL_CALL(f_423d0c8_c11(c)); }
    c->x[8] = (uint64_t)(c->x[24] + c->x[22]);
    c->x[9] = (uint64_t)(ROR64(c->x[19], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[26] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { c->pc = 0x424368cu; TAIL_CALL(f_423d0c8_c11(c)); }
    g_addi64(c, 0x10108u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->pc = 0x424368cu; TAIL_CALL(f_423d0c8_c11(c));
L_4241f14:;
    g_ld64_u(c, 0x748u);
    g_addi64(c, 0x30501u);
    g_addi64(c, 0xd07a0u);
    c->x[30] = 0x4241f24ull; f_424a694(c);
    g_ld64_u(c, 0x756u);
    g_addi64(c, 0x306d4u);
L_4241f2c:;
    g_addi64(c, 0x306d7u);
    g_st64_u(c, 0x757u);
    g_ldst_s(c, 0x1e812c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4241f44; }
    g_ldst_s(c, 0x1f81ec0u);
    c->x[30] = 0x4241f44ull; f_42cc1bc(c);
L_4241f44:;
    g_ld8_u(c, 0x2e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4241f54; }
    g_ldst_s(c, 0x1e01ec0u);
    c->x[30] = 0x4241f54ull; f_42cc1bc(c);
L_4241f54:;
    g_ld64_u(c, 0x756u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4241f2c; }
    g_ldst_s(c, 0x13013a8u);
    g_addi64(c, 0xd07aau);
    g_ldp64_d(c, 0xcf752bu);
    c->x[20] = (uint64_t)(c->x[10] | 0x1ull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82689u);
    g_csel(c, 0x82d08u);
    g_addi64(c, 0x9120u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x342u);
    c->x[30] = 0x4241f90ull; f_42657a4(c);
    g_ldst_s(c, 0x13013a8u);
    g_ldst_s(c, 0x1401fa9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82688u);
    g_addi64(c, 0x9108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { c->pc = 0x4242958u; TAIL_CALL(f_423d0c8_c9(c)); }
    g_ld64_u(c, 0x75cu);
    c->x[2] = 0x45c3a5cull;
    g_addi64(c, 0xa83e0u);
    g_addi64(c, 0x707a1u);
    c->x[30] = 0x4241fc4ull; f_425e22c(c);
    g_ld64_u(c, 0x748u);
    g_addi64(c, 0x30501u);
    g_addi64(c, 0x703e0u);
    g_addi64(c, 0x703f3u);
    c->x[30] = 0x4241fd8ull; f_424a694(c);
    g_ld8_u(c, 0x1c3e8u);
    c->x[9] = (uint64_t)(c->x[19] | 0x1ull);
    g_ldp64_d(c, 0x1f7e8au);
    g_ld8_u(c, 0x2a3f9u);
    c->x[19] = (uint32_t)(0x16u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x85137u);
    g_csel(c, 0x82916u);
    g_st32_u(c, 0x5bebu);
    if (((c->x[25] >> 0) & 1) == 0) { goto L_4242014; }
    g_ld64_u(c, 0x57f9u);
    c->x[8] = (uint64_t)(c->x[25] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1513u);
L_4242014:;
    g_ld64_u(c, 0x5be8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[25] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[25] & 0x1u));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82138u);
    c->x[8] = (uint64_t)(c->x[19] - c->x[24]);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CS(c)) { c->pc = 0x4242fc4u; TAIL_CALL(f_423d0c8_c10(c)); }
    c->x[8] = (uint64_t)(c->x[22] - c->x[19]);
    c->x[9] = (uint64_t)(0xffffffffffffffeeull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[19]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_424206c; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x424206cull; f_42c84dc(c);
L_424206c:;
    g_ld64_u(c, 0x5fe8u);
    g_addi64(c, 0xa83e9u);
    (void)(logic32(c, (uint32_t)c->x[25] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_csel(c, 0x82139u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_CS(c)) { c->pc = 0x4244278u; TAIL_CALL(f_423d0c8_c12(c)); }
    c->x[8] = (uint64_t)(c->x[24] + c->x[22]);
    c->x[9] = (uint64_t)(ROR64(c->x[19], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[26] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { c->pc = 0x424427cu; TAIL_CALL(f_423d0c8_c12(c)); }
    g_addi64(c, 0x10108u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->pc = 0x424427cu; TAIL_CALL(f_423d0c8_c12(c));
L_42420b8:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_42420c0:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[20] << 5));
    c->x[10] = (uint64_t)(c->x[0] + (c->x[19] << 5));
    g_ldst_s(c, 0x1301fa9u);
    g_ldst_s(c, 0x1680fa8u);
    g_ldst_s(c, 0x1780faau);
    v_st_s(c, 0x41100u);
    g_ldst_s(c, 0x1381fabu);
    g_ldst_s(c, 0x1481facu);
    g_stp64_d(c, 0x12169u);
    g_addi64(c, 0x2010bu);
    g_ldst_s(c, 0x1401fa9u);
    g_stp64_d(c, 0x52189u);
    g_ldp64_d(c, 0x95d89u);
    g_ldst_s(c, 0x1600fa0u);
    g_ldst_s(c, 0x1400fbfu);
    g_addsub_rs(c, 0x1a59fu);
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x1700fabu);
    if (COND_EQ(c)) { c->pc = 0x4242f94u; TAIL_CALL(f_423d0c8_c10(c)); }
L_4242110:;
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
    g_ldst_s(c, 0x1681fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1680fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4242110; }
    c->pc = 0x4242f88u; TAIL_CALL(f_423d0c8_c10(c));
L_4242154:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_424215c:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[20] << 5));
    c->x[10] = (uint64_t)(c->x[0] + (c->x[19] << 5));
    g_ldst_s(c, 0x1301fa9u);
    g_ldst_s(c, 0x1680fa8u);
    g_ldst_s(c, 0x1780faau);
    v_st_s(c, 0x41100u);
    g_ldst_s(c, 0x1381fabu);
    g_ldst_s(c, 0x1481facu);
    g_stp64_d(c, 0x12169u);
    g_addi64(c, 0x2010bu);
    g_ldst_s(c, 0x1401fa9u);
    g_stp64_d(c, 0x52189u);
    g_ldp64_d(c, 0x95d89u);
    g_ldst_s(c, 0x1600fa0u);
    g_ldst_s(c, 0x1400fbfu);
    g_addsub_rs(c, 0x1a59fu);
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x1700fabu);
    if (COND_EQ(c)) { c->pc = 0x4242f94u; TAIL_CALL(f_423d0c8_c10(c)); }
L_42421ac:;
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
    g_ldst_s(c, 0x1681fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1680fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42421ac; }
    c->pc = 0x4242f88u; TAIL_CALL(f_423d0c8_c10(c));
}
static __attribute__((noinline, unused)) void f_423d0c8_c9(Cpu *c) {
    if ((uint32_t)c->pc != 0x42421f0u) { switch ((uint32_t)c->pc) { case 0x42421f8u: goto L_42421f8; case 0x4242200u: goto L_4242200; case 0x4242268u: goto L_4242268; case 0x4242270u: goto L_4242270; case 0x42422dcu: goto L_42422dc; case 0x424230cu: goto L_424230c; case 0x4242310u: goto L_4242310; case 0x4242358u: goto L_4242358; case 0x424235cu: goto L_424235c; case 0x4242514u: goto L_4242514; case 0x4242530u: goto L_4242530; case 0x4242564u: goto L_4242564; case 0x4242568u: goto L_4242568; case 0x42425a8u: goto L_42425a8; case 0x42425c4u: goto L_42425c4; case 0x424261cu: goto L_424261c; case 0x4242620u: goto L_4242620; case 0x4242660u: goto L_4242660; case 0x42426a0u: goto L_42426a0; case 0x42426a4u: goto L_42426a4; case 0x42426d8u: goto L_42426d8; case 0x4242958u: goto L_4242958; case 0x4242a40u: goto L_4242a40; case 0x4242a44u: goto L_4242a44; case 0x4242a78u: goto L_4242a78; default: TAIL_CALL(rt_dispatch(c)); } }
L_42421f0:;
    g_mov64(c, 0x375u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_42421f8:;
    g_ld64_u(c, 0x7f3u);
    c->pc = 0x42446f0u; TAIL_CALL(f_423d0c8_c13(c));
L_4242200:;
    g_ld64_u(c, 0x12c8u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1133u);
    c->x[9] = (uint64_t)(ROR64(c->x[19], 59) & 0x1full);
    if (c->x[9] == 0) { goto L_4242240; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x4242238ull; f_42c84dc(c);
    g_ld64_u(c, 0x12c8u);
    g_ld64_u(c, 0x1acau);
L_4242240:;
    g_addi64(c, 0x382c9u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[11] = (uint64_t)(0ull | 0x3fffffffffffffeull);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_HI(c)) { goto L_4242914; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1cd5fu);
    g_csel(c, 0x9aa73u);
    goto L_4242918;
L_4242268:;
    g_mov64(c, 0x375u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4242270:;
    g_ld64_u(c, 0x1168u);
    g_addi64(c, 0x38174u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1156u);
    c->x[10] = (uint64_t)(ROR64(c->x[22], 59) & 0x1full);
    if (c->x[10] == 0) { goto L_42422b8; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x42422acull; f_42c84dc(c);
    g_ld64_u(c, 0x2be9u);
    g_ld64_u(c, 0x1128u);
    g_ld64_u(c, 0x1929u);
L_42422b8:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(0ull | 0x3fffffffffffffeull);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1a97fu);
    if (COND_HI(c)) { c->pc = 0x4242ea8u; TAIL_CALL(f_423d0c8_c10(c)); }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1d93fu);
    g_csel(c, 0x9a6d6u);
    c->pc = 0x4242eacu; TAIL_CALL(f_423d0c8_c10(c));
L_42422dc:;
    g_ldst_s(c, 0x1701faau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_ld64_u(c, 0x23e8u);
    g_csel(c, 0x82908u);
    c->x[10] = (uint32_t)(0x29u);
    g_ldst_x(c, 0x18250au);
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x16013aau);
    if (((c->x[10] >> 0) & 1) != 0) { c->pc = 0x424304cu; TAIL_CALL(f_423d0c8_c10(c)); }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x16003aau);
    c->pc = 0x4243050u; TAIL_CALL(f_423d0c8_c10(c));
L_424230c:;
    c->x[25] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_4242310:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x4242318ull; f_42c052c(c);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x15u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_addsub_is(c, 0x2ceffu);
    g_ldst_x(c, 0x185ea8u);
    if (COND_EQ(c)) { goto L_4242340; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x4242340ull; f_42cc1bc(c);
L_4242340:;
    c->x[8] = (uint64_t)(c->x[25] | 0x1ull);
    g_addi64(c, 0x12e9u);
    g_ldst_s(c, 0x1600fa8u);
    g_stp64_d(c, 0xdb76a9u);
    g_ldst_x(c, 0x1826bfu);
    goto L_4242360;
L_4242358:;
    g_ldst_s(c, 0x1680fa9u);
L_424235c:;
    g_ldst_x(c, 0x18251fu);
L_4242360:;
    v_ld_s(c, 0xb013a0u);
    g_ldst_s(c, 0x1701fa8u);
    g_ldst_s(c, 0x1680fbfu);
    g_ldst_s(c, 0x1600fbfu);
    v_st_u(c, 0x193e0u);
    g_st64_u(c, 0x6be8u);
    g_ldst_s(c, 0x1700fbfu);
    g_addi64(c, 0xa83e0u);
    g_addi64(c, 0xd07a1u);
    g_addi64(c, 0xa83f4u);
    c->x[30] = 0x424238cull; f_424a694(c);
    g_ld8_u(c, 0x2a3e8u);
    c->x[9] = (uint64_t)(c->x[20] | 0x1ull);
    g_ldp64_d(c, 0x2d7ecau);
    g_ld8_u(c, 0x303f4u);
    c->x[23] = (uint32_t)(0x16u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[28] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x85939u);
    g_csel(c, 0x82918u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_42423c4; }
    g_ld64_u(c, 0x63f4u);
    c->x[8] = (uint64_t)(c->x[20] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1517u);
L_42423c4:;
    g_ld64_u(c, 0x67e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    g_st64_u(c, 0x23f6u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8213au);
    c->x[8] = (uint64_t)(c->x[23] - c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_CS(c)) { goto L_4242470; }
    c->x[8] = (uint64_t)(c->x[24] - c->x[23]);
    c->x[9] = (uint64_t)(0xffffffffffffffeeull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[26]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[23]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_4242420; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x4242420ull; f_42c84dc(c);
L_4242420:;
    g_ld64_u(c, 0x6be8u);
    g_addi64(c, 0xc03e9u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[28]);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_csel(c, 0x8213bu);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CS(c)) { goto L_42424ac; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[24]);
    c->x[9] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[28] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_42424b0; }
    g_addi64(c, 0x10108u);
    c->x[28] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_42424b0;
L_4242470:;
    if (c->x[24] == 0) { c->pc = 0x4242b84u; TAIL_CALL(f_423d0c8_c10(c)); }
    g_ld64_u(c, 0x6be8u);
    g_addi64(c, 0xc03e9u);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_mov64(c, 0x321u);
    g_csel(c, 0x82135u);
    c->x[0] = (uint64_t)(c->x[21] + c->x[26]);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
    c->x[8] = (uint64_t)(c->x[26] + c->x[24]);
    if (((c->x[20] >> 0) & 1) != 0) { c->pc = 0x4242b7cu; TAIL_CALL(f_423d0c8_c10(c)); }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x303e9u);
    c->pc = 0x4242b80u; TAIL_CALL(f_423d0c8_c10(c));
L_42424ac:;
    c->x[28] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_42424b0:;
    g_mov64(c, 0x380u);
    c->x[30] = 0x42424b8ull; f_42c052c(c);
    g_mov64(c, 0x15u);
    if (c->x[26] == 0) { goto L_42424d0; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x342u);
    hle_memcpy(c);
L_42424d0:;
    if (c->x[24] == 0) { goto L_42424e4; }
    c->x[0] = (uint64_t)(c->x[21] + c->x[26]);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
L_42424e4:;
    g_addsub_is(c, 0x2ceffu);
    if (COND_EQ(c)) { goto L_42424f4; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x42424f4ull; f_42cc1bc(c);
L_42424f4:;
    c->x[8] = (uint64_t)(c->x[28] | 0x1ull);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ld64_u(c, 0x23f6u);
    c->x[9] = (uint64_t)(c->x[26] + c->x[24]);
    g_st64_u(c, 0x63e8u);
    g_stp64_d(c, 0x337ea9u);
    g_ldst_x(c, 0x1826bfu);
    c->pc = 0x4242b84u; TAIL_CALL(f_423d0c8_c10(c));
L_4242514:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addsub_is(c, 0xbe91fu);
    g_ldst_s(c, 0x1700fbfu);
    v_st_s(c, 0xb013a0u);
    if (COND_NE(c)) { c->pc = 0x4243230u; TAIL_CALL(f_423d0c8_c10(c)); }
    g_mov64(c, 0x29cu);
    c->pc = 0x42432c4u; TAIL_CALL(f_423d0c8_c10(c));
L_4242530:;
    g_ldst_s(c, 0x1701faau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0xa07a8u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_csel(c, 0x82908u);
    c->x[10] = (uint32_t)(0x28u);
    g_ldst_x(c, 0x18250au);
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x16013aau);
    if (((c->x[10] >> 0) & 1) != 0) { c->pc = 0x4243404u; TAIL_CALL(f_423d0c8_c11(c)); }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x16003aau);
    c->pc = 0x4243408u; TAIL_CALL(f_423d0c8_c11(c));
L_4242564:;
    g_ldp64_d(c, 0xfd4ea9u);
L_4242568:;
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x207feau);
    c->x[23] = (uint64_t)(c->x[9] - c->x[10]);
    if (c->x[23] == 0) { goto L_424258c; }
    c->x[1] = (uint64_t)(c->x[21] + c->x[10]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e2u);
    hle_memmove(c);
    g_ld8_u(c, 0x288u);
L_424258c:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_424259c; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x288u);
    goto L_42425a0;
L_424259c:;
    g_ldst_s(c, 0x1f00e77u);
L_42425a0:;
    g_mov64(c, 0x314u);
    g_ldst_x(c, 0x185ebfu);
L_42425a8:;
    g_ld64_u(c, 0x748u);
    c->x[2] = 0x45c3e33ull;
    c->x[3] = (uint32_t)(0u | 0x3u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x18500u);
    c->x[30] = 0x42425c4ull; f_424a798(c);
L_42425c4:;
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_4242614; }
    g_ldp64_d(c, 0x16909u);
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x295u);
    if (COND_EQ(c)) { c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c)); }
    g_ld64_u(c, 0xf49u);
    g_addi64(c, 0x30501u);
    g_addi64(c, 0xd07a0u);
    g_addi64(c, 0x707a2u);
    g_ldst_s(c, 0x1900fa9u);
    c->x[30] = 0x42425f4ull; f_424aa24(c);
    g_ldp64_d(c, 0xb6949u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_42428ac; }
    g_ldp64_d(c, 0xcd7548u);
    g_ldst_s(c, 0x1481fabu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x2d5u);
    c->pc = 0x4244754u; TAIL_CALL(f_423d0c8_c13(c));
L_4242614:;
    g_mov64(c, 0x295u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_424261c:;
    c->x[19] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_4242620:;
    g_ld64_u(c, 0x16eau);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xdf753fu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[19] == 0) { c->pc = 0x4242ef8u; TAIL_CALL(f_423d0c8_c10(c)); }
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { c->pc = 0x4242ef0u; TAIL_CALL(f_423d0c8_c10(c)); }
    g_mov64(c, 0x100u);
    c->x[30] = 0x424265cull; f_42c052c(c);
    c->pc = 0x4242ef8u; TAIL_CALL(f_423d0c8_c10(c));
L_4242660:;
    g_addi64(c, 0xd07a8u);
    g_addi64(c, 0x1011cu);
    if (c->x[22] == 0) { c->pc = 0x4243e94u; TAIL_CALL(f_423d0c8_c12(c)); }
    g_ldst_s(c, 0x1401fa9u);
    (void)(logic32(c, (uint32_t)c->x[25] & 0x1u));
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    g_csel(c, 0x82513u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[24]);
    hle_memcpy(c);
    c->x[8] = (uint64_t)(c->x[24] + c->x[22]);
    if (((c->x[25] >> 0) & 1) != 0) { c->pc = 0x42441ecu; TAIL_CALL(f_423d0c8_c12(c)); }
    c->x[25] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0xfffffffeu);
    g_ldst_s(c, 0x13003b9u);
    c->pc = 0x42441f0u; TAIL_CALL(f_423d0c8_c12(c));
L_42426a0:;
    g_ldst_s(c, 0x1b01f3au);
L_42426a4:;
    c->x[0] = (uint64_t)(c->x[26] + c->x[24]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    g_ld8_u(c, 0x2c9u);
    c->x[8] = (uint64_t)(c->x[24] + c->x[23]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42426cc; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x2c9u);
    goto L_42426d0;
L_42426cc:;
    g_ldst_s(c, 0x1a80f28u);
L_42426d0:;
    g_ldst_x(c, 0x18235fu);
    g_ld64_u(c, 0x2bfau);
L_42426d8:;
    g_ld64_u(c, 0x748u);
    g_ld64_u(c, 0xf49u);
    g_addi64(c, 0x30501u);
    g_st64_u(c, 0x63e9u);
    g_addi64(c, 0xd07a0u);
    g_addi64(c, 0xc03e2u);
    c->x[30] = 0x42426f4ull; f_424aa24(c);
    g_ldp64_d(c, 0xb6949u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_424272c; }
    g_ldp64_d(c, 0xcd7548u);
    g_ldst_s(c, 0x1481fabu);
    g_stp64_d(c, 0x12548u);
    g_ldst_s(c, 0x1401fa8u);
    g_stp64_d(c, 0x52568u);
    g_ld64_u(c, 0x1748u);
    g_stp64_d(c, 0xcf77ffu);
    g_ldst_s(c, 0x1300fbfu);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x1748u);
    goto L_42428a4;
L_424272c:;
    g_ld64_u(c, 0x1348u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1136u);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 59) & 0x1full);
    if (c->x[9] == 0) { goto L_424276c; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x4242764ull; f_42c84dc(c);
    g_ld64_u(c, 0x1348u);
    g_ld64_u(c, 0x1b4au);
L_424276c:;
    g_addi64(c, 0x38349u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[11] = (uint64_t)(0ull | 0x3fffffffffffffeull);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_HI(c)) { goto L_4242794; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1d95fu);
    g_csel(c, 0x9aad4u);
    goto L_4242798;
L_4242794:;
    c->x[20] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_4242798:;
    g_ld64_u(c, 0x174au);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xdf753fu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[20] == 0) { goto L_42427e0; }
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_42427d8; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x42427d4ull; f_42c052c(c);
    goto L_42427e0;
L_42427d8:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_42427e0:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[22] << 5));
    c->x[10] = (uint64_t)(c->x[0] + (c->x[20] << 5));
    g_ldst_s(c, 0x1301fa9u);
    g_ldst_s(c, 0x1680fa8u);
    g_ldst_s(c, 0x1780faau);
    v_st_s(c, 0x41100u);
    g_ldst_s(c, 0x1381fabu);
    g_ldst_s(c, 0x1481facu);
    g_stp64_d(c, 0x12169u);
    g_addi64(c, 0x2010bu);
    g_ldst_s(c, 0x1401fa9u);
    g_stp64_d(c, 0x52189u);
    g_ldp64_d(c, 0x96989u);
    g_ldst_s(c, 0x1600fa0u);
    g_ldst_s(c, 0x1400fbfu);
    g_addsub_rs(c, 0x1a59fu);
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x1700fabu);
    if (COND_EQ(c)) { goto L_424287c; }
L_4242830:;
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
    g_ldst_s(c, 0x1681fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1680fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4242830; }
    g_ldp64_d(c, 0x9692cu);
    g_ldp64_d(c, 0xdd754bu);
    goto L_4242880;
L_424287c:;
    g_mov64(c, 0x12cu);
L_4242880:;
    g_ldst_s(c, 0x1680facu);
    g_addi64(c, 0xa07a0u);
    g_ld64_u(c, 0x1b4du);
    g_stp64_d(c, 0x96968u);
    g_ldst_s(c, 0x1700fa9u);
    g_st64_u(c, 0x1b4au);
    g_ldst_s(c, 0x1780fadu);
    g_ldst_s(c, 0x1600facu);
    c->x[30] = 0x42428a4ull; f_42664c0(c);
L_42428a4:;
    if ((uint32_t)c->x[19] == 0) { c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c)); }
    c->pc = 0x424562cu; TAIL_CALL(f_423d0c8_c14(c));
L_42428ac:;
    g_ld64_u(c, 0x1348u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1133u);
    c->x[9] = (uint64_t)(ROR64(c->x[19], 59) & 0x1full);
    if (c->x[9] == 0) { goto L_42428ec; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x42428e4ull; f_42c84dc(c);
    g_ld64_u(c, 0x1348u);
    g_ld64_u(c, 0x1b4au);
L_42428ec:;
    g_addi64(c, 0x38349u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[11] = (uint64_t)(0ull | 0x3fffffffffffffeull);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_HI(c)) { c->pc = 0x42436fcu; TAIL_CALL(f_423d0c8_c11(c)); }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1cd5fu);
    g_csel(c, 0x9aa73u);
    c->pc = 0x4243700u; TAIL_CALL(f_423d0c8_c11(c));
L_4242914:;
    c->x[19] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_4242918:;
    g_ld64_u(c, 0x16cau);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xdf753fu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[19] == 0) { c->pc = 0x424355cu; TAIL_CALL(f_423d0c8_c11(c)); }
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { c->pc = 0x4243554u; TAIL_CALL(f_423d0c8_c11(c)); }
    g_mov64(c, 0x100u);
    c->x[30] = 0x4242954ull; f_42c052c(c);
    c->pc = 0x424355cu; TAIL_CALL(f_423d0c8_c11(c));
L_4242958:;
    c->x[2] = 0x45c3a51ull;
    g_addi64(c, 0xa07a0u);
    g_addi64(c, 0x707a1u);
    c->x[30] = 0x424296cull; f_425e22c(c);
    g_ldst_s(c, 0x13013a8u);
    c->x[28] = (uint32_t)(0x16u);
    g_ldp64_d(c, 0xcf752au);
    g_ldst_s(c, 0x16013b8u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82696u);
    g_csel(c, 0x82914u);
    if (((c->x[24] >> 0) & 1) == 0) { goto L_424299c; }
    g_ldst_s(c, 0x1601fb8u);
    c->x[8] = (uint64_t)(c->x[24] & 0xfffffffffffffffeull);
    g_addi64(c, 0x151cu);
L_424299c:;
    g_ldst_s(c, 0x1681fa8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[24] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[24] & 0x1u));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82137u);
    c->x[8] = (uint64_t)(c->x[28] - c->x[23]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_CS(c)) { c->pc = 0x4243e9cu; TAIL_CALL(f_423d0c8_c12(c)); }
    c->x[8] = (uint64_t)(c->x[20] - c->x[28]);
    c->x[9] = (uint64_t)(0xffffffffffffffeeull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[23]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[28]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_42429f4; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x42429f4ull; f_42c84dc(c);
L_42429f4:;
    g_ldst_s(c, 0x1701fa8u);
    g_addi64(c, 0xa07bbu);
    (void)(logic32(c, (uint32_t)c->x[24] & 0x1u));
    c->x[9] = (uint64_t)(c->x[27] | 0x1ull);
    g_csel(c, 0x82138u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a39fu);
    if (COND_CS(c)) { c->pc = 0x4244bb0u; TAIL_CALL(f_423d0c8_c13(c)); }
    c->x[8] = (uint64_t)(c->x[23] + c->x[20]);
    c->x[9] = (uint64_t)(ROR64(c->x[28], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[25] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { c->pc = 0x4244bb4u; TAIL_CALL(f_423d0c8_c13(c)); }
    g_addi64(c, 0x10108u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->pc = 0x4244bb4u; TAIL_CALL(f_423d0c8_c13(c));
L_4242a40:;
    g_ldst_s(c, 0x1b01f3au);
L_4242a44:;
    c->x[0] = (uint64_t)(c->x[26] + c->x[24]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    g_ld8_u(c, 0x2c9u);
    c->x[8] = (uint64_t)(c->x[24] + c->x[23]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4242a6c; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x2c9u);
    goto L_4242a70;
L_4242a6c:;
    g_ldst_s(c, 0x1a80f28u);
L_4242a70:;
    g_ldst_x(c, 0x18235fu);
    g_ld64_u(c, 0x2bfau);
L_4242a78:;
    g_ld64_u(c, 0x748u);
    g_ld64_u(c, 0xf49u);
    g_addi64(c, 0x30501u);
    g_st64_u(c, 0x63e9u);
    g_addi64(c, 0xd07a0u);
    g_addi64(c, 0xc03e2u);
    c->x[30] = 0x4242a94ull; f_424aa24(c);
    g_ldp64_d(c, 0xb6949u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { c->pc = 0x4242ad0u; TAIL_CALL(f_423d0c8_c10(c)); }
    g_ldp64_d(c, 0xcd7548u);
    g_ldst_s(c, 0x1481fabu);
    g_stp64_d(c, 0x12548u);
    g_ldst_s(c, 0x1401fa8u);
    g_stp64_d(c, 0x52568u);
    g_ld64_u(c, 0x1748u);
    g_stp64_d(c, 0xcf77ffu);
    g_ldst_s(c, 0x1300fbfu);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x1748u);
    if ((uint32_t)c->x[19] == 0) { c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c)); }
    c->pc = 0x424562cu; TAIL_CALL(f_423d0c8_c14(c));
}
static __attribute__((noinline, unused)) void f_423d0c8_c10(Cpu *c) {
    if ((uint32_t)c->pc != 0x4242ad0u) { switch ((uint32_t)c->pc) { case 0x4242b7cu: goto L_4242b7c; case 0x4242b80u: goto L_4242b80; case 0x4242b84u: goto L_4242b84; case 0x4242ea8u: goto L_4242ea8; case 0x4242eacu: goto L_4242eac; case 0x4242ef0u: goto L_4242ef0; case 0x4242ef8u: goto L_4242ef8; case 0x4242f88u: goto L_4242f88; case 0x4242f94u: goto L_4242f94; case 0x4242fc4u: goto L_4242fc4; case 0x4243000u: goto L_4243000; case 0x4243004u: goto L_4243004; case 0x424304cu: goto L_424304c; case 0x4243050u: goto L_4243050; case 0x42431ecu: goto L_42431ec; case 0x4243230u: goto L_4243230; case 0x42432c4u: goto L_42432c4; default: TAIL_CALL(rt_dispatch(c)); } }
L_4242ad0:;
    g_ld64_u(c, 0x1348u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1136u);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 59) & 0x1full);
    if (c->x[9] == 0) { goto L_4242b10; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x4242b08ull; f_42c84dc(c);
    g_ld64_u(c, 0x1348u);
    g_ld64_u(c, 0x1b4au);
L_4242b10:;
    g_addi64(c, 0x38349u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[11] = (uint64_t)(0ull | 0x3fffffffffffffeull);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_HI(c)) { goto L_4242b38; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1d95fu);
    g_csel(c, 0x9aad4u);
    goto L_4242b3c;
L_4242b38:;
    c->x[20] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_4242b3c:;
    g_ld64_u(c, 0x174au);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xdf753fu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[20] == 0) { goto L_4242ddc; }
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_4242dd4; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x4242b78ull; f_42c052c(c);
    goto L_4242ddc;
L_4242b7c:;
    g_st64_u(c, 0x67e8u);
L_4242b80:;
    g_ldst_x(c, 0x1822bfu);
L_4242b84:;
    v_ld_u(c, 0x193e0u);
    c->x[21] = (uint32_t)(0x16u);
    g_ld64_u(c, 0x6be8u);
    g_stp64_d(c, 0x317fffu);
    g_st64_u(c, 0x6bffu);
    v_st_s(c, 0xc813a0u);
    g_ldst_s(c, 0x19013b4u);
    g_ldst_s(c, 0x1a00fa8u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_4242bb4; }
    g_ldst_s(c, 0x1901fb4u);
    c->x[8] = (uint64_t)(c->x[20] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1515u);
L_4242bb4:;
    g_ldst_s(c, 0x1981fa8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82139u);
    c->x[8] = (uint64_t)(c->x[21] - c->x[25]);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_4242c5c; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[9] = (uint64_t)(0xffffffffffffffeeull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[21]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_4242c10; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x4242c10ull; f_42c84dc(c);
L_4242c10:;
    g_ldst_s(c, 0x1a01fa8u);
    g_addi64(c, 0x707a9u);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_csel(c, 0x8213au);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_CS(c)) { goto L_4242ca8; }
    g_addi64(c, 0x3328u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[27] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_4242cac; }
    g_addi64(c, 0x10108u);
    c->x[27] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_4242cac;
L_4242c5c:;
    g_ldst_s(c, 0x1a01fa8u);
    g_addi64(c, 0x707a9u);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[10] = (uint32_t)(0x2au);
    g_csel(c, 0x82128u);
    c->x[11] = (uint64_t)(c->x[8] + c->x[25]);
    c->x[12] = (uint32_t)(0x3a3au);
    g_addi64(c, 0x3329u);
    g_st8_u(c, 0x96au);
    g_st16_u(c, 0x16cu);
    if (((c->x[20] >> 0) & 1) != 0) { goto L_4242c98; }
    c->x[20] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    g_ldst_s(c, 0x19003b4u);
    goto L_4242c9c;
L_4242c98:;
    g_ldst_s(c, 0x1980fa9u);
L_4242c9c:;
    g_ldst_x(c, 0x18251fu);
    g_ldst_s(c, 0x1a01fb8u);
    goto L_4242d04;
L_4242ca8:;
    c->x[27] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_4242cac:;
    g_mov64(c, 0x360u);
    c->x[30] = 0x4242cb4ull; f_42c052c(c);
    g_mov64(c, 0x18u);
    if (c->x[25] == 0) { goto L_4242ccc; }
    g_mov64(c, 0x300u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
L_4242ccc:;
    c->x[8] = (uint64_t)(c->x[24] + c->x[25]);
    c->x[9] = (uint32_t)(0x2au);
    c->x[10] = (uint32_t)(0x3a3au);
    g_addsub_is(c, 0x2cebfu);
    g_st8_u(c, 0x909u);
    g_st16_u(c, 0x10au);
    if (COND_EQ(c)) { goto L_4242cf0; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x4242cf0ull; f_42cc1bc(c);
L_4242cf0:;
    c->x[20] = (uint64_t)(c->x[27] | 0x1ull);
    g_addi64(c, 0x3328u);
    g_ldst_s(c, 0x1900fb4u);
    g_stp64_d(c, 0xe77708u);
    g_ldst_x(c, 0x18231fu);
L_4242d04:;
    g_addi64(c, 0xd07a8u);
    g_ldst_s(c, 0x1981fa9u);
    g_addi64(c, 0x3067bu);
    g_ldst_s(c, 0x611d08u);
    g_stp64_d(c, 0xe777ffu);
    g_ldst_s(c, 0x1900fbfu);
    g_ld8_u(c, 0x36au);
    g_st64_u(c, 0x3be8u);
    g_ldst_s(c, 0x770fe9u);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_4242d38; }
    g_addi64(c, 0x2067au);
    g_ldst_s(c, 0x1d0067fu);
    c->pc = 0x4244f38u; TAIL_CALL(f_423d0c8_c14(c));
L_4242d38:;
    g_mov64(c, 0x27au);
    g_st32_u(c, 0x3bfcu);
    c->x[21] = (uint32_t)(0x16u);
    g_ldst_s(c, 0x1e0df48u);
    g_st8_u(c, 0x11fu);
    g_ldst_s(c, 0x1f0135cu);
    g_ldst_s(c, 0x1f80f5fu);
    if (((c->x[28] >> 0) & 1) == 0) { goto L_4242d64; }
    g_ld64_u(c, 0x37cu);
    c->x[8] = (uint64_t)(c->x[28] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1515u);
L_4242d64:;
    c->x[22] = (uint32_t)(0x16u);
    if (((c->x[28] >> 0) & 1) != 0) { goto L_4242d98; }
    c->x[9] = (uint32_t)((uint32_t)c->x[28] & 0xfeu);
    c->x[23] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & 0xffu);
    c->x[22] = (uint32_t)(0x16u);
    g_addsub_is(c, 0x5c91fu);
    if (COND_CC(c)) { goto L_4242d90; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + 0x10u);
    c->x[8] = (uint64_t)(c->x[8] & 0xf0ull);
    g_addi64(c, 0x1516u);
L_4242d90:;
    c->x[25] = (uint32_t)(0u | 0x1u);
    goto L_4242da0;
L_4242d98:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)(0u | 0u);
L_4242da0:;
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { c->pc = 0x4244f30u; TAIL_CALL(f_423d0c8_c14(c)); }
    g_addsub_is(c, 0x2cedfu);
    if (COND_NE(c)) { goto L_42431f4; }
    g_ld64_u(c, 0x355u);
    g_addi64(c, 0x1360u);
    if ((uint32_t)c->x[25] == 0) { c->pc = 0x4244504u; TAIL_CALL(f_423d0c8_c12(c)); }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & 0xfeu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1102u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    c->pc = 0x424450cu; TAIL_CALL(f_423d0c8_c12(c));
L_4242dd4:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_4242ddc:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[22] << 5));
    c->x[10] = (uint64_t)(c->x[0] + (c->x[20] << 5));
    g_ldst_s(c, 0x1301fa9u);
    g_ldst_s(c, 0x1680fa8u);
    g_ldst_s(c, 0x1780faau);
    v_st_s(c, 0x41100u);
    g_ldst_s(c, 0x1381fabu);
    g_ldst_s(c, 0x1481facu);
    g_stp64_d(c, 0x12169u);
    g_addi64(c, 0x2010bu);
    g_ldst_s(c, 0x1401fa9u);
    g_stp64_d(c, 0x52189u);
    g_ldp64_d(c, 0x96989u);
    g_ldst_s(c, 0x1600fa0u);
    g_ldst_s(c, 0x1400fbfu);
    g_addsub_rs(c, 0x1a59fu);
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x1700fabu);
    if (COND_EQ(c)) { goto L_4242e78; }
L_4242e2c:;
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
    g_ldst_s(c, 0x1681fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1680fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4242e2c; }
    g_ldp64_d(c, 0x9692cu);
    g_ldp64_d(c, 0xdd754bu);
    goto L_4242e7c;
L_4242e78:;
    g_mov64(c, 0x12cu);
L_4242e7c:;
    g_ldst_s(c, 0x1680facu);
    g_addi64(c, 0xa07a0u);
    g_ld64_u(c, 0x1b4du);
    g_stp64_d(c, 0x96968u);
    g_ldst_s(c, 0x1700fa9u);
    g_st64_u(c, 0x1b4au);
    g_ldst_s(c, 0x1780fadu);
    g_ldst_s(c, 0x1600facu);
    c->x[30] = 0x4242ea0ull; f_42664c0(c);
    if ((uint32_t)c->x[19] == 0) { c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c)); }
    c->pc = 0x424562cu; TAIL_CALL(f_423d0c8_c14(c));
L_4242ea8:;
    c->x[22] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_4242eac:;
    g_ld64_u(c, 0x2be9u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x1529u);
    g_stp64_d(c, 0xdf769fu);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[22] == 0) { c->pc = 0x42437ccu; TAIL_CALL(f_423d0c8_c11(c)); }
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { c->pc = 0x42437bcu; TAIL_CALL(f_423d0c8_c11(c)); }
    g_mov64(c, 0x100u);
    c->x[30] = 0x4242eecull; f_42c052c(c);
    c->pc = 0x42437c4u; TAIL_CALL(f_423d0c8_c11(c));
L_4242ef0:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_4242ef8:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[20] << 5));
    c->x[10] = (uint64_t)(c->x[0] + (c->x[19] << 5));
    g_ldst_s(c, 0x1301fa9u);
    g_ldst_s(c, 0x1680fa8u);
    g_ldst_s(c, 0x1780faau);
    v_st_s(c, 0x41100u);
    g_ldst_s(c, 0x1381fabu);
    g_ldst_s(c, 0x1481facu);
    g_stp64_d(c, 0x12169u);
    g_addi64(c, 0x2010bu);
    g_ldst_s(c, 0x1401fa9u);
    g_stp64_d(c, 0x52189u);
    g_ldp64_d(c, 0x95d89u);
    g_ldst_s(c, 0x1600fa0u);
    g_ldst_s(c, 0x1400fbfu);
    g_addsub_rs(c, 0x1a59fu);
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x1700fabu);
    if (COND_EQ(c)) { goto L_4242f94; }
L_4242f48:;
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
    g_ldst_s(c, 0x1681fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1680fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4242f48; }
L_4242f88:;
    g_ldp64_d(c, 0x95d2cu);
    g_ldp64_d(c, 0xdd754bu);
    goto L_4242f98;
L_4242f94:;
    g_mov64(c, 0x12cu);
L_4242f98:;
    g_ldst_s(c, 0x1680facu);
    g_addi64(c, 0xa07a0u);
    g_ld64_u(c, 0x1aedu);
    g_stp64_d(c, 0x95d68u);
    g_ldst_s(c, 0x1700fa9u);
    g_st64_u(c, 0x1aeau);
    g_ldst_s(c, 0x1780fadu);
    g_ldst_s(c, 0x1600facu);
    c->x[30] = 0x4242fbcull; f_42664c0(c);
    g_mov64(c, 0x2d5u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4242fc4:;
    if (c->x[22] == 0) { c->pc = 0x42449fcu; TAIL_CALL(f_423d0c8_c13(c)); }
    g_ld64_u(c, 0x5fe8u);
    g_addi64(c, 0xa83e9u);
    (void)(logic32(c, (uint32_t)c->x[25] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_mov64(c, 0x2e1u);
    g_csel(c, 0x82133u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[24]);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    c->x[8] = (uint64_t)(c->x[24] + c->x[22]);
    if (((c->x[25] >> 0) & 1) != 0) { c->pc = 0x42449f4u; TAIL_CALL(f_423d0c8_c13(c)); }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x2a3e9u);
    c->pc = 0x42449f8u; TAIL_CALL(f_423d0c8_c13(c));
L_4243000:;
    c->x[24] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_4243004:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x424300cull; f_42c052c(c);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x19u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0x29u);
    g_addsub_is(c, 0x2cedfu);
    g_ldst_x(c, 0x185b28u);
    if (COND_EQ(c)) { goto L_4243034; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4243034ull; f_42cc1bc(c);
L_4243034:;
    c->x[8] = (uint64_t)(c->x[24] | 0x1ull);
    g_addi64(c, 0x12c9u);
    g_ldst_s(c, 0x1600fa8u);
    g_stp64_d(c, 0xdb7729u);
    g_ldst_x(c, 0x18273fu);
    goto L_4243054;
L_424304c:;
    g_ldst_s(c, 0x1680fa9u);
L_4243050:;
    g_ldst_x(c, 0x18251fu);
L_4243054:;
    g_ld32_u(c, 0x1be8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_424312c; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { c->pc = 0x4244608u; TAIL_CALL(f_423d0c8_c13(c)); }
    g_ldst_s(c, 0x16013a8u);
    c->x[19] = (uint32_t)(0x16u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4243084; }
    g_ldst_s(c, 0x1601fa8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1533u);
L_4243084:;
    g_ldst_s(c, 0x1681fa9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82556u);
    c->x[9] = (uint64_t)(c->x[19] - c->x[22]);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { c->pc = 0x4243748u; TAIL_CALL(f_423d0c8_c11(c)); }
    c->x[9] = (uint32_t)(0u | 0x3u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[19]);
    c->x[10] = (uint64_t)(0xffffffffffffffeeull);
    c->x[9] = (uint64_t)(c->x[9] + c->x[22]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[19]);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_42430e4; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x42430e0ull; f_42c84dc(c);
    g_ldst_s(c, 0x16013a8u);
L_42430e4:;
    g_ldst_s(c, 0x1701fa9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_ld64_u(c, 0x23e8u);
    g_csel(c, 0x82517u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_CS(c)) { c->pc = 0x4244560u; TAIL_CALL(f_423d0c8_c12(c)); }
    g_addi64(c, 0x32c8u);
    c->x[9] = (uint64_t)(ROR64(c->x[19], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[24] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { c->pc = 0x4244564u; TAIL_CALL(f_423d0c8_c12(c)); }
    g_addi64(c, 0x10108u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->pc = 0x4244564u; TAIL_CALL(f_423d0c8_c12(c));
L_424312c:;
    g_ldst_s(c, 0x16013a8u);
    c->x[19] = (uint32_t)(0x16u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4243144; }
    g_ldst_s(c, 0x1601fa8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1533u);
L_4243144:;
    g_ldst_s(c, 0x1681fa9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82556u);
    c->x[9] = (uint64_t)(c->x[19] - c->x[22]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CS(c)) { c->pc = 0x4243774u; TAIL_CALL(f_423d0c8_c11(c)); }
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[19]);
    c->x[10] = (uint64_t)(0xffffffffffffffeeull);
    c->x[9] = (uint64_t)(c->x[9] + c->x[22]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[19]);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_42431a4; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x42431a0ull; f_42c84dc(c);
    g_ldst_s(c, 0x16013a8u);
L_42431a4:;
    g_ldst_s(c, 0x1701fa9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_ld64_u(c, 0x23e8u);
    g_csel(c, 0x82517u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_CS(c)) { c->pc = 0x42445b4u; TAIL_CALL(f_423d0c8_c13(c)); }
    g_addi64(c, 0x22c8u);
    c->x[9] = (uint64_t)(ROR64(c->x[19], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[24] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { c->pc = 0x42445b8u; TAIL_CALL(f_423d0c8_c13(c)); }
    g_addi64(c, 0x10108u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->pc = 0x42445b8u; TAIL_CALL(f_423d0c8_c13(c));
L_42431ec:;
    g_mov64(c, 0x375u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_42431f4:;
    g_addi64(c, 0x12c0u);
    g_st64_u(c, 0x1be0u);
    c->x[30] = 0x4243200ull; f_42c052c(c);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_HI(c)) { goto L_424320c; }
    if (c->x[0] == 0) { c->pc = 0x4244f30u; TAIL_CALL(f_423d0c8_c14(c)); }
L_424320c:;
    g_mov64(c, 0x15u);
    if (((c->x[25] >> 0) & 1) == 0) { c->pc = 0x4244f10u; TAIL_CALL(f_423d0c8_c14(c)); }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & 0xfeu);
    g_addi64(c, 0x1361u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1102u);
    g_mov64(c, 0x2a0u);
    hle_memcpy(c);
    c->pc = 0x4244f20u; TAIL_CALL(f_423d0c8_c14(c));
L_4243230:;
    g_ld64_u(c, 0x2be2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x29cu);
    c->x[30] = 0x4243244ull; f_4250ab4(c);
    g_mov64(c, 0x17u);
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_EQ(c)) { goto L_42432c4; }
    g_ld64_u(c, 0x2be8u);
    g_ldp64_d(c, 0x12109u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { c->pc = 0x4244c1cu; TAIL_CALL(f_423d0c8_c13(c)); }
    g_addi64(c, 0x30501u);
    g_addi64(c, 0xd07a0u);
    c->x[30] = 0x424326cull; f_424a694(c);
    g_ld64_u(c, 0x2bf6u);
    g_ldst_s(c, 0x1401fa8u);
    v_ld_s(c, 0x9813a0u);
    g_ld64_u(c, 0x6d4u);
    g_ldst_s(c, 0x1700fa8u);
    v_st_s(c, 0xb013a0u);
    g_addi64(c, 0x30693u);
L_4243288:;
    g_addi64(c, 0x30695u);
    g_st64_u(c, 0x6d5u);
    g_ldst_s(c, 0x1e81288u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42432a0; }
    g_ldst_s(c, 0x1f81e80u);
    c->x[30] = 0x42432a0ull; f_42cc1bc(c);
L_42432a0:;
    g_ld8_u(c, 0x2a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42432b0; }
    g_ldst_s(c, 0x1e01e80u);
    c->x[30] = 0x42432b0ull; f_42cc1bc(c);
L_42432b0:;
    g_ld64_u(c, 0x6d4u);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4243288; }
    g_ld64_u(c, 0x1ffbu);
    g_mov64(c, 0x2f5u);
L_42432c4:;
    g_addsub_rs(c, 0x1eebfu);
    if (COND_EQ(c)) { goto L_42433a8; }
    g_ld8_u(c, 0x2a8u);
    g_addsub_is(c, 0xbe91fu);
    if (COND_NE(c)) { goto L_42433a8; }
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1eebfu);
    if (COND_EQ(c)) { c->pc = 0x4244c14u; TAIL_CALL(f_423d0c8_c13(c)); }
    g_ld64_u(c, 0x1fe1u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x2be2u);
    c->x[30] = 0x42432f4ull; f_423d0c8(c);
    g_mov64(c, 0x17u);
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_EQ(c)) { c->pc = 0x4244c14u; TAIL_CALL(f_423d0c8_c13(c)); }
    g_ld64_u(c, 0x2be9u);
    g_ldp64_d(c, 0x12668u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { c->pc = 0x4244c1cu; TAIL_CALL(f_423d0c8_c13(c)); }
    c->x[1] = 0x45c3e40ull;
    g_addi64(c, 0x707a0u);
    g_addi64(c, 0xa07a2u);
    c->x[30] = 0x4243324ull; f_424dbe8(c);
    g_ldst_s(c, 0x19013a8u);
    g_addi64(c, 0x30675u);
    c->x[24] = (uint32_t)(0x16u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4243340; }
    g_ldst_s(c, 0x1901fa8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1538u);
L_4243340:;
    g_ldst_s(c, 0x1981fa9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x8254au);
    g_addsub_rs(c, 0x1ab1fu);
    if (COND_NE(c)) { c->pc = 0x4245bf0u; TAIL_CALL(f_423d0c8_c15(c)); }
    g_ldst_s(c, 0x1a01fa9u);
    g_addi64(c, 0x707aau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(c->x[10] | 0x1ull);
    g_csel(c, 0x82519u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CS(c)) { c->pc = 0x4245d80u; TAIL_CALL(f_423d0c8_c15(c)); }
    g_addi64(c, 0x1308u);
    c->x[9] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x29e128u);
    c->x[26] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { c->pc = 0x4245d84u; TAIL_CALL(f_423d0c8_c15(c)); }
    g_addi64(c, 0x10108u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->pc = 0x4245d84u; TAIL_CALL(f_423d0c8_c15(c));
L_42433a8:;
    g_mov64(c, 0x394u);
    c->x[19] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x297u);
    c->pc = 0x4244c2cu; TAIL_CALL(f_423d0c8_c13(c));
}
static __attribute__((noinline, unused)) void f_423d0c8_c11(Cpu *c) {
    if ((uint32_t)c->pc != 0x42433b8u) { switch ((uint32_t)c->pc) { case 0x42433bcu: goto L_42433bc; case 0x4243404u: goto L_4243404; case 0x4243408u: goto L_4243408; case 0x4243554u: goto L_4243554; case 0x424355cu: goto L_424355c; case 0x4243688u: goto L_4243688; case 0x424368cu: goto L_424368c; case 0x42436fcu: goto L_42436fc; case 0x4243700u: goto L_4243700; case 0x4243740u: goto L_4243740; case 0x4243748u: goto L_4243748; case 0x4243774u: goto L_4243774; case 0x42437b4u: goto L_42437b4; case 0x42437bcu: goto L_42437bc; case 0x42437c4u: goto L_42437c4; case 0x42437ccu: goto L_42437cc; case 0x4243880u: goto L_4243880; case 0x4243b40u: goto L_4243b40; default: TAIL_CALL(rt_dispatch(c)); } }
L_42433b8:;
    c->x[25] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_42433bc:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x42433c4ull; f_42c052c(c);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x15u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0x28u);
    g_addsub_is(c, 0x2ceffu);
    g_ldst_x(c, 0x185ea8u);
    if (COND_EQ(c)) { goto L_42433ec; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x42433ecull; f_42cc1bc(c);
L_42433ec:;
    c->x[8] = (uint64_t)(c->x[25] | 0x1ull);
    g_addi64(c, 0x12e9u);
    g_ldst_s(c, 0x1600fa8u);
    g_stp64_d(c, 0xdb76a9u);
    g_ldst_x(c, 0x1826bfu);
    goto L_424340c;
L_4243404:;
    g_ldst_s(c, 0x1680fa9u);
L_4243408:;
    g_ldst_x(c, 0x18251fu);
L_424340c:;
    v_ld_s(c, 0xb013a0u);
    g_ldst_s(c, 0x1701fa8u);
    g_ldst_s(c, 0x1680fbfu);
    g_ldst_s(c, 0x1600fbfu);
    v_st_u(c, 0x193e0u);
    g_st64_u(c, 0x6be8u);
    g_ldst_s(c, 0x1700fbfu);
    g_addi64(c, 0xa83e0u);
    g_addi64(c, 0xd07a1u);
    g_addi64(c, 0xa83f4u);
    c->x[30] = 0x4243438ull; f_424a694(c);
    g_ld8_u(c, 0x2a3e8u);
    c->x[9] = (uint64_t)(c->x[20] | 0x1ull);
    g_ldp64_d(c, 0x2d7d8au);
    g_ld8_u(c, 0x303f4u);
    c->x[21] = (uint32_t)(0x16u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[22] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_st64_u(c, 0x23ecu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x83139u);
    g_csel(c, 0x82918u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_4243474; }
    g_ld64_u(c, 0x63f4u);
    c->x[8] = (uint64_t)(c->x[20] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1515u);
L_4243474:;
    g_ld64_u(c, 0x67e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8213au);
    c->x[8] = (uint64_t)(c->x[21] - c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_CS(c)) { goto L_4243518; }
    c->x[8] = (uint64_t)(c->x[24] - c->x[21]);
    c->x[9] = (uint64_t)(0xffffffffffffffeeull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[26]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[21]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_42434cc; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x42434ccull; f_42c84dc(c);
L_42434cc:;
    g_ld64_u(c, 0x6be8u);
    g_addi64(c, 0xc03e9u);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_csel(c, 0x8213bu);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_CS(c)) { goto L_4243628; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[24]);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[28] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_424362c; }
    g_addi64(c, 0x10108u);
    c->x[28] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_424362c;
L_4243518:;
    if (c->x[24] == 0) { c->pc = 0x4243f90u; TAIL_CALL(f_423d0c8_c12(c)); }
    g_ld64_u(c, 0x6be8u);
    g_addi64(c, 0xc03e9u);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_mov64(c, 0x321u);
    g_csel(c, 0x82135u);
    c->x[0] = (uint64_t)(c->x[21] + c->x[26]);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
    c->x[8] = (uint64_t)(c->x[26] + c->x[24]);
    if (((c->x[20] >> 0) & 1) != 0) { c->pc = 0x4243f88u; TAIL_CALL(f_423d0c8_c12(c)); }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x303e9u);
    c->pc = 0x4243f8cu; TAIL_CALL(f_423d0c8_c12(c));
L_4243554:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_424355c:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[20] << 5));
    c->x[10] = (uint64_t)(c->x[0] + (c->x[19] << 5));
    g_ldst_s(c, 0x1301fa9u);
    g_ldst_s(c, 0x1680fa8u);
    g_ldst_s(c, 0x1780faau);
    v_st_s(c, 0x41100u);
    g_ldst_s(c, 0x1381fabu);
    g_ldst_s(c, 0x1481facu);
    g_stp64_d(c, 0x12169u);
    g_addi64(c, 0x2010bu);
    g_ldst_s(c, 0x1401fa9u);
    g_stp64_d(c, 0x52189u);
    g_ldp64_d(c, 0x95989u);
    g_ldst_s(c, 0x1600fa0u);
    g_ldst_s(c, 0x1400fbfu);
    g_addsub_rs(c, 0x1a59fu);
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x1700fabu);
    if (COND_EQ(c)) { goto L_42435f8; }
L_42435ac:;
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
    g_ldst_s(c, 0x1681fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1680fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42435ac; }
    g_ldp64_d(c, 0x9592cu);
    g_ldp64_d(c, 0xdd754bu);
    goto L_42435fc;
L_42435f8:;
    g_mov64(c, 0x12cu);
L_42435fc:;
    g_ldst_s(c, 0x1680facu);
    g_addi64(c, 0xa07a0u);
    g_ld64_u(c, 0x1acdu);
    g_stp64_d(c, 0x95968u);
    g_ldst_s(c, 0x1700fa9u);
    g_st64_u(c, 0x1acau);
    g_ldst_s(c, 0x1780fadu);
    g_ldst_s(c, 0x1600facu);
    c->x[30] = 0x4243620ull; f_42664c0(c);
    g_mov64(c, 0x2f5u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4243628:;
    c->x[28] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_424362c:;
    g_mov64(c, 0x380u);
    c->x[30] = 0x4243634ull; f_42c052c(c);
    g_mov64(c, 0x17u);
    if (c->x[26] == 0) { goto L_424364c; }
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x342u);
    hle_memcpy(c);
L_424364c:;
    if (c->x[24] == 0) { goto L_4243660; }
    c->x[0] = (uint64_t)(c->x[23] + c->x[26]);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
L_4243660:;
    g_addsub_is(c, 0x2cebfu);
    if (COND_EQ(c)) { goto L_4243670; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x4243670ull; f_42cc1bc(c);
L_4243670:;
    c->x[8] = (uint64_t)(c->x[28] | 0x1ull);
    c->x[9] = (uint64_t)(c->x[26] + c->x[24]);
    g_st64_u(c, 0x63e8u);
    g_stp64_d(c, 0x337ee9u);
    g_ldst_x(c, 0x1826ffu);
    c->pc = 0x4243f90u; TAIL_CALL(f_423d0c8_c12(c));
L_4243688:;
    c->x[26] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_424368c:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x4243694ull; f_42c052c(c);
    g_mov64(c, 0x1bu);
    if (c->x[24] == 0) { goto L_42436ac; }
    g_mov64(c, 0x360u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
L_42436ac:;
    if (c->x[22] == 0) { goto L_42436c0; }
    c->x[0] = (uint64_t)(c->x[27] + c->x[24]);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
L_42436c0:;
    g_addi64(c, 0x1039cu);
    g_addsub_is(c, 0x2ce7fu);
    if (COND_EQ(c)) { goto L_42436d4; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x42436d4ull; f_42cc1bc(c);
L_42436d4:;
    c->x[8] = (uint64_t)(c->x[24] + c->x[22]);
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[25] = (uint64_t)(c->x[26] | 0x1ull);
    g_ld64_u(c, 0x2bfau);
    g_stp64_d(c, 0xcf7768u);
    g_ldst_x(c, 0x18237fu);
    g_mov64(c, 0x29bu);
    g_ld32_u(c, 0x4bf4u);
    g_ldst_s(c, 0x1300fb9u);
    c->pc = 0x42441fcu; TAIL_CALL(f_423d0c8_c12(c));
L_42436fc:;
    c->x[19] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_4243700:;
    g_ld64_u(c, 0x174au);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xdf753fu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[19] == 0) { c->pc = 0x42442e4u; TAIL_CALL(f_423d0c8_c12(c)); }
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { c->pc = 0x42442d8u; TAIL_CALL(f_423d0c8_c12(c)); }
    g_mov64(c, 0x100u);
    c->x[30] = 0x424373cull; f_42c052c(c);
    c->pc = 0x42442e0u; TAIL_CALL(f_423d0c8_c12(c));
L_4243740:;
    g_mov64(c, 0x295u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4243748:;
    g_ldst_s(c, 0x1701fa9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_ld64_u(c, 0x23e8u);
    c->x[10] = (uint32_t)(0x26u);
    c->x[11] = (uint32_t)(0x2620u);
    g_csel(c, 0x82508u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[22]);
    g_st8_u(c, 0x92au);
    g_st16_u(c, 0x12bu);
    g_addi64(c, 0x32c9u);
    goto L_4243790;
L_4243774:;
    g_ldst_s(c, 0x1701fa9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_ld64_u(c, 0x23e8u);
    g_csel(c, 0x82508u);
    c->x[9] = (uint32_t)(0x2620u);
    g_ldst_x(c, 0x18d909u);
    g_addi64(c, 0x22c9u);
L_4243790:;
    g_ldst_s(c, 0x16013aau);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_42437a8; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x16003aau);
    g_ldst_x(c, 0x18251fu);
    c->pc = 0x4244604u; TAIL_CALL(f_423d0c8_c13(c));
L_42437a8:;
    g_ldst_s(c, 0x1680fa9u);
    g_ldst_x(c, 0x18251fu);
    c->pc = 0x4244604u; TAIL_CALL(f_423d0c8_c13(c));
L_42437b4:;
    g_mov64(c, 0x175u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_42437bc:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_42437c4:;
    c->x[25] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0xaaabull);
L_42437cc:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[23] << 5));
    c->x[10] = (uint64_t)(c->x[0] + (c->x[22] << 5));
    g_stp64_d(c, 0xd97500u);
    g_ldst_s(c, 0x1780faau);
    g_st64_u(c, 0x11fu);
    g_st64_u(c, 0xd13u);
    v_st_s(c, 0x41100u);
    g_ld64_u(c, 0x2bebu);
    g_ldp64_d(c, 0x92d89u);
    g_addi64(c, 0x2010bu);
    g_addsub_rs(c, 0x1a59fu);
    g_ldst_s(c, 0x1700fabu);
    if (COND_EQ(c)) { goto L_4243854; }
L_4243804:;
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
    g_ldst_s(c, 0x1681fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1680fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4243804; }
    g_ld64_u(c, 0x2beeu);
    g_ldp64_d(c, 0xdd754bu);
    g_ldp64_d(c, 0x9392cu);
    goto L_424385c;
L_4243854:;
    g_ld64_u(c, 0x2beeu);
    g_mov64(c, 0x12cu);
L_424385c:;
    g_ldst_s(c, 0x1680facu);
    g_addi64(c, 0xa07a0u);
    g_ld64_u(c, 0x19cdu);
    g_stp64_d(c, 0x93968u);
    g_ldst_s(c, 0x1700fa9u);
    g_st64_u(c, 0x19cau);
    g_ldst_s(c, 0x1780fadu);
    g_ldst_s(c, 0x1600facu);
    c->x[30] = 0x4243880ull; f_42664c0(c);
L_4243880:;
    g_ld64_u(c, 0x2fe8u);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_CS(c)) { c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c)); }
    v_modimm(c, 0, 1, 1, 0x0ull);
    c->x[24] = (uint32_t)(0u | 0x30u);
    goto L_4243b40;
L_4243898:;
    c->x[9] = (uint64_t)(c->x[28] + c->x[0]);
    g_st64_u(c, 0x80109u);
L_42438a0:;
    c->x[9] = (uint32_t)(0u | 0x30u);
    c->x[24] = (uint64_t)(c->x[28] + c->x[22] * c->x[9]);
    c->x[12] = (uint64_t)(c->x[28] + c->x[23] * c->x[9]);
    g_st64_u(c, 0xb1fu);
    v_st_u(c, 0x1301u);
    g_ld8_u(c, 0x288u);
    g_st64_u(c, 0x27ecu);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42438d4; }
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0xb08u);
    v_ld_u(c, 0x1280u);
    v_st_u(c, 0x1300u);
    goto L_424397c;
L_42438d4:;
    c->x[8] = (uint64_t)(0ull + c->x[26] * c->x[9]);
    g_st64_u(c, 0x23f6u);
    c->x[8] = (uint64_t)(c->x[27] + c->x[8]);
    g_ldp64_d(c, 0x322d4u);
    g_addsub_is(c, 0x2069fu);
    if (COND_CC(c)) { goto L_4243910; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x424390cull; f_42c84dc(c);
    goto L_424392c;
L_4243910:;
    g_addsub_is(c, 0x2ee9fu);
    if (COND_CS(c)) { goto L_424392c; }
    g_mov64(c, 0x317u);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x142e8u);
    if (c->x[20] != 0) { goto L_4243960; }
    goto L_4243970;
L_424392c:;
    g_addi64(c, 0x10288u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x320u);
    c->x[30] = 0x424393cull; f_42c052c(c);
    g_ld64_u(c, 0x23e9u);
    c->x[8] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x17u);
    c->x[8] = (uint64_t)(c->x[28] + c->x[9] * c->x[8]);
    c->x[9] = (uint64_t)(c->x[25] | 0x1ull);
    c->x[25] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0xaaabull);
    g_stp64_d(c, 0x322f4u);
    g_st64_u(c, 0x309u);
L_4243960:;
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
L_4243970:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x1852ffu);
    g_ldp64_d(c, 0x117d96u);
L_424397c:;
    c->x[10] = (uint32_t)(0u | 0x30u);
    c->x[23] = (uint64_t)(c->x[28] + c->x[22] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[27] + c->x[26] * c->x[10]);
    g_ldst_s(c, 0x18ceffu);
    v_st_s(c, 0x412e1u);
    g_ldst_s(c, 0x18d109u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42439ac; }
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0xae9u);
    v_ld_u(c, 0x1100u);
    v_st_u(c, 0x12e0u);
    goto L_4243a50;
L_42439ac:;
    c->x[8] = (uint64_t)(c->x[27] + c->x[26] * c->x[10]);
    g_ldp64_d(c, 0x92134u);
    g_addsub_is(c, 0x2069fu);
    g_st64_u(c, 0x23e9u);
    if (COND_CC(c)) { goto L_42439e4; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x42439e0ull; f_42c84dc(c);
    goto L_4243a00;
L_42439e4:;
    g_addsub_is(c, 0x2ee9fu);
    if (COND_CS(c)) { goto L_4243a00; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x142e8u);
    g_mov64(c, 0x2fbu);
    if (c->x[20] != 0) { goto L_4243a30; }
    goto L_4243a44;
L_4243a00:;
    g_addi64(c, 0x10288u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x320u);
    c->x[30] = 0x4243a10ull; f_42c052c(c);
    c->x[8] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x1bu);
    c->x[8] = (uint64_t)(c->x[28] + c->x[22] * c->x[8]);
    c->x[9] = (uint64_t)(c->x[25] | 0x1ull);
    c->x[25] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0xaaabull);
    g_stp64_d(c, 0x92374u);
    g_st64_u(c, 0x2e9u);
L_4243a30:;
    g_ld64_u(c, 0x23e1u);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
    g_mov64(c, 0x377u);
L_4243a44:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x1852ffu);
    g_ld64_u(c, 0x27ecu);
L_4243a50:;
    g_ldp64_d(c, 0xf94d34u);
    g_addi64(c, 0x30308u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_4243aac; }
L_4243a60:;
    g_ldst_s(c, 0x1e01d2au);
    g_ldst_s(c, 0x1e00f0au);
    v_ld_s(c, 0xe81120u);
    v_st_s(c, 0xe81300u);
    g_ldst_s(c, 0x1f81d2au);
    g_ldst_s(c, 0x1d00d3fu);
    v_st_s(c, 0xec1121u);
    g_ldst_s(c, 0x1f80f0au);
    g_addi64(c, 0x3052au);
    v_ld_s(c, 0xf41120u);
    g_addsub_rs(c, 0x1aa9fu);
    v_st_s(c, 0xf41300u);
    g_addi64(c, 0x30718u);
    v_st_s(c, 0xf81121u);
    g_ldst_s(c, 0x1e80d3fu);
    g_mov64(c, 0x149u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4243a60; }
    g_ldp64_d(c, 0xf94e9cu);
    goto L_4243ab0;
L_4243aac:;
    g_mov64(c, 0x29cu);
L_4243ab0:;
    g_ldst_s(c, 0x1f01e76u);
    g_addsub_rs(c, 0x1f29fu);
    g_stp64_d(c, 0xf94d18u);
    c->x[24] = (uint32_t)(0u | 0x30u);
    g_ldst_s(c, 0x1f00e6cu);
    if (COND_EQ(c)) { goto L_4243b00; }
L_4243ac8:;
    g_ldst_s(c, 0x1e81288u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4243adc; }
    g_ldst_s(c, 0x1f81e80u);
    c->x[30] = 0x4243ad8ull; f_42cc1bc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
L_4243adc:;
    g_ldst_s(c, 0x1d01288u);
    g_addi64(c, 0x30697u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4243af4; }
    g_ldst_s(c, 0x1e01e80u);
    c->x[30] = 0x4243af0ull; f_42cc1bc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
L_4243af4:;
    g_addsub_rs(c, 0x1df9fu);
    g_mov64(c, 0x2f4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4243ac8; }
L_4243b00:;
    if (c->x[28] == 0) { c->pc = 0x4243db0u; TAIL_CALL(f_423d0c8_c12(c)); }
    g_ldst_s(c, 0x1f81e68u);
    g_addsub_rs(c, 0x1f11fu);
    if (COND_HI(c)) { goto L_4243b30; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1f13fu);
    if (COND_CC(c)) { goto L_4243b30; }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a6dfu);
    if (COND_NE(c)) { c->pc = 0x4243db0u; TAIL_CALL(f_423d0c8_c12(c)); }
    g_st64_u(c, 0x8011cu);
    c->pc = 0x4243db0u; TAIL_CALL(f_423d0c8_c12(c));
L_4243b30:;
    g_mov64(c, 0x380u);
    c->x[30] = 0x4243b38ull; f_42cc1bc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    c->pc = 0x4243db0u; TAIL_CALL(f_423d0c8_c12(c));
L_4243b40:;
    g_ld64_u(c, 0x2be8u);
    g_ld64_u(c, 0x1513u);
    g_ld64_u(c, 0x11bu);
    g_ldp64_d(c, 0xfb4d37u);
    c->x[20] = (uint64_t)(c->x[27] + c->x[26] * c->x[24]);
    g_addsub_rs(c, 0x1a6ffu);
    if (COND_EQ(c)) { goto L_4243b80; }
    g_st64_u(c, 0xaffu);
    v_st_u(c, 0x12e1u);
    g_ld8_u(c, 0x288u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4243c14; }
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0xae8u);
    v_ld_u(c, 0x1280u);
    v_st_u(c, 0x12e0u);
    c->pc = 0x4243ce8u; TAIL_CALL(f_423d0c8_c12(c));
L_4243b80:;
    g_ldst_s(c, 0x1e01e68u);
    c->x[11] = (uint64_t)(0ull | 0x1ull);
    c->x[10] = (uint64_t)(c->x[23] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    c->x[23] = (uint64_t)(c->x[11] + c->x[10] * c->x[25]);
    c->x[10] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x555000000000000ull);
    g_addsub_rs(c, 0x1aaffu);
    if (COND_LS(c)) { goto L_4243bd0; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    c->x[2] = (uint32_t)(0x130u);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x4243bc4ull; f_42c84dc(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_s(c, 0x1e01e68u);
    g_ldst_s(c, 0x1f01e69u);
L_4243bd0:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[25]);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x2aa000000000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_4243c4c; }
    g_ldst_s(c, 0x1e81e6au);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1dd3fu);
    g_csel(c, 0x9a6f7u);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    if (c->x[23] != 0) { goto L_4243c64; }
    c->x[28] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_42438a0;
L_4243c14:;
    c->x[8] = (uint64_t)(0ull + c->x[26] * c->x[24]);
    c->x[8] = (uint64_t)(c->x[27] + c->x[8]);
    g_ldp64_d(c, 0x322d4u);
    g_addsub_is(c, 0x2069fu);
    if (COND_CC(c)) { goto L_4243c90; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x4243c48ull; f_42c84dc(c);
    c->pc = 0x4243cacu; TAIL_CALL(f_423d0c8_c12(c));
L_4243c4c:;
    g_ldst_s(c, 0x1e81e69u);
    c->x[23] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffffffffull) | 0x555000000000000ull);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[25]);
L_4243c64:;
    g_ldst_s(c, 0x1f81e68u);
    c->x[0] = (uint64_t)(0ull + c->x[23] * c->x[24]);
    g_ld64_u(c, 0x8011cu);
    g_addi64(c, 0x1909u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[28]);
    g_addsub_rs(c, 0x1813fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_4243898; }
    c->x[30] = 0x4243c84ull; f_42c052c(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_mov64(c, 0x1cu);
    __asm__ volatile("" ::: "memory"); goto L_42438a0;
L_4243c90:;
    g_addsub_is(c, 0x2ee9fu);
    if (COND_CS(c)) { c->pc = 0x4243cacu; TAIL_CALL(f_423d0c8_c12(c)); }
    g_mov64(c, 0x2f8u);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14308u);
    if (c->x[20] != 0) { c->pc = 0x4243cccu; TAIL_CALL(f_423d0c8_c12(c)); }
    c->pc = 0x4243cdcu; TAIL_CALL(f_423d0c8_c12(c));
}
static __attribute__((noinline, unused)) void f_423d0c8_c12(Cpu *c) {
    if ((uint32_t)c->pc != 0x4243cacu) { switch ((uint32_t)c->pc) { case 0x4243cccu: goto L_4243ccc; case 0x4243cdcu: goto L_4243cdc; case 0x4243ce8u: goto L_4243ce8; case 0x4243db0u: goto L_4243db0; case 0x4243dc4u: goto L_4243dc4; case 0x4243e94u: goto L_4243e94; case 0x4243e9cu: goto L_4243e9c; case 0x4243edcu: goto L_4243edc; case 0x4243ee4u: goto L_4243ee4; case 0x4243f18u: goto L_4243f18; case 0x4243f88u: goto L_4243f88; case 0x4243f8cu: goto L_4243f8c; case 0x4243f90u: goto L_4243f90; case 0x42441ecu: goto L_42441ec; case 0x42441f0u: goto L_42441f0; case 0x42441fcu: goto L_42441fc; case 0x4244278u: goto L_4244278; case 0x424427cu: goto L_424427c; case 0x42442d8u: goto L_42442d8; case 0x42442e0u: goto L_42442e0; case 0x42442e4u: goto L_42442e4; case 0x4244438u: goto L_4244438; case 0x4244458u: goto L_4244458; case 0x4244504u: goto L_4244504; case 0x424450cu: goto L_424450c; case 0x4244560u: goto L_4244560; case 0x4244564u: goto L_4244564; default: TAIL_CALL(rt_dispatch(c)); } }
L_4243cac:;
    g_addi64(c, 0x10288u);
    c->x[28] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x380u);
    c->x[30] = 0x4243cbcull; f_42c052c(c);
    g_mov64(c, 0x18u);
    c->x[8] = (uint64_t)(c->x[28] | 0x1ull);
    g_stp64_d(c, 0x35f14u);
    g_st64_u(c, 0x2e8u);
L_4243ccc:;
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
L_4243cdc:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x18531fu);
    c->x[24] = (uint32_t)(0u | 0x30u);
L_4243ce8:;
    c->x[8] = (uint64_t)(0ull + c->x[26] * c->x[24]);
    g_mov64(c, 0x2fcu);
    c->x[8] = (uint64_t)(c->x[27] + c->x[8]);
    g_ldst_s(c, 0x18cf9fu);
    v_st_s(c, 0x41381u);
    g_ldst_s(c, 0x18d109u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4243d18; }
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0xb89u);
    v_ld_u(c, 0x1100u);
    v_st_u(c, 0x1380u);
    goto L_4243da4;
L_4243d18:;
    c->x[8] = (uint64_t)(0ull + c->x[26] * c->x[24]);
    c->x[8] = (uint64_t)(c->x[27] + c->x[8]);
    g_ldp64_d(c, 0x922d4u);
    g_addsub_is(c, 0x2069fu);
    if (COND_CC(c)) { goto L_4243d50; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x4243d4cull; f_42c84dc(c);
    goto L_4243d68;
L_4243d50:;
    g_addsub_is(c, 0x2ee9fu);
    if (COND_CS(c)) { goto L_4243d68; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x14388u);
    if (c->x[20] != 0) { goto L_4243d8c; }
    goto L_4243d9c;
L_4243d68:;
    g_addi64(c, 0x10288u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4243d78ull; f_42c052c(c);
    g_mov64(c, 0x1cu);
    c->x[8] = (uint64_t)(c->x[24] | 0x1ull);
    c->x[24] = (uint32_t)(0u | 0x30u);
    g_stp64_d(c, 0x95f94u);
    g_st64_u(c, 0xee8u);
L_4243d8c:;
    g_mov64(c, 0x380u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
L_4243d9c:;
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_x(c, 0x18539fu);
L_4243da4:;
    g_ldst_s(c, 0x1e81e68u);
    g_addi64(c, 0x30108u);
    g_ldst_s(c, 0x1e80e68u);
L_4243db0:;
    g_ld64_u(c, 0x2fe8u);
    g_addi64(c, 0x135au);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_CC(c)) { c->pc = 0x4243b40u; TAIL_CALL(f_423d0c8_c11(c)); }
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4243dc4:;
    g_ldst_s(c, 0x1e01d09u);
    v_modimm(c, 0, 1, 1, 0x0ull);
    g_ldst_s(c, 0x1700fa9u);
    v_ld_s(c, 0xe81100u);
    v_st_s(c, 0xb013a0u);
    g_ldst_s(c, 0x1f81d09u);
    g_ldst_s(c, 0x1d00d1fu);
    v_st_s(c, 0xec1101u);
    g_ldst_s(c, 0x1880fa9u);
    g_addi64(c, 0xd07a9u);
    v_ld_s(c, 0xf41100u);
    v_st_s(c, 0x241120u);
    v_st_s(c, 0xf81101u);
    g_ldst_s(c, 0x1e80d1fu);
    g_addi64(c, 0xa07a8u);
    g_ld64_u(c, 0x734u);
    g_addi64(c, 0x18113u);
    g_addi64(c, 0x30695u);
    g_mov64(c, 0x297u);
L_4243e10:;
    g_addi64(c, 0x306f8u);
    g_st64_u(c, 0x738u);
    g_ldst_s(c, 0x1e812e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4243e28; }
    g_ldst_s(c, 0x1f81ee0u);
    c->x[30] = 0x4243e28ull; f_42cc1bc(c);
L_4243e28:;
    g_ld8_u(c, 0x308u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4243e38; }
    g_ldst_s(c, 0x1e01ee0u);
    c->x[30] = 0x4243e38ull; f_42cc1bc(c);
L_4243e38:;
    g_ld64_u(c, 0x737u);
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4243e10; }
    g_ldst_s(c, 0x1b01e88u);
    g_ldst_s(c, 0x1400fa8u);
    v_ld_s(c, 0xd01280u);
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x1c81e88u);
    g_stp64_d(c, 0xeb53ffu);
    g_ldst_s(c, 0x1a00e9fu);
    g_ldst_s(c, 0x1580fa8u);
    g_addi64(c, 0xd07a8u);
    v_ld_s(c, 0xdc1280u);
    v_st_s(c, 0xc1100u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ldst_s(c, 0x1b80e9fu);
    v_st_s(c, 0xe01280u);
    g_ld64_u(c, 0x738u);
    g_mov64(c, 0x314u);
    g_ldst_s(c, 0x1d0d288u);
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x424499cu; TAIL_CALL(f_423d0c8_c13(c)); }
    g_st16_u(c, 0x29fu);
    c->pc = 0x424608cu; TAIL_CALL(f_423d0c8_c16(c));
L_4243e94:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    goto L_42441fc;
L_4243e9c:;
    g_addi64(c, 0xa07a8u);
    g_addi64(c, 0x1011bu);
    if (c->x[20] == 0) { c->pc = 0x42450d4u; TAIL_CALL(f_423d0c8_c14(c)); }
    g_ldst_s(c, 0x1701fa9u);
    (void)(logic32(c, (uint32_t)c->x[24] & 0x1u));
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    g_csel(c, 0x82519u);
    c->x[0] = (uint64_t)(c->x[25] + c->x[23]);
    hle_memcpy(c);
    c->x[8] = (uint64_t)(c->x[23] + c->x[20]);
    if (((c->x[24] >> 0) & 1) != 0) { c->pc = 0x42450ccu; TAIL_CALL(f_423d0c8_c14(c)); }
    c->x[24] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0xfffffffeu);
    g_ldst_s(c, 0x16003b8u);
    c->pc = 0x42450d0u; TAIL_CALL(f_423d0c8_c14(c));
L_4243edc:;
    g_mov64(c, 0x375u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4243ee4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x31u);
    g_addsub_is(c, 0x1091fu);
    g_mov64(c, 0x2b3u);
    if (COND_HI(c)) { goto L_4243f18; }
    g_ld64_u(c, 0x1ffbu);
    g_addi64(c, 0x3288u);
L_4243efc:;
    g_addsub_rs(c, 0x1a37fu);
    if (COND_EQ(c)) { c->pc = 0x4246ba4u; TAIL_CALL(f_423d0c8_c17(c)); }
    g_ldst_s(c, 0x15109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x1493fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4243efc; }
    g_addi64(c, 0x1513u);
L_4243f18:;
    g_ld64_u(c, 0x1ffbu);
    g_addsub_rs(c, 0x1ee7fu);
    if (COND_EQ(c)) { c->pc = 0x4246ba4u; TAIL_CALL(f_423d0c8_c17(c)); }
    g_ld8_u(c, 0x268u);
    g_addsub_is(c, 0xbe91fu);
    if (COND_NE(c)) { c->pc = 0x4246ba4u; TAIL_CALL(f_423d0c8_c17(c)); }
    g_addi64(c, 0x1279u);
    g_addsub_rs(c, 0x1ef3fu);
    if (COND_EQ(c)) { c->pc = 0x4246ba4u; TAIL_CALL(f_423d0c8_c17(c)); }
    g_ld8_u(c, 0x328u);
    g_mov64(c, 0x29cu);
    c->x[24] = (uint64_t)(c->x[19] - c->x[21]);
    g_addsub_is(c, 0xe091fu);
    if (COND_NE(c)) { c->pc = 0x4245b48u; TAIL_CALL(f_423d0c8_c15(c)); }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addsub_is(c, 0x2071fu);
    g_ldst_s(c, 0x1400fbfu);
    v_st_s(c, 0x9813a0u);
    if (COND_CC(c)) { c->pc = 0x4245c20u; TAIL_CALL(f_423d0c8_c15(c)); }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x4243f84ull; f_42c84dc(c);
    c->pc = 0x4245c40u; TAIL_CALL(f_423d0c8_c15(c));
L_4243f88:;
    g_st64_u(c, 0x67e8u);
L_4243f8c:;
    g_ldst_x(c, 0x1822bfu);
L_4243f90:;
    v_ld_u(c, 0x193e0u);
    c->x[21] = (uint32_t)(0x16u);
    g_ld64_u(c, 0x6be8u);
    g_stp64_d(c, 0x317fffu);
    g_st64_u(c, 0x6bffu);
    v_st_s(c, 0xc813a0u);
    g_ldst_s(c, 0x19013b4u);
    g_ldst_s(c, 0x1a00fa8u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_4243fc0; }
    g_ldst_s(c, 0x1901fb4u);
    c->x[8] = (uint64_t)(c->x[20] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1515u);
L_4243fc0:;
    g_ldst_s(c, 0x1981fa8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82139u);
    c->x[8] = (uint64_t)(c->x[21] - c->x[25]);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_4244068; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[9] = (uint64_t)(0xffffffffffffffeeull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[21]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_424401c; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x424401cull; f_42c84dc(c);
L_424401c:;
    g_ldst_s(c, 0x1a01fa8u);
    g_addi64(c, 0x707a9u);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_csel(c, 0x8213au);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_CS(c)) { goto L_42440b4; }
    g_addi64(c, 0x3328u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[27] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_42440b8; }
    g_addi64(c, 0x10108u);
    c->x[27] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_42440b8;
L_4244068:;
    g_ldst_s(c, 0x1a01fa8u);
    g_addi64(c, 0x707a9u);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[10] = (uint32_t)(0x2au);
    g_csel(c, 0x82128u);
    c->x[11] = (uint64_t)(c->x[8] + c->x[25]);
    c->x[12] = (uint32_t)(0x3a3au);
    g_addi64(c, 0x3329u);
    g_st8_u(c, 0x96au);
    g_st16_u(c, 0x16cu);
    if (((c->x[20] >> 0) & 1) != 0) { goto L_42440a4; }
    c->x[20] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    g_ldst_s(c, 0x19003b4u);
    goto L_42440a8;
L_42440a4:;
    g_ldst_s(c, 0x1980fa9u);
L_42440a8:;
    g_ldst_x(c, 0x18251fu);
    g_ldst_s(c, 0x1a01fb8u);
    goto L_4244110;
L_42440b4:;
    c->x[27] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_42440b8:;
    g_mov64(c, 0x360u);
    c->x[30] = 0x42440c0ull; f_42c052c(c);
    g_mov64(c, 0x18u);
    if (c->x[25] == 0) { goto L_42440d8; }
    g_mov64(c, 0x300u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
L_42440d8:;
    c->x[8] = (uint64_t)(c->x[24] + c->x[25]);
    c->x[9] = (uint32_t)(0x2au);
    c->x[10] = (uint32_t)(0x3a3au);
    g_addsub_is(c, 0x2cebfu);
    g_st8_u(c, 0x909u);
    g_st16_u(c, 0x10au);
    if (COND_EQ(c)) { goto L_42440fc; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x42440fcull; f_42cc1bc(c);
L_42440fc:;
    c->x[20] = (uint64_t)(c->x[27] | 0x1ull);
    g_addi64(c, 0x3328u);
    g_ldst_s(c, 0x1900fb4u);
    g_stp64_d(c, 0xe77708u);
    g_ldst_x(c, 0x18231fu);
L_4244110:;
    g_addi64(c, 0xd07a8u);
    g_ldst_s(c, 0x1981fa9u);
    g_addi64(c, 0x3067au);
    g_ldst_s(c, 0x611d08u);
    g_stp64_d(c, 0xe777ffu);
    g_ldst_s(c, 0x1900fbfu);
    g_ld8_u(c, 0x34au);
    g_st64_u(c, 0x3be8u);
    g_ldst_s(c, 0x770fe9u);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_4244144; }
    g_addi64(c, 0x20679u);
    g_ldst_s(c, 0x1d0067fu);
    c->pc = 0x42456a8u; TAIL_CALL(f_423d0c8_c14(c));
L_4244144:;
    g_mov64(c, 0x279u);
    c->x[21] = (uint32_t)(0x16u);
    g_ldst_s(c, 0x1e0df28u);
    g_st8_u(c, 0x11fu);
    g_ldst_s(c, 0x1f0133cu);
    g_ldst_s(c, 0x1f80f3fu);
    if (((c->x[28] >> 0) & 1) == 0) { goto L_424416c; }
    g_ld64_u(c, 0x35cu);
    c->x[8] = (uint64_t)(c->x[28] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1515u);
L_424416c:;
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[23] = (uint32_t)(0x16u);
    if (((c->x[28] >> 0) & 1) != 0) { goto L_42441ac; }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[28] & 0xfeu);
    g_addsub_is(c, 0x5c91fu);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    c->x[23] = (uint32_t)(0x16u);
    g_st64_u(c, 0x1fe8u);
    if (COND_CC(c)) { goto L_42441a4; }
    g_ld64_u(c, 0x1fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x10u);
    c->x[8] = (uint64_t)(c->x[8] & 0xf0ull);
    g_addi64(c, 0x1517u);
L_42441a4:;
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_42441b8;
L_42441ac:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x1fe8u);
L_42441b8:;
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_EQ(c)) { c->pc = 0x42456a4u; TAIL_CALL(f_423d0c8_c14(c)); }
    g_addsub_is(c, 0x2ceffu);
    if (COND_NE(c)) { goto L_4244520; }
    g_ld64_u(c, 0x335u);
    g_addi64(c, 0x1340u);
    if ((uint32_t)c->x[22] == 0) { c->pc = 0x42450acu; TAIL_CALL(f_423d0c8_c14(c)); }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & 0xfeu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1102u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    c->pc = 0x42450b4u; TAIL_CALL(f_423d0c8_c14(c));
L_42441ec:;
    g_ldst_s(c, 0x1380fa8u);
L_42441f0:;
    g_ldst_x(c, 0x18227fu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x2bfau);
L_42441fc:;
    g_addi64(c, 0xd07abu);
    g_ldst_s(c, 0x1381fa9u);
    g_addi64(c, 0x30760u);
    g_ldst_s(c, 0x16003b9u);
    g_addi64(c, 0xa07a1u);
    g_ldst_s(c, 0x11d68u);
    g_st64_u(c, 0x4fe8u);
    g_ldst_s(c, 0x9f0fe9u);
    g_ld64_u(c, 0x388u);
    g_ld64_u(c, 0x4fe9u);
    g_ldst_s(c, 0x9f1feau);
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x1400fbfu);
    g_ldst_s(c, 0x310d69u);
    g_stp64_d(c, 0xdb750au);
    g_st64_u(c, 0x4fffu);
    g_ldst_s(c, 0x9f0fffu);
    v_st_s(c, 0xc013a0u);
    g_ldst_s(c, 0x1780fbfu);
    c->x[30] = 0x424424cull; f_42591d4(c);
    g_ldst_s(c, 0x17813a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424425c; }
    g_ldst_s(c, 0x1881fa0u);
    c->x[30] = 0x424425cull; f_42cc1bc(c);
L_424425c:;
    g_ldst_s(c, 0x16013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424426c; }
    g_ldst_s(c, 0x1701fa0u);
    c->x[30] = 0x424426cull; f_42cc1bc(c);
L_424426c:;
    if ((uint32_t)c->x[20] == 0) { c->pc = 0x42453c4u; TAIL_CALL(f_423d0c8_c14(c)); }
    g_ld64_u(c, 0x2fe0u);
    c->pc = 0x42453c0u; TAIL_CALL(f_423d0c8_c14(c));
L_4244278:;
    c->x[26] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_424427c:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x4244284ull; f_42c052c(c);
    g_mov64(c, 0x1bu);
    if (c->x[24] == 0) { goto L_424429c; }
    g_mov64(c, 0x360u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
L_424429c:;
    if (c->x[22] == 0) { goto L_42442b0; }
    c->x[0] = (uint64_t)(c->x[27] + c->x[24]);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
L_42442b0:;
    g_addsub_is(c, 0x2ce7fu);
    if (COND_EQ(c)) { goto L_42442c0; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x42442c0ull; f_42cc1bc(c);
L_42442c0:;
    c->x[8] = (uint64_t)(c->x[26] | 0x1ull);
    c->x[9] = (uint64_t)(c->x[24] + c->x[22]);
    g_st64_u(c, 0x57e8u);
    g_stp64_d(c, 0x2d7f69u);
    g_ldst_x(c, 0x18277fu);
    c->pc = 0x42449fcu; TAIL_CALL(f_423d0c8_c13(c));
L_42442d8:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_42442e0:;
    g_ld64_u(c, 0x2bfau);
L_42442e4:;
    c->x[8] = (uint64_t)(c->x[0] + (c->x[20] << 5));
    g_ldst_s(c, 0x1301fa9u);
    c->x[10] = (uint64_t)(c->x[0] + (c->x[19] << 5));
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ldst_s(c, 0x1680fa8u);
    g_ldst_s(c, 0x1780faau);
    g_st64_u(c, 0x51fu);
    g_ldst_s(c, 0x1481fabu);
    g_ldst_s(c, 0x1381facu);
    g_stp64_d(c, 0x5217fu);
    g_addi64(c, 0x2010bu);
    g_stp64_d(c, 0x12189u);
    g_ldst_s(c, 0x1401fa9u);
    g_st64_u(c, 0x909u);
    g_ldp64_d(c, 0x96989u);
    g_ldst_s(c, 0x1600fa0u);
    g_ldst_s(c, 0x1400fbfu);
    g_addsub_rs(c, 0x1a59fu);
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x1700fabu);
    if (COND_EQ(c)) { goto L_4244388; }
L_4244338:;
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
    g_ldst_s(c, 0x1681fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1680fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4244338; }
    g_ldp64_d(c, 0x9692cu);
    g_ldp64_d(c, 0xdd754bu);
    g_ldst_s(c, 0x1301fb4u);
    goto L_4244390;
L_4244388:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x12cu);
L_4244390:;
    g_ldst_s(c, 0x1680facu);
    g_addi64(c, 0xa07a0u);
    g_ld64_u(c, 0x1b4du);
    g_stp64_d(c, 0x96968u);
    g_ldst_s(c, 0x1700fa9u);
    g_st64_u(c, 0x1b4au);
    g_ldst_s(c, 0x1780fadu);
    g_ldst_s(c, 0x1600facu);
    c->x[30] = 0x42443b4ull; f_42664c0(c);
    if (c->x[20] == 0) { goto L_4244430; }
    g_ldst_s(c, 0x1381fb3u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_42443fc; }
L_42443c4:;
    g_ldst_s(c, 0x1e81268u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42443d4; }
    g_ldst_s(c, 0x1f81e60u);
    c->x[30] = 0x42443d4ull; f_42cc1bc(c);
L_42443d4:;
    g_ldst_s(c, 0x1d01268u);
    g_addi64(c, 0x30675u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42443e8; }
    g_ldst_s(c, 0x1e01e60u);
    c->x[30] = 0x42443e8ull; f_42cc1bc(c);
L_42443e8:;
    g_addsub_rs(c, 0x1d69fu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42443c4; }
    g_ldst_s(c, 0x1380fb4u);
    g_ldst_s(c, 0x1301fb4u);
L_42443fc:;
    g_ldst_s(c, 0x1481fa8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_4244428; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_4244428; }
    g_ldst_s(c, 0x1401fa9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_4244430; }
    c->pc = 0x4246e48u; TAIL_CALL(f_423d0c8_c17(c));
L_4244428:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4244430ull; f_42cc1bc(c);
L_4244430:;
    g_mov64(c, 0x2d5u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4244438:;
    g_addsub_is(c, 0x2eeffu);
    if (COND_CS(c)) { goto L_4244458; }
    g_addi64(c, 0xa07a9u);
    c->x[25] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x16003a8u);
    if (c->x[23] != 0) { goto L_4244478; }
    goto L_4244488;
L_4244458:;
    g_addi64(c, 0x102e8u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x340u);
    c->x[30] = 0x4244468ull; f_42c052c(c);
    g_mov64(c, 0x19u);
    c->x[8] = (uint64_t)(c->x[26] | 0x1ull);
    g_stp64_d(c, 0xdb7737u);
    g_ldst_s(c, 0x1600fa8u);
L_4244478:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
L_4244488:;
    g_ldst_x(c, 0x185f3fu);
    c->x[24] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x16013a9u);
    g_ldst_s(c, 0x1681faau);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82969u);
    g_addsub_is(c, 0x4d3fu);
    if (COND_NE(c)) { goto L_42444d4; }
    g_ldst_s(c, 0x1701fa9u);
    g_addi64(c, 0xa07aau);
    c->x[10] = (uint64_t)(c->x[10] | 0x1ull);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82549u);
    c->x[10] = (uint32_t)(0x5b20u);
    g_ld16_u(c, 0x129u);
    g_addsub_rs(c, 0x1293fu);
    g_csel(c, 0x20fff8u);
L_42444d4:;
    if ((uint32_t)c->x[8] == 0) { goto L_42444e0; }
    g_ldst_s(c, 0x1701fa0u);
    c->x[30] = 0x42444e0ull; f_42cc1bc(c);
L_42444e0:;
    if ((uint32_t)c->x[24] == 0) { c->pc = 0x4244c84u; TAIL_CALL(f_423d0c8_c13(c)); }
    g_ld64_u(c, 0x2be8u);
    g_ld64_u(c, 0x519u);
    g_mov64(c, 0x33au);
    g_ldst_s(c, 0x1e8d348u);
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x4244c44u; TAIL_CALL(f_423d0c8_c13(c)); }
    g_addi64(c, 0x1357u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    c->pc = 0x4244c48u; TAIL_CALL(f_423d0c8_c13(c));
L_4244504:;
    g_ld8_u(c, 0x2a8u);
    g_st8_u(c, 0x8u);
L_424450c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4244514ull; f_42cc1bc(c);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x368u);
    c->pc = 0x4244f30u; TAIL_CALL(f_423d0c8_c14(c));
L_4244520:;
    g_addi64(c, 0x12e0u);
    g_st64_u(c, 0x17e0u);
    c->x[30] = 0x424452cull; f_42c052c(c);
    g_st64_u(c, 0x1be0u);
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_HI(c)) { goto L_4244540; }
    g_ld64_u(c, 0x1be8u);
    if (c->x[8] == 0) { c->pc = 0x42456a4u; TAIL_CALL(f_423d0c8_c14(c)); }
L_4244540:;
    if (((c->x[22] >> 0) & 1) == 0) { c->pc = 0x4245674u; TAIL_CALL(f_423d0c8_c14(c)); }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & 0xfeu);
    g_ld64_u(c, 0x1be0u);
    g_addi64(c, 0x1341u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1102u);
    hle_memcpy(c);
    c->pc = 0x4245688u; TAIL_CALL(f_423d0c8_c14(c));
L_4244560:;
    c->x[24] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_4244564:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x424456cull; f_42c052c(c);
    g_mov64(c, 0x19u);
    if (c->x[22] == 0) { goto L_4244584; }
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
L_4244584:;
    c->x[8] = (uint64_t)(c->x[25] + c->x[22]);
    c->x[9] = (uint32_t)(0x26u);
    c->x[10] = (uint32_t)(0x2620u);
    g_addsub_is(c, 0x2ce7fu);
    g_st8_u(c, 0x909u);
    g_st16_u(c, 0x10au);
    if (COND_EQ(c)) { goto L_42445a8; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x42445a8ull; f_42cc1bc(c);
L_42445a8:;
    c->x[8] = (uint64_t)(c->x[24] | 0x1ull);
    g_addi64(c, 0x32c9u);
    c->pc = 0x42445f8u; TAIL_CALL(f_423d0c8_c13(c));
}
static __attribute__((noinline, unused)) void f_423d0c8_c13(Cpu *c) {
    if ((uint32_t)c->pc != 0x42445b4u) { switch ((uint32_t)c->pc) { case 0x42445b8u: goto L_42445b8; case 0x42445f8u: goto L_42445f8; case 0x4244604u: goto L_4244604; case 0x4244608u: goto L_4244608; case 0x42446f0u: goto L_42446f0; case 0x4244754u: goto L_4244754; case 0x424499cu: goto L_424499c; case 0x42449f4u: goto L_42449f4; case 0x42449f8u: goto L_42449f8; case 0x42449fcu: goto L_42449fc; case 0x4244bb0u: goto L_4244bb0; case 0x4244bb4u: goto L_4244bb4; case 0x4244c14u: goto L_4244c14; case 0x4244c1cu: goto L_4244c1c; case 0x4244c28u: goto L_4244c28; case 0x4244c2cu: goto L_4244c2c; case 0x4244c44u: goto L_4244c44; case 0x4244c48u: goto L_4244c48; case 0x4244c84u: goto L_4244c84; default: TAIL_CALL(rt_dispatch(c)); } }
L_42445b4:;
    c->x[24] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_42445b8:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x42445c0ull; f_42c052c(c);
    g_mov64(c, 0x19u);
    if (c->x[22] == 0) { goto L_42445d8; }
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
L_42445d8:;
    c->x[8] = (uint32_t)(0x2620u);
    g_addsub_is(c, 0x2ce7fu);
    g_ldst_x(c, 0x18db28u);
    if (COND_EQ(c)) { goto L_42445f0; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x42445f0ull; f_42cc1bc(c);
L_42445f0:;
    c->x[8] = (uint64_t)(c->x[24] | 0x1ull);
    g_addi64(c, 0x22c9u);
L_42445f8:;
    g_stp64_d(c, 0xdb7729u);
    g_ldst_s(c, 0x1600fa8u);
    g_ldst_x(c, 0x18273fu);
L_4244604:;
    g_ld64_u(c, 0x2bfau);
L_4244608:;
    g_ldp64_d(c, 0x16909u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_4244640; }
    g_mov64(c, 0x100u);
    c->x[1] = (uint32_t)(0x16u);
    g_ldst_s(c, 0x1d0d009u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_4244630; }
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_4244630:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4244650; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_4244654;
L_4244640:;
    g_mov64(c, 0x288u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x113u);
    goto L_42446f0;
L_4244650:;
    g_ldst_s(c, 0x1d81d0au);
L_4244654:;
    g_addsub_rs(c, 0x1a83fu);
    if (COND_NE(c)) { goto L_4244680; }
    c->x[7] = 0x45c3a51ull;
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x24u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x424467cull; f_424a8d4(c);
    goto L_42446bc;
L_4244680:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_424468c; }
    g_addi64(c, 0x1009u);
    goto L_4244690;
L_424468c:;
    g_ldst_s(c, 0x1e01d09u);
L_4244690:;
    c->x[11] = (uint32_t)(0u | 0x20u);
    g_ldst_x(c, 0x18292bu);
    g_addi64(c, 0x114au);
    g_ld8_u(c, 0xbu);
    if (((c->x[11] >> 0) & 1) != 0) { goto L_42446b0; }
    c->x[8] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x8u);
    goto L_42446b4;
L_42446b0:;
    g_ldst_s(c, 0x1d80d0au);
L_42446b4:;
    g_ldst_x(c, 0x18293fu);
    g_ld64_u(c, 0x2bfau);
L_42446bc:;
    g_ld64_u(c, 0x748u);
    g_ldst_s(c, 0x16013a9u);
    g_ldp64_d(c, 0xdb754bu);
    g_addi64(c, 0x18500u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_ld64_u(c, 0x23e9u);
    g_csel(c, 0x82d03u);
    g_csel(c, 0x82922u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42446e8ull; f_424a798(c);
    c->x[20] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x12b3u);
L_42446f0:;
    g_ldst_s(c, 0x16013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4244700; }
    g_ldst_s(c, 0x1701fa0u);
    c->x[30] = 0x4244700ull; f_42cc1bc(c);
L_4244700:;
    if ((uint32_t)c->x[20] != 0) { goto L_4244780; }
    g_ld64_u(c, 0x7eau);
    g_addsub_rs(c, 0x1aa7fu);
    if (COND_EQ(c)) { goto L_4244778; }
    g_ldp64_d(c, 0x16909u);
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x155u);
    if (COND_EQ(c)) { c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c)); }
    g_ld64_u(c, 0xf49u);
    g_addi64(c, 0x30501u);
    g_addi64(c, 0xd07a0u);
    g_addi64(c, 0x707a2u);
    g_ldst_s(c, 0x1900fa9u);
    c->x[30] = 0x4244738ull; f_424aa24(c);
    g_ldp64_d(c, 0xb6949u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_4244788; }
    g_ldp64_d(c, 0xcd7548u);
    g_ldst_s(c, 0x1481fabu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x275u);
L_4244754:;
    g_stp64_d(c, 0x12548u);
    g_ldst_s(c, 0x1401fa8u);
    g_stp64_d(c, 0x52568u);
    g_ld64_u(c, 0x1748u);
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x1400fbfu);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x1748u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4244778:;
    g_mov64(c, 0x155u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4244780:;
    g_ld64_u(c, 0x7f5u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4244788:;
    g_ld64_u(c, 0x1348u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1134u);
    c->x[9] = (uint64_t)(ROR64(c->x[20], 59) & 0x1full);
    if (c->x[9] == 0) { goto L_42447c8; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x42447c0ull; f_42c84dc(c);
    g_ld64_u(c, 0x1348u);
    g_ld64_u(c, 0x1b4au);
L_42447c8:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x38349u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[11] = (uint64_t)(0ull | 0x3fffffffffffffeull);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_HI(c)) { goto L_42447f4; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1d15fu);
    g_csel(c, 0x9aa94u);
    goto L_42447f8;
L_42447f4:;
    c->x[20] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_42447f8:;
    g_ld64_u(c, 0x174au);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xdf753fu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[20] == 0) { goto L_4244844; }
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_424483c; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x4244834ull; f_42c052c(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    goto L_4244844;
L_424483c:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_4244844:;
    c->x[8] = (uint64_t)(c->x[0] + (c->x[21] << 5));
    g_ldst_s(c, 0x1301fa9u);
    c->x[10] = (uint64_t)(c->x[0] + (c->x[20] << 5));
    g_ldst_s(c, 0x1680fa8u);
    g_ldst_s(c, 0x1780faau);
    g_st64_u(c, 0x51fu);
    g_ldst_s(c, 0x1481fabu);
    g_ldst_s(c, 0x1381facu);
    g_stp64_d(c, 0x5217fu);
    g_addi64(c, 0x2010bu);
    g_stp64_d(c, 0x12189u);
    g_ldst_s(c, 0x1401fa9u);
    g_st64_u(c, 0x909u);
    g_ldp64_d(c, 0x96989u);
    g_ldst_s(c, 0x1600fa0u);
    g_ldst_s(c, 0x1400fbfu);
    g_addsub_rs(c, 0x1a59fu);
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x1700fabu);
    if (COND_EQ(c)) { goto L_42448e4; }
L_4244894:;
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
    g_ldst_s(c, 0x1681fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1680fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4244894; }
    g_ldp64_d(c, 0x9692cu);
    g_ldp64_d(c, 0xdd754bu);
    g_ldst_s(c, 0x1301fb4u);
    goto L_42448ec;
L_42448e4:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x12cu);
L_42448ec:;
    g_ldst_s(c, 0x1680facu);
    g_addi64(c, 0xa07a0u);
    g_ld64_u(c, 0x1b4du);
    g_stp64_d(c, 0x96968u);
    g_ldst_s(c, 0x1700fa9u);
    g_st64_u(c, 0x1b4au);
    g_ldst_s(c, 0x1780fadu);
    g_ldst_s(c, 0x1600facu);
    c->x[30] = 0x4244910ull; f_42664c0(c);
    if (c->x[20] == 0) { goto L_4244994; }
    g_ldst_s(c, 0x1381fb5u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_4244958; }
L_4244920:;
    g_ldst_s(c, 0x1e812a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4244930; }
    g_ldst_s(c, 0x1f81ea0u);
    c->x[30] = 0x4244930ull; f_42cc1bc(c);
L_4244930:;
    g_ldst_s(c, 0x1d012a8u);
    g_addi64(c, 0x306b6u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4244944; }
    g_ldst_s(c, 0x1e01ea0u);
    c->x[30] = 0x4244944ull; f_42cc1bc(c);
L_4244944:;
    g_addsub_rs(c, 0x1da9fu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4244920; }
    g_ldst_s(c, 0x1380fb4u);
    g_ldst_s(c, 0x1301fb4u);
L_4244958:;
    g_ldst_s(c, 0x1481fa8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_424498c; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_424498c; }
    g_ldst_s(c, 0x1401fa9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_4244994; }
    g_st64_u(c, 0x80114u);
    g_mov64(c, 0x275u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_424498c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4244994ull; f_42cc1bc(c);
L_4244994:;
    g_mov64(c, 0x275u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_424499c:;
    g_ldst_s(c, 0x1e01f08u);
    c->x[27] = (uint32_t)(0x16u);
    g_st8_u(c, 0x11fu);
    g_ldst_s(c, 0x1d0131au);
    g_ldst_s(c, 0x1d80f1fu);
    if (((c->x[26] >> 0) & 1) == 0) { goto L_42449c0; }
    g_ld64_u(c, 0x29au);
    c->x[8] = (uint64_t)(c->x[26] & 0xfffffffffffffffeull);
    g_addi64(c, 0x151bu);
L_42449c0:;
    c->x[28] = (uint32_t)(0x16u);
    if (((c->x[26] >> 0) & 1) != 0) { c->pc = 0x4245638u; TAIL_CALL(f_423d0c8_c14(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[26] & 0xfeu);
    c->x[25] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & 0xffu);
    c->x[28] = (uint32_t)(0x16u);
    g_addsub_is(c, 0x5c91fu);
    if (COND_CC(c)) { goto L_42449ec; }
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x10u);
    c->x[8] = (uint64_t)(c->x[8] & 0xf0ull);
    g_addi64(c, 0x151cu);
L_42449ec:;
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->pc = 0x4245640u; TAIL_CALL(f_423d0c8_c14(c));
L_42449f4:;
    g_st64_u(c, 0x5be8u);
L_42449f8:;
    g_ldst_x(c, 0x18227fu);
L_42449fc:;
    v_ld_s(c, 0x5413e0u);
    g_addi64(c, 0x30796u);
    g_ld64_u(c, 0x5fe8u);
    c->x[23] = (uint32_t)(0x16u);
    g_st64_u(c, 0x5fffu);
    v_st_u(c, 0x193e0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0x6be8u);
    g_ld8_u(c, 0x303e8u);
    v_st_s(c, 0x5413e0u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4244a34; }
    g_ld64_u(c, 0x63e8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1537u);
L_4244a34:;
    g_ld64_u(c, 0x67e9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8254bu);
    g_addsub_rs(c, 0x1aeffu);
    if (COND_NE(c)) { goto L_4244a9c; }
    g_ld64_u(c, 0x6be9u);
    g_addi64(c, 0xc03eau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(c->x[10] | 0x1ull);
    g_csel(c, 0x82519u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CS(c)) { goto L_4244acc; }
    g_addi64(c, 0x12e8u);
    c->x[9] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x29dd28u);
    c->x[26] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_4244ad0; }
    g_addi64(c, 0x10108u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_4244ad0;
L_4244a9c:;
    g_ld64_u(c, 0x6be9u);
    g_addi64(c, 0xc03eau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(c->x[10] | 0x1ull);
    c->x[12] = (uint32_t)(0u | 0x3eu);
    g_csel(c, 0x82549u);
    g_addi64(c, 0x116au);
    g_ldst_x(c, 0x182d2cu);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4244b18; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[10], 31) & 0xfffffffeu);
    g_st8_u(c, 0x303e8u);
    goto L_4244b1c;
L_4244acc:;
    c->x[26] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_4244ad0:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x4244ad8ull; f_42c052c(c);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x18u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0x3eu);
    g_addsub_is(c, 0x2ceffu);
    g_ldst_x(c, 0x185f08u);
    if (COND_EQ(c)) { goto L_4244b00; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x4244b00ull; f_42cc1bc(c);
L_4244b00:;
    c->x[8] = (uint64_t)(c->x[26] | 0x1ull);
    g_addi64(c, 0x12e9u);
    g_st64_u(c, 0x63e8u);
    g_stp64_d(c, 0x337f09u);
    g_ldst_x(c, 0x18271fu);
    goto L_4244b24;
L_4244b18:;
    g_st64_u(c, 0x67eau);
L_4244b1c:;
    g_ldst_x(c, 0x18293fu);
    g_ld64_u(c, 0x6bf8u);
L_4244b24:;
    g_ldst_s(c, 0xc11fe9u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x67eau);
    g_addi64(c, 0xa07a1u);
    g_ldst_s(c, 0x16003a8u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x67ffu);
    g_st64_u(c, 0x47e9u);
    g_ldst_s(c, 0x8f0feau);
    g_addi64(c, 0xd07aau);
    g_ld64_u(c, 0x47e8u);
    g_ldst_s(c, 0x8f1fe9u);
    g_st64_u(c, 0x63ffu);
    g_st64_u(c, 0x6bffu);
    g_ldst_s(c, 0x310d48u);
    g_stp64_d(c, 0xdb7709u);
    g_st64_u(c, 0x47ffu);
    g_ldst_s(c, 0x8f0fffu);
    v_st_s(c, 0xc013a0u);
    g_ldst_s(c, 0x1780fbfu);
    c->x[30] = 0x4244b78ull; f_42591d4(c);
    g_ld64_u(c, 0x2bfau);
    g_ldst_s(c, 0x17813a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4244b8c; }
    g_ldst_s(c, 0x1881fa0u);
    c->x[30] = 0x4244b8cull; f_42cc1bc(c);
L_4244b8c:;
    g_ldst_s(c, 0x16013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4244b9c; }
    g_ldst_s(c, 0x1701fa0u);
    c->x[30] = 0x4244b9cull; f_42cc1bc(c);
L_4244b9c:;
    g_ld32_u(c, 0x5be8u);
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x42453b4u; TAIL_CALL(f_423d0c8_c14(c)); }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4244bacull; f_42cc1bc(c);
    c->pc = 0x42453b4u; TAIL_CALL(f_423d0c8_c14(c));
L_4244bb0:;
    c->x[25] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_4244bb4:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x4244bbcull; f_42c052c(c);
    g_mov64(c, 0x1au);
    if (c->x[23] == 0) { goto L_4244bd4; }
    g_mov64(c, 0x340u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
L_4244bd4:;
    if (c->x[20] == 0) { goto L_4244be8; }
    c->x[0] = (uint64_t)(c->x[26] + c->x[23]);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
L_4244be8:;
    g_addi64(c, 0x1037bu);
    g_addsub_is(c, 0x2cf9fu);
    if (COND_EQ(c)) { goto L_4244bfc; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x4244bfcull; f_42cc1bc(c);
L_4244bfc:;
    c->x[24] = (uint64_t)(c->x[25] | 0x1ull);
    c->x[8] = (uint64_t)(c->x[23] + c->x[20]);
    g_ldst_s(c, 0x1600fb8u);
    g_stp64_d(c, 0xdb7748u);
    g_ldst_x(c, 0x18235fu);
    c->pc = 0x42450d4u; TAIL_CALL(f_423d0c8_c14(c));
L_4244c14:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_4244c20;
L_4244c1c:;
    c->x[19] = (uint32_t)(0u | 0x1u);
L_4244c20:;
    g_mov64(c, 0x394u);
    g_mov64(c, 0x297u);
L_4244c28:;
    g_ld64_u(c, 0x1ffbu);
L_4244c2c:;
    g_ldst_s(c, 0x16013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4244c3c; }
    g_ldst_s(c, 0x1701fa0u);
    c->x[30] = 0x4244c3cull; f_42cc1bc(c);
L_4244c3c:;
    if ((uint32_t)c->x[19] != 0) { c->pc = 0x4246ba4u; TAIL_CALL(f_423d0c8_c17(c)); }
    c->pc = 0x4246b2cu; TAIL_CALL(f_423d0c8_c17(c));
L_4244c44:;
    g_ldp64_d(c, 0xfd66e9u);
L_4244c48:;
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x207feau);
    c->x[24] = (uint64_t)(c->x[9] - c->x[10]);
    if (c->x[24] == 0) { goto L_4244c6c; }
    c->x[1] = (uint64_t)(c->x[23] + c->x[10]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x302u);
    hle_memmove(c);
    g_ld8_u(c, 0x348u);
L_4244c6c:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4244c7c; }
    c->x[8] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x348u);
    goto L_4244c80;
L_4244c7c:;
    g_ldst_s(c, 0x1f00f38u);
L_4244c80:;
    g_ldst_x(c, 0x1862ffu);
L_4244c84:;
    g_ld64_u(c, 0x2be8u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[25] = (uint64_t)(c->x[19] - c->x[21]);
    g_addsub_is(c, 0x2073fu);
    g_ld64_u(c, 0x518u);
    g_ldst_s(c, 0x1a00fbfu);
    v_st_s(c, 0xc813a0u);
    if (COND_CC(c)) { goto L_4244cc8; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x4244cc4ull; f_42c84dc(c);
    goto L_4244ce4;
L_4244cc8:;
    g_addsub_is(c, 0x2cf3fu);
    if (COND_HI(c)) { goto L_4244ce4; }
    g_addi64(c, 0x707a9u);
    c->x[0] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x19003a8u);
    goto L_4244d00;
L_4244ce4:;
    g_addi64(c, 0x10328u);
    c->x[23] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4244cf4ull; f_42c052c(c);
    c->x[8] = (uint64_t)(c->x[23] | 0x1ull);
    g_stp64_d(c, 0xe77419u);
    g_ldst_s(c, 0x1900fa8u);
L_4244d00:;
    g_addsub_is(c, 0x2e8au);
    if (COND_EQ(c)) { goto L_4244d60; }
    g_addsub_is(c, 0x20d5fu);
    if (COND_CC(c)) { goto L_4244d44; }
    c->x[11] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    if (c->x[11] == 0) { goto L_4244d44; }
    c->x[8] = (uint64_t)(c->x[21] + c->x[11]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[11]);
    g_mov64(c, 0x16cu);
    g_mov64(c, 0xdu);
L_4244d28:;
    v_ld_s(c, 0x832a0u);
    g_addi64(c, 0x1058cu);
    v_st_s(c, 0x831a0u);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_4244d28; }
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_NE(c)) { goto L_4244d4c; }
    goto L_4244d5c;
L_4244d44:;
    g_mov64(c, 0x2a8u);
    g_mov64(c, 0x9u);
L_4244d4c:;
    g_ldst_s(c, 0x1510au);
    g_ldst_s(c, 0x1412au);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4244d4c; }
L_4244d5c:;
    c->x[0] = (uint64_t)(c->x[0] + c->x[25]);
L_4244d60:;
    g_st8_u(c, 0x1fu);
    c->x[2] = 0x45c3d83ull;
    g_addi64(c, 0x707a0u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4244d7cull; f_424a798(c);
    v_ld_u(c, 0x1000u);
    g_addi64(c, 0x18715u);
    c->x[23] = (uint32_t)(0x16u);
    v_st_s(c, 0x9813a0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x808u);
    g_ldst_s(c, 0x1400fa8u);
    v_st_u(c, 0x1000u);
    g_st64_u(c, 0x81fu);
    g_ldst_s(c, 0x13013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4244db4; }
    g_ldst_s(c, 0x1301fa8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1537u);
L_4244db4:;
    g_ldst_s(c, 0x1381fa9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x8254au);
    g_addsub_rs(c, 0x1aaffu);
    if (COND_NE(c)) { goto L_4244e1c; }
    g_ldst_s(c, 0x1401fa9u);
    g_addi64(c, 0xd07aau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(c->x[10] | 0x1ull);
    g_csel(c, 0x82518u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CS(c)) { goto L_4244e4c; }
    g_addi64(c, 0x12e8u);
    c->x[9] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x29dd28u);
    c->x[25] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_4244e50; }
    g_addi64(c, 0x10108u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_4244e50;
L_4244e1c:;
    g_ldst_s(c, 0x1401fa9u);
    g_addi64(c, 0xd07abu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[11] = (uint64_t)(c->x[11] | 0x1ull);
    c->x[12] = (uint32_t)(0x5du);
    g_csel(c, 0x82569u);
    g_addi64(c, 0x114bu);
    g_ldst_x(c, 0x18292cu);
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x4244e98u; TAIL_CALL(f_423d0c8_c14(c)); }
    c->x[8] = (uint64_t)(ROR64(c->x[11], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x13003a8u);
    c->pc = 0x4244e9cu; TAIL_CALL(f_423d0c8_c14(c));
L_4244e4c:;
    c->x[25] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_4244e50:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x4244e58ull; f_42c052c(c);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x1au);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0x5du);
    g_addsub_is(c, 0x2ceffu);
    g_ldst_x(c, 0x185f48u);
    if (COND_EQ(c)) { goto L_4244e80; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x4244e80ull; f_42cc1bc(c);
L_4244e80:;
    c->x[8] = (uint64_t)(c->x[25] | 0x1ull);
    g_addi64(c, 0x12e9u);
    g_ldst_s(c, 0x1300fa8u);
    g_stp64_d(c, 0xcf7749u);
    g_ldst_x(c, 0x18275fu);
    c->pc = 0x4244ea0u; TAIL_CALL(f_423d0c8_c14(c));
}
static __attribute__((noinline, unused)) void f_423d0c8_c14(Cpu *c) {
    if ((uint32_t)c->pc != 0x4244e98u) { switch ((uint32_t)c->pc) { case 0x4244e9cu: goto L_4244e9c; case 0x4244ea0u: goto L_4244ea0; case 0x4244f10u: goto L_4244f10; case 0x4244f20u: goto L_4244f20; case 0x4244f30u: goto L_4244f30; case 0x4244f38u: goto L_4244f38; case 0x42450acu: goto L_42450ac; case 0x42450b4u: goto L_42450b4; case 0x42450ccu: goto L_42450cc; case 0x42450d0u: goto L_42450d0; case 0x42450d4u: goto L_42450d4; case 0x42453b4u: goto L_42453b4; case 0x42453c0u: goto L_42453c0; case 0x42453c4u: goto L_42453c4; case 0x424562cu: goto L_424562c; case 0x4245638u: goto L_4245638; case 0x4245640u: goto L_4245640; case 0x4245674u: goto L_4245674; case 0x4245688u: goto L_4245688; case 0x42456a4u: goto L_42456a4; case 0x42456a8u: goto L_42456a8; default: TAIL_CALL(rt_dispatch(c)); } }
L_4244e98:;
    g_ldst_s(c, 0x1380fabu);
L_4244e9c:;
    g_ldst_x(c, 0x182d3fu);
L_4244ea0:;
    v_ld_s(c, 0x9813a0u);
    g_addi64(c, 0xa07a9u);
    g_ldst_s(c, 0x1401fa8u);
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    v_st_s(c, 0xb013a0u);
    g_ldst_s(c, 0x1700fa8u);
    g_ldst_s(c, 0x16013a8u);
    g_ldp64_d(c, 0xdb754bu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82922u);
    g_stp64_d(c, 0xcd77ffu);
    g_csel(c, 0x82d03u);
    g_ldst_s(c, 0x1400fbfu);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4244ee4ull; f_424a798(c);
    g_ldst_s(c, 0x16013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4244ef4; }
    g_ldst_s(c, 0x1701fa0u);
    c->x[30] = 0x4244ef4ull; f_42cc1bc(c);
L_4244ef4:;
    g_ldst_s(c, 0x19013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4244f04; }
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x4244f04ull; f_42cc1bc(c);
L_4244f04:;
    g_ld64_u(c, 0x2bfau);
    g_mov64(c, 0x374u);
    c->pc = 0x42425c4u; TAIL_CALL(f_423d0c8_c9(c));
L_4244f10:;
    g_ld64_u(c, 0x340u);
    g_ld8_u(c, 0x8u);
    g_st8_u(c, 0x2a8u);
    c->x[30] = 0x4244f20ull; f_42cc1bc(c);
L_4244f20:;
    g_ld64_u(c, 0x1be8u);
    g_ldst_s(c, 0x1e00e75u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_stp64_d(c, 0xf54ee8u);
L_4244f30:;
    g_ld64_u(c, 0x23f6u);
    g_ld32_u(c, 0x3bfcu);
L_4244f38:;
    g_ldst_s(c, 0x771fe8u);
    g_ld64_u(c, 0x3be9u);
    g_ldst_s(c, 0x1d00274u);
    g_ldst_s(c, 0x1d80e68u);
    g_ldst_s(c, 0x1d10e69u);
    g_st64_u(c, 0x358u);
    g_ldst_s(c, 0x770fffu);
    g_st64_u(c, 0x3bffu);
    if ((uint32_t)c->x[28] == 0) { goto L_4244f64; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4244f64ull; f_42cc1bc(c);
L_4244f64:;
    g_ld64_u(c, 0x2be8u);
    g_ld64_u(c, 0x514u);
    g_mov64(c, 0x293u);
    g_ldst_s(c, 0x1e8d268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4244f80; }
    g_st16_u(c, 0x27fu);
    goto L_4245088;
L_4244f80:;
    g_ldst_s(c, 0x1f81e88u);
    c->x[26] = (uint32_t)(0x16u);
    g_st8_u(c, 0x11fu);
    g_ldst_s(c, 0x1e81299u);
    g_ldst_s(c, 0x1f00e9fu);
    if (((c->x[25] >> 0) & 1) == 0) { goto L_4244fa4; }
    g_ld64_u(c, 0x279u);
    c->x[8] = (uint64_t)(c->x[25] & 0xfffffffffffffffeull);
    g_addi64(c, 0x151au);
L_4244fa4:;
    c->x[22] = (uint32_t)(0x16u);
    if (((c->x[25] >> 0) & 1) != 0) { goto L_4244fd8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[25] & 0xfeu);
    c->x[24] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0xffu);
    c->x[22] = (uint32_t)(0x16u);
    g_addsub_is(c, 0x5c91fu);
    if (COND_CC(c)) { goto L_4244fd0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x10u);
    c->x[8] = (uint64_t)(c->x[8] & 0xf0ull);
    g_addi64(c, 0x1516u);
L_4244fd0:;
    c->x[27] = (uint32_t)(0u | 0x1u);
    goto L_4244fe0;
L_4244fd8:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint32_t)(0u | 0u);
L_4244fe0:;
    g_addsub_rs(c, 0x1eadfu);
    if (COND_EQ(c)) { goto L_4245088; }
    g_addsub_is(c, 0x2cedfu);
    if (COND_NE(c)) { goto L_4245014; }
    g_ldst_s(c, 0x1f81e95u);
    g_addi64(c, 0x1260u);
    if ((uint32_t)c->x[27] == 0) { goto L_4245050; }
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0xfeu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1102u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    goto L_4245058;
L_4245014:;
    g_addi64(c, 0x12d7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4245020ull; f_42c052c(c);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1eadfu);
    if (COND_HI(c)) { goto L_4245030; }
    if (c->x[21] == 0) { goto L_4245088; }
L_4245030:;
    if (((c->x[27] >> 0) & 1) == 0) { goto L_424506c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0xfeu);
    g_addi64(c, 0x1261u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1102u);
    g_mov64(c, 0x2a0u);
    hle_memcpy(c);
    goto L_424507c;
L_4245050:;
    g_ld8_u(c, 0x2a8u);
    g_st8_u(c, 0x8u);
L_4245058:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4245060ull; f_42cc1bc(c);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x268u);
    goto L_4245088;
L_424506c:;
    g_ldst_s(c, 0x1f81e80u);
    g_ld8_u(c, 0x8u);
    g_st8_u(c, 0x2a8u);
    c->x[30] = 0x424507cull; f_42cc1bc(c);
L_424507c:;
    c->x[8] = (uint64_t)(c->x[23] | 0x1ull);
    g_ldst_s(c, 0x1f80e95u);
    g_stp64_d(c, 0xfb5308u);
L_4245088:;
    g_ld64_u(c, 0x27e9u);
    g_ld64_u(c, 0x928u);
    g_st64_u(c, 0xa68u);
    v_ld_u(c, 0x1120u);
    v_st_u(c, 0x1260u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0x93fu);
    v_st_u(c, 0x1120u);
    c->pc = 0x4245868u; TAIL_CALL(f_423d0c8_c15(c));
L_42450ac:;
    g_ld8_u(c, 0x2a8u);
    g_st8_u(c, 0x8u);
L_42450b4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x42450bcull; f_42cc1bc(c);
    g_ld64_u(c, 0x1fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x348u);
    goto L_42456a4;
L_42450cc:;
    g_ldst_s(c, 0x1680fa8u);
L_42450d0:;
    g_ldst_x(c, 0x18233fu);
L_42450d4:;
    g_addi64(c, 0xd07a8u);
    g_ldst_s(c, 0x1681fa9u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x2becu);
    g_ld64_u(c, 0x374u);
    g_ldst_s(c, 0x311d08u);
    g_st64_u(c, 0x33e8u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x670fe9u);
    v_st_s(c, 0xb013a0u);
    g_ldst_s(c, 0xc70fe8u);
    g_ldp64_d(c, 0x3312au);
    g_ld64_u(c, 0x33ebu);
    g_ldst_s(c, 0x1700fbfu);
    g_ldst_s(c, 0x670fffu);
    g_st64_u(c, 0x33ffu);
    g_addsub_rs(c, 0x1a55fu);
    g_st64_u(c, 0x63ebu);
    g_ldst_s(c, 0xaf0fffu);
    g_st64_u(c, 0x57ffu);
    if (COND_CS(c)) { goto L_4245174; }
    g_st8_u(c, 0x158u);
    g_ldst_s(c, 0xc71fe8u);
    g_st64_u(c, 0x548u);
    g_ld64_u(c, 0x63e8u);
    g_ldst_s(c, 0x10d48u);
    g_ldst_s(c, 0xaf1fe8u);
    g_st64_u(c, 0x954u);
    g_ld64_u(c, 0x57e9u);
    g_st8_u(c, 0x615fu);
    g_stp64_d(c, 0x92be8u);
    g_ldst_s(c, 0x190d49u);
    g_ld64_u(c, 0x588u);
    g_ldst_s(c, 0xc70fffu);
    g_st64_u(c, 0x63ffu);
    g_ldst_s(c, 0xaf0fffu);
    g_addi64(c, 0x30108u);
    g_st64_u(c, 0x57ffu);
    g_st64_u(c, 0x588u);
    goto L_42453a0;
L_4245174:;
    g_ld64_u(c, 0x188u);
    c->x[11] = (uint64_t)(0ull | 0x1ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(c->x[11] + c->x[10] * c->x[19]);
    c->x[10] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x555000000000000ull);
    g_addsub_rs(c, 0x1aadfu);
    if (COND_LS(c)) { goto L_42451c4; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x42451b8ull; f_42c84dc(c);
    g_ld64_u(c, 0x2be9u);
    g_ld64_u(c, 0x128u);
    g_ld64_u(c, 0x929u);
L_42451c4:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[19]);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x2aa000000000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_4245214; }
    g_ld64_u(c, 0x2beau);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1d93fu);
    g_ld64_u(c, 0x54au);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[19] = (uint64_t)(0ull + c->x[8] * c->x[19]);
    g_csel(c, 0x9a6c8u);
    g_st64_u(c, 0xfe8u);
    if (c->x[8] != 0) { goto L_4245228; }
    g_st64_u(c, 0xfffu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4245264;
L_4245214:;
    g_ld64_u(c, 0x2be9u);
    g_ld64_u(c, 0x529u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[19] = (uint64_t)(0ull + c->x[8] * c->x[19]);
L_4245228:;
    g_ld64_u(c, 0x2be8u);
    g_ld64_u(c, 0xfeau);
    g_ld64_u(c, 0xd09u);
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[10] * c->x[8]);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_424525c; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x4245258ull; f_42c052c(c);
    goto L_4245264;
L_424525c:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_4245264:;
    c->x[9] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[19] * c->x[9]);
    g_st8_u(c, 0x118u);
    g_ldst_s(c, 0xc71feau);
    g_st64_u(c, 0x50au);
    g_ld64_u(c, 0x63eau);
    g_ldst_s(c, 0x10d0au);
    g_ldst_s(c, 0xaf1feau);
    g_st64_u(c, 0x914u);
    g_ld64_u(c, 0x57ebu);
    g_st8_u(c, 0x611fu);
    g_stp64_d(c, 0x923eau);
    g_ldst_s(c, 0x190d0bu);
    g_ld64_u(c, 0x2beau);
    g_ldp64_d(c, 0x12973u);
    g_ld64_u(c, 0xfeau);
    g_ldst_s(c, 0xc70fffu);
    g_st64_u(c, 0x63ffu);
    g_addsub_rs(c, 0x1cd7fu);
    c->x[9] = (uint64_t)(c->x[0] + c->x[10] * c->x[9]);
    g_addi64(c, 0x3010au);
    g_ldst_s(c, 0xaf0fffu);
    g_st64_u(c, 0x57ffu);
    if (COND_EQ(c)) { goto L_4245318; }
    v_modimm(c, 0, 1, 1, 0x0ull);
L_42452c8:;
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
    g_addsub_rs(c, 0x1b27fu);
    v_st_s(c, 0xf41100u);
    g_addi64(c, 0x30508u);
    v_st_s(c, 0xf81161u);
    g_ldst_s(c, 0x1e80d7fu);
    g_mov64(c, 0x18bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42452c8; }
    g_ld64_u(c, 0x2bebu);
    g_ldp64_d(c, 0x12e74u);
    goto L_424531c;
L_4245318:;
    g_mov64(c, 0x274u);
L_424531c:;
    g_ld64_u(c, 0x2becu);
    g_addsub_rs(c, 0x1d27fu);
    g_ld64_u(c, 0x996u);
    g_stp64_d(c, 0x13148u);
    g_st64_u(c, 0x989u);
    if (COND_EQ(c)) { goto L_4245364; }
L_4245334:;
    g_ldst_s(c, 0x1e81268u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4245344; }
    g_ldst_s(c, 0x1f81e60u);
    c->x[30] = 0x4245344ull; f_42cc1bc(c);
L_4245344:;
    g_ldst_s(c, 0x1d01268u);
    g_addi64(c, 0x30677u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4245358; }
    g_ldst_s(c, 0x1e01e60u);
    c->x[30] = 0x4245358ull; f_42cc1bc(c);
L_4245358:;
    g_addsub_rs(c, 0x1de9fu);
    g_mov64(c, 0x2f3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4245334; }
L_4245364:;
    if (c->x[20] == 0) { goto L_42453a0; }
    g_ld64_u(c, 0x2be8u);
    g_ld64_u(c, 0xd08u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_4245398; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_4245398; }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a6dfu);
    if (COND_NE(c)) { goto L_42453a0; }
    g_st64_u(c, 0x80114u);
    goto L_42453a0;
L_4245398:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x42453a0ull; f_42cc1bc(c);
L_42453a0:;
    g_ldst_s(c, 0x16013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42453b0; }
    g_ld64_u(c, 0x360u);
    c->x[30] = 0x42453b0ull; f_42cc1bc(c);
L_42453b0:;
    g_ld64_u(c, 0x2bfau);
L_42453b4:;
    g_ldst_s(c, 0x13013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42453c4; }
    g_ldst_s(c, 0x1401fa0u);
L_42453c0:;
    c->x[30] = 0x42453c4ull; f_42cc1bc(c);
L_42453c4:;
    g_ld64_u(c, 0x748u);
    g_ld64_u(c, 0xf49u);
    g_addi64(c, 0x30501u);
    g_st64_u(c, 0x63e9u);
    g_addi64(c, 0xd07a0u);
    g_addi64(c, 0xc03e2u);
    c->x[30] = 0x42453e0ull; f_424aa24(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ldp64_d(c, 0xb6949u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_424541c; }
    g_ldp64_d(c, 0xcd7548u);
    g_ldst_s(c, 0x1481fabu);
    g_stp64_d(c, 0x12548u);
    g_ldst_s(c, 0x1401fa8u);
    g_stp64_d(c, 0x52568u);
    g_ld64_u(c, 0x1748u);
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x1400fbfu);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x1748u);
    goto L_4245624;
L_424541c:;
    g_ld64_u(c, 0x1348u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1133u);
    c->x[9] = (uint64_t)(ROR64(c->x[19], 59) & 0x1full);
    if (c->x[9] == 0) { goto L_4245460; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x4245454ull; f_42c84dc(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x1348u);
    g_ld64_u(c, 0x1b4au);
L_4245460:;
    g_addi64(c, 0x38349u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[11] = (uint64_t)(0ull | 0x3fffffffffffffeull);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_HI(c)) { goto L_4245488; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1cd5fu);
    g_csel(c, 0x9aa73u);
    goto L_424548c;
L_4245488:;
    c->x[19] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_424548c:;
    g_ld64_u(c, 0x174au);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xdf753fu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[19] == 0) { goto L_42454d8; }
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_42454d0; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x42454c8ull; f_42c052c(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    goto L_42454d8;
L_42454d0:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_42454d8:;
    c->x[8] = (uint64_t)(c->x[0] + (c->x[20] << 5));
    g_ldst_s(c, 0x1301fa9u);
    c->x[10] = (uint64_t)(c->x[0] + (c->x[19] << 5));
    g_ldst_s(c, 0x1680fa8u);
    g_ldst_s(c, 0x1780faau);
    g_st64_u(c, 0x51fu);
    g_ldst_s(c, 0x1481fabu);
    g_ldst_s(c, 0x1381facu);
    g_stp64_d(c, 0x5217fu);
    g_addi64(c, 0x2010bu);
    g_stp64_d(c, 0x12189u);
    g_ldst_s(c, 0x1401fa9u);
    g_st64_u(c, 0x909u);
    g_ldp64_d(c, 0x96989u);
    g_ldst_s(c, 0x1600fa0u);
    g_ldst_s(c, 0x1400fbfu);
    g_addsub_rs(c, 0x1a59fu);
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x1700fabu);
    if (COND_EQ(c)) { goto L_4245578; }
L_4245528:;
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
    g_ldst_s(c, 0x1681fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1680fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4245528; }
    g_ldp64_d(c, 0x9692cu);
    g_ldp64_d(c, 0xdd754bu);
    g_ldst_s(c, 0x1301fb4u);
    goto L_4245580;
L_4245578:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x12cu);
L_4245580:;
    g_ldst_s(c, 0x1680facu);
    g_addi64(c, 0xa07a0u);
    g_ld64_u(c, 0x1b4du);
    g_stp64_d(c, 0x96968u);
    g_ldst_s(c, 0x1700fa9u);
    g_st64_u(c, 0x1b4au);
    g_ldst_s(c, 0x1780fadu);
    g_ldst_s(c, 0x1600facu);
    c->x[30] = 0x42455a4ull; f_42664c0(c);
    if (c->x[20] == 0) { goto L_4245624; }
    g_ldst_s(c, 0x1381fb3u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_42455ec; }
L_42455b4:;
    g_ldst_s(c, 0x1e81268u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42455c4; }
    g_ldst_s(c, 0x1f81e60u);
    c->x[30] = 0x42455c4ull; f_42cc1bc(c);
L_42455c4:;
    g_ldst_s(c, 0x1d01268u);
    g_addi64(c, 0x30676u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42455d8; }
    g_ldst_s(c, 0x1e01e60u);
    c->x[30] = 0x42455d8ull; f_42cc1bc(c);
L_42455d8:;
    g_addsub_rs(c, 0x1da9fu);
    g_mov64(c, 0x2d3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42455b4; }
    g_ldst_s(c, 0x1380fb4u);
    g_ldst_s(c, 0x1301fb4u);
L_42455ec:;
    g_ldst_s(c, 0x1481fa8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_424561c; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_424561c; }
    g_ldst_s(c, 0x1401fa9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_4245624; }
    g_st64_u(c, 0x80114u);
    goto L_4245624;
L_424561c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4245624ull; f_42cc1bc(c);
L_4245624:;
    g_ldst_s(c, 0x19013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c)); }
L_424562c:;
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x4245634ull; f_42cc1bc(c);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4245638:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0u);
L_4245640:;
    g_addsub_rs(c, 0x1ef9fu);
    if (COND_EQ(c)) { c->pc = 0x424608cu; TAIL_CALL(f_423d0c8_c16(c)); }
    g_addsub_is(c, 0x2cf9fu);
    if (COND_NE(c)) { c->pc = 0x4245bb4u; TAIL_CALL(f_423d0c8_c15(c)); }
    g_ldst_s(c, 0x1e01f15u);
    g_addi64(c, 0x1280u);
    if ((uint32_t)c->x[23] == 0) { c->pc = 0x4245d58u; TAIL_CALL(f_423d0c8_c15(c)); }
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & 0xfeu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1102u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    c->pc = 0x4245d60u; TAIL_CALL(f_423d0c8_c15(c));
L_4245674:;
    g_ld64_u(c, 0x320u);
    g_ld64_u(c, 0x1be9u);
    g_ld8_u(c, 0x8u);
    g_st8_u(c, 0x128u);
    c->x[30] = 0x4245688ull; f_42cc1bc(c);
L_4245688:;
    g_ld64_u(c, 0x17e8u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_ldst_s(c, 0x1d00e68u);
    g_ld64_u(c, 0x1fe8u);
    g_ldst_s(c, 0x1d80e68u);
    g_ld64_u(c, 0x1be8u);
    g_ldst_s(c, 0x1e00e68u);
L_42456a4:;
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[27]);
L_42456a8:;
    g_ldst_s(c, 0x771fe8u);
    g_ld64_u(c, 0x3be9u);
    g_ldst_s(c, 0x1d00274u);
    g_ldst_s(c, 0x1d80e68u);
    g_ldst_s(c, 0x1d10e69u);
    g_st64_u(c, 0x338u);
    g_ldp64_d(c, 0x137e74u);
    g_ldst_s(c, 0x770fffu);
    g_st64_u(c, 0x3bffu);
    if ((uint32_t)c->x[22] == 0) { goto L_42456d8; }
    g_ld64_u(c, 0x23e0u);
    c->x[30] = 0x42456d8ull; f_42cc1bc(c);
L_42456d8:;
    g_ld64_u(c, 0x673u);
    c->x[2] = 0x45c399bull;
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42456f4ull; f_424a798(c);
    g_ldp64_d(c, 0x30288u);
    g_addi64(c, 0xd07a9u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld8_u(c, 0x18u);
    g_mov64(c, 0x27au);
    g_ldst_s(c, 0x670d28u);
    g_ldst_s(c, 0x11c08u);
    g_ldst_s(c, 0x1900fa8u);
    g_st64_u(c, 0x81fu);
    v_st_u(c, 0x1000u);
    g_ldst_s(c, 0x1e8d348u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4245730; }
    g_addi64(c, 0x8679u);
    g_ldst_s(c, 0x1e8067fu);
    c->pc = 0x424584cu; TAIL_CALL(f_423d0c8_c15(c));
L_4245730:;
    g_mov64(c, 0x279u);
    c->x[21] = (uint32_t)(0x16u);
    g_ldst_s(c, 0x1f8df28u);
    g_st8_u(c, 0x11fu);
    g_ldst_s(c, 0x1f0133cu);
    g_ldst_s(c, 0x1f80f3fu);
    if (((c->x[28] >> 0) & 1) == 0) { goto L_4245758; }
    g_ld64_u(c, 0x35cu);
    c->x[8] = (uint64_t)(c->x[28] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1515u);
L_4245758:;
    c->x[23] = (uint32_t)(0x16u);
    if (((c->x[28] >> 0) & 1) != 0) { c->pc = 0x424578cu; TAIL_CALL(f_423d0c8_c15(c)); }
    c->x[9] = (uint32_t)((uint32_t)c->x[28] & 0xfeu);
    c->x[27] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & 0xffu);
    c->x[23] = (uint32_t)(0x16u);
    g_addsub_is(c, 0x5c91fu);
    if (COND_CC(c)) { goto L_4245784; }
    c->x[8] = (uint32_t)((uint32_t)c->x[27] + 0x10u);
    c->x[8] = (uint64_t)(c->x[8] & 0xf0ull);
    g_addi64(c, 0x1517u);
L_4245784:;
    c->x[22] = (uint32_t)(0u | 0x1u);
    c->pc = 0x4245794u; TAIL_CALL(f_423d0c8_c15(c));
}
static __attribute__((noinline, unused)) void f_423d0c8_c15(Cpu *c) {
    if ((uint32_t)c->pc != 0x424578cu) { switch ((uint32_t)c->pc) { case 0x4245794u: goto L_4245794; case 0x424584cu: goto L_424584c; case 0x4245868u: goto L_4245868; case 0x4245918u: goto L_4245918; case 0x4245b48u: goto L_4245b48; case 0x4245bb4u: goto L_4245bb4; case 0x4245bf0u: goto L_4245bf0; case 0x4245c20u: goto L_4245c20; case 0x4245c40u: goto L_4245c40; case 0x4245d58u: goto L_4245d58; case 0x4245d60u: goto L_4245d60; case 0x4245d80u: goto L_4245d80; case 0x4245d84u: goto L_4245d84; default: TAIL_CALL(rt_dispatch(c)); } }
L_424578c:;
    c->x[27] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(0u | 0u);
L_4245794:;
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_EQ(c)) { goto L_424584c; }
    g_addsub_is(c, 0x2ceffu);
    if (COND_NE(c)) { goto L_42457c8; }
    g_ld64_u(c, 0x335u);
    g_addi64(c, 0x1340u);
    if ((uint32_t)c->x[22] == 0) { goto L_4245808; }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & 0xfeu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1102u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    goto L_4245810;
L_42457c8:;
    g_addi64(c, 0x12e0u);
    g_st64_u(c, 0x23e0u);
    c->x[30] = 0x42457d4ull; f_42c052c(c);
    g_st64_u(c, 0x27e0u);
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_HI(c)) { goto L_42457e8; }
    g_ld64_u(c, 0x27e8u);
    if (c->x[8] == 0) { goto L_424584c; }
L_42457e8:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_4245824; }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & 0xfeu);
    g_ld64_u(c, 0x27e0u);
    g_addi64(c, 0x1341u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1102u);
    hle_memcpy(c);
    goto L_4245838;
L_4245808:;
    g_ld8_u(c, 0x2a8u);
    g_st8_u(c, 0x8u);
L_4245810:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4245818ull; f_42cc1bc(c);
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x348u);
    goto L_424584c;
L_4245824:;
    g_ld64_u(c, 0x320u);
    g_ld64_u(c, 0x27e9u);
    g_ld8_u(c, 0x8u);
    g_st8_u(c, 0x128u);
    c->x[30] = 0x4245838ull; f_42cc1bc(c);
L_4245838:;
    g_ld64_u(c, 0x23e8u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_stp64_d(c, 0xfb4f68u);
    g_ld64_u(c, 0x27e8u);
    g_ldst_s(c, 0x1f80e68u);
L_424584c:;
    g_addi64(c, 0xd07a8u);
    g_ldst_s(c, 0x1e80278u);
    g_ldst_s(c, 0x671d08u);
    g_ldst_s(c, 0x1f00e68u);
    g_ldst_s(c, 0x1901fa8u);
    g_ldst_s(c, 0x1e90e68u);
    g_st64_u(c, 0x334u);
L_4245868:;
    g_ld64_u(c, 0x2ff7u);
    g_ld64_u(c, 0x7f3u);
    g_ldst_s(c, 0x14813a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4245880; }
    g_ldst_s(c, 0x1581fa0u);
    c->x[30] = 0x4245880ull; f_42cc1bc(c);
L_4245880:;
    g_ldst_s(c, 0x13013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4245890; }
    g_ldst_s(c, 0x1401fa0u);
    c->x[30] = 0x4245890ull; f_42cc1bc(c);
L_4245890:;
    g_ld64_u(c, 0x2bf6u);
    g_ldst_s(c, 0x17813a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42458a4; }
    g_ldst_s(c, 0x1881fa0u);
    c->x[30] = 0x42458a4ull; f_42cc1bc(c);
L_42458a4:;
    g_ldst_s(c, 0x16013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42458b4; }
    g_ldst_s(c, 0x1701fa0u);
    c->x[30] = 0x42458b4ull; f_42cc1bc(c);
L_42458b4:;
    g_addsub_rs(c, 0x1ceffu);
    if (COND_EQ(c)) { goto L_4245924; }
    g_ldp64_d(c, 0x15909u);
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x275u);
    if (COND_EQ(c)) { c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c)); }
    g_ld64_u(c, 0xec9u);
    g_addi64(c, 0x30501u);
    g_addi64(c, 0xd07a0u);
    g_addi64(c, 0x707a2u);
    g_ldst_s(c, 0x1900fa9u);
    c->x[30] = 0x42458e4ull; f_424aa24(c);
    g_ldp64_d(c, 0xb5949u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_424592c; }
    g_ldp64_d(c, 0xcd7548u);
    g_ldst_s(c, 0x1481fabu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x2f5u);
    g_stp64_d(c, 0x12548u);
    g_ldst_s(c, 0x1401fa8u);
    g_stp64_d(c, 0x52568u);
    g_ld64_u(c, 0x16c8u);
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x1400fbfu);
L_4245918:;
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x16c8u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4245924:;
    g_mov64(c, 0x275u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_424592c:;
    g_ld64_u(c, 0x12c8u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1133u);
    c->x[9] = (uint64_t)(ROR64(c->x[19], 59) & 0x1full);
    if (c->x[9] == 0) { goto L_424596c; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x4245964ull; f_42c84dc(c);
    g_ld64_u(c, 0x12c8u);
    g_ld64_u(c, 0x1acau);
L_424596c:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x382c9u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[11] = (uint64_t)(0ull | 0x3fffffffffffffeull);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_HI(c)) { goto L_4245998; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1cd5fu);
    g_csel(c, 0x9aa73u);
    goto L_424599c;
L_4245998:;
    c->x[19] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_424599c:;
    g_ld64_u(c, 0x16cau);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xdf753fu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[19] == 0) { goto L_42459ec; }
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_42459dc; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x42459d8ull; f_42c052c(c);
    goto L_42459e4;
L_42459dc:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_42459e4:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x2bf6u);
L_42459ec:;
    c->x[8] = (uint64_t)(c->x[0] + (c->x[20] << 5));
    g_ldst_s(c, 0x1301fa9u);
    c->x[10] = (uint64_t)(c->x[0] + (c->x[19] << 5));
    g_ldst_s(c, 0x1680fa8u);
    g_ldst_s(c, 0x1780faau);
    g_st64_u(c, 0x51fu);
    g_ldst_s(c, 0x1481fabu);
    g_ldst_s(c, 0x1381facu);
    g_stp64_d(c, 0x5217fu);
    g_addi64(c, 0x2010bu);
    g_stp64_d(c, 0x12189u);
    g_ldst_s(c, 0x1401fa9u);
    g_st64_u(c, 0x909u);
    g_ldp64_d(c, 0x95989u);
    g_ldst_s(c, 0x1600fa0u);
    g_ldst_s(c, 0x1400fbfu);
    g_addsub_rs(c, 0x1a59fu);
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x1700fabu);
    if (COND_EQ(c)) { goto L_4245a8c; }
L_4245a3c:;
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
    g_ldst_s(c, 0x1681fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1680fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4245a3c; }
    g_ldp64_d(c, 0x9592cu);
    g_ldp64_d(c, 0xdd754bu);
    g_ldst_s(c, 0x1301fb4u);
    goto L_4245a94;
L_4245a8c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x12cu);
L_4245a94:;
    g_ldst_s(c, 0x1680facu);
    g_addi64(c, 0xa07a0u);
    g_ld64_u(c, 0x1acdu);
    g_ld64_u(c, 0x2ff7u);
    g_stp64_d(c, 0x95968u);
    g_ldst_s(c, 0x1700fa9u);
    g_st64_u(c, 0x1acau);
    g_ldst_s(c, 0x1780fadu);
    g_ldst_s(c, 0x1600facu);
    c->x[30] = 0x4245abcull; f_42664c0(c);
    if (c->x[20] == 0) { goto L_4245b40; }
    g_ldst_s(c, 0x1381fb3u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_4245b04; }
L_4245acc:;
    g_ldst_s(c, 0x1e81268u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4245adc; }
    g_ldst_s(c, 0x1f81e60u);
    c->x[30] = 0x4245adcull; f_42cc1bc(c);
L_4245adc:;
    g_ldst_s(c, 0x1d01268u);
    g_addi64(c, 0x30675u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4245af0; }
    g_ldst_s(c, 0x1e01e60u);
    c->x[30] = 0x4245af0ull; f_42cc1bc(c);
L_4245af0:;
    g_addsub_rs(c, 0x1d69fu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4245acc; }
    g_ldst_s(c, 0x1380fb4u);
    g_ldst_s(c, 0x1301fb4u);
L_4245b04:;
    g_ldst_s(c, 0x1481fa8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_4245b34; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_4245b34; }
    g_ldst_s(c, 0x1401fa9u);
    g_ld64_u(c, 0x8010au);
    g_ld64_u(c, 0x2ff7u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_4245b40; }
    c->pc = 0x4247074u; TAIL_CALL(f_423d0c8_c17(c));
L_4245b34:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4245b3cull; f_42cc1bc(c);
    g_ld64_u(c, 0x2ff7u);
L_4245b40:;
    g_mov64(c, 0x2f5u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4245b48:;
    g_ld64_u(c, 0x1fe1u);
    g_mov64(c, 0x320u);
    g_ld64_u(c, 0x2be2u);
    c->x[30] = 0x4245b58ull; f_423d0c8(c);
    g_mov64(c, 0x17u);
    g_addsub_rs(c, 0x1e6ffu);
    if (COND_EQ(c)) { goto L_4245d74; }
    g_ld64_u(c, 0x2be9u);
    g_ld64_u(c, 0x1ffbu);
    g_ldp64_d(c, 0x12668u);
    g_addsub_rs(c, 0x1cd1fu);
    g_mov64(c, 0x394u);
    if (COND_EQ(c)) { c->pc = 0x4246ba4u; TAIL_CALL(f_423d0c8_c17(c)); }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addsub_is(c, 0x2071fu);
    g_ldst_s(c, 0x1a00fbfu);
    v_st_s(c, 0xc813a0u);
    if (COND_CC(c)) { c->pc = 0x42467ecu; TAIL_CALL(f_423d0c8_c16(c)); }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x4245bb0ull; f_42c84dc(c);
    c->pc = 0x424680cu; TAIL_CALL(f_423d0c8_c16(c));
L_4245bb4:;
    g_addi64(c, 0x1380u);
    g_st64_u(c, 0x2fe0u);
    c->x[30] = 0x4245bc0ull; f_42c052c(c);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1ef9fu);
    if (COND_HI(c)) { goto L_4245bd0; }
    if (c->x[21] == 0) { c->pc = 0x424608cu; TAIL_CALL(f_423d0c8_c16(c)); }
L_4245bd0:;
    if (((c->x[23] >> 0) & 1) == 0) { c->pc = 0x424606cu; TAIL_CALL(f_423d0c8_c16(c)); }
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & 0xfeu);
    g_addi64(c, 0x1281u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1102u);
    g_mov64(c, 0x2a0u);
    hle_memcpy(c);
    c->pc = 0x424607cu; TAIL_CALL(f_423d0c8_c16(c));
L_4245bf0:;
    g_ldst_s(c, 0x1a01fa9u);
    g_addi64(c, 0x707abu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[11] = (uint64_t)(c->x[11] | 0x1ull);
    c->x[12] = (uint32_t)(0x5du);
    g_csel(c, 0x82569u);
    g_addi64(c, 0x114bu);
    g_ldst_x(c, 0x18292cu);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4245dcc; }
    c->x[8] = (uint64_t)(ROR64(c->x[11], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x19003a8u);
    goto L_4245dd0;
L_4245c20:;
    g_addsub_is(c, 0x2ef1fu);
    if (COND_CS(c)) { goto L_4245c40; }
    g_addi64(c, 0xd07a9u);
    c->x[23] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x13003a8u);
    if (c->x[24] != 0) { goto L_4245c60; }
    goto L_4245c70;
L_4245c40:;
    g_addi64(c, 0x10308u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x320u);
    c->x[30] = 0x4245c50ull; f_42c052c(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint64_t)(c->x[25] | 0x1ull);
    g_stp64_d(c, 0xcf76f8u);
    g_ldst_s(c, 0x1300fa8u);
L_4245c60:;
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
L_4245c70:;
    g_ldst_x(c, 0x1862ffu);
    c->x[2] = 0x45c3e3bull;
    c->x[3] = (uint32_t)(0xdu);
    g_addi64(c, 0xd07a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4245c8cull; f_424a798(c);
    v_ld_u(c, 0x1000u);
    c->x[23] = (uint32_t)(0x16u);
    v_st_s(c, 0xb013a0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x808u);
    g_ldst_s(c, 0x1700fa8u);
    v_st_u(c, 0x1000u);
    g_st64_u(c, 0x81fu);
    g_ldst_s(c, 0x16013b4u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_4245cc0; }
    g_ldst_s(c, 0x1601fb4u);
    c->x[8] = (uint64_t)(c->x[20] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1517u);
L_4245cc0:;
    g_ldst_s(c, 0x1681fa8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8212au);
    g_addsub_rs(c, 0x1aaffu);
    if (COND_NE(c)) { goto L_4245d28; }
    g_ldst_s(c, 0x1701fa8u);
    g_addi64(c, 0xa07a9u);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_csel(c, 0x82138u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CS(c)) { goto L_4245e80; }
    g_addi64(c, 0x12e8u);
    c->x[9] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x29dd28u);
    c->x[25] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_4245e84; }
    g_addi64(c, 0x10108u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_4245e84;
L_4245d28:;
    g_ldst_s(c, 0x1701fa8u);
    g_addi64(c, 0xa07a9u);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[11] = (uint32_t)(0x5du);
    g_csel(c, 0x82128u);
    g_addi64(c, 0x1149u);
    g_ldst_x(c, 0x18290bu);
    if (((c->x[20] >> 0) & 1) != 0) { goto L_4245ecc; }
    c->x[20] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    g_ldst_s(c, 0x16003b4u);
    goto L_4245ed0;
L_4245d58:;
    g_ld8_u(c, 0x2a8u);
    g_st8_u(c, 0x8u);
L_4245d60:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4245d68ull; f_42cc1bc(c);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x288u);
    c->pc = 0x424608cu; TAIL_CALL(f_423d0c8_c16(c));
L_4245d74:;
    g_ld64_u(c, 0x1ffbu);
    g_mov64(c, 0x394u);
    c->pc = 0x4246ba4u; TAIL_CALL(f_423d0c8_c17(c));
L_4245d80:;
    c->x[26] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_4245d84:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x4245d8cull; f_42c052c(c);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x302u);
    g_mov64(c, 0x1bu);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0x5du);
    g_addsub_is(c, 0x2cf1fu);
    g_ldst_x(c, 0x186368u);
    if (COND_EQ(c)) { goto L_4245db4; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x4245db4ull; f_42cc1bc(c);
L_4245db4:;
    c->x[8] = (uint64_t)(c->x[26] | 0x1ull);
    g_addi64(c, 0x1309u);
    g_ldst_s(c, 0x1900fa8u);
    g_stp64_d(c, 0xe77769u);
    g_ldst_x(c, 0x18277fu);
    goto L_4245dd4;
L_4245dcc:;
    g_ldst_s(c, 0x1980fabu);
L_4245dd0:;
    g_ldst_x(c, 0x182d3fu);
L_4245dd4:;
    v_ld_s(c, 0xc813a0u);
    c->x[1] = (uint32_t)(0x16u);
    g_ldst_s(c, 0x1a01fa8u);
    v_st_s(c, 0x9813a0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ldst_s(c, 0x13013a9u);
    g_ldst_s(c, 0x1400fa8u);
    g_addi64(c, 0xd07a8u);
    g_ldp64_d(c, 0xcf770au);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    v_st_s(c, 0xc813a0u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x86107u);
    g_ldst_s(c, 0x1a00fbfu);
    g_csel(c, 0x82979u);
    g_ld8_u(c, 0x2a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4245e28; }
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_4245e28:;
    c->x[20] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4245e3c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[26] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_4245e40;
L_4245e3c:;
    g_ldst_s(c, 0x1d81e7au);
L_4245e40:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[26]);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_CS(c)) { goto L_4245e70; }
    c->x[8] = (uint64_t)(c->x[25] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[26]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x343u);
    g_mov64(c, 0x344u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x326u);
    c->x[30] = 0x4245e6cull; f_424a8d4(c);
    c->pc = 0x42467d4u; TAIL_CALL(f_423d0c8_c16(c));
L_4245e70:;
    if (c->x[25] == 0) { c->pc = 0x42467d4u; TAIL_CALL(f_423d0c8_c16(c)); }
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x42467a0u; TAIL_CALL(f_423d0c8_c16(c)); }
    g_addi64(c, 0x12b6u);
    c->pc = 0x42467a4u; TAIL_CALL(f_423d0c8_c16(c));
L_4245e80:;
    c->x[25] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_4245e84:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x4245e8cull; f_42c052c(c);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x15u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0x5du);
    g_addsub_is(c, 0x2ceffu);
    g_ldst_x(c, 0x185ea8u);
    if (COND_EQ(c)) { goto L_4245eb4; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x4245eb4ull; f_42cc1bc(c);
L_4245eb4:;
    c->x[20] = (uint64_t)(c->x[25] | 0x1ull);
    g_addi64(c, 0x12e8u);
    g_ldst_s(c, 0x1600fb4u);
    g_stp64_d(c, 0xdb76a8u);
    g_ldst_x(c, 0x1822bfu);
    goto L_4245ed8;
L_4245ecc:;
    g_ldst_s(c, 0x1680fa9u);
L_4245ed0:;
    g_ldst_x(c, 0x18251fu);
    g_ldst_s(c, 0x1701fb5u);
L_4245ed8:;
    g_addi64(c, 0xd07acu);
    g_ldst_s(c, 0x1681fa9u);
    g_ldst_s(c, 0x311d88u);
    g_stp64_d(c, 0xd977ffu);
    g_st64_u(c, 0x57e8u);
    g_ldst_s(c, 0xaf0fe9u);
    g_ld64_u(c, 0x57e8u);
    g_ldst_s(c, 0xaf1febu);
    g_ldst_s(c, 0x1900fa8u);
    g_ld64_u(c, 0x2be8u);
    g_ldp64_d(c, 0x3212au);
    g_ldst_s(c, 0x1700fbfu);
    g_ldst_s(c, 0xaf0fffu);
    g_st64_u(c, 0x57ffu);
    g_addsub_rs(c, 0x1a55fu);
    g_ldst_s(c, 0x670d8bu);
    g_ldst_s(c, 0xc70fffu);
    g_st64_u(c, 0x63ffu);
    if (COND_CS(c)) { goto L_4245f78; }
    g_addi64(c, 0xd07abu);
    g_st8_u(c, 0x154u);
    g_ldst_s(c, 0x671d68u);
    g_st64_u(c, 0x548u);
    g_ldst_s(c, 0x1901fa8u);
    g_ldst_s(c, 0x10d48u);
    g_ldst_s(c, 0xc71fe8u);
    g_st64_u(c, 0x955u);
    g_ld64_u(c, 0x63e9u);
    g_st8_u(c, 0x615fu);
    g_stp64_d(c, 0x92be8u);
    g_ldst_s(c, 0x190d49u);
    g_ld64_u(c, 0x2be9u);
    g_ld64_u(c, 0x528u);
    g_ldst_s(c, 0x670d7fu);
    g_ldst_s(c, 0x1900fbfu);
    g_ldst_s(c, 0xc70fffu);
    g_addi64(c, 0x30108u);
    g_st64_u(c, 0x63ffu);
    g_st64_u(c, 0x528u);
    c->pc = 0x42469b0u; TAIL_CALL(f_423d0c8_c17(c));
L_4245f78:;
    g_ld64_u(c, 0x2be8u);
    c->x[22] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[22] = (uint64_t)((c->x[22] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[11] = (uint64_t)(0ull | 0x1ull);
    g_ld64_u(c, 0x108u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    c->x[23] = (uint64_t)(c->x[11] + c->x[10] * c->x[22]);
    c->x[10] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x555000000000000ull);
    g_addsub_rs(c, 0x1aaffu);
    if (COND_LS(c)) { goto L_4245fd4; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x4245fc8ull; f_42c84dc(c);
    g_ld64_u(c, 0x2be9u);
    g_ld64_u(c, 0x128u);
    g_ld64_u(c, 0x929u);
L_4245fd4:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x2aa000000000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_4246024; }
    g_ld64_u(c, 0x2beau);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1dd3fu);
    g_ld64_u(c, 0x54au);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    g_csel(c, 0x9a6e8u);
    g_st64_u(c, 0xfe8u);
    if (c->x[8] != 0) { goto L_4246038; }
    g_st64_u(c, 0xfffu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->pc = 0x42466e8u; TAIL_CALL(f_423d0c8_c16(c));
L_4246024:;
    g_ld64_u(c, 0x2be9u);
    g_ld64_u(c, 0x529u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[22]);
L_4246038:;
    g_ld64_u(c, 0x2be8u);
    g_ld64_u(c, 0xfeau);
    g_ld64_u(c, 0xd09u);
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[10] * c->x[8]);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { c->pc = 0x42466e0u; TAIL_CALL(f_423d0c8_c16(c)); }
    g_mov64(c, 0x100u);
    c->x[30] = 0x4246068ull; f_42c052c(c);
    c->pc = 0x42466e8u; TAIL_CALL(f_423d0c8_c16(c));
}
static __attribute__((noinline, unused)) void f_423d0c8_c16(Cpu *c) {
    if ((uint32_t)c->pc != 0x424606cu) { switch ((uint32_t)c->pc) { case 0x424607cu: goto L_424607c; case 0x424608cu: goto L_424608c; case 0x42466e0u: goto L_42466e0; case 0x42466e8u: goto L_42466e8; case 0x42467a0u: goto L_42467a0; case 0x42467a4u: goto L_42467a4; case 0x42467d4u: goto L_42467d4; case 0x42467ecu: goto L_42467ec; case 0x424680cu: goto L_424680c; default: TAIL_CALL(rt_dispatch(c)); } }
L_424606c:;
    g_ldst_s(c, 0x1e01f00u);
    g_ld8_u(c, 0x8u);
    g_st8_u(c, 0x2a8u);
    c->x[30] = 0x424607cull; f_42cc1bc(c);
L_424607c:;
    g_ld64_u(c, 0x2fe8u);
    g_ldst_s(c, 0x1e00f15u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_stp64_d(c, 0xf56328u);
L_424608c:;
    g_ldst_s(c, 0x1701fa8u);
    g_st64_u(c, 0xa88u);
    v_ld_s(c, 0xb013a0u);
    v_st_u(c, 0x1280u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ldst_s(c, 0x17813a8u);
    g_ldp64_d(c, 0xe17549u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    v_st_s(c, 0xc813a0u);
    g_csel(c, 0x82508u);
    g_csel(c, 0x28cd57u);
    g_addsub_is(c, 0x4d1fu);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x9a515u);
    g_stp64_d(c, 0xdb77ffu);
    g_ldst_s(c, 0x1600fbfu);
    g_addsub_is(c, 0x206bfu);
    g_ldst_s(c, 0x1a00fbfu);
    if (COND_CC(c)) { goto L_4246100; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x42460fcull; f_42c84dc(c);
    goto L_4246120;
L_4246100:;
    g_addsub_is(c, 0x2eebfu);
    if (COND_CS(c)) { goto L_4246120; }
    g_addi64(c, 0x707a9u);
    c->x[24] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x19003a8u);
    if (c->x[21] != 0) { goto L_4246140; }
    goto L_4246150;
L_4246120:;
    g_addi64(c, 0x102a8u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x320u);
    c->x[30] = 0x4246130ull; f_42c052c(c);
    g_mov64(c, 0x18u);
    c->x[8] = (uint64_t)(c->x[25] | 0x1ull);
    g_stp64_d(c, 0xe77715u);
    g_ldst_s(c, 0x1900fa8u);
L_4246140:;
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
L_4246150:;
    g_ldst_x(c, 0x18571fu);
    c->x[23] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x19013a9u);
    g_ldst_s(c, 0x1981faau);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82969u);
    g_addsub_is(c, 0x4d3fu);
    if (COND_NE(c)) { goto L_424619c; }
    g_ldst_s(c, 0x1a01fa9u);
    g_addi64(c, 0x707aau);
    c->x[10] = (uint64_t)(c->x[10] | 0x1ull);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82549u);
    c->x[10] = (uint32_t)(0x5b20u);
    g_ld16_u(c, 0x129u);
    g_addsub_rs(c, 0x1293fu);
    g_csel(c, 0x20fff7u);
L_424619c:;
    if ((uint32_t)c->x[8] == 0) { goto L_42461a8; }
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x42461a8ull; f_42cc1bc(c);
L_42461a8:;
    g_addi64(c, 0x1274u);
    if ((uint32_t)c->x[23] == 0) { goto L_4246204; }
    g_ldst_s(c, 0x17813a8u);
    g_ldp64_d(c, 0xe17549u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82569u);
    g_csel(c, 0x82a95u);
    g_addsub_is(c, 0xd3fu);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_csel(c, 0x207fe8u);
    c->x[23] = (uint64_t)(c->x[9] - c->x[8]);
    if (c->x[23] == 0) { goto L_42461ec; }
    c->x[1] = (uint64_t)(c->x[21] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e2u);
    hle_memmove(c);
L_42461ec:;
    if ((uint32_t)c->x[19] != 0) { goto L_42461fc; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x17803a8u);
    goto L_4246200;
L_42461fc:;
    g_ldst_s(c, 0x1800fb7u);
L_4246200:;
    g_ldst_x(c, 0x185ebfu);
L_4246204:;
    g_ld64_u(c, 0x2be8u);
    g_ld64_u(c, 0x513u);
    g_addi64(c, 0xa83e0u);
    g_addi64(c, 0xd07a1u);
    c->x[30] = 0x4246218ull; f_424a694(c);
    c->x[2] = 0x45c3d83ull;
    g_addi64(c, 0xa83e0u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4246230ull; f_424a798(c);
    v_ld_u(c, 0x1000u);
    c->x[21] = (uint32_t)(0x16u);
    v_st_u(c, 0x193e0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x6be8u);
    v_st_u(c, 0x1000u);
    g_st64_u(c, 0x81fu);
    g_ld8_u(c, 0x303e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4246264; }
    g_ld64_u(c, 0x63e8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1535u);
L_4246264:;
    g_ld64_u(c, 0x67e9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x8254au);
    g_addsub_rs(c, 0x1aabfu);
    if (COND_NE(c)) { goto L_42462cc; }
    g_ld64_u(c, 0x6be9u);
    g_addi64(c, 0xc03eau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(c->x[10] | 0x1ull);
    g_csel(c, 0x82517u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_CS(c)) { goto L_42462fc; }
    g_addi64(c, 0x12a8u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x29d528u);
    c->x[24] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_4246300; }
    g_addi64(c, 0x10108u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_4246300;
L_42462cc:;
    g_ld64_u(c, 0x6be9u);
    g_addi64(c, 0xc03ebu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[11] = (uint64_t)(c->x[11] | 0x1ull);
    c->x[12] = (uint32_t)(0x5du);
    g_csel(c, 0x82569u);
    g_addi64(c, 0x114bu);
    g_ldst_x(c, 0x18292cu);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4246348; }
    c->x[8] = (uint64_t)(ROR64(c->x[11], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x303e8u);
    goto L_424634c;
L_42462fc:;
    c->x[24] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_4246300:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x4246308ull; f_42c052c(c);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x19u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0x5du);
    g_addsub_is(c, 0x2cebfu);
    g_ldst_x(c, 0x185728u);
    if (COND_EQ(c)) { goto L_4246330; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4246330ull; f_42cc1bc(c);
L_4246330:;
    c->x[8] = (uint64_t)(c->x[24] | 0x1ull);
    g_addi64(c, 0x12a9u);
    g_st64_u(c, 0x63e8u);
    g_stp64_d(c, 0x337f29u);
    g_ldst_x(c, 0x18273fu);
    goto L_4246350;
L_4246348:;
    g_st64_u(c, 0x67ebu);
L_424634c:;
    g_ldst_x(c, 0x182d3fu);
L_4246350:;
    v_ld_u(c, 0x193e0u);
    c->x[21] = (uint32_t)(0x16u);
    g_ldst_s(c, 0x17813acu);
    g_ldp64_d(c, 0xe17569u);
    g_ld64_u(c, 0x6be8u);
    (void)(logic32(c, (uint32_t)c->x[12] & 0x1u));
    v_st_s(c, 0xc813a0u);
    g_csel(c, 0x82e8au);
    g_ldst_s(c, 0x19013b4u);
    g_ldst_s(c, 0x1a00fa8u);
    c->x[8] = (uint64_t)(ROR64(c->x[12], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82517u);
    g_st64_u(c, 0x2fecu);
    g_stp64_d(c, 0x117d4bu);
    g_stp64_d(c, 0x317fffu);
    g_st64_u(c, 0x6bffu);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_42463a0; }
    g_ldst_s(c, 0x1901fb4u);
    c->x[8] = (uint64_t)(c->x[20] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1515u);
L_42463a0:;
    g_ldst_s(c, 0x1981fa8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82139u);
    c->x[8] = (uint64_t)(c->x[21] - c->x[25]);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CS(c)) { goto L_4246444; }
    c->x[8] = (uint64_t)(c->x[23] - c->x[21]);
    c->x[9] = (uint64_t)(0xffffffffffffffeeull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[21]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_42463f8; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x42463f8ull; f_42c84dc(c);
L_42463f8:;
    g_ldst_s(c, 0x1a01fa8u);
    g_addi64(c, 0x707b8u);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[9] = (uint64_t)(c->x[24] | 0x1ull);
    g_csel(c, 0x8213au);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_CS(c)) { goto L_4246484; }
    c->x[8] = (uint64_t)(c->x[25] + c->x[23]);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[27] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_4246488; }
    g_addi64(c, 0x10108u);
    c->x[27] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_4246488;
L_4246444:;
    g_addi64(c, 0x707a8u);
    g_addi64(c, 0x10118u);
    if (c->x[23] == 0) { goto L_42464f0; }
    g_ldst_s(c, 0x1a01fa9u);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_ld64_u(c, 0x27e1u);
    g_mov64(c, 0x2e2u);
    g_csel(c, 0x82515u);
    c->x[0] = (uint64_t)(c->x[21] + c->x[25]);
    hle_memcpy(c);
    c->x[8] = (uint64_t)(c->x[25] + c->x[23]);
    if (((c->x[20] >> 0) & 1) != 0) { goto L_42464e8; }
    c->x[20] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0xfffffffeu);
    g_ldst_s(c, 0x19003b4u);
    goto L_42464ec;
L_4246484:;
    c->x[27] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_4246488:;
    g_mov64(c, 0x360u);
    c->x[30] = 0x4246490ull; f_42c052c(c);
    g_mov64(c, 0x1cu);
    if (c->x[25] == 0) { goto L_42464a8; }
    g_mov64(c, 0x380u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
L_42464a8:;
    if (c->x[23] == 0) { goto L_42464bc; }
    g_ld64_u(c, 0x27e1u);
    c->x[0] = (uint64_t)(c->x[28] + c->x[25]);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
L_42464bc:;
    g_addi64(c, 0x10318u);
    g_addsub_is(c, 0x2cebfu);
    if (COND_EQ(c)) { goto L_42464d0; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x42464d0ull; f_42cc1bc(c);
L_42464d0:;
    c->x[20] = (uint64_t)(c->x[27] | 0x1ull);
    c->x[8] = (uint64_t)(c->x[25] + c->x[23]);
    g_ldst_s(c, 0x1900fb4u);
    g_stp64_d(c, 0xe77788u);
    g_ldst_x(c, 0x18239fu);
    goto L_42464f0;
L_42464e8:;
    g_ldst_s(c, 0x1980fa8u);
L_42464ec:;
    g_ldst_x(c, 0x1822bfu);
L_42464f0:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0xd07a8u);
    g_addi64(c, 0x1867bu);
    g_ldst_s(c, 0x1981fa9u);
    g_ld64_u(c, 0x319u);
    g_ldst_s(c, 0x611d08u);
    g_ldst_s(c, 0x1a00fbfu);
    v_st_s(c, 0xc813a0u);
    g_ld8_u(c, 0x36au);
    g_st64_u(c, 0x3be8u);
    g_ldst_s(c, 0x770fe9u);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_424652c; }
    g_addi64(c, 0x867au);
    g_ldst_s(c, 0x1e8067fu);
    goto L_4246660;
L_424652c:;
    g_mov64(c, 0x27au);
    c->x[23] = (uint32_t)(0x16u);
    g_ldst_s(c, 0x1f8df48u);
    g_st8_u(c, 0x11fu);
    g_ldst_s(c, 0x1f0135cu);
    g_ldst_s(c, 0x1f80f5fu);
    if (((c->x[28] >> 0) & 1) == 0) { goto L_4246554; }
    g_ld64_u(c, 0x37cu);
    c->x[8] = (uint64_t)(c->x[28] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1517u);
L_4246554:;
    c->x[24] = (uint32_t)(0x16u);
    if (((c->x[28] >> 0) & 1) != 0) { goto L_4246590; }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[28] & 0xfeu);
    g_addsub_is(c, 0x5c91fu);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    c->x[24] = (uint32_t)(0x16u);
    g_st64_u(c, 0x27e8u);
    if (COND_CC(c)) { goto L_4246588; }
    g_ld64_u(c, 0x27e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x10u);
    c->x[8] = (uint64_t)(c->x[8] & 0xf0ull);
    g_addi64(c, 0x1518u);
L_4246588:;
    c->x[21] = (uint32_t)(0u | 0x1u);
    goto L_424659c;
L_4246590:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x27e8u);
L_424659c:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_4246660; }
    g_addsub_is(c, 0x2cf1fu);
    if (COND_NE(c)) { goto L_42465d0; }
    g_ld64_u(c, 0x357u);
    g_addi64(c, 0x1360u);
    if ((uint32_t)c->x[21] == 0) { goto L_4246610; }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & 0xfeu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1102u);
    g_mov64(c, 0x2e1u);
    hle_memcpy(c);
    goto L_4246618;
L_42465d0:;
    g_addi64(c, 0x1300u);
    g_st64_u(c, 0x1be0u);
    c->x[30] = 0x42465dcull; f_42c052c(c);
    g_st64_u(c, 0x1fe0u);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_HI(c)) { goto L_42465f0; }
    g_ld64_u(c, 0x1fe8u);
    if (c->x[8] == 0) { goto L_4246660; }
L_42465f0:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_4246630; }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & 0xfeu);
    g_ld64_u(c, 0x1fe0u);
    g_addi64(c, 0x1361u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1102u);
    hle_memcpy(c);
    goto L_4246644;
L_4246610:;
    g_ld8_u(c, 0x2e8u);
    g_st8_u(c, 0x8u);
L_4246618:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4246620ull; f_42cc1bc(c);
    g_ld64_u(c, 0x27e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x368u);
    goto L_4246660;
L_4246630:;
    g_ld64_u(c, 0x340u);
    g_ld64_u(c, 0x1fe9u);
    g_ld8_u(c, 0x8u);
    g_st8_u(c, 0x128u);
    c->x[30] = 0x4246644ull; f_42cc1bc(c);
L_4246644:;
    g_ld64_u(c, 0x1be8u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_ldst_s(c, 0x1e80e68u);
    g_ld64_u(c, 0x27e8u);
    g_ldst_s(c, 0x1f00e68u);
    g_ld64_u(c, 0x1fe8u);
    g_ldst_s(c, 0x1f80e68u);
L_4246660:;
    g_ldst_s(c, 0x771fe8u);
    g_ld64_u(c, 0x3be9u);
    g_ldst_s(c, 0x1e80274u);
    g_ldst_s(c, 0x1f00e68u);
    g_ldst_s(c, 0x1e90e69u);
    g_st64_u(c, 0x359u);
    g_ld8_u(c, 0x2a3e8u);
    g_st64_u(c, 0x3bffu);
    g_ldst_s(c, 0x770fffu);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4246690; }
    g_ld64_u(c, 0x5fe0u);
    c->x[30] = 0x4246690ull; f_42cc1bc(c);
L_4246690:;
    g_ld64_u(c, 0x2fe9u);
    g_ldst_s(c, 0x14813a8u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42466a8; }
    g_ldst_s(c, 0x1581fa0u);
    c->x[30] = 0x42466a8ull; f_42cc1bc(c);
L_42466a8:;
    g_ldst_s(c, 0x13013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42466b8; }
    g_ldst_s(c, 0x1401fa0u);
    c->x[30] = 0x42466b8ull; f_42cc1bc(c);
L_42466b8:;
    if ((uint32_t)c->x[19] == 0) { goto L_42466c4; }
    g_ld64_u(c, 0x23e0u);
    c->x[30] = 0x42466c4ull; f_42cc1bc(c);
L_42466c4:;
    g_ldst_s(c, 0x16013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42466d4; }
    g_ldst_s(c, 0x1701fa0u);
    c->x[30] = 0x42466d4ull; f_42cc1bc(c);
L_42466d4:;
    g_ld64_u(c, 0x2bfau);
    g_ld64_u(c, 0x7f4u);
    c->pc = 0x42425c4u; TAIL_CALL(f_423d0c8_c9(c));
L_42466e0:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_42466e8:;
    c->x[9] = (uint32_t)(0u | 0x30u);
    g_addi64(c, 0xd07acu);
    c->x[8] = (uint64_t)(c->x[0] + c->x[22] * c->x[9]);
    g_st8_u(c, 0x114u);
    g_ldst_s(c, 0x671d8au);
    g_st64_u(c, 0x50au);
    g_ldst_s(c, 0x1901faau);
    g_ldst_s(c, 0x10d0au);
    g_ldst_s(c, 0xc71feau);
    g_st64_u(c, 0x915u);
    g_ld64_u(c, 0x63ebu);
    g_st8_u(c, 0x611fu);
    g_stp64_d(c, 0x923eau);
    g_ldst_s(c, 0x190d0bu);
    g_ld64_u(c, 0x2beau);
    g_ldp64_d(c, 0x12974u);
    g_ld64_u(c, 0xfeau);
    g_ldst_s(c, 0x670d9fu);
    g_ldst_s(c, 0x1900fbfu);
    g_addsub_rs(c, 0x1d17fu);
    c->x[9] = (uint64_t)(c->x[0] + c->x[10] * c->x[9]);
    g_addi64(c, 0x3010au);
    g_ldst_s(c, 0xc70fffu);
    g_st64_u(c, 0x63ffu);
    if (COND_EQ(c)) { goto L_4246928; }
    v_modimm(c, 0, 1, 1, 0x0ull);
L_4246750:;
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
    g_addsub_rs(c, 0x1b29fu);
    v_st_s(c, 0xf41100u);
    g_addi64(c, 0x30508u);
    v_st_s(c, 0xf81161u);
    g_ldst_s(c, 0x1e80d7fu);
    g_mov64(c, 0x18bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4246750; }
    g_ld64_u(c, 0x2bebu);
    g_ldp64_d(c, 0x12e95u);
    goto L_424692c;
L_42467a0:;
    g_ldst_s(c, 0x1e01e76u);
L_42467a4:;
    c->x[0] = (uint64_t)(c->x[22] + c->x[26]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
    g_ld8_u(c, 0x2a9u);
    c->x[8] = (uint64_t)(c->x[26] + c->x[25]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42467cc; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x2a9u);
    goto L_42467d0;
L_42467cc:;
    g_ldst_s(c, 0x1d80e68u);
L_42467d0:;
    g_ldst_x(c, 0x1822dfu);
L_42467d4:;
    if ((uint32_t)c->x[20] == 0) { goto L_42467e0; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x42467e0ull; f_42cc1bc(c);
L_42467e0:;
    c->x[19] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x394u);
    c->pc = 0x4244c28u; TAIL_CALL(f_423d0c8_c13(c));
L_42467ec:;
    g_addsub_is(c, 0x2ef1fu);
    if (COND_CS(c)) { goto L_424680c; }
    g_addi64(c, 0x707a9u);
    c->x[25] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x19003a8u);
    if (c->x[24] != 0) { goto L_424682c; }
    goto L_424683c;
L_424680c:;
    g_addi64(c, 0x10308u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x340u);
    c->x[30] = 0x424681cull; f_42c052c(c);
    g_mov64(c, 0x19u);
    c->x[8] = (uint64_t)(c->x[26] | 0x1ull);
    g_stp64_d(c, 0xe77738u);
    g_ldst_s(c, 0x1900fa8u);
L_424682c:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
L_424683c:;
    g_ldst_x(c, 0x18633fu);
    c->x[2] = 0x45c3e40ull;
    g_addi64(c, 0x707a0u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4246858ull; f_424a798(c);
    v_ld_u(c, 0x1000u);
    g_addi64(c, 0x30675u);
    c->x[24] = (uint32_t)(0x16u);
    v_st_s(c, 0x9813a0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x808u);
    g_ldst_s(c, 0x1400fa8u);
    v_st_u(c, 0x1000u);
    g_st64_u(c, 0x81fu);
    g_ldst_s(c, 0x13013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4246890; }
    g_ldst_s(c, 0x1301fa8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1538u);
L_4246890:;
    g_ldst_s(c, 0x1381fa9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x8254au);
    g_addsub_rs(c, 0x1ab1fu);
    if (COND_NE(c)) { goto L_42468f8; }
    g_ldst_s(c, 0x1401fa9u);
    g_addi64(c, 0xd07aau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(c->x[10] | 0x1ull);
    g_csel(c, 0x82519u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CS(c)) { c->pc = 0x42469d4u; TAIL_CALL(f_423d0c8_c17(c)); }
    g_addi64(c, 0x1308u);
    c->x[9] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x29e128u);
    c->x[26] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { c->pc = 0x42469d8u; TAIL_CALL(f_423d0c8_c17(c)); }
    g_addi64(c, 0x10108u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->pc = 0x42469d8u; TAIL_CALL(f_423d0c8_c17(c));
L_42468f8:;
    g_ldst_s(c, 0x1401fa9u);
    g_addi64(c, 0xd07abu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[11] = (uint64_t)(c->x[11] | 0x1ull);
    c->x[12] = (uint32_t)(0x5du);
    g_csel(c, 0x82569u);
    g_addi64(c, 0x114bu);
    g_ldst_x(c, 0x18292cu);
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x4246a20u; TAIL_CALL(f_423d0c8_c17(c)); }
    c->x[8] = (uint64_t)(ROR64(c->x[11], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x13003a8u);
    c->pc = 0x4246a24u; TAIL_CALL(f_423d0c8_c17(c));
L_4246928:;
    g_mov64(c, 0x295u);
L_424692c:;
    g_ld64_u(c, 0x2becu);
    g_addsub_rs(c, 0x1d69fu);
    g_ld64_u(c, 0x996u);
    g_stp64_d(c, 0x13148u);
    g_st64_u(c, 0x989u);
    if (COND_EQ(c)) { goto L_4246974; }
L_4246944:;
    g_ldst_s(c, 0x1e81288u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4246954; }
    g_ldst_s(c, 0x1f81e80u);
    c->x[30] = 0x4246954ull; f_42cc1bc(c);
L_4246954:;
    g_ldst_s(c, 0x1d01288u);
    g_addi64(c, 0x30697u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4246968; }
    g_ldst_s(c, 0x1e01e80u);
    c->x[30] = 0x4246968ull; f_42cc1bc(c);
L_4246968:;
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2f4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4246944; }
L_4246974:;
    if (c->x[21] == 0) { c->pc = 0x42469b0u; TAIL_CALL(f_423d0c8_c17(c)); }
    g_ld64_u(c, 0x2be8u);
    g_ld64_u(c, 0xd08u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_HI(c)) { c->pc = 0x42469a8u; TAIL_CALL(f_423d0c8_c17(c)); }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { c->pc = 0x42469a8u; TAIL_CALL(f_423d0c8_c17(c)); }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a6dfu);
    if (COND_NE(c)) { c->pc = 0x42469b0u; TAIL_CALL(f_423d0c8_c17(c)); }
    g_st64_u(c, 0x80115u);
    c->pc = 0x42469b0u; TAIL_CALL(f_423d0c8_c17(c));
}
static __attribute__((noinline, unused)) void f_423d0c8_c17(Cpu *c) {
    if ((uint32_t)c->pc != 0x42469a8u) { switch ((uint32_t)c->pc) { case 0x42469b0u: goto L_42469b0; case 0x42469d4u: goto L_42469d4; case 0x42469d8u: goto L_42469d8; case 0x4246a20u: goto L_4246a20; case 0x4246a24u: goto L_4246a24; case 0x4246b2cu: goto L_4246b2c; case 0x4246ba4u: goto L_4246ba4; case 0x4246c40u: goto L_4246c40; case 0x4246e48u: goto L_4246e48; case 0x4247074u: goto L_4247074; default: TAIL_CALL(rt_dispatch(c)); } }
L_42469a8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x42469b0ull; f_42cc1bc(c);
L_42469b0:;
    g_ldst_s(c, 0x16013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42469c0; }
    g_ldst_s(c, 0x1701fa0u);
    c->x[30] = 0x42469c0ull; f_42cc1bc(c);
L_42469c0:;
    g_ldst_s(c, 0x13013a8u);
    g_addi64(c, 0x2277u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4246b24; }
    g_ldst_s(c, 0x1401fa0u);
    goto L_4246b20;
L_42469d4:;
    c->x[26] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_42469d8:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x42469e0ull; f_42c052c(c);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x302u);
    g_mov64(c, 0x1bu);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0x5du);
    g_addsub_is(c, 0x2cf1fu);
    g_ldst_x(c, 0x186368u);
    if (COND_EQ(c)) { goto L_4246a08; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x4246a08ull; f_42cc1bc(c);
L_4246a08:;
    c->x[8] = (uint64_t)(c->x[26] | 0x1ull);
    g_addi64(c, 0x1309u);
    g_ldst_s(c, 0x1300fa8u);
    g_stp64_d(c, 0xcf7769u);
    g_ldst_x(c, 0x18277fu);
    goto L_4246a28;
L_4246a20:;
    g_ldst_s(c, 0x1380fabu);
L_4246a24:;
    g_ldst_x(c, 0x182d3fu);
L_4246a28:;
    v_ld_s(c, 0x9813a0u);
    c->x[1] = (uint32_t)(0x16u);
    g_ldst_s(c, 0x1401fa8u);
    g_ldst_s(c, 0x1380fbfu);
    v_st_s(c, 0xb013a0u);
    g_ldst_s(c, 0x16013a9u);
    g_ldst_s(c, 0x1700fa8u);
    g_addi64(c, 0xa07a8u);
    g_ldp64_d(c, 0xdb770au);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x86107u);
    g_ldst_s(c, 0x1300fbfu);
    g_csel(c, 0x82979u);
    g_ldst_s(c, 0x1400fbfu);
    g_ld8_u(c, 0x2a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4246a7c; }
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_4246a7c:;
    c->x[20] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4246a90; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[26] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_4246a94;
L_4246a90:;
    g_ldst_s(c, 0x1d81e7au);
L_4246a94:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[26]);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_CS(c)) { goto L_4246ac4; }
    c->x[8] = (uint64_t)(c->x[25] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[26]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x343u);
    g_mov64(c, 0x344u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x326u);
    c->x[30] = 0x4246ac0ull; f_424a8d4(c);
    goto L_4246b08;
L_4246ac4:;
    if (c->x[25] == 0) { goto L_4246b08; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4246ad4; }
    g_addi64(c, 0x12b6u);
    goto L_4246ad8;
L_4246ad4:;
    g_ldst_s(c, 0x1e01e76u);
L_4246ad8:;
    c->x[0] = (uint64_t)(c->x[22] + c->x[26]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
    g_ld8_u(c, 0x2a9u);
    c->x[8] = (uint64_t)(c->x[26] + c->x[25]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4246b00; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x2a9u);
    goto L_4246b04;
L_4246b00:;
    g_ldst_s(c, 0x1d80e68u);
L_4246b04:;
    g_ldst_x(c, 0x1822dfu);
L_4246b08:;
    if ((uint32_t)c->x[20] == 0) { goto L_4246b14; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x4246b14ull; f_42cc1bc(c);
L_4246b14:;
    g_ldst_s(c, 0x19013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4246b24; }
    g_ldst_s(c, 0x1a01fa0u);
L_4246b20:;
    c->x[30] = 0x4246b24ull; f_42cc1bc(c);
L_4246b24:;
    g_ld64_u(c, 0x1ffbu);
    g_mov64(c, 0x394u);
L_4246b2c:;
    g_addsub_rs(c, 0x1d2ffu);
    if (COND_EQ(c)) { goto L_4246ba4; }
    g_ld64_u(c, 0x2bf3u);
    g_ldp64_d(c, 0x14d09u);
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x295u);
    if (COND_EQ(c)) { c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c)); }
    g_ld64_u(c, 0xe69u);
    g_addi64(c, 0x30501u);
    g_addi64(c, 0xd07a0u);
    g_addi64(c, 0x707a2u);
    g_ldst_s(c, 0x1900fa9u);
    c->x[30] = 0x4246b60ull; f_424aa24(c);
    g_ldp64_d(c, 0xb4d49u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_4246e64; }
    g_ldp64_d(c, 0xcd7548u);
    g_ldst_s(c, 0x1481fabu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x2f5u);
    g_stp64_d(c, 0x12548u);
    g_ldst_s(c, 0x1401fa8u);
    g_stp64_d(c, 0x52568u);
    g_ld64_u(c, 0x2be9u);
    g_ld64_u(c, 0x1528u);
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x1400fbfu);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x1528u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4246ba4:;
    g_ld64_u(c, 0x2bf7u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x4246bb8ull; f_426670c(c);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c)); }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x2e2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4246bd8ull; f_4247a18(c);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_4246c4c; }
    g_ldp64_d(c, 0x15d09u);
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x295u);
    if (COND_EQ(c)) { c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c)); }
    g_ld64_u(c, 0xee9u);
    g_addi64(c, 0x30501u);
    g_addi64(c, 0xd07a0u);
    g_addi64(c, 0x707a2u);
    g_ldst_s(c, 0x1900fa9u);
    c->x[30] = 0x4246c0cull; f_424aa24(c);
    g_ldp64_d(c, 0xb5d49u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_4246c54; }
    g_ldp64_d(c, 0xcd7548u);
    g_ldst_s(c, 0x1481fabu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x2d5u);
    g_stp64_d(c, 0x12548u);
    g_ldst_s(c, 0x1401fa8u);
    g_stp64_d(c, 0x52568u);
    g_ld64_u(c, 0x16e8u);
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x1400fbfu);
L_4246c40:;
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x16e8u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4246c4c:;
    g_mov64(c, 0x295u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4246c54:;
    g_ld64_u(c, 0x12e8u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1133u);
    c->x[9] = (uint64_t)(ROR64(c->x[19], 59) & 0x1full);
    if (c->x[9] == 0) { goto L_4246c94; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x4246c8cull; f_42c84dc(c);
    g_ld64_u(c, 0x12e8u);
    g_ld64_u(c, 0x1aeau);
L_4246c94:;
    g_addi64(c, 0x382e9u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[11] = (uint64_t)(0ull | 0x3fffffffffffffeull);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_HI(c)) { goto L_4246cbc; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1cd5fu);
    g_csel(c, 0x9aa73u);
    goto L_4246cc0;
L_4246cbc:;
    c->x[19] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_4246cc0:;
    g_ld64_u(c, 0x16eau);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xdf753fu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[19] == 0) { goto L_4246d08; }
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_4246d00; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x4246cfcull; f_42c052c(c);
    goto L_4246d08;
L_4246d00:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_4246d08:;
    c->x[8] = (uint64_t)(c->x[0] + (c->x[20] << 5));
    g_ldst_s(c, 0x1301fa9u);
    c->x[10] = (uint64_t)(c->x[0] + (c->x[19] << 5));
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ldst_s(c, 0x1680fa8u);
    g_ldst_s(c, 0x1780faau);
    g_st64_u(c, 0x51fu);
    g_ldst_s(c, 0x1481fabu);
    g_ldst_s(c, 0x1381facu);
    g_stp64_d(c, 0x5217fu);
    g_addi64(c, 0x2010bu);
    g_stp64_d(c, 0x12189u);
    g_ldst_s(c, 0x1401fa9u);
    g_st64_u(c, 0x909u);
    g_ldp64_d(c, 0x95d89u);
    g_ldst_s(c, 0x1600fa0u);
    g_ldst_s(c, 0x1400fbfu);
    g_addsub_rs(c, 0x1a59fu);
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x1700fabu);
    if (COND_EQ(c)) { goto L_4246dac; }
L_4246d5c:;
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
    g_ldst_s(c, 0x1681fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1680fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4246d5c; }
    g_ldp64_d(c, 0x95d2cu);
    g_ldp64_d(c, 0xdd754bu);
    g_ldst_s(c, 0x1301fb4u);
    goto L_4246db4;
L_4246dac:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x12cu);
L_4246db4:;
    g_ldst_s(c, 0x1680facu);
    g_addi64(c, 0xa07a0u);
    g_ld64_u(c, 0x1aedu);
    g_stp64_d(c, 0x95d68u);
    g_ldst_s(c, 0x1700fa9u);
    g_st64_u(c, 0x1aeau);
    g_ldst_s(c, 0x1780fadu);
    g_ldst_s(c, 0x1600facu);
    c->x[30] = 0x4246dd8ull; f_42664c0(c);
    if (c->x[20] == 0) { goto L_4246e5c; }
    g_ldst_s(c, 0x1381fb3u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_4246e20; }
L_4246de8:;
    g_ldst_s(c, 0x1e81268u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4246df8; }
    g_ldst_s(c, 0x1f81e60u);
    c->x[30] = 0x4246df8ull; f_42cc1bc(c);
L_4246df8:;
    g_ldst_s(c, 0x1d01268u);
    g_addi64(c, 0x30675u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4246e0c; }
    g_ldst_s(c, 0x1e01e60u);
    c->x[30] = 0x4246e0cull; f_42cc1bc(c);
L_4246e0c:;
    g_addsub_rs(c, 0x1d69fu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4246de8; }
    g_ldst_s(c, 0x1380fb4u);
    g_ldst_s(c, 0x1301fb4u);
L_4246e20:;
    g_ldst_s(c, 0x1481fa8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_4246e54; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_4246e54; }
    g_ldst_s(c, 0x1401fa9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_4246e5c; }
L_4246e48:;
    g_st64_u(c, 0x80114u);
    g_mov64(c, 0x2d5u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4246e54:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4246e5cull; f_42cc1bc(c);
L_4246e5c:;
    g_mov64(c, 0x2d5u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4246e64:;
    g_ld64_u(c, 0x2be8u);
    g_ld64_u(c, 0x1108u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addi64(c, 0x1133u);
    c->x[9] = (uint64_t)(ROR64(c->x[19], 59) & 0x1full);
    if (c->x[9] == 0) { goto L_4246eac; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x6e4000u);
    g_addi64(c, 0x6fb021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x130u);
    c->x[30] = 0x4246ea0ull; f_42c84dc(c);
    g_ld64_u(c, 0x2be9u);
    g_ld64_u(c, 0x1128u);
    g_ld64_u(c, 0x192au);
L_4246eac:;
    g_ld64_u(c, 0x2be9u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[11] = (uint64_t)(0ull | 0x3fffffffffffffeull);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[10], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ad9fu);
    g_addi64(c, 0x38129u);
    if (COND_HI(c)) { goto L_4246ed8; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1cd5fu);
    g_csel(c, 0x9aa73u);
    goto L_4246edc;
L_4246ed8:;
    c->x[19] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_4246edc:;
    g_ld64_u(c, 0x2beau);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x154au);
    g_stp64_d(c, 0xdf753fu);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[19] == 0) { goto L_4246f28; }
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 59) & 0xffffffffffffffe0ull);
    g_ld64_u(c, 0x80120u);
    g_addi64(c, 0x192au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_4246f20; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x4246f1cull; f_42c052c(c);
    goto L_4246f28;
L_4246f20:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_st64_u(c, 0x80128u);
L_4246f28:;
    c->x[8] = (uint64_t)(c->x[0] + (c->x[20] << 5));
    g_ldst_s(c, 0x1301fa9u);
    c->x[10] = (uint64_t)(c->x[0] + (c->x[19] << 5));
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ldst_s(c, 0x1680fa8u);
    g_ldst_s(c, 0x1780faau);
    g_st64_u(c, 0x51fu);
    g_ldst_s(c, 0x1481fabu);
    g_ldst_s(c, 0x1381facu);
    g_stp64_d(c, 0x5217fu);
    g_stp64_d(c, 0x12189u);
    g_ldst_s(c, 0x1401fa9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x2bebu);
    g_ldp64_d(c, 0x92d89u);
    g_addi64(c, 0x2010bu);
    g_ldst_s(c, 0x1600fa0u);
    g_ldst_s(c, 0x1400fbfu);
    g_addsub_rs(c, 0x1a59fu);
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x1700fabu);
    if (COND_EQ(c)) { goto L_4246fd4; }
L_4246f80:;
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
    g_ldst_s(c, 0x1681fa8u);
    g_addi64(c, 0x20508u);
    g_ldst_s(c, 0x1680fa8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4246f80; }
    g_ld64_u(c, 0x2be9u);
    g_ldp64_d(c, 0xdd754bu);
    g_ldst_s(c, 0x1301fb4u);
    g_ldp64_d(c, 0x9252cu);
    goto L_4246fdc;
L_4246fd4:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x12cu);
L_4246fdc:;
    g_ld64_u(c, 0x2beeu);
    g_addi64(c, 0xa07a0u);
    g_ldst_s(c, 0x1680facu);
    g_ld64_u(c, 0x19cdu);
    g_stp64_d(c, 0x93968u);
    g_ldst_s(c, 0x1700fa9u);
    g_st64_u(c, 0x19cau);
    g_ldst_s(c, 0x1780fadu);
    g_ldst_s(c, 0x1600facu);
    c->x[30] = 0x4247004ull; f_42664c0(c);
    if (c->x[20] == 0) { goto L_4247088; }
    g_ldst_s(c, 0x1381fb3u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_424704c; }
L_4247014:;
    g_ldst_s(c, 0x1e81268u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247024; }
    g_ldst_s(c, 0x1f81e60u);
    c->x[30] = 0x4247024ull; f_42cc1bc(c);
L_4247024:;
    g_ldst_s(c, 0x1d01268u);
    g_addi64(c, 0x30675u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247038; }
    g_ldst_s(c, 0x1e01e60u);
    c->x[30] = 0x4247038ull; f_42cc1bc(c);
L_4247038:;
    g_addsub_rs(c, 0x1d69fu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4247014; }
    g_ldst_s(c, 0x1380fb4u);
    g_ldst_s(c, 0x1301fb4u);
L_424704c:;
    g_ldst_s(c, 0x1481fa8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_4247080; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_4247080; }
    g_ldst_s(c, 0x1401fa9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_4247088; }
L_4247074:;
    g_st64_u(c, 0x80114u);
    g_mov64(c, 0x2f5u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
L_4247080:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4247088ull; f_42cc1bc(c);
L_4247088:;
    g_mov64(c, 0x2f5u);
    c->pc = 0x423ddc0u; TAIL_CALL(f_423d0c8_c1(c));
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[20] == 0) { c->pc = 0x424773cu; TAIL_CALL(f_423d0c8_c18(c)); }
    g_mov64(c, 0x300u);
    c->pc = 0x42475b0u; TAIL_CALL(f_423d0c8_c18(c));
    g_mov64(c, 0x1bu);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_4247118; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x42470b0ull; f_42cc1bc(c);
    goto L_4247118;
    c->pc = 0x4247738u; TAIL_CALL(f_423d0c8_c18(c));
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[20] == 0) { c->pc = 0x4247984u; TAIL_CALL(f_423d0c8_c18(c)); }
    g_mov64(c, 0x300u);
    c->pc = 0x4247978u; TAIL_CALL(f_423d0c8_c18(c));
    g_ldst_s(c, 0x1301fb4u);
    g_mov64(c, 0x1bu);
    if (c->x[20] == 0) { c->pc = 0x4247a00u; TAIL_CALL(f_423d0c8_c18(c)); }
    g_ldst_s(c, 0x1381fb3u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { c->pc = 0x42476b0u; TAIL_CALL(f_423d0c8_c18(c)); }
L_42470e0:;
    g_ldst_s(c, 0x1e81268u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42470f0; }
    g_ldst_s(c, 0x1f81e60u);
    c->x[30] = 0x42470f0ull; f_42cc1bc(c);
L_42470f0:;
    g_ldst_s(c, 0x1d01268u);
    g_addi64(c, 0x30675u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247104; }
    g_ldst_s(c, 0x1e01e60u);
    c->x[30] = 0x4247104ull; f_42cc1bc(c);
L_4247104:;
    g_addsub_rs(c, 0x1d69fu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42470e0; }
    c->pc = 0x42476acu; TAIL_CALL(f_423d0c8_c18(c));
    g_mov64(c, 0x1bu);
L_4247118:;
    g_ldst_s(c, 0x13013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { c->pc = 0x4247a00u; TAIL_CALL(f_423d0c8_c18(c)); }
    g_ldst_s(c, 0x1401fa0u);
    c->pc = 0x4247a0cu; TAIL_CALL(f_423d0c8_c18(c));
    c->pc = 0x4247980u; TAIL_CALL(f_423d0c8_c18(c));
    g_mov64(c, 0x1bu);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_4247190; }
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x424713cull; f_42cc1bc(c);
    goto L_4247190;
    g_mov64(c, 0x1bu);
    if (((c->x[24] >> 0) & 1) == 0) { c->pc = 0x4247590u; TAIL_CALL(f_423d0c8_c18(c)); }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4247150ull; f_42cc1bc(c);
    c->pc = 0x4247590u; TAIL_CALL(f_423d0c8_c18(c));
    g_mov64(c, 0x1bu);
    if (((c->x[24] >> 0) & 1) == 0) { c->pc = 0x4247590u; TAIL_CALL(f_423d0c8_c18(c)); }
    g_ldst_s(c, 0x1701fa0u);
    c->x[30] = 0x4247164ull; f_42cc1bc(c);
    c->pc = 0x4247590u; TAIL_CALL(f_423d0c8_c18(c));
    g_mov64(c, 0x1bu);
    c->pc = 0x424776cu; TAIL_CALL(f_423d0c8_c18(c));
    c->pc = 0x4247980u; TAIL_CALL(f_423d0c8_c18(c));
    g_mov64(c, 0x1bu);
    g_ld32_u(c, 0x5be8u);
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x42474d8u; TAIL_CALL(f_423d0c8_c18(c)); }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4247188ull; f_42cc1bc(c);
    c->pc = 0x42474d8u; TAIL_CALL(f_423d0c8_c18(c));
    g_mov64(c, 0x1bu);
L_4247190:;
    g_ld8_u(c, 0x2a3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { c->pc = 0x424776cu; TAIL_CALL(f_423d0c8_c18(c)); }
    g_ld64_u(c, 0x5fe0u);
    c->pc = 0x4247768u; TAIL_CALL(f_423d0c8_c18(c));
    g_mov64(c, 0x1bu);
    c->pc = 0x424776cu; TAIL_CALL(f_423d0c8_c18(c));
    g_ldst_s(c, 0x1301fb4u);
    g_mov64(c, 0x1bu);
    if (c->x[20] == 0) { c->pc = 0x4247a00u; TAIL_CALL(f_423d0c8_c18(c)); }
    g_ldst_s(c, 0x1381fb3u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { c->pc = 0x42476b0u; TAIL_CALL(f_423d0c8_c18(c)); }
L_42471c0:;
    g_ldst_s(c, 0x1e81268u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42471d0; }
    g_ldst_s(c, 0x1f81e60u);
    c->x[30] = 0x42471d0ull; f_42cc1bc(c);
L_42471d0:;
    g_ldst_s(c, 0x1d01268u);
    g_addi64(c, 0x30675u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42471e4; }
    g_ldst_s(c, 0x1e01e60u);
    c->x[30] = 0x42471e4ull; f_42cc1bc(c);
L_42471e4:;
    g_addsub_rs(c, 0x1d69fu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42471c0; }
    c->pc = 0x42476acu; TAIL_CALL(f_423d0c8_c18(c));
    g_mov64(c, 0x1bu);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_4247204; }
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x4247204ull; f_42cc1bc(c);
L_4247204:;
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_4247210;
    g_mov64(c, 0x1bu);
L_4247210:;
    if ((uint32_t)c->x[22] == 0) { c->pc = 0x4247584u; TAIL_CALL(f_423d0c8_c18(c)); }
    g_ld64_u(c, 0x23e0u);
    c->x[30] = 0x424721cull; f_42cc1bc(c);
    c->pc = 0x4247584u; TAIL_CALL(f_423d0c8_c18(c));
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[20] == 0) { c->pc = 0x42475a8u; TAIL_CALL(f_423d0c8_c18(c)); }
    g_ld64_u(c, 0x2fe0u);
    c->x[30] = 0x4247230ull; f_42cc1bc(c);
    c->pc = 0x42475a8u; TAIL_CALL(f_423d0c8_c18(c));
    g_ldst_s(c, 0x16013a8u);
    g_mov64(c, 0x1bu);
    if (((c->x[8] >> 0) & 1) == 0) { c->pc = 0x424773cu; TAIL_CALL(f_423d0c8_c18(c)); }
    g_ldst_s(c, 0x1701fa0u);
    c->pc = 0x42475b0u; TAIL_CALL(f_423d0c8_c18(c));
    c->pc = 0x4247738u; TAIL_CALL(f_423d0c8_c18(c));
    g_ldst_s(c, 0x1301fb4u);
    g_mov64(c, 0x1bu);
    if (c->x[20] == 0) { c->pc = 0x4247a00u; TAIL_CALL(f_423d0c8_c18(c)); }
    g_ldst_s(c, 0x1381fb3u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { c->pc = 0x42476b0u; TAIL_CALL(f_423d0c8_c18(c)); }
L_4247264:;
    g_ldst_s(c, 0x1e81268u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247274; }
    g_ldst_s(c, 0x1f81e60u);
    c->x[30] = 0x4247274ull; f_42cc1bc(c);
L_4247274:;
    g_ldst_s(c, 0x1d01268u);
    g_addi64(c, 0x30675u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247288; }
    g_ldst_s(c, 0x1e01e60u);
    c->x[30] = 0x4247288ull; f_42cc1bc(c);
L_4247288:;
    g_addsub_rs(c, 0x1d69fu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4247264; }
    c->pc = 0x42476acu; TAIL_CALL(f_423d0c8_c18(c));
}
static __attribute__((noinline, unused)) void f_423d0c8_c18(Cpu *c) {
    switch ((uint32_t)c->pc) { case 0x42474d8u: goto L_42474d8; case 0x4247584u: goto L_4247584; case 0x4247590u: goto L_4247590; case 0x42475a8u: goto L_42475a8; case 0x42475b0u: goto L_42475b0; case 0x42476acu: goto L_42476ac; case 0x42476b0u: goto L_42476b0; case 0x4247738u: goto L_4247738; case 0x424773cu: goto L_424773c; case 0x4247768u: goto L_4247768; case 0x424776cu: goto L_424776c; case 0x4247978u: goto L_4247978; case 0x4247980u: goto L_4247980; case 0x4247984u: goto L_4247984; case 0x4247a00u: goto L_4247a00; case 0x4247a0cu: goto L_4247a0c; default: TAIL_CALL(rt_dispatch(c)); }
    goto L_4247980;
    goto L_424758c;
    g_ldst_s(c, 0x1301fb4u);
    g_mov64(c, 0x1bu);
    if (c->x[20] == 0) { goto L_4247a00; }
    g_ldst_s(c, 0x1381fb3u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_42476b0; }
L_42472b8:;
    g_ldst_s(c, 0x1e81268u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42472c8; }
    g_ldst_s(c, 0x1f81e60u);
    c->x[30] = 0x42472c8ull; f_42cc1bc(c);
L_42472c8:;
    g_ldst_s(c, 0x1d01268u);
    g_addi64(c, 0x30675u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42472dc; }
    g_ldst_s(c, 0x1e01e60u);
    c->x[30] = 0x42472dcull; f_42cc1bc(c);
L_42472dc:;
    g_addsub_rs(c, 0x1d69fu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42472b8; }
    goto L_42476ac;
    g_ldst_s(c, 0x1301fb4u);
    g_mov64(c, 0x1bu);
    if (c->x[20] == 0) { goto L_4247a00; }
    g_ldst_s(c, 0x1381fb3u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_42476b0; }
L_4247304:;
    g_ldst_s(c, 0x1e81268u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247314; }
    g_ldst_s(c, 0x1f81e60u);
    c->x[30] = 0x4247314ull; f_42cc1bc(c);
L_4247314:;
    g_ldst_s(c, 0x1d01268u);
    g_addi64(c, 0x30675u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247328; }
    g_ldst_s(c, 0x1e01e60u);
    c->x[30] = 0x4247328ull; f_42cc1bc(c);
L_4247328:;
    g_addsub_rs(c, 0x1d69fu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4247304; }
    goto L_42476ac;
    g_ldst_s(c, 0x1301fb4u);
    g_mov64(c, 0x1bu);
    if (c->x[20] == 0) { goto L_424773c; }
    g_ldst_s(c, 0x1381fb3u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_4247384; }
L_4247350:;
    g_ldst_s(c, 0x1e81268u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247360; }
    g_ldst_s(c, 0x1f81e60u);
    c->x[30] = 0x4247360ull; f_42cc1bc(c);
L_4247360:;
    g_ldst_s(c, 0x1d01268u);
    g_addi64(c, 0x30675u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247374; }
    g_ldst_s(c, 0x1e01e60u);
    c->x[30] = 0x4247374ull; f_42cc1bc(c);
L_4247374:;
    g_addsub_rs(c, 0x1d69fu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4247350; }
    g_ldst_s(c, 0x1380fb4u);
L_4247384:;
    g_ldst_s(c, 0x1481fa8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_42473b4; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_42473b4; }
    g_ldst_s(c, 0x1401fa9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_424773c; }
    g_st64_u(c, 0x80114u);
    goto L_424773c;
L_42473b4:;
    g_mov64(c, 0x280u);
    goto L_42475b0;
    g_ldst_s(c, 0x1301fb4u);
    g_mov64(c, 0x1bu);
    if (c->x[20] == 0) { goto L_4247a00; }
    g_ldst_s(c, 0x1381fb3u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_42476b0; }
L_42473d4:;
    g_ldst_s(c, 0x1e81268u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42473e4; }
    g_ldst_s(c, 0x1f81e60u);
    c->x[30] = 0x42473e4ull; f_42cc1bc(c);
L_42473e4:;
    g_ldst_s(c, 0x1d01268u);
    g_addi64(c, 0x30675u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42473f8; }
    g_ldst_s(c, 0x1e01e60u);
    c->x[30] = 0x42473f8ull; f_42cc1bc(c);
L_42473f8:;
    g_addsub_rs(c, 0x1d69fu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42473d4; }
    goto L_42476ac;
    g_mov64(c, 0x2d3u);
    g_mov64(c, 0x1bu);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_424741c; }
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x424741cull; f_42cc1bc(c);
L_424741c:;
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_42474bc;
    g_ldst_s(c, 0x1301fb5u);
    g_mov64(c, 0x1bu);
    if (c->x[21] == 0) { goto L_42474ac; }
    g_ldst_s(c, 0x1381fb6u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_4247470; }
L_424743c:;
    g_ldst_s(c, 0x1e812c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424744c; }
    g_ldst_s(c, 0x1f81ec0u);
    c->x[30] = 0x424744cull; f_42cc1bc(c);
L_424744c:;
    g_ldst_s(c, 0x1d012c8u);
    g_addi64(c, 0x306d7u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247460; }
    g_ldst_s(c, 0x1e01ec0u);
    c->x[30] = 0x4247460ull; f_42cc1bc(c);
L_4247460:;
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2f6u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_424743c; }
    g_ldst_s(c, 0x1380fb5u);
L_4247470:;
    g_ldst_s(c, 0x1481fa8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_HI(c)) { goto L_42474a4; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { goto L_42474a4; }
    g_ldst_s(c, 0x1401fa9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_42474ac; }
    g_st64_u(c, 0x80115u);
    if ((uint32_t)c->x[19] != 0) { goto L_4247928; }
    goto L_4247a00;
L_42474a4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x42474acull; f_42cc1bc(c);
L_42474ac:;
    if ((uint32_t)c->x[19] != 0) { goto L_4247928; }
    goto L_4247a00;
    g_ld64_u(c, 0x23f3u);
    g_mov64(c, 0x1bu);
L_42474bc:;
    if ((uint32_t)c->x[28] == 0) { goto L_42474c8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x42474c8ull; f_42cc1bc(c);
L_42474c8:;
    if (((c->x[20] >> 0) & 1) != 0) { goto L_4247764; }
    goto L_424776c;
    g_ld8_u(c, 0x2a3f9u);
    g_mov64(c, 0x1bu);
L_42474d8:;
    if (((c->x[25] >> 0) & 1) == 0) { goto L_4247590; }
    g_ld64_u(c, 0x5fe0u);
    c->x[30] = 0x42474e4ull; f_42cc1bc(c);
    goto L_4247590;
    goto L_424758c;
    g_ldst_s(c, 0x1301fb5u);
    g_mov64(c, 0x1bu);
    if (c->x[21] == 0) { goto L_42477a4; }
    g_ldst_s(c, 0x1381fb6u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_4247538; }
L_4247504:;
    g_ldst_s(c, 0x1e812c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247514; }
    g_ldst_s(c, 0x1f81ec0u);
    c->x[30] = 0x4247514ull; f_42cc1bc(c);
L_4247514:;
    g_ldst_s(c, 0x1d012c8u);
    g_addi64(c, 0x306d7u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247528; }
    g_ldst_s(c, 0x1e01ec0u);
    c->x[30] = 0x4247528ull; f_42cc1bc(c);
L_4247528:;
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2f6u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4247504; }
    g_ldst_s(c, 0x1380fb5u);
L_4247538:;
    g_ldst_s(c, 0x1481fa8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_HI(c)) { goto L_4247568; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { goto L_4247568; }
    g_ldst_s(c, 0x1401fa9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_42477a4; }
    g_st64_u(c, 0x80115u);
    goto L_42477a4;
L_4247568:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4247570ull; f_42cc1bc(c);
    goto L_42477a4;
    g_mov64(c, 0x1bu);
    goto L_424776c;
    g_ld8_u(c, 0x303f4u);
    g_mov64(c, 0x1bu);
L_4247584:;
    if (((c->x[20] >> 0) & 1) != 0) { goto L_4247764; }
    goto L_424776c;
L_424758c:;
    g_mov64(c, 0x1bu);
L_4247590:;
    g_ldst_s(c, 0x13013a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42475ac; }
    goto L_424773c;
    goto L_4247738;
    g_ldst_s(c, 0x13013b9u);
    g_mov64(c, 0x1bu);
L_42475a8:;
    if (((c->x[25] >> 0) & 1) == 0) { goto L_424773c; }
L_42475ac:;
    g_ldst_s(c, 0x1401fa0u);
L_42475b0:;
    c->x[30] = 0x42475b4ull; f_42cc1bc(c);
    goto L_424773c;
    goto L_4247738;
    goto L_4247738;
    g_ldst_s(c, 0x1301fb4u);
    g_mov64(c, 0x1bu);
    if (c->x[20] == 0) { goto L_4247a00; }
    g_ldst_s(c, 0x1381fb3u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_42476b0; }
L_42475d8:;
    g_ldst_s(c, 0x1e81268u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42475e8; }
    g_ldst_s(c, 0x1f81e60u);
    c->x[30] = 0x42475e8ull; f_42cc1bc(c);
L_42475e8:;
    g_ldst_s(c, 0x1d01268u);
    g_addi64(c, 0x30675u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42475fc; }
    g_ldst_s(c, 0x1e01e60u);
    c->x[30] = 0x42475fcull; f_42cc1bc(c);
L_42475fc:;
    g_addsub_rs(c, 0x1d69fu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42475d8; }
    goto L_42476ac;
    goto L_424774c;
    goto L_4247980;
    goto L_42477a0;
    g_ldst_s(c, 0x1301fb4u);
    g_mov64(c, 0x1bu);
    if (c->x[20] == 0) { goto L_4247a00; }
    g_ldst_s(c, 0x1381fb3u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_42476b0; }
L_4247630:;
    g_ldst_s(c, 0x1e81268u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247640; }
    g_ldst_s(c, 0x1f81e60u);
    c->x[30] = 0x4247640ull; f_42cc1bc(c);
L_4247640:;
    g_ldst_s(c, 0x1d01268u);
    g_addi64(c, 0x30675u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247654; }
    g_ldst_s(c, 0x1e01e60u);
    c->x[30] = 0x4247654ull; f_42cc1bc(c);
L_4247654:;
    g_addsub_rs(c, 0x1d69fu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4247630; }
    goto L_42476ac;
    g_ldst_s(c, 0x1301fb4u);
    g_mov64(c, 0x1bu);
    if (c->x[20] == 0) { goto L_4247a00; }
    g_ldst_s(c, 0x1381fb3u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_42476b0; }
L_424767c:;
    g_ldst_s(c, 0x1e81268u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424768c; }
    g_ldst_s(c, 0x1f81e60u);
    c->x[30] = 0x424768cull; f_42cc1bc(c);
L_424768c:;
    g_ldst_s(c, 0x1d01268u);
    g_addi64(c, 0x30675u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42476a0; }
    g_ldst_s(c, 0x1e01e60u);
    c->x[30] = 0x42476a0ull; f_42cc1bc(c);
L_42476a0:;
    g_addsub_rs(c, 0x1d69fu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_424767c; }
L_42476ac:;
    g_ldst_s(c, 0x1380fb4u);
L_42476b0:;
    g_ldst_s(c, 0x1481fa8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_4247928; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_4247928; }
    g_ldst_s(c, 0x1401fa9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_424791c; }
    goto L_4247a00;
    g_ld8_u(c, 0x308u);
    g_mov64(c, 0x1bu);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247704; }
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(c->x[28] + c->x[22] * c->x[8]);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x42476f8ull; f_42cc1bc(c);
    goto L_4247704;
    g_mov64(c, 0x1bu);
    if (c->x[28] == 0) { goto L_4247a00; }
L_4247704:;
    g_ldst_s(c, 0x1f81e68u);
    g_addsub_rs(c, 0x1f11fu);
    if (COND_HI(c)) { goto L_42478c4; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1f13fu);
    if (COND_CC(c)) { goto L_42478c4; }
    g_ld64_u(c, 0x80109u);
    g_ld64_u(c, 0x27eau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_4247a00; }
    g_mov64(c, 0x360u);
    g_st64_u(c, 0x8011cu);
    c->x[30] = 0x4247738ull; f_42c384c(c);
L_4247738:;
    g_mov64(c, 0x1bu);
L_424773c:;
    g_ldst_s(c, 0x19013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247a00; }
    g_ldst_s(c, 0x1a01fa0u);
    goto L_4247a0c;
L_424774c:;
    g_mov64(c, 0x1bu);
    if ((uint32_t)c->x[19] != 0) { goto L_4247928; }
    goto L_4247a00;
    g_ld8_u(c, 0x303f4u);
    g_mov64(c, 0x1bu);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_424776c; }
L_4247764:;
    g_ld64_u(c, 0x6be0u);
L_4247768:;
    c->x[30] = 0x424776cull; f_42cc1bc(c);
L_424776c:;
    g_ldst_s(c, 0x14813a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424777c; }
    g_ldst_s(c, 0x1581fa0u);
    c->x[30] = 0x424777cull; f_42cc1bc(c);
L_424777c:;
    g_ldst_s(c, 0x13013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424778c; }
    g_ldst_s(c, 0x1401fa0u);
    c->x[30] = 0x424778cull; f_42cc1bc(c);
L_424778c:;
    g_ldst_s(c, 0x17813a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247984; }
    g_ldst_s(c, 0x1881fa0u);
    goto L_4247978;
    goto L_42479f4;
L_42477a0:;
    g_mov64(c, 0x1bu);
L_42477a4:;
    if ((uint32_t)c->x[19] == 0) { goto L_4247a00; }
    goto L_4247928;
    g_ld8_u(c, 0x368u);
    g_mov64(c, 0x1bu);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42477d4; }
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(c->x[28] + c->x[22] * c->x[8]);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x42477c8ull; f_42cc1bc(c);
    goto L_42477d4;
    g_mov64(c, 0x1bu);
    if (c->x[28] == 0) { goto L_4247a00; }
L_42477d4:;
    g_ldst_s(c, 0x1f81ee8u);
    g_addsub_rs(c, 0x1f11fu);
    if (COND_HI(c)) { goto L_42478c4; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1f13fu);
    if (COND_CC(c)) { goto L_42478c4; }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_NE(c)) { goto L_4247a00; }
    g_mov64(c, 0x360u);
    g_st64_u(c, 0x8011cu);
    c->x[30] = 0x4247804ull; f_42c384c(c);
    g_ld8_u(c, 0x288u);
    g_mov64(c, 0x1bu);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_424782c; }
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(c->x[26] + c->x[23] * c->x[8]);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x4247820ull; f_42cc1bc(c);
    goto L_424782c;
    g_mov64(c, 0x1bu);
    if (c->x[26] == 0) { goto L_4247a00; }
L_424782c:;
    g_ldst_s(c, 0x1f81f28u);
    g_addsub_rs(c, 0x1e91fu);
    if (COND_HI(c)) { goto L_4247860; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_CC(c)) { goto L_4247860; }
    g_ld64_u(c, 0x80109u);
    g_ld64_u(c, 0x1feau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_4247a00; }
    g_mov64(c, 0x360u);
    g_st64_u(c, 0x8011au);
    c->x[30] = 0x4247860ull; f_42c384c(c);
L_4247860:;
    g_mov64(c, 0x340u);
    goto L_4247a0c;
    g_ld8_u(c, 0x368u);
    g_mov64(c, 0x1bu);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247894; }
    g_ld64_u(c, 0x23e9u);
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(c->x[28] + c->x[9] * c->x[8]);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x4247888ull; f_42cc1bc(c);
    goto L_4247894;
    g_mov64(c, 0x1bu);
    if (c->x[28] == 0) { goto L_4247a00; }
L_4247894:;
    g_ldst_s(c, 0x1f81ee8u);
    g_addsub_rs(c, 0x1f11fu);
    if (COND_HI(c)) { goto L_42478c4; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1f13fu);
    if (COND_CC(c)) { goto L_42478c4; }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_NE(c)) { goto L_4247a00; }
    g_mov64(c, 0x360u);
    g_st64_u(c, 0x8011cu);
    c->x[30] = 0x42478c4ull; f_42c384c(c);
L_42478c4:;
    g_mov64(c, 0x380u);
    goto L_4247a0c;
    g_ld8_u(c, 0x2e8u);
    g_mov64(c, 0x1bu);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42478f4; }
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[28] * c->x[8]);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x42478e8ull; f_42cc1bc(c);
    goto L_42478f4;
    g_mov64(c, 0x1bu);
    if (c->x[20] == 0) { goto L_4247a00; }
L_42478f4:;
    g_ldst_s(c, 0x1f81e68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_4247928; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_4247928; }
    g_ld64_u(c, 0x80109u);
    g_ld64_u(c, 0x27eau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_4247a00; }
L_424791c:;
    g_mov64(c, 0x360u);
    g_st64_u(c, 0x80114u);
    c->x[30] = 0x4247928ull; f_42c384c(c);
L_4247928:;
    g_mov64(c, 0x280u);
    goto L_4247a0c;
    goto L_4247938;
    goto L_42479f4;
L_4247938:;
    g_ld8_u(c, 0x268u);
    g_mov64(c, 0x1bu);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247a00; }
    g_ld64_u(c, 0xa60u);
    goto L_4247a0c;
    g_ld8_u(c, 0x348u);
    g_mov64(c, 0x1bu);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247a00; }
    g_ld64_u(c, 0xb40u);
    goto L_4247a0c;
    goto L_4247980;
    goto L_4247980;
    g_mov64(c, 0x1bu);
    g_ld32_u(c, 0x5be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4247984; }
    g_mov64(c, 0x2a0u);
L_4247978:;
    c->x[30] = 0x424797cull; f_42cc1bc(c);
    goto L_4247984;
L_4247980:;
    g_mov64(c, 0x1bu);
L_4247984:;
    g_ldst_s(c, 0x16013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4247a00; }
    g_ldst_s(c, 0x1701fa0u);
    goto L_4247a0c;
    g_ld8_u(c, 0x308u);
    g_mov64(c, 0x1bu);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42479bc; }
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[23] * c->x[8]);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x42479b0ull; f_42cc1bc(c);
    goto L_42479bc;
    g_mov64(c, 0x1bu);
    if (c->x[22] == 0) { goto L_4247a00; }
L_42479bc:;
    g_ldst_s(c, 0x1f81f88u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_HI(c)) { goto L_42479ec; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_42479ec; }
    g_ld64_u(c, 0x80109u);
    g_ld64_u(c, 0x17eau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_4247a00; }
    g_st64_u(c, 0x80116u);
    goto L_4247a00;
L_42479ec:;
    g_mov64(c, 0x2c0u);
    goto L_4247a0c;
L_42479f4:;
    g_ld8_u(c, 0x2e8u);
    g_mov64(c, 0x1bu);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4247a08; }
L_4247a00:;
    g_mov64(c, 0x360u);
    c->x[30] = 0x4247a08ull; f_42c384c(c);
L_4247a08:;
    g_ld64_u(c, 0xae0u);
L_4247a0c:;
    c->x[30] = 0x4247a10ull; f_42cc1bc(c);
    g_mov64(c, 0x360u);
    c->x[30] = 0x4247a18ull; f_42c384c(c);
    TAIL_CALL(f_4247a18(c));
}
void f_423d0c8(Cpu *c) {
    FN_ENTER(0x423d0c8ull);
    c->pc = 0x423d0c8u;
    TAIL_CALL(f_423d0c8_c0(c));
}
