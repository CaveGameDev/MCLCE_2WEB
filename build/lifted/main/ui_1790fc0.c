// [chunk] ui_1790fc0.c (ui): guest 0x1790fc0..0x179af8c, 125 functions, was main_096.c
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
void f_10184ac(Cpu *c);
void f_10332e4(Cpu *c);
void f_108f8f0(Cpu *c);
void f_108f8fc(Cpu *c);
void f_108f914(Cpu *c);
void f_1092878(Cpu *c);
void f_1092880(Cpu *c);
void f_109288c(Cpu *c);
void f_10928e8(Cpu *c);
void f_10928f4(Cpu *c);
void f_109297c(Cpu *c);
void f_1127b44(Cpu *c);
void f_114e754(Cpu *c);
void f_11a8f60(Cpu *c);
void f_11aadbc(Cpu *c);
void f_11b6fc8(Cpu *c);
void f_11b7118(Cpu *c);
void f_11b7614(Cpu *c);
void f_11d709c(Cpu *c);
void f_11ea590(Cpu *c);
void f_139f07c(Cpu *c);
void f_139f79c(Cpu *c);
void f_139fd54(Cpu *c);
void f_15685e0(Cpu *c);
void f_15690e8(Cpu *c);
void f_1569184(Cpu *c);
void f_156918c(Cpu *c);
void f_1569194(Cpu *c);
void f_1569288(Cpu *c);
void f_1569298(Cpu *c);
void f_1569520(Cpu *c);
void f_157e5ec(Cpu *c);
void f_1586bf0(Cpu *c);
void f_158e57c(Cpu *c);
void f_158e5d0(Cpu *c);
void f_15974dc(Cpu *c);
void f_1642db0(Cpu *c);
void f_168e7f0(Cpu *c);
void f_1695fb8(Cpu *c);
void f_1697b70(Cpu *c);
void f_16bca44(Cpu *c);
void f_16bcb44(Cpu *c);
void f_16bcb98(Cpu *c);
void f_16e37bc(Cpu *c);
void f_16e3818(Cpu *c);
void f_16e38b0(Cpu *c);
void f_16e3910(Cpu *c);
void f_16e7504(Cpu *c);
void f_16f43c8(Cpu *c);
void f_16f4a94(Cpu *c);
void f_170b390(Cpu *c);
void f_170b474(Cpu *c);
void f_170b478(Cpu *c);
void f_170f49c(Cpu *c);
void f_170f834(Cpu *c);
void f_170f84c(Cpu *c);
void f_170f8b0(Cpu *c);
void f_172370c(Cpu *c);
void f_1723718(Cpu *c);
void f_1723724(Cpu *c);
void f_172372c(Cpu *c);
void f_1723734(Cpu *c);
void f_177dbc8(Cpu *c);
void f_177dc20(Cpu *c);
void f_177dc50(Cpu *c);
void f_177dd80(Cpu *c);
void f_177e084(Cpu *c);
void f_177e090(Cpu *c);
void f_177e098(Cpu *c);
void f_177e0a0(Cpu *c);
void f_177e128(Cpu *c);
void f_177e130(Cpu *c);
void f_177e138(Cpu *c);
void f_177e3b0(Cpu *c);
void f_177e468(Cpu *c);
void f_1791240(Cpu *c);
void f_1791280(Cpu *c);
void f_17912ec(Cpu *c);
void f_17918c8(Cpu *c);
void f_1791998(Cpu *c);
void f_1791af4(Cpu *c);
void f_1791cd4(Cpu *c);
void f_1791db4(Cpu *c);
void f_1792138(Cpu *c);
void f_1792454(Cpu *c);
void f_1792978(Cpu *c);
void f_1792de4(Cpu *c);
void f_1793520(Cpu *c);
void f_1793aec(Cpu *c);
void f_1793d10(Cpu *c);
void f_1793e6c(Cpu *c);
void f_17943a4(Cpu *c);
void f_17945d0(Cpu *c);
void f_17946b0(Cpu *c);
void f_1794964(Cpu *c);
void f_1794a70(Cpu *c);
void f_1794bcc(Cpu *c);
void f_1795134(Cpu *c);
void f_1795320(Cpu *c);
void f_17956e8(Cpu *c);
void f_17958d0(Cpu *c);
void f_1795a5c(Cpu *c);
void f_1795bb8(Cpu *c);
void f_1795c98(Cpu *c);
void f_1795f4c(Cpu *c);
void f_1796280(Cpu *c);
void f_1796350(Cpu *c);
void f_17969a4(Cpu *c);
void f_1796ab4(Cpu *c);
void f_1796d98(Cpu *c);
void f_1797168(Cpu *c);
void f_1797358(Cpu *c);
void f_1797a58(Cpu *c);
void f_1797cd4(Cpu *c);
void f_1798094(Cpu *c);
void f_179842c(Cpu *c);
void f_1798cd4(Cpu *c);
void f_1798db4(Cpu *c);
void f_1799138(Cpu *c);
void f_1799218(Cpu *c);
void f_17994cc(Cpu *c);
void f_17995d8(Cpu *c);
void f_17997b8(Cpu *c);
void f_1799898(Cpu *c);
void f_1799c1c(Cpu *c);
void f_1799ecc(Cpu *c);
void f_179b0a4(Cpu *c);
void f_17ae6b4(Cpu *c);
void f_17ae9f4(Cpu *c);
void f_19935a8(Cpu *c);
void f_19935b8(Cpu *c);
void f_19935c8(Cpu *c);
void f_19935d8(Cpu *c);
void f_19935e8(Cpu *c);
void f_19935f8(Cpu *c);
void f_1993608(Cpu *c);
void f_1993618(Cpu *c);
void f_1993628(Cpu *c);
void f_1993638(Cpu *c);
void f_1993648(Cpu *c);
void f_1993658(Cpu *c);
void f_1993668(Cpu *c);
void f_1993678(Cpu *c);
void f_1993688(Cpu *c);
void f_19936b8(Cpu *c);
void f_1993728(Cpu *c);
void f_1993748(Cpu *c);
void f_1993798(Cpu *c);
void f_19937c8(Cpu *c);
void f_19937d8(Cpu *c);
void f_19937f8(Cpu *c);
void f_1993818(Cpu *c);
void f_1993828(Cpu *c);
void f_1993868(Cpu *c);
void f_1993878(Cpu *c);
void f_1993908(Cpu *c);
void f_1993938(Cpu *c);
void f_19939a8(Cpu *c);
void f_19939b8(Cpu *c);
void f_1993ad8(Cpu *c);
void f_1993af8(Cpu *c);
void f_1993b38(Cpu *c);
void f_1993b48(Cpu *c);
void f_1993b58(Cpu *c);
void f_1993be8(Cpu *c);
void f_1790fc0(Cpu *c) {
    FN_ENTER(0x1790fc0ull);
L_1790fc0:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x54u);
    g_ldst_s(c, 0x1b80fb4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x1790ffcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_17911c4; }
    g_addi64(c, 0x20281u);
    g_addi64(c, 0x503e0u);
    g_addi64(c, 0x503f6u);
    c->x[30] = 0x1791010ull; f_1993638(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5109u);
    g_addi64(c, 0x28274u);
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x503e1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    rt_blr(c, 9, 0x1791034u);
    g_ld8_u(c, 0xe3e8u);
    g_ld64_u(c, 0x23e9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82548u);
    if (c->x[8] == 0) { goto L_1791214; }
    g_ld8_u(c, 0x143e8u);
    g_ld64_u(c, 0x2fe9u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_ld8_u(c, 0xa26au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82575u);
    g_ldp64_d(c, 0xd4d28u);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82182u);
    g_addi64(c, 0x4288u);
    g_csel(c, 0x82501u);
    c->x[3] = (uint64_t)(c->x[21] + c->x[2]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1791090ull; f_1993b38(c);
    g_ld8_u(c, 0x143e8u);
    g_ld64_u(c, 0x33e9u);
    c->x[10] = (uint64_t)(c->x[22] | 0x4ull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82541u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x17910b0ull; f_1993618(c);
    g_ld8_u(c, 0x10268u);
    g_ldp64_d(c, 0x134d49u);
    g_addi64(c, 0x4426bu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82961u);
    g_csel(c, 0x82502u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x17910d4ull; f_1993618(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x13e8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x17910fcull; f_1993608(c);
    c->x[30] = 0x1791100ull; f_1793520(c);
    g_ld8_u(c, 0x16262u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x179110cull; f_1793e6c(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_179120c; }
    g_ldp64_d(c, 0x15128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_179120c; }
    g_ldst_s(c, 0x1b81fb6u);
    g_ld64_u(c, 0x115u);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4e77u);
    rt_blr(c, 8, 0x179113cu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1b81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1791150u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x179115cull; f_177e098(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1791168ull; f_177e090(c);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[7] = (uint32_t)(0u | 0u);
    c->x[30] = 0x179118cull; f_1792454(c);
    g_ldp64_d(c, 0x15128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_179120c; }
    g_ldp64_d(c, 0x2b4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_17911f4; }
    g_ldst_s(c, 0x1b81fa9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x5668u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x5668u);
    goto L_1791200;
L_17911c4:;
    g_ldp64_d(c, 0x2b4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_17911e4; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x5668u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x5668u);
    goto L_1791224;
L_17911e4:;
    g_addi64(c, 0xa0260u);
    g_addi64(c, 0x487a1u);
    c->x[30] = 0x17911f0ull; f_1791998(c);
    goto L_1791224;
L_17911f4:;
    g_addi64(c, 0xa0260u);
    g_addi64(c, 0x487a1u);
    c->x[30] = 0x1791200ull; f_1791998(c);
L_1791200:;
    g_ldst_s(c, 0x1b81fa0u);
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x179120cull; f_1792de4(c);
L_179120c:;
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1791214ull; f_1993608(c);
L_1791214:;
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x179121cull; f_1993608(c);
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x1791224ull; f_1993608(c);
L_1791224:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_1791240(Cpu *c) {
    FN_ENTER(0x1791240ull);
L_1791240:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5274u);
    goto L_1791268;
L_1791258:;
    g_ldst_s(c, 0x85e80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    rt_blr(c, 8, 0x1791268u);
L_1791268:;
    g_ld64_u(c, 0x5668u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1791258; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1791280(Cpu *c) {
    FN_ENTER(0x1791280ull);
L_1791280:;
    g_ld64_u(c, 0x4c00u);
    return;
}
void f_1791288(Cpu *c) {
    FN_ENTER(0x1791288ull);
L_1791288:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld8_u(c, 0x28u);
    g_ld64_u(c, 0x429u);
    g_mov64(c, 0x13u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82548u);
    if (c->x[8] == 0) { goto L_17912b8; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_17912bc;
L_17912b8:;
    g_ld64_u(c, 0x4a74u);
L_17912bc:;
    g_addi64(c, 0x60260u);
    c->x[30] = 0x17912c4ull; f_1791af4(c);
    if (c->x[0] == 0) { goto L_17912cc; }
    g_ld64_u(c, 0x1414u);
L_17912cc:;
    if (c->x[20] != 0) { goto L_17912d4; }
    g_ld64_u(c, 0x4a74u);
L_17912d4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_17912e4(Cpu *c) {
    FN_ENTER(0x17912e4ull);
L_17912e4:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_17912ec(Cpu *c) {
    FN_ENTER(0x17912ecull);
L_17912ec:;
    g_ld64_u(c, 0x4800u);
    return;
}
void f_17912f4(Cpu *c) {
    FN_ENTER(0x17912f4ull);
L_17912f4:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x36u);
    g_ld8_u(c, 0x2c8u);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x35949u);
    g_addi64(c, 0x83e0u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x42d9u);
    g_csel(c, 0x82508u);
    g_csel(c, 0x82b21u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x1791340ull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_179148c; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_1791370; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_1791374; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_1791374;
L_1791370:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_1791374:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_179148c; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_179148c; }
    if (c->x[8] == 0) { goto L_1791414; }
L_179138c:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_17913a0; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_17913a0:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_179148c; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x10d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x2cau);
    g_ld64_u(c, 0x6cbu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_1791408; }
    if (c->x[2] == 0) { goto L_17915b4; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1791404ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_17915b4; }
L_1791408:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_179138c; }
    goto L_179148c;
L_1791414:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_179148c; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x10d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x2cau);
    g_ld64_u(c, 0x6cbu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_1791484; }
    if (c->x[2] == 0) { goto L_17915b4; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1791480ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_17915b4; }
L_1791484:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1791414; }
L_179148c:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1791494ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x17914a4ull; f_1993638(c);
    g_st64_u(c, 0x169fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_17914d0; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1791540; }
L_17914d0:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_17914ec; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_17914f0;
L_17914ec:;
    c->x[9] = (uint32_t)(0u | 0u);
L_17914f0:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1791510ull; f_1791cd4(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_1791530; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_1791538; }
    g_mov64(c, 0x2b8u);
    goto L_1791540;
L_1791530:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_1791540;
L_1791538:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_1791540:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_179155c; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_17915a8;
L_179155c:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_17915a8; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_179159c; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_17915a0; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_17915a0;
L_179159c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_17915a0:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_17915a8:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_17915b4:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_17915d4(Cpu *c) {
    FN_ENTER(0x17915d4ull);
L_17915d4:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x36u);
    g_ld8_u(c, 0x2c8u);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x35949u);
    g_addi64(c, 0x83e0u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x42d9u);
    g_csel(c, 0x82508u);
    g_csel(c, 0x82b21u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x1791620ull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_179176c; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_1791650; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_1791654; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_1791654;
L_1791650:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_1791654:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_179176c; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_179176c; }
    if (c->x[8] == 0) { goto L_17916f4; }
L_179166c:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1791680; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_1791680:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_179176c; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x10d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x2cau);
    g_ld64_u(c, 0x6cbu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_17916e8; }
    if (c->x[2] == 0) { goto L_17918a8; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x17916e4ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_17918a8; }
L_17916e8:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_179166c; }
    goto L_179176c;
L_17916f4:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_179176c; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x10d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x2cau);
    g_ld64_u(c, 0x6cbu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_1791764; }
    if (c->x[2] == 0) { goto L_17918a8; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1791760ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_17918a8; }
L_1791764:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_17916f4; }
L_179176c:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1791774ull; f_19935a8(c);
    g_ld64_u(c, 0xac8u);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0x1288u);
    g_ld64_u(c, 0x6c8u);
    g_st64_u(c, 0xe88u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0xa88u);
    g_stp64_d(c, 0x35bffu);
    g_st64_u(c, 0x2dfu);
    g_st64_u(c, 0x169fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[23] == 0) { goto L_17917c4; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1791834; }
L_17917c4:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_17917e0; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_17917e4;
L_17917e0:;
    c->x[9] = (uint32_t)(0u | 0u);
L_17917e4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1791804ull; f_1791cd4(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_1791824; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_179182c; }
    g_mov64(c, 0x2b8u);
    goto L_1791834;
L_1791824:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_1791834;
L_179182c:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_1791834:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_1791850; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_179189c;
L_1791850:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_179189c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_1791890; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1791894; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_1791894;
L_1791890:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1791894:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_179189c:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_17918a8:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_17918c8(Cpu *c) {
    FN_ENTER(0x17918c8ull);
L_17918c8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25fa000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2ad08u);
    g_ld64_u(c, 0x5260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_179191c; }
    g_ld64_u(c, 0x5668u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1791918; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x5668u);
L_1791918:;
    c->x[30] = 0x179191cull; f_19935d8(c);
L_179191c:;
    g_ld64_u(c, 0x3a74u);
    if (c->x[20] == 0) { goto L_1791940; }
L_1791924:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x1791930ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1791938ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1791924; }
L_1791940:;
    g_ld64_u(c, 0x3260u);
    g_st64_u(c, 0x327fu);
    if (c->x[0] == 0) { goto L_1791950; }
    c->x[30] = 0x1791950ull; f_19935d8(c);
L_1791950:;
    g_addi64(c, 0x40260u);
    c->x[30] = 0x1791958ull; f_1993608(c);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x1791960ull; f_1993608(c);
    g_addi64(c, 0x10260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993608(c));
}
void f_1791974(Cpu *c) {
    FN_ENTER(0x1791974ull);
L_1791974:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1791988ull; f_17918c8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1791998(Cpu *c) {
    FN_ENTER(0x1791998ull);
L_1791998:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d14u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_mov64(c, 0x35u);
    g_addi64(c, 0x1116u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_17919dc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x17919d8ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_17919dc:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_1791a64; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d7u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[23] == 0) { goto L_1791aec; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_1791a74; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1791a28ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1791a4cull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1791a60ull; f_1993678(c);
    c->x[30] = 0x1791a64ull; f_1993688(c);
L_1791a64:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_1791a74:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1791a7cull; f_19935a8(c);
L_1791a7c:;
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[24] << 3));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    g_mov64(c, 0x136u);
    c->x[23] = (uint64_t)(c->x[0] + (c->x[23] << 3));
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_ldst_s(c, 0x84ec8u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_1791aac; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_1791aac:;
    g_stp64_d(c, 0x14ed5u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { goto L_1791ad4; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_1791ad4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_1791aec:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_1791a7c;
}
void f_1791af4(Cpu *c) {
    FN_ENTER(0x1791af4ull);
L_1791af4:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld8_u(c, 0x268u);
    g_mov64(c, 0x15u);
    g_ldp64_d(c, 0x34d49u);
    g_addi64(c, 0x83e0u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x4276u);
    g_csel(c, 0x82508u);
    g_csel(c, 0x82ac1u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x1791b3cull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_1791cb0; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_1791b6c; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_1791b70; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_1791b70;
L_1791b6c:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_1791b70:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_1791cb0; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_1791cb0; }
    if (c->x[8] == 0) { goto L_1791c24; }
L_1791b88:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1791bb8; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_1791ba8; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_1791ba8:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1791cb0; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_1791c18; }
L_1791bb8:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x26au);
    g_ld64_u(c, 0x66bu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_1791c18; }
    if (c->x[2] == 0) { goto L_1791ccc; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1791c14ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1791ccc; }
L_1791c18:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1791b88; }
    goto L_1791cb0;
L_1791c24:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1791cb0; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_1791ca0; }
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x26au);
    g_ld64_u(c, 0x66bu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_1791ca0; }
    if (c->x[2] == 0) { goto L_1791ccc; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1791c9cull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1791ccc; }
L_1791ca0:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1791c24; }
    goto L_1791cb4;
L_1791cb0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1791cb4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_1791ccc:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_1791cb4;
}
void f_1791cd4(Cpu *c) {
    FN_ENTER(0x1791cd4ull);
L_1791cd4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_1791d10; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_1791d0c; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1791d04ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_1791d10;
L_1791d0c:;
    g_mov64(c, 0x34u);
L_1791d10:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_1791d28; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1791d94;
L_1791d28:;
    if (COND_CS(c)) { goto L_1791da4; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1791d44; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_1791d48;
L_1791d44:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1791d48:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_1791d7c; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1791d80;
L_1791d7c:;
    c->x[30] = 0x1791d80ull; f_1993728(c);
L_1791d80:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1791da4; }
    g_mov64(c, 0x260u);
L_1791d94:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1791db4(c));
L_1791da4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1791db4(Cpu *c) {
    FN_ENTER(0x1791db4ull);
L_1791db4:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_1791e20; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_17920ec; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1791df0ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1791e04; }
    c->x[30] = 0x1791e04ull; f_19935d8(c);
L_1791e04:;
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CS(c)) { goto L_1791e38; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_1791e7c;
L_1791e20:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1791e30; }
    c->x[30] = 0x1791e30ull; f_19935d8(c);
L_1791e30:;
    g_st64_u(c, 0x67fu);
    goto L_17920cc;
L_1791e38:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_1791e40:;
    g_ld64_u(c, 0x26bu);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x4129u);
    g_ldst_x(c, 0x19b17fu);
    g_ld64_u(c, 0x26bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x57fu);
    g_ld64_u(c, 0x26bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x97fu);
    g_ld64_u(c, 0x26bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0xd7fu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1791e40; }
L_1791e7c:;
    if (c->x[8] == 0) { goto L_1791e9c; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_1791e88:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1791e88; }
L_1791e9c:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd17u);
    if (c->x[23] == 0) { goto L_17920cc; }
    g_ld64_u(c, 0x6f8u);
    c->x[22] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[22] == 0) { goto L_1791ec8; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CC(c)) { goto L_1791ecc; }
    c->x[9] = (uint64_t)(udiv64(c->x[24], c->x[20]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[9] * c->x[20]);
    goto L_1791ecc;
L_1791ec8:;
    c->x[24] = (uint64_t)(c->x[24] & c->x[21]);
L_1791ecc:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e128u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_17920cc; }
L_1791edc:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x117u);
L_1791ee4:;
    if (c->x[22] == 0) { goto L_1791fd0; }
L_1791ee8:;
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_CC(c)) { goto L_1791efc; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[20]));
    c->x[26] = (uint64_t)(c->x[26] - c->x[8] * c->x[20]);
L_1791efc:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_17920ac; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_17920bc; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1791f9c; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_1791f2c:;
    g_mov64(c, 0x109u);
    g_ldst_s(c, 0x10d12au);
    g_ld8_u(c, 0x42ebu);
    g_ld64_u(c, 0xeecu);
    c->x[13] = (uint64_t)(ROR64(c->x[11], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x1u));
    g_csel(c, 0x831a2u);
    g_ld64_u(c, 0x52cu);
    c->x[13] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x831acu);
    g_addsub_rs(c, 0x1b05fu);
    if (COND_NE(c)) { goto L_1791f9c; }
    if (c->x[2] == 0) { goto L_1791f90; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x1791f88ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1791f9c; }
    g_ld64_u(c, 0x368u);
L_1791f90:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1791f2c; }
L_1791f9c:;
    g_ld64_u(c, 0x368u);
    g_st64_u(c, 0x328u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(ROR64(c->x[26], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1ba508u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x368u);
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x1ba508u);
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1791ee8; }
    goto L_17920cc;
L_1791fd0:;
    g_ld64_u(c, 0x6e8u);
    c->x[26] = (uint64_t)(c->x[8] & c->x[21]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_17920ac; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_17920bc; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1792078; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_1792008:;
    g_mov64(c, 0x109u);
    g_ldst_s(c, 0x10d12au);
    g_ld8_u(c, 0x42ebu);
    g_ld64_u(c, 0xeecu);
    c->x[13] = (uint64_t)(ROR64(c->x[11], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x1u));
    g_csel(c, 0x831a2u);
    g_ld64_u(c, 0x52cu);
    c->x[13] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x831acu);
    g_addsub_rs(c, 0x1b05fu);
    if (COND_NE(c)) { goto L_1792078; }
    if (c->x[2] == 0) { goto L_179206c; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x1792064ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1792078; }
    g_ld64_u(c, 0x368u);
L_179206c:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1792008; }
L_1792078:;
    g_ld64_u(c, 0x368u);
    g_st64_u(c, 0x328u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(ROR64(c->x[26], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1ba508u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x368u);
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x1ba508u);
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1791fd0; }
    goto L_17920cc;
L_17920ac:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1791ee4; }
    goto L_17920cc;
L_17920bc:;
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x358u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1791edc; }
L_17920cc:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_17920ec:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x17920fcull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1792120ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1792134ull; f_1993678(c);
    c->x[30] = 0x1792138ull; f_1993688(c);
    TAIL_CALL(f_1792138(c));
}
void f_1792138(Cpu *c) {
    FN_ENTER(0x1792138ull);
L_1792138:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = 0x1c96ffcull;
    g_mov64(c, 0x13u);
    c->x[30] = 0x1792154ull; f_19939a8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_17921d0; }
    c->x[1] = 0x1c96facull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1792168ull; f_19939a8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_17921e4; }
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x1792174ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25fa560u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x1792194ull; f_1993638(c);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x1769fu);
    g_st64_u(c, 0x2a9fu);
    g_st32_u(c, 0x5a9fu);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0xf53ffu);
    g_stp64_d(c, 0xb53ffu);
    g_ldst_s(c, 0x20cc1fu);
    g_stp64_d(c, 0x2153ffu);
    g_stp64_d(c, 0x1d53ffu);
    g_stp64_d(c, 0x1953ffu);
    c->x[30] = 0x17921c4ull; f_1993828(c);
    g_st8_u(c, 0x1729fu);
    g_st64_u(c, 0x269fu);
    goto L_17921f4;
L_17921d0:;
    c->x[0] = (uint32_t)(0xb0u);
    c->x[30] = 0x17921d8ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x17921e0ull; f_157e5ec(c);
    goto L_17921f4;
L_17921e4:;
    c->x[0] = (uint32_t)(0xb0u);
    c->x[30] = 0x17921ecull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x17921f4ull; f_168e7f0(c);
L_17921f4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1792204(Cpu *c) {
    FN_ENTER(0x1792204ull);
L_1792204:;
    v_stp_p(c, 0x3c3fd4bu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fa560u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    v_bin_p(c, 0x38c68u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38849u | ((uint32_t)VOP_ORR << 18));
    g_ldst_s(c, 0x84c08u);
    v_bin_p(c, 0x3842au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800bu | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x54u);
    c->x[30] = 0x1792244ull; f_1993638(c);
    g_ldst_s(c, 0x20ce7fu);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    v_st_u(c, 0x28a6bu);
    g_stp64_d(c, 0x34fffu);
    v_st_u(c, 0x2aa69u);
    v_st_u(c, 0x2ca6au);
    v_st_u(c, 0x2ea68u);
    g_st8_u(c, 0xf67fu);
    g_st64_u(c, 0x1a7fu);
    g_st32_u(c, 0x3a7fu);
    g_stp64_d(c, 0x74fffu);
    g_stp64_d(c, 0x114fffu);
    g_stp64_d(c, 0x194fffu);
    c->x[30] = 0x1792280ull; f_1993828(c);
    g_st8_u(c, 0xf27fu);
    g_st64_u(c, 0x167fu);
    v_ldp_p(c, 0x137d09u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    v_ldp_p(c, 0x42fd4bu);
    return;
}
void f_179229c(Cpu *c) {
    FN_ENTER(0x179229cull);
L_179229c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2275u);
    if (c->x[21] == 0) { goto L_1792374; }
    g_ldp64_d(c, 0x15516u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_1792340; }
    c->x[20] = 0x1c8c1a0ull;
L_17922d0:;
    c->x[30] = 0x17922d4ull; f_1793520(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x17922e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x17922f8ull; f_19935f8(c);
    g_ld64_u(c, 0x2c2u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1792308ull; f_1793d10(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1792310ull; f_1993608(c);
    g_ld64_u(c, 0x2d5u);
    if (c->x[21] == 0) { goto L_1792328; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1792320ull; f_177dc50(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1792328ull; f_19935d8(c);
L_1792328:;
    g_ld64_u(c, 0x2275u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_17922d0; }
    if (c->x[21] == 0) { goto L_1792374; }
L_1792340:;
    g_ld64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_179236c; }
    g_addsub_rs(c, 0x182dfu);
    if (COND_EQ(c)) { goto L_1792368; }
    g_addi64(c, 0x86c8u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[22] + c->x[8]);
    g_st64_u(c, 0x6a8u);
L_1792368:;
    c->x[30] = 0x179236cull; f_19935d8(c);
L_179236c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1792374ull; f_19935d8(c);
L_1792374:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1792388(Cpu *c) {
    FN_ENTER(0x1792388ull);
L_1792388:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25fa000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2b108u);
    g_ld64_u(c, 0x2274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_1792424; }
    g_ldp64_d(c, 0x15116u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_17923f0; }
L_17923c0:;
    g_ld64_u(c, 0x2d5u);
    if (c->x[21] == 0) { goto L_17923dc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x17923d0ull; f_177dc50(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x17923d8ull; f_19935d8(c);
    g_ld64_u(c, 0x2274u);
L_17923dc:;
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_17923c0; }
    if (c->x[20] == 0) { goto L_1792424; }
L_17923f0:;
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_179241c; }
    g_addsub_rs(c, 0x182dfu);
    if (COND_EQ(c)) { goto L_1792418; }
    g_addi64(c, 0x86c8u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[22] + c->x[8]);
    g_st64_u(c, 0x688u);
L_1792418:;
    c->x[30] = 0x179241cull; f_19935d8(c);
L_179241c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1792424ull; f_19935d8(c);
L_1792424:;
    g_addi64(c, 0x20260u);
    c->x[30] = 0x179242cull; f_1993608(c);
    g_addi64(c, 0x8260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1993608(c));
}
void f_1792440(Cpu *c) {
    FN_ENTER(0x1792440ull);
L_1792440:;
    v_st_u(c, 0x38800u);
    v_st_u(c, 0x3a802u);
    v_st_u(c, 0x3c801u);
    v_st_u(c, 0x3e803u);
    return;
}
void f_1792454(Cpu *c) {
    FN_ENTER(0x1792454ull);
L_1792454:;
    g_addi64(c, 0x707ffu);
    v_stp_p(c, 0x237d09u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_st32_u(c, 0x8a88u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_stp32_d(c, 0x315317u);
    c->x[8] = (uint32_t)((uint32_t)c->x[7] & 0x1u);
    g_mov64(c, 0x2c0u);
    g_stp32_d(c, 0x355275u);
    g_stp64_d(c, 0xf5056u);
    g_st8_u(c, 0x17688u);
    fp_fromint_s(c, 8, (uint32_t)c->x[23], 32, 0, 0);
    c->x[30] = 0x17924b0ull; f_177e098(c);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    g_mov64(c, 0x2c0u);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_DIV << 15));
    fp_imm_s(c, 8, 0u);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_ADD << 15));
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[23]);
    fp_fromint_s(c, 9, (uint32_t)c->x[8], 32, 0, 0);
    v_st_u(c, 0x38a80u);
    c->x[30] = 0x17924d4ull; f_177e098(c);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    g_mov64(c, 0x2c0u);
    fp_op_p(c, 0x120u | ((uint32_t)FOP_DIV << 15));
    fp_fromint_s(c, 9, (uint32_t)c->x[24], 32, 0, 0);
    v_st_u(c, 0x3aa80u);
    c->x[30] = 0x17924ecull; f_177e090(c);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    g_mov64(c, 0x2c0u);
    fp_op_p(c, 0x120u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_ADD << 15));
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[24]);
    fp_fromint_s(c, 8, (uint32_t)c->x[8], 32, 0, 0);
    v_st_u(c, 0x3ca80u);
    c->x[30] = 0x179250cull; f_177e090(c);
    fp_fromint_s(c, 2, (uint32_t)c->x[0], 32, 0, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_fromint_s(c, 0, (uint32_t)c->x[21], 32, 0, 0);
    v_ld_u(c, 0x1d4903u);
    fp_fromint_s(c, 1, (uint32_t)c->x[19], 32, 0, 0);
    fp_op_p(c, 0x902u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0xc00u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x2697u);
    v_st_u(c, 0x42a81u);
    v_stp_p(c, 0xf95002u);
    if (c->x[23] == 0) { goto L_1792550; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1792544ull; f_177dc50(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x179254cull; f_19935d8(c);
    g_st64_u(c, 0x269fu);
L_1792550:;
    c->x[0] = (uint32_t)(0xb0u);
    c->x[30] = 0x1792558ull; f_19935a8(c);
    g_ldp64_d(c, 0x958c8u);
    g_mov64(c, 0x17u);
    g_ldp32_d(c, 0xb58e5u);
    (void)(logic64(c, c->x[6] & 0xff00000000ull));
    g_addi64(c, 0x302c1u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x207feau);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_st8_u(c, 0x63eau);
    g_st64_u(c, 0xbffu);
    g_st32_u(c, 0xbe9u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x1792594ull; f_177dc20(c);
    g_st64_u(c, 0x2697u);
    v_ldp_p(c, 0x237d09u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_17925b4(Cpu *c) {
    FN_ENTER(0x17925b4ull);
L_17925b4:;
    g_ld32_u(c, 0x6000u);
    return;
}
void f_17925bc(Cpu *c) {
    FN_ENTER(0x17925bcull);
L_17925bc:;
    g_ld32_u(c, 0x6400u);
    return;
}
void f_17925c4(Cpu *c) {
    FN_ENTER(0x17925c4ull);
L_17925c4:;
    g_ld32_u(c, 0x6800u);
    return;
}
void f_17925cc(Cpu *c) {
    FN_ENTER(0x17925ccull);
L_17925cc:;
    g_ld32_u(c, 0x6c00u);
    return;
}
void f_17925d4(Cpu *c) {
    FN_ENTER(0x17925d4ull);
L_17925d4:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x38800u);
    (void)(logic32(c, (uint32_t)c->x[1] & 0x1u));
    v_ld_u(c, 0x466901u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    fp_csel_s(c, COND_NE(c), 0, 1, 0);
    return;
}
void f_17925f0(Cpu *c) {
    FN_ENTER(0x17925f0ull);
L_17925f0:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3a800u);
    (void)(logic32(c, (uint32_t)c->x[1] & 0x1u));
    v_ld_u(c, 0x468901u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    fp_csel_s(c, COND_NE(c), 0, 1, 0);
    return;
}
void f_179260c(Cpu *c) {
    FN_ENTER(0x179260cull);
L_179260c:;
    v_stp_p(c, 0x3d3fd09u);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x1792634u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x179264cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    fp_op_p(c, 0x129u | ((uint32_t)FOP_SUB << 15));
    rt_blr(c, 8, 0x1792664u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_dp1_p(c, 0x5101u);
    g_ld64_u(c, 0xbf3u);
    v_ld_u(c, 0x1d4902u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2422u | ((uint32_t)FOP_MUL << 15));
    g_ldp64_d(c, 0x97fddu);
    fp_op_p(c, 0x40u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x32fd09u);
    return;
}
void f_179268c(Cpu *c) {
    FN_ENTER(0x179268cull);
L_179268c:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3c800u);
    (void)(logic32(c, (uint32_t)c->x[1] & 0x1u));
    v_ld_u(c, 0x466901u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    fp_csel_s(c, COND_NE(c), 0, 1, 0);
    return;
}
void f_17926a8(Cpu *c) {
    FN_ENTER(0x17926a8ull);
L_17926a8:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3e800u);
    (void)(logic32(c, (uint32_t)c->x[1] & 0x1u));
    v_ld_u(c, 0x468901u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    fp_csel_s(c, COND_NE(c), 0, 1, 0);
    return;
}
void f_17926c4(Cpu *c) {
    FN_ENTER(0x17926c4ull);
L_17926c4:;
    v_stp_p(c, 0x3d3fd09u);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)(0u | 0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x17926ecu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x1792704u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    fp_op_p(c, 0x129u | ((uint32_t)FOP_SUB << 15));
    rt_blr(c, 8, 0x179271cu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_dp1_p(c, 0x5101u);
    g_ld64_u(c, 0xbf3u);
    v_ld_u(c, 0x1d4902u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2422u | ((uint32_t)FOP_MUL << 15));
    g_ldp64_d(c, 0x97fddu);
    fp_op_p(c, 0x40u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x32fd09u);
    return;
}
void f_1792744(Cpu *c) {
    FN_ENTER(0x1792744ull);
L_1792744:;
    v_ld_u(c, 0x821u);
    v_ld_u(c, 0x840u);
    fp_cmp_p(c, 0x1u);
    if (COND_PL(c)) { goto L_179277c; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x466900u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x468901u);
    v_st_u(c, 0x820u);
    v_ld_u(c, 0x840u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x840u);
    return;
L_179277c:;
    if (COND_LE(c)) { goto L_17927a4; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x466901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x468901u);
    v_st_u(c, 0x840u);
    v_ld_u(c, 0x820u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x820u);
L_17927a4:;
    return;
}
void f_17927a8(Cpu *c) {
    FN_ENTER(0x17927a8ull);
L_17927a8:;
    g_addi64(c, 0x8001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_17927b4(Cpu *c) {
    FN_ENTER(0x17927b4ull);
L_17927b4:;
    g_ld64_u(c, 0x1c00u);
    TAIL_CALL(f_177e098(c));
}
void f_17927bc(Cpu *c) {
    FN_ENTER(0x17927bcull);
L_17927bc:;
    g_ld64_u(c, 0x1c00u);
    TAIL_CALL(f_177e090(c));
}
void f_17927c4(Cpu *c) {
    FN_ENTER(0x17927c4ull);
L_17927c4:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2a74u);
    g_ld64_u(c, 0x4669u);
    if (c->x[20] == 0) { goto L_179280c; }
    g_ldp64_d(c, 0x15148u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d55fu);
    if (COND_LS(c)) { goto L_1792880; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_addi64(c, 0x8c26au);
    goto L_1792894;
L_179280c:;
    g_ld64_u(c, 0x2274u);
    g_ldp64_d(c, 0x1516au);
    c->x[8] = (uint64_t)(0ull | 0x100000000ull);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 32));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[8], 32) & 0xffffffffull));
    c->x[10] = (uint64_t)(c->x[11] - c->x[10]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    c->x[11] = (uint64_t)(udiv64(c->x[8], c->x[10]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[11] * c->x[10]);
    g_st32_u(c, 0x8a68u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_1792964; }
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_ldp64_d(c, 0x15128u);
    g_ld64_u(c, 0x1e75u);
    g_ldp32_d(c, 0x314ef6u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1e13fu);
    if (COND_HI(c)) { goto L_1792868; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1792864ull; f_19936b8(c);
    g_ld64_u(c, 0x288u);
L_1792868:;
    g_ldst_x(c, 0x5be103u);
    g_ld8_u(c, 0x17664u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    goto L_1792950;
L_1792880:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1792888ull; f_19936b8(c);
    g_mov64(c, 0x26au);
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x8cd949u);
L_1792894:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[21] << 3));
    g_ldp32_d(c, 0x12115u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x149u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_17928cc; }
    g_ld8_u(c, 0x17268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1792964; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_1792978(c));
L_17928cc:;
    g_ld64_u(c, 0x2a74u);
    g_ldp64_d(c, 0x15149u);
    g_lds_u(c, 0x1808a68u);
    g_addi64(c, 0x1108u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(udiv64(c->x[8], c->x[9]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[10] * c->x[9]);
    g_stp32_d(c, 0x454fe8u);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_ldp64_d(c, 0x15128u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d93fu);
    if (COND_HI(c)) { goto L_1792914; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1792910ull; f_19936b8(c);
    g_ld64_u(c, 0x288u);
L_1792914:;
    c->x[9] = (uint64_t)(ROR64(c->x[22], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1b2508u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_EQ(c)) { goto L_1792964; }
    if (((c->x[8] >> 31) & 1) != 0) { goto L_1792964; }
    g_ld64_u(c, 0x226au);
    g_ldp64_d(c, 0x12949u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1792964; }
    g_ld64_u(c, 0x1e60u);
    g_ldp32_d(c, 0x314c41u);
    g_ldst_x(c, 0x5ba123u);
    g_ld8_u(c, 0x17664u);
L_1792950:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_177dd80(c));
L_1792964:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1792978(Cpu *c) {
    FN_ENTER(0x1792978ull);
L_1792978:;
    g_addi64(c, 0xf07ffu);
    v_st_u(c, 0x1cfeau);
    v_stp_p(c, 0x837d09u);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x2b14u);
    g_ld64_u(c, 0x4709u);
    g_ldp64_d(c, 0x15148u);
    c->x[11] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[11], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d57fu);
    if (COND_LS(c)) { goto L_17929d0; }
    c->x[19] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_mov64(c, 0x10bu);
    goto L_17929e8;
L_17929d0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x17929d8ull; f_19936b8(c);
    g_ld64_u(c, 0x28bu);
    g_ld64_u(c, 0x2b14u);
    g_ldp32_d(c, 0x456269u);
    g_ldp64_d(c, 0x15148u);
L_17929e8:;
    c->x[11] = (uint64_t)(c->x[11] + (c->x[21] << 3));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    g_lds_u(c, 0x1800176u);
    v_ld_u(c, 0x2968u);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[11] = (uint64_t)(udiv64(c->x[11], c->x[10]));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[11] * (uint32_t)c->x[10]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_addsub_rs(c, 0x1d55fu);
    if (COND_HI(c)) { goto L_1792a24; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1792a20ull; f_19936b8(c);
    g_ld64_u(c, 0x288u);
L_1792a24:;
    c->x[9] = (uint64_t)(ROR64(c->x[21], 61) & 0xfffffffffffffff8ull);
    g_ld64_u(c, 0x2315u);
    g_ldst_x(c, 0x1d2514u);
    g_ldp64_d(c, 0x15528u);
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d95fu);
    if (COND_LS(c)) { goto L_1792a4c; }
    g_mov64(c, 0x10au);
    goto L_1792a60;
L_1792a4c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1792a54ull; f_19936b8(c);
    g_ld64_u(c, 0x2aau);
    g_ld64_u(c, 0x2315u);
    g_ldp64_d(c, 0x15528u);
L_1792a60:;
    g_ldst_x(c, 0x5bd94au);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d13fu);
    g_st64_u(c, 0xfeau);
    if (COND_HI(c)) { goto L_1792a84; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1792a80ull; f_19936b8(c);
    g_ld64_u(c, 0x2a8u);
L_1792a84:;
    g_ld64_u(c, 0x1f00u);
    g_ld32_u(c, 0x5409u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_1792d84; }
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 8, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_fromint_d(c, 1, (uint32_t)c->x[19], 32, 0, 0);
    g_addi64(c, 0x5d313u);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_DIV << 15));
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100028u | ((uint32_t)FOP_SUB << 15));
    g_ldst_x(c, 0x5bd108u);
    g_st64_u(c, 0x1ff3u);
    g_stp64_d(c, 0x17d18u);
    fp_op_p(c, 0x102029u | ((uint32_t)FOP_SUB << 15));
    c->x[21] = (uint32_t)(0u | 0u);
L_1792ac4:;
    g_ld64_u(c, 0xfe0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1792ad0ull; f_177e084(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x7e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1792ae0ull; f_177e084(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x2700u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1792af0ull; f_177e084(c);
    g_mov64(c, 0x19u);
    if (c->x[23] == 0) { goto L_1792d8c; }
    if (c->x[20] == 0) { goto L_1792d8c; }
    g_ldp32_d(c, 0x356128u);
    g_st32_u(c, 0x17f5u);
    c->x[8] = (uint32_t)((uint32_t)((int32_t)(uint32_t)c->x[8] >> ((uint32_t)c->x[21] & 31)));
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)((uint32_t)((int32_t)(uint32_t)c->x[9] >> ((uint32_t)c->x[21] & 31)));
    g_st32_u(c, 0x2be8u);
    c->x[30] = 0x1792b1cull; f_108f914(c);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1792b28ull; f_108f914(c);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x27f4u);
    c->x[30] = 0x1792b38ull; f_108f914(c);
    c->x[8] = 0x1d02ef8ull;
    g_mov64(c, 0x109u);
    g_ldp64_d(c, 0x12528u);
    g_stp64_d(c, 0x197d28u);
    c->x[8] = 0x1cd781cull;
    g_mov64(c, 0x109u);
    g_ldp64_d(c, 0x12528u);
    g_stp64_d(c, 0x157d28u);
    g_ld64_u(c, 0xfe8u);
    g_ld32_u(c, 0x1908u);
    g_addsub_is(c, 0x291fu);
    g_addi64(c, 0x603e8u);
    g_addi64(c, 0x503e9u);
    g_csel(c, 0x82135u);
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_1792d50; }
    g_ld32_u(c, 0x2be8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_1792d50; }
    g_ld32_u(c, 0x2be8u);
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x27f6u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 30) & 0xfffffffcu);
    g_st32_u(c, 0x47e8u);
L_1792ba4:;
    g_ld32_u(c, 0x2bf8u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[13] * (uint32_t)c->x[24]);
    g_st32_u(c, 0x37e8u);
    g_ld8_u(c, 0x268u);
    c->x[14] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[13]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x25a9u);
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[9], 30) & 0xfffffffcu);
    g_stp32_d(c, 0x177e8du);
    goto L_1792bec;
L_1792bd0:;
    g_ldp32_d(c, 0xcd75d6u);
    g_ld32_u(c, 0x47e8u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[8]);
    g_ld64_u(c, 0x1fe8u);
    g_ld8_u(c, 0x108u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x4u);
L_1792bec:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_stp32_d(c, 0xcd75d6u);
    if ((uint32_t)c->x[8] != 0) { goto L_1792c04; }
    g_ld32_u(c, 0x37e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[8]);
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[8], 30) & 0xfffffffcu);
L_1792c04:;
    g_ld32_u(c, 0x2a8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[8]);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1792c14ull; f_1092880(c);
    g_ld32_u(c, 0x6a8u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[8]);
    c->x[30] = 0x1792c28ull; f_1092880(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    fp_fromint_d(c, 0, (uint32_t)c->x[8], 32, 1, 0);
    g_ld32_u(c, 0x6a8u);
    g_ld64_u(c, 0x27f3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[8]);
    fp_op_p(c, 0x10010au | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1792c48ull; f_1092880(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_mov64(c, 0x2e0u);
    fp_fromint_d(c, 0, (uint32_t)c->x[8], 32, 1, 0);
    g_ld32_u(c, 0xaa8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[8]);
    fp_op_p(c, 0x100121u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100540u | ((uint32_t)FOP_ADD << 15));
    c->x[27] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    c->x[30] = 0x1792c6cull; f_1092880(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_mov64(c, 0x260u);
    fp_fromint_d(c, 0, (uint32_t)c->x[8], 32, 1, 0);
    g_ld32_u(c, 0xaa8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[8]);
    fp_op_p(c, 0x10010au | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1792c88ull; f_1092880(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_mov64(c, 0x2e0u);
    fp_fromint_d(c, 0, (uint32_t)c->x[8], 32, 1, 0);
    g_ld32_u(c, 0xea8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[8]);
    fp_op_p(c, 0x100121u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100540u | ((uint32_t)FOP_ADD << 15));
    c->x[28] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    c->x[30] = 0x1792cacull; f_1092880(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_mov64(c, 0x260u);
    fp_fromint_d(c, 0, (uint32_t)c->x[8], 32, 1, 0);
    g_ld32_u(c, 0xea8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[8]);
    fp_op_p(c, 0x10010au | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1792cc8ull; f_1092880(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_mov64(c, 0x320u);
    fp_fromint_d(c, 0, (uint32_t)c->x[8], 32, 1, 0);
    g_ld32_u(c, 0xea8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[22]);
    fp_op_p(c, 0x100121u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100540u | ((uint32_t)FOP_ADD << 15));
    c->x[2] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    c->x[30] = 0x1792cecull; f_10928e8(c);
    g_ld32_u(c, 0xaa8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[22]);
    g_mov64(c, 0x320u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[30] = 0x1792d00ull; f_10928e8(c);
    g_ld32_u(c, 0x6a8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[22]);
    g_mov64(c, 0x320u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x1792d14ull; f_10928e8(c);
    g_ld32_u(c, 0x2a8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[22]);
    g_mov64(c, 0x320u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x1792d28ull; f_10928e8(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    if ((uint32_t)c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_1792bd0; }
    g_ldp32_d(c, 0x177e8du);
    g_ld32_u(c, 0x47e8u);
    g_ld32_u(c, 0x27f6u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    g_ld64_u(c, 0x1ff3u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x159bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1792ba4; }
L_1792d50:;
    g_ld32_u(c, 0x2be8u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[22] * (uint32_t)c->x[8]);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[8], 30) & 0xfffffffcu);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1792d64ull; f_108f914(c);
    g_ld64_u(c, 0x3f8u);
    g_ld64_u(c, 0x1f00u);
    g_ld32_u(c, 0x17f5u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_ld32_u(c, 0x5408u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1792ac4; }
    goto L_1792d90;
L_1792d84:;
    g_addi64(c, 0x5d313u);
    goto L_1792d90;
L_1792d8c:;
    g_ld64_u(c, 0x1f00u);
L_1792d90:;
    v_ldp_p(c, 0x837d09u);
    v_ld_u(c, 0x1cfeau);
    g_ldp32_d(c, 0x316041u);
    g_ld64_u(c, 0x2703u);
    g_ld8_u(c, 0x264u);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    TAIL_CALL(f_177dd80(c));
}
void f_1792dc4(Cpu *c) {
    FN_ENTER(0x1792dc4ull);
L_1792dc4:;
    g_ld64_u(c, 0x2008u);
    if (c->x[8] == 0) { goto L_1792ddc; }
    g_ldp64_d(c, 0x12109u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    return;
L_1792ddc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1792de4(Cpu *c) {
    FN_ENTER(0x1792de4ull);
L_1792de4:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x1c07ffu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2ad4u);
    g_mov64(c, 0x33u);
    if (c->x[20] == 0) { goto L_1792e50; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_1792e44; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1792e40; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x688u);
L_1792e40:;
    c->x[30] = 0x1792e44ull; f_19935d8(c);
L_1792e44:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1792e4cull; f_19935d8(c);
    g_st64_u(c, 0x2adfu);
L_1792e50:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_st64_u(c, 0x46dfu);
    c->x[30] = 0x1792e5cull; f_19935a8(c);
    g_stp64_d(c, 0x303ffu);
    g_mov64(c, 0x17u);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x903e8u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x903f4u);
    c->x[30] = 0x1792e78ull; f_139f07c(c);
    g_ld8_u(c, 0x243e8u);
    g_ld64_u(c, 0x53e9u);
    c->x[10] = (uint64_t)(c->x[20] | 0x4ull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82549u);
    g_ld32_u(c, 0x129u);
    g_addsub_is(c, 0x4693fu);
    if (COND_NE(c)) { goto L_1792f14; }
    g_ld64_u(c, 0x4fe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82508u);
    g_addi64(c, 0x1503u);
    g_addi64(c, 0xb03e0u);
    g_addi64(c, 0x903e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x903e4u);
    c->x[30] = 0x1792ec0ull; f_1993af8(c);
    g_ld8_u(c, 0x243e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1792ed4; }
    g_st32_u(c, 0x97ffu);
    g_st8_u(c, 0x243ffu);
    goto L_1792ee0;
L_1792ed4:;
    g_ld64_u(c, 0x53e8u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x4fffu);
L_1792ee0:;
    g_addi64(c, 0x903e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1792eecull; f_1993798(c);
    g_ldp64_d(c, 0x2f7d09u);
    g_addi64(c, 0xb03e0u);
    g_stp64_d(c, 0x2f7fffu);
    g_stp64_d(c, 0x277d09u);
    g_ld64_u(c, 0x5be8u);
    g_st64_u(c, 0x5bffu);
    g_st64_u(c, 0x4be8u);
    c->x[30] = 0x1792f0cull; f_1993608(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x172c8u);
L_1792f14:;
    c->x[1] = (uint32_t)(0x2cu);
    g_addi64(c, 0x783e8u);
    g_addi64(c, 0x903e0u);
    c->x[30] = 0x1792f24ull; f_139fd54(c);
    g_ldp64_d(c, 0x1f7d15u);
    g_addsub_rs(c, 0x1a2bfu);
    g_st64_u(c, 0x7f6u);
    if (COND_EQ(c)) { goto L_179328c; }
    g_addi64(c, 0x82e9u);
    g_st64_u(c, 0x13e9u);
    g_ld64_r(c, 9, 0x25ea8d0u);
    g_addi64(c, 0xb03e8u);
    g_addi64(c, 0x7810au);
    g_addi64(c, 0x10118u);
    g_addi64(c, 0x50119u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0x1beau);
    g_st64_u(c, 0xfe8u);
    g_ld64_r(c, 8, 0x25ec310u);
    g_st64_u(c, 0x17f7u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xbe8u);
L_1792f74:;
    g_addi64(c, 0x603e8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1792f80ull; f_139f07c(c);
    g_ld8_u(c, 0x183e8u);
    g_ld64_u(c, 0x37e9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82548u);
    if (c->x[8] == 0) { goto L_1793270; }
    g_addi64(c, 0x603e0u);
    c->x[1] = (uint32_t)(0x2au);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1792fa8ull; f_1993be8(c);
    g_mov64(c, 0x1cu);
    g_addsub_is(c, 0x279fu);
    if (COND_EQ(c)) { goto L_1793174; }
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x603e1u);
    g_addi64(c, 0x603e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x383u);
    c->x[30] = 0x1792fccull; f_1993af8(c);
    g_ld64_r(c, 8, 0x25ec300u);
    g_ld64_u(c, 0x1bf7u);
    g_addi64(c, 0x18109u);
    g_addi64(c, 0x40116u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    g_st64_u(c, 0x1fe9u);
    g_st64_u(c, 0x97f6u);
    g_stp64_d(c, 0x2d7fe9u);
    c->x[30] = 0x1792ff8ull; f_19937c8(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0xdbffu);
    g_mov64(c, 0x300u);
    g_st32_u(c, 0x1bbe8u);
    g_ld64_r(c, 8, 0x25ec308u);
    g_addi64(c, 0x1811bu);
    g_addi64(c, 0x4011au);
    g_st64_u(c, 0x5bfbu);
    g_st64_u(c, 0x97fau);
    c->x[30] = 0x1793024ull; f_19937d8(c);
    g_ld64_r(c, 8, 0x25ea8d0u);
    g_addi64(c, 0x10114u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x63f4u);
    g_stp64_d(c, 0x567ffu);
    g_stp64_d(c, 0x167ffu);
    g_st32_u(c, 0x123e8u);
    c->x[30] = 0x1793050ull; f_10184ac(c);
    g_addi64(c, 0xb03e0u);
    g_addi64(c, 0xac3e1u);
    c->x[30] = 0x179305cull; f_19939b8(c);
    g_ld32_u(c, 0xafe8u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0x5bfbu);
    g_st64_u(c, 0x97fau);
    g_st32_u(c, 0x47e8u);
    g_st64_u(c, 0x63f4u);
    c->x[30] = 0x1793078ull; f_1993608(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1793080ull; f_19937f8(c);
    g_ld64_r(c, 8, 0x25ec310u);
    g_addi64(c, 0x8113u);
    g_addi64(c, 0xb03e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1793098ull; f_1993938(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x17930a0ull; f_1993818(c);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x17930a8ull; f_1993608(c);
    g_addi64(c, 0x1382u);
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x603e1u);
    g_addi64(c, 0x603e4u);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    c->x[30] = 0x17930c0ull; f_1993af8(c);
    g_ld64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x17fcu);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    g_st64_u(c, 0x97f6u);
    g_stp64_d(c, 0x2d7fe8u);
    c->x[30] = 0x17930dcull; f_19937c8(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0xdbffu);
    g_st32_u(c, 0x1bbe8u);
    g_st64_u(c, 0x5bfbu);
    g_st64_u(c, 0x97fau);
    c->x[30] = 0x17930f8ull; f_19937d8(c);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x63f4u);
    g_stp64_d(c, 0x567ffu);
    g_stp64_d(c, 0x167ffu);
    g_st32_u(c, 0x123e8u);
    c->x[30] = 0x1793118ull; f_10184ac(c);
    g_addi64(c, 0xb03e0u);
    g_addi64(c, 0xac3e1u);
    c->x[30] = 0x1793124ull; f_19939b8(c);
    g_ld32_u(c, 0xaff6u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0x5bfbu);
    g_st64_u(c, 0x97fau);
    g_st64_u(c, 0x63f4u);
    c->x[30] = 0x179313cull; f_1993608(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1793144ull; f_19937f8(c);
    g_addi64(c, 0xb03e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1793150ull; f_1993938(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1793158ull; f_1993818(c);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x1793160ull; f_1993608(c);
    g_ld32_u(c, 0x47e8u);
    g_stp32_d(c, 0x597ec8u);
    g_mov64(c, 0x397u);
    g_ldp64_d(c, 0x37128u);
    goto L_1793240;
L_1793174:;
    g_ld64_r(c, 8, 0x25ec300u);
    g_ld64_u(c, 0x1bf6u);
    g_mov64(c, 0x109u);
    g_addi64(c, 0x18128u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x2d7fe8u);
    g_addi64(c, 0x40128u);
    g_mov64(c, 0x301u);
    g_st64_u(c, 0x97e8u);
    c->x[30] = 0x17931a0ull; f_19937c8(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0xdbffu);
    g_mov64(c, 0x300u);
    g_st32_u(c, 0x1bbe8u);
    g_ld64_r(c, 8, 0x25ec308u);
    g_addi64(c, 0x18113u);
    g_addi64(c, 0x40114u);
    g_st64_u(c, 0x5bf3u);
    g_st64_u(c, 0x97f4u);
    c->x[30] = 0x17931ccull; f_19937d8(c);
    g_ld64_u(c, 0xffau);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x603e1u);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x63fau);
    g_stp64_d(c, 0x567ffu);
    g_stp64_d(c, 0x167ffu);
    g_st32_u(c, 0x123e8u);
    c->x[30] = 0x17931f0ull; f_10184ac(c);
    g_addi64(c, 0xb03e0u);
    g_addi64(c, 0x483e1u);
    c->x[30] = 0x17931fcull; f_19939b8(c);
    g_st64_u(c, 0x5bf3u);
    g_ld32_u(c, 0x4bf3u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0x97f4u);
    g_st64_u(c, 0x63fau);
    c->x[30] = 0x1793214ull; f_1993608(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x179321cull; f_19937f8(c);
    g_ld64_u(c, 0xbe1u);
    g_addi64(c, 0xb03e0u);
    c->x[30] = 0x1793228ull; f_1993938(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1793230ull; f_1993818(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e9u);
    g_stp32_d(c, 0x597d13u);
    g_ldp64_d(c, 0x32528u);
L_1793240:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_1793264; }
    g_ld64_u(c, 0x5be9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x13e9u);
    g_ld64_u(c, 0x128u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x128u);
    goto L_1793270;
L_1793264:;
    g_addi64(c, 0xb03e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1793270ull; f_114e754(c);
L_1793270:;
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x1793278ull; f_1993608(c);
    g_ld64_u(c, 0x43e8u);
    g_addi64(c, 0x182b5u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1792f74; }
    goto L_1793294;
L_179328c:;
    g_addi64(c, 0x82e8u);
    g_st64_u(c, 0x13e8u);
L_1793294:;
    g_mov64(c, 0x2e8u);
    g_ldp64_d(c, 0x12100u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_17932c0; }
    c->x[9] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0x4aed3fu);
    if (COND_HI(c)) { goto L_17932c0; }
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x2917u);
    goto L_17932f4;
L_17932c0:;
    if (c->x[0] == 0) { goto L_17932ec; }
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_17932e8; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_u(c, 0x13e9u);
    g_st64_u(c, 0x128u);
L_17932e8:;
    c->x[30] = 0x17932ecull; f_19935d8(c);
L_17932ec:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x17932f4ull; f_19935d8(c);
L_17932f4:;
    g_ld64_u(c, 0x3ff3u);
    if (c->x[19] == 0) { goto L_179332c; }
    g_ld64_u(c, 0x43e8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_1793324; }
L_1793308:;
    g_addi64(c, 0x18500u);
    g_st64_u(c, 0x43e0u);
    c->x[30] = 0x1793314ull; f_1993608(c);
    g_ld64_u(c, 0x43e8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1793308; }
    g_ld64_u(c, 0x3ff3u);
L_1793324:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x179332cull; f_19935d8(c);
L_179332c:;
    g_addi64(c, 0x903e0u);
    c->x[30] = 0x1793334ull; f_1993608(c);
    g_addi64(c, 0x1c03ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_1793354(Cpu *c) {
    FN_ENTER(0x1793354ull);
L_1793354:;
    g_st32_u(c, 0x5801u);
    return;
}
void f_179335c(Cpu *c) {
    FN_ENTER(0x179335cull);
L_179335c:;
    g_ld32_u(c, 0x5800u);
    return;
}
void f_1793364(Cpu *c) {
    FN_ENTER(0x1793364ull);
L_1793364:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_179336c(Cpu *c) {
    FN_ENTER(0x179336cull);
L_179336c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x267bad8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1793388ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1793390ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1793398ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x17933a0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x17933a8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x17933b0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_17933c0(Cpu *c) {
    FN_ENTER(0x17933c0ull);
L_17933c0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x267b000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xad8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x17933f0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1793400ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x179341cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x179342cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1793448ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1793458ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1793474ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1793484ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x179349cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x17934acull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x179336cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_17934dc(Cpu *c) {
    FN_ENTER(0x17934dcull);
L_17934dc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x17934ecull; f_19935a8(c);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_stp64_d(c, 0x703ffu);
    g_stp64_d(c, 0x303ffu);
    g_st32_u(c, 0x2808u);
    g_st32_u(c, 0x5008u);
    c->x[8] = (uint64_t)(0x25fa000ull);
    g_st32_u(c, 0x1fu);
    g_stp64_d(c, 0x1103ffu);
    g_stp64_d(c, 0xd03ffu);
    g_ld64_u(c, 0x2b508u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1793520(Cpu *c) {
    FN_ENTER(0x1793520ull);
L_1793520:;
    g_ld64_r(c, 8, 0x25fa568u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1793530(Cpu *c) {
    FN_ENTER(0x1793530ull);
L_1793530:;
    g_ld32_u(c, 0x8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x9u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_1793544(Cpu *c) {
    FN_ENTER(0x1793544ull);
L_1793544:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x36u);
    g_addi64(c, 0x30275u);
    c->x[30] = 0x179357cull; f_177e128(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    g_addi64(c, 0x3f8u);
    c->x[30] = 0x1793590ull; f_1993638(c);
    g_ld8_u(c, 0x3e8u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x1bf7u);
    c->x[23] = (uint64_t)(c->x[24] | 0x4ull);
    g_addi64(c, 0x283e0u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x826e1u);
    g_ld64_u(c, 0x7e9u);
    g_csel(c, 0x82508u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x17935c0ull; f_10332e4(c);
    g_ld64_u(c, 0x1e78u);
    g_mov64(c, 0x16u);
    if (c->x[24] == 0) { goto L_179370c; }
    g_addi64(c, 0x171bu);
    c->x[8] = (uint64_t)(c->x[27] & c->x[24]);
    if (c->x[8] == 0) { goto L_17935f0; }
    g_addsub_rs(c, 0x1e2dfu);
    g_mov64(c, 0x2d9u);
    if (COND_CC(c)) { goto L_17935f4; }
    c->x[9] = (uint64_t)(udiv64(c->x[22], c->x[24]));
    c->x[25] = (uint64_t)(c->x[22] - c->x[9] * c->x[24]);
    goto L_17935f4;
L_17935f0:;
    c->x[25] = (uint64_t)(c->x[27] & c->x[22]);
L_17935f4:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5be529u);
    if (c->x[9] == 0) { goto L_179370c; }
    g_ld64_u(c, 0x13au);
    if (c->x[26] == 0) { goto L_179370c; }
    if (c->x[8] == 0) { goto L_1793694; }
L_179360c:;
    g_ld64_u(c, 0x748u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_CC(c)) { goto L_1793620; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_1793620:;
    g_addsub_rs(c, 0x1e51fu);
    if (COND_NE(c)) { goto L_179370c; }
    g_mov64(c, 0x348u);
    g_ldst_s(c, 0x10d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x3eau);
    g_ld64_u(c, 0x7ebu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_1793688; }
    if (c->x[2] == 0) { goto L_1793830; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xbeau);
    g_csel(c, 0x82ae1u);
    g_ld64_u(c, 0x134au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1793684ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1793830; }
L_1793688:;
    g_ld64_u(c, 0x35au);
    if (c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_179360c; }
    goto L_179370c;
L_1793694:;
    g_ld64_u(c, 0x748u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[27]);
    g_addsub_rs(c, 0x1e51fu);
    if (COND_NE(c)) { goto L_179370c; }
    g_mov64(c, 0x348u);
    g_ldst_s(c, 0x10d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x3eau);
    g_ld64_u(c, 0x7ebu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_1793704; }
    if (c->x[2] == 0) { goto L_1793830; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xbeau);
    g_csel(c, 0x82ae1u);
    g_ld64_u(c, 0x134au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1793700ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1793830; }
L_1793704:;
    g_ld64_u(c, 0x35au);
    if (c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_1793694; }
L_179370c:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1793714ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x102e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x1793724ull; f_1993638(c);
    g_ld32_u(c, 0x1be8u);
    g_st32_u(c, 0x2ae8u);
    g_stp64_d(c, 0x15edfu);
    g_ld64_u(c, 0x2668u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x28a61u);
    if (c->x[24] == 0) { goto L_1793754; }
    fp_fromint_s(c, 2, c->x[24], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_17937bc; }
L_1793754:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x1709u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[24])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6f1fu);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x179378cull; f_1127b44(c);
    g_ld64_u(c, 0x1e78u);
    g_addi64(c, 0x1708u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[24]);
    if (c->x[9] == 0) { goto L_17937ac; }
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_CS(c)) { goto L_17937b4; }
    g_mov64(c, 0x2d9u);
    goto L_17937bc;
L_17937ac:;
    c->x[25] = (uint64_t)(c->x[8] & c->x[22]);
    goto L_17937bc;
L_17937b4:;
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[24]));
    c->x[25] = (uint64_t)(c->x[22] - c->x[8] * c->x[24]);
L_17937bc:;
    g_ld64_u(c, 0x2a8u);
    g_ldst_x(c, 0x5be509u);
    if (c->x[9] == 0) { goto L_17937d8; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    goto L_1793824;
L_17937d8:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x40dd2au);
    g_st64_u(c, 0x2eau);
    g_st64_u(c, 0x137u);
    g_ldst_x(c, 0x59e509u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1793824; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1709u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[24]);
    if (c->x[10] == 0) { goto L_1793818; }
    g_addsub_rs(c, 0x1e11fu);
    if (COND_CC(c)) { goto L_179381c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
    goto L_179381c;
L_1793818:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_179381c:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x59a137u);
L_1793824:;
    g_ld64_u(c, 0x2668u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x2668u);
L_1793830:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1793838ull; f_1993608(c);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x8275u);
    c->x[30] = 0x1793844ull; f_177e128(c);
    g_ld64_u(c, 0xa6au);
    if (c->x[10] == 0) { goto L_1793900; }
    g_addi64(c, 0x154cu);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    c->x[13] = (uint64_t)(c->x[12] & c->x[10]);
    if (c->x[13] == 0) { goto L_1793874; }
    g_addsub_rs(c, 0x1a91fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_1793878; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[10]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[10]);
    goto L_1793878;
L_1793874:;
    c->x[9] = (uint64_t)(c->x[12] & c->x[8]);
L_1793878:;
    g_ld64_u(c, 0x2abu);
    g_ldst_x(c, 0x5ba56bu);
    if (c->x[11] == 0) { goto L_1793900; }
    g_ld64_u(c, 0x16bu);
    if (c->x[11] == 0) { goto L_1793900; }
    if (c->x[13] == 0) { goto L_17938d0; }
L_1793890:;
    g_ld64_u(c, 0x56cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_NE(c)) { goto L_17938ac; }
    g_ld32_u(c, 0x116cu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_NE(c)) { goto L_17938c4; }
    goto L_1793acc;
L_17938ac:;
    g_addsub_rs(c, 0x1a99fu);
    if (COND_CC(c)) { goto L_17938bc; }
    c->x[13] = (uint64_t)(udiv64(c->x[12], c->x[10]));
    c->x[12] = (uint64_t)(c->x[12] - c->x[13] * c->x[10]);
L_17938bc:;
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_1793900; }
L_17938c4:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1793890; }
    goto L_1793900;
L_17938d0:;
    g_ld64_u(c, 0x56au);
    c->x[13] = (uint64_t)(c->x[10] & c->x[12]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) (void)subs64(c, c->x[13], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1793900; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_17938f8; }
    g_ld32_u(c, 0x116au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_1793acc; }
L_17938f8:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_17938d0; }
L_1793900:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1793908ull; f_177e128(c);
    g_ld64_u(c, 0xa78u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[23] & 0xffffffffull));
    if (c->x[24] == 0) { goto L_17939ac; }
    g_addi64(c, 0x1709u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[24]);
    if (c->x[10] == 0) { goto L_179393c; }
    g_addsub_rs(c, 0x1e33fu);
    g_mov64(c, 0x33au);
    if (COND_CC(c)) { goto L_1793940; }
    c->x[8] = (uint64_t)(udiv64(c->x[25], c->x[24]));
    c->x[26] = (uint64_t)(c->x[25] - c->x[8] * c->x[24]);
    goto L_1793940;
L_179393c:;
    c->x[26] = (uint64_t)(c->x[9] & c->x[25]);
L_1793940:;
    g_ld64_u(c, 0x2a8u);
    g_ldst_x(c, 0x5be908u);
    if (c->x[8] == 0) { goto L_17939ac; }
    if (c->x[10] == 0) { goto L_1793984; }
L_1793950:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_17939ac; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_CC(c)) { goto L_179396c; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[24]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[24]);
L_179396c:;
    g_addsub_rs(c, 0x1e93fu);
    if (COND_NE(c)) { goto L_17939ac; }
    g_ld32_u(c, 0x1109u);
    g_addsub_rs(c, 0x15d3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1793950; }
    goto L_1793acc;
L_1793984:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_17939ac; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e95fu);
    if (COND_NE(c)) { goto L_17939ac; }
    g_ld32_u(c, 0x110au);
    g_addsub_rs(c, 0x15d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1793984; }
    goto L_1793acc;
L_17939ac:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x17939b4ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_st32_u(c, 0x12d7u);
    g_st64_u(c, 0xed4u);
    g_stp64_d(c, 0x15b3fu);
    g_ld64_u(c, 0x1268u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x14a61u);
    if (c->x[24] == 0) { goto L_17939e8; }
    fp_fromint_s(c, 2, c->x[24], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1793a58; }
L_17939e8:;
    c->x[8] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f1fu);
    if (COND_CC(c)) { goto L_1793a04; }
    g_addi64(c, 0x1709u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[24])));
    g_csel(c, 0x20ffe9u);
    goto L_1793a08;
L_1793a04:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1793a08:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1793a28ull; f_17945d0(c);
    g_ld64_u(c, 0xa78u);
    g_addi64(c, 0x1708u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[24]);
    if (c->x[9] == 0) { goto L_1793a48; }
    g_addsub_rs(c, 0x1e33fu);
    if (COND_CS(c)) { goto L_1793a50; }
    g_mov64(c, 0x33au);
    goto L_1793a58;
L_1793a48:;
    c->x[26] = (uint64_t)(c->x[8] & c->x[25]);
    goto L_1793a58;
L_1793a50:;
    c->x[8] = (uint64_t)(udiv64(c->x[25], c->x[24]));
    c->x[26] = (uint64_t)(c->x[25] - c->x[8] * c->x[24]);
L_1793a58:;
    g_ld64_u(c, 0x2a8u);
    g_ldst_x(c, 0x5be909u);
    if (c->x[9] == 0) { goto L_1793a74; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x136u);
    goto L_1793ac0;
L_1793a74:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x18dd2au);
    g_st64_u(c, 0x2cau);
    g_st64_u(c, 0x136u);
    g_ldst_x(c, 0x59e909u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1793ac0; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1709u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[24]);
    if (c->x[10] == 0) { goto L_1793ab4; }
    g_addsub_rs(c, 0x1e11fu);
    if (COND_CC(c)) { goto L_1793ab8; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
    goto L_1793ab8;
L_1793ab4:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1793ab8:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x59a136u);
L_1793ac0:;
    g_ld64_u(c, 0x1268u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1268u);
L_1793acc:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1793aec(Cpu *c) {
    FN_ENTER(0x1793aecull);
L_1793aec:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe68u);
    g_mov64(c, 0x35u);
    if (c->x[8] == 0) { goto L_1793b28; }
L_1793b14:;
    g_ld64_u(c, 0xd09u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_EQ(c)) { goto L_1793cf8; }
    g_ld64_u(c, 0x108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1793b14; }
L_1793b28:;
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x8274u);
    c->x[30] = 0x1793b34ull; f_177e128(c);
    g_ld64_u(c, 0xa78u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[23] & 0xffffffffull));
    if (c->x[24] == 0) { goto L_1793bd8; }
    g_addi64(c, 0x1709u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[24]);
    if (c->x[10] == 0) { goto L_1793b68; }
    g_addsub_rs(c, 0x1e33fu);
    g_mov64(c, 0x33au);
    if (COND_CC(c)) { goto L_1793b6c; }
    c->x[8] = (uint64_t)(udiv64(c->x[25], c->x[24]));
    c->x[26] = (uint64_t)(c->x[25] - c->x[8] * c->x[24]);
    goto L_1793b6c;
L_1793b68:;
    c->x[26] = (uint64_t)(c->x[9] & c->x[25]);
L_1793b6c:;
    g_ld64_u(c, 0x288u);
    g_ldst_x(c, 0x5be908u);
    if (c->x[8] == 0) { goto L_1793bd8; }
    if (c->x[10] == 0) { goto L_1793bb0; }
L_1793b7c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1793bd8; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_CC(c)) { goto L_1793b98; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[24]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[24]);
L_1793b98:;
    g_addsub_rs(c, 0x1e93fu);
    if (COND_NE(c)) { goto L_1793bd8; }
    g_ld32_u(c, 0x1109u);
    g_addsub_rs(c, 0x15d3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1793b7c; }
    goto L_1793cf8;
L_1793bb0:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1793bd8; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e95fu);
    if (COND_NE(c)) { goto L_1793bd8; }
    g_ld32_u(c, 0x110au);
    g_addsub_rs(c, 0x15d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1793bb0; }
    goto L_1793cf8;
L_1793bd8:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1793be0ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_st32_u(c, 0x12d7u);
    g_st64_u(c, 0xed5u);
    g_stp64_d(c, 0x15b3fu);
    g_ld64_u(c, 0x1268u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x14a61u);
    if (c->x[24] == 0) { goto L_1793c14; }
    fp_fromint_s(c, 2, c->x[24], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1793c84; }
L_1793c14:;
    c->x[8] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f1fu);
    if (COND_CC(c)) { goto L_1793c30; }
    g_addi64(c, 0x1709u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[24])));
    g_csel(c, 0x20ffe9u);
    goto L_1793c34;
L_1793c30:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1793c34:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1793c54ull; f_17945d0(c);
    g_ld64_u(c, 0xa78u);
    g_addi64(c, 0x1708u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[24]);
    if (c->x[9] == 0) { goto L_1793c74; }
    g_addsub_rs(c, 0x1e33fu);
    if (COND_CS(c)) { goto L_1793c7c; }
    g_mov64(c, 0x33au);
    goto L_1793c84;
L_1793c74:;
    c->x[26] = (uint64_t)(c->x[8] & c->x[25]);
    goto L_1793c84;
L_1793c7c:;
    c->x[8] = (uint64_t)(udiv64(c->x[25], c->x[24]));
    c->x[26] = (uint64_t)(c->x[25] - c->x[8] * c->x[24]);
L_1793c84:;
    g_ld64_u(c, 0x288u);
    g_ldst_x(c, 0x5be909u);
    if (c->x[9] == 0) { goto L_1793ca0; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x136u);
    goto L_1793cec;
L_1793ca0:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x18dd2au);
    g_st64_u(c, 0x2cau);
    g_st64_u(c, 0x136u);
    g_ldst_x(c, 0x59e909u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1793cec; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1709u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[24]);
    if (c->x[10] == 0) { goto L_1793ce0; }
    g_addsub_rs(c, 0x1e11fu);
    if (COND_CC(c)) { goto L_1793ce4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
    goto L_1793ce4;
L_1793ce0:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1793ce4:;
    g_ld64_u(c, 0x289u);
    g_ldst_x(c, 0x59a136u);
L_1793cec:;
    g_ld64_u(c, 0x1268u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1268u);
L_1793cf8:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_1793d10(Cpu *c) {
    FN_ENTER(0x1793d10ull);
L_1793d10:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x40u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1793d30ull; f_177e128(c);
    g_ld64_u(c, 0xa8au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[10] == 0) { goto L_1793e10; }
    g_addi64(c, 0x154bu);
    g_addi64(c, 0x8280u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[12] = (uint64_t)(c->x[11] & c->x[10]);
    if (c->x[12] == 0) { goto L_1793d68; }
    g_addsub_rs(c, 0x1a91fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_1793d6c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[10]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[10]);
    goto L_1793d6c;
L_1793d68:;
    c->x[9] = (uint64_t)(c->x[11] & c->x[8]);
L_1793d6c:;
    g_ld64_u(c, 0xdu);
    g_ldst_x(c, 0x5ba5adu);
    if (c->x[13] == 0) { goto L_1793e10; }
    g_ld64_u(c, 0x1a1u);
    if (c->x[1] == 0) { goto L_1793e10; }
    if (c->x[12] == 0) { goto L_1793dc4; }
L_1793d84:;
    g_ld64_u(c, 0x42bu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_1793da0; }
    g_ld32_u(c, 0x102bu);
    g_addsub_rs(c, 0x1217fu);
    if (COND_NE(c)) { goto L_1793db8; }
    goto L_1793df8;
L_1793da0:;
    g_addsub_rs(c, 0x1a97fu);
    if (COND_CC(c)) { goto L_1793db0; }
    c->x[12] = (uint64_t)(udiv64(c->x[11], c->x[10]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[12] * c->x[10]);
L_1793db0:;
    g_addsub_rs(c, 0x1a57fu);
    if (COND_NE(c)) { goto L_1793e10; }
L_1793db8:;
    g_ld64_u(c, 0x21u);
    if (c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_1793d84; }
    goto L_1793e10;
L_1793dc4:;
    g_ld64_u(c, 0x42au);
    c->x[12] = (uint64_t)(c->x[10] & c->x[11]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) (void)subs64(c, c->x[12], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1793e10; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_1793dec; }
    g_ld32_u(c, 0x102au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_1793df8; }
L_1793dec:;
    g_ld64_u(c, 0x21u);
    if (c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_1793dc4; }
    goto L_1793e10;
L_1793df8:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1793e00ull; f_1794964(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_1793e10; }
    c->x[30] = 0x1793e10ull; f_19935d8(c);
L_1793e10:;
    g_addi64(c, 0x30294u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1793e20ull; f_11aadbc(c);
    g_mov64(c, 0x9u);
    if (c->x[9] == 0) { goto L_1793e5c; }
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x121u);
    c->x[30] = 0x1793e38ull; f_16f43c8(c);
    g_ld64_u(c, 0x7f3u);
    g_st64_u(c, 0x7ffu);
    if (c->x[19] == 0) { goto L_1793e5c; }
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1793e54; }
    g_addi64(c, 0x10260u);
    c->x[30] = 0x1793e54ull; f_1993608(c);
L_1793e54:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1793e5cull; f_19935d8(c);
L_1793e5c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1793e6c(Cpu *c) {
    FN_ENTER(0x1793e6cull);
L_1793e6c:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x37u);
    c->x[30] = 0x1793ea0ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    c->x[30] = 0x1793eb0ull; f_16e7504(c);
    g_ld64_u(c, 0x13400u);
    c->x[30] = 0x1793eb8ull; f_1795320(c);
    g_mov64(c, 0x19u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1793ec4ull; f_170f49c(c);
    c->x[21] = 0x1c8c1a0ull;
    g_st64_u(c, 0x1bffu);
    g_stp64_d(c, 0xf7fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1793edcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x303e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1793eecull; f_19935f8(c);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x3d1au);
    c->x[21] = 0x1ccaf70ull;
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1980fbfu);
    g_stp64_d(c, 0xe977ffu);
    c->x[30] = 0x1793f0cull; f_19935e8(c);
    g_ld8_u(c, 0x2e9u);
    g_ld64_u(c, 0x6eau);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x687a0u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82978u);
    c->x[3] = (uint64_t)(c->x[24] + c->x[8]);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x1793f38ull; f_1993b38(c);
    g_ld8_u(c, 0x2e8u);
    g_ld64_u(c, 0xae9u);
    g_addi64(c, 0x42eau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82541u);
    g_addi64(c, 0x687a0u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x1793f58ull; f_1993618(c);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x320u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 26, 0x1793f68u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x1793f74ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1793fa8; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x4d09u);
    g_addi64(c, 0x687a8u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x320u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 9, 0x1793f94u);
    g_ld8_u(c, 0xc3e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1793fe4; }
    g_st32_u(c, 0x37ffu);
    g_st8_u(c, 0xc3ffu);
    goto L_1793ff0;
L_1793fa8:;
    c->x[30] = 0x1793facull; f_16e7504(c);
    g_ld64_r(c, 21, 0x25f7e50u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d09u);
    g_addi64(c, 0x687a8u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 9, 0x1793fd0u);
    g_ld8_u(c, 0xc3e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1794020; }
    g_st32_u(c, 0x37ffu);
    g_st8_u(c, 0xc3ffu);
    goto L_179402c;
L_1793fe4:;
    g_ld64_u(c, 0x23e8u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x1fffu);
L_1793ff0:;
    g_addi64(c, 0x303e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1793ffcull; f_1993798(c);
    g_ldp64_d(c, 0xe97509u);
    g_addi64(c, 0x687a0u);
    g_stp64_d(c, 0xe977ffu);
    g_stp64_d(c, 0xf7d09u);
    g_ldst_s(c, 0x1981fa8u);
    g_ldst_s(c, 0x1980fbfu);
    g_st64_u(c, 0x1be8u);
    c->x[30] = 0x179401cull; f_1993608(c);
    goto L_1794060;
L_1794020:;
    g_ld64_u(c, 0x23e8u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x1fffu);
L_179402c:;
    g_addi64(c, 0x303e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1794038ull; f_1993798(c);
    g_ldp64_d(c, 0xe97509u);
    g_addi64(c, 0x687a0u);
    g_stp64_d(c, 0xe977ffu);
    g_stp64_d(c, 0xf7d09u);
    g_ldst_s(c, 0x1981fa8u);
    g_ldst_s(c, 0x1980fbfu);
    g_st64_u(c, 0x1be8u);
    c->x[30] = 0x1794058ull; f_1993608(c);
    c->x[30] = 0x179405cull; f_16e7504(c);
    g_ld64_u(c, 0x2b9u);
L_1794060:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5508u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x303e4u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1794080u);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x179408cull; f_170f49c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1794094ull; f_156918c(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x17940a0ull; f_1569184(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x687a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x17940b0ull; f_11b7118(c);
    g_addi64(c, 0x603e8u);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x17940bcull; f_11b7614(c);
    g_addi64(c, 0x483e8u);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x17940c8ull; f_11b7614(c);
    c->x[1] = (uint32_t)(0x2eu);
    c->x[2] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x17940d8ull; f_1993b48(c);
    g_mov64(c, 0x3u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x603e1u);
    g_addi64(c, 0x603e4u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x17940f0ull; f_1993af8(c);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x17940f8ull; f_1993608(c);
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x1794100ull; f_1993608(c);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x1794108ull; f_1993608(c);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x322u);
    c->x[30] = 0x1794114ull; f_17943a4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_17941ec; }
    c->x[27] = (uint32_t)(sdiv32((uint32_t)c->x[26], (uint32_t)c->x[24]));
    g_addsub_is(c, 0x2b7fu);
    if (COND_LT(c)) { goto L_179435c; }
    if (((c->x[22] >> 0) & 1) == 0) { goto L_1794200; }
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0xb0u);
    c->x[28] = (uint32_t)(0u | 0x1u);
L_1794134:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x179414cull; f_1569298(c);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1794158ull; f_19935a8(c);
    g_addi64(c, 0x183e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_st8_u(c, 0x43fcu);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7f9u);
    g_mov64(c, 0x1au);
    g_st32_u(c, 0x3ffu);
    c->x[30] = 0x1794188ull; f_177dbc8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x1794194ull; f_1793aec(c);
    g_ldst_s(c, 0x1980fbau);
    if (c->x[25] == 0) { goto L_17941ac; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x17941a4ull; f_15690e8(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x17941acull; f_19935d8(c);
L_17941ac:;
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_17941d0; }
    g_ldst_s(c, 0x1981fa9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x668u);
    goto L_17941dc;
L_17941d0:;
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x17941dcull; f_1794a70(c);
L_17941dc:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[24]);
    if ((uint32_t)c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_1794134; }
    goto L_179435c;
L_17941ec:;
    g_addsub_rs(c, 0x16b1fu);
    if (COND_NE(c)) { goto L_179435c; }
    if (((c->x[22] >> 0) & 1) == 0) { goto L_17942d4; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_17942e8;
L_1794200:;
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0xb0u);
L_1794208:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x1794220ull; f_1569298(c);
    g_mov64(c, 0x19u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1794230ull; f_1569288(c);
    g_addsub_is(c, 0xc1fu);
    g_mov64(c, 0x2e0u);
    g_csel(c, 0x207ffcu);
    c->x[30] = 0x1794240ull; f_19935a8(c);
    g_addi64(c, 0x183e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_st8_u(c, 0x43fcu);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7f9u);
    g_mov64(c, 0x1au);
    g_st32_u(c, 0x3ffu);
    c->x[30] = 0x1794270ull; f_177dbc8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x179427cull; f_1793aec(c);
    g_ldst_s(c, 0x1980fbau);
    if (c->x[25] == 0) { goto L_1794294; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x179428cull; f_15690e8(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1794294ull; f_19935d8(c);
L_1794294:;
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_17942b8; }
    g_ldst_s(c, 0x1981fa9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x668u);
    goto L_17942c4;
L_17942b8:;
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x17942c4ull; f_1794a70(c);
L_17942c4:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[24]);
    if ((uint32_t)c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_1794208; }
    goto L_179435c;
L_17942d4:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x17942e0ull; f_1569288(c);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207ff7u);
L_17942e8:;
    c->x[0] = (uint32_t)(0xb0u);
    c->x[30] = 0x17942f0ull; f_19935a8(c);
    g_addi64(c, 0x183e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_st8_u(c, 0x43f7u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7f5u);
    g_mov64(c, 0x16u);
    g_st32_u(c, 0x3ffu);
    c->x[30] = 0x1794320ull; f_177dbc8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x179432cull; f_1793aec(c);
    g_ldp64_d(c, 0x34d28u);
    g_ldst_s(c, 0x1980fb6u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_1794350; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x668u);
    goto L_179435c;
L_1794350:;
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x179435cull; f_1794bcc(c);
L_179435c:;
    if (c->x[21] == 0) { goto L_1794370; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1794368ull; f_15690e8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1794370ull; f_19935d8(c);
L_1794370:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1794378ull; f_1993608(c);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x1794380ull; f_1993608(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_17943a4(Cpu *c) {
    FN_ENTER(0x17943a4ull);
L_17943a4:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x53u);
    c->x[1] = (uint32_t)(0x2eu);
    c->x[2] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x17943d4ull; f_1993b48(c);
    g_mov64(c, 0x3u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x284u);
    c->x[30] = 0x17943ecull; f_1993af8(c);
    c->x[21] = 0x1c9f07cull;
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1794404ull; f_1993878(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x8u);
    c->x[1] = 0x1cdb1d8ull;
    g_st64_u(c, 0x13e8u);
    g_st64_u(c, 0x1fu);
    g_stp64_d(c, 0x303ffu);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1794434ull; f_1993628(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x27e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x1fe8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x179445cull; f_1993608(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1794464ull; f_1993608(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d17u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0xb7fffu);
    g_st64_u(c, 0x13ffu);
    c->x[30] = 0x179447cull; f_19935e8(c);
    g_ld8_u(c, 0x289u);
    g_ld64_u(c, 0x68au);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x203e0u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82976u);
    c->x[3] = (uint64_t)(c->x[22] + c->x[8]);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x17944a8ull; f_1993b38(c);
    g_ld8_u(c, 0x288u);
    g_ld64_u(c, 0xa89u);
    g_addi64(c, 0x428au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82541u);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x17944c8ull; f_1993618(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 23, 0x17944d8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x17944e4ull; f_1993608(c);
    c->x[30] = 0x17944e8ull; f_16e7504(c);
    g_ld64_u(c, 0x13400u);
    c->x[30] = 0x17944f0ull; f_1795320(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    c->x[9] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[19]);
    c->x[2] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x383e1u);
    rt_blr(c, 8, 0x1794508u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1794514ull; f_1993608(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ld64_u(c, 0x2bf7u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1794530(Cpu *c) {
    FN_ENTER(0x1794530ull);
L_1794530:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x19u);
    c->x[0] = (uint32_t)(0xb0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x38u);
    c->x[30] = 0x1794570ull; f_19935a8(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x301u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_st64_u(c, 0x7ffu);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st8_u(c, 0x43e8u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x1au);
    g_st32_u(c, 0x3ffu);
    c->x[30] = 0x17945a4ull; f_177dbc8(c);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x17945b0ull; f_1793aec(c);
    g_mov64(c, 0x340u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_17945d0(Cpu *c) {
    FN_ENTER(0x17945d0ull);
L_17945d0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_179460c; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_1794608; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1794600ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_179460c;
L_1794608:;
    g_mov64(c, 0x34u);
L_179460c:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_1794624; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1794690;
L_1794624:;
    if (COND_CS(c)) { goto L_17946a0; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1794640; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_1794644;
L_1794640:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1794644:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_1794678; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_179467c;
L_1794678:;
    c->x[30] = 0x179467cull; f_1993728(c);
L_179467c:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_17946a0; }
    g_mov64(c, 0x260u);
L_1794690:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_17946b0(c));
L_17946a0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_17946b0(Cpu *c) {
    FN_ENTER(0x17946b0ull);
L_17946b0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_179470c; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_1794918; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x17946dcull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_17946f0; }
    c->x[30] = 0x17946f0ull; f_19935d8(c);
L_17946f0:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_1794724; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_1794768;
L_179470c:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_179471c; }
    c->x[30] = 0x179471cull; f_19935d8(c);
L_179471c:;
    g_st64_u(c, 0x67fu);
    goto L_1794908;
L_1794724:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_179472c:;
    g_ld64_u(c, 0x26cu);
    c->x[13] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x414au);
    g_ldst_x(c, 0x19b59fu);
    g_ld64_u(c, 0x26cu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    g_st64_u(c, 0x59fu);
    g_ld64_u(c, 0x26cu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    g_st64_u(c, 0x99fu);
    g_ld64_u(c, 0x26cu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    g_st64_u(c, 0xd9fu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_179472c; }
L_1794768:;
    if (c->x[9] == 0) { goto L_1794788; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_1794774:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1794774; }
L_1794788:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_1794908; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_17947b4; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_17947b8; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_17947b8;
L_17947b4:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_17947b8:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_1794908; }
    g_mov64(c, 0x14du);
L_17947cc:;
    if (c->x[9] == 0) { goto L_1794868; }
    g_mov64(c, 0x14cu);
L_17947d4:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_17947dc:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_17947f0; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_17947f0:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_1794858; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_17948f0; }
L_179480c:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1794828; }
    g_ld32_u(c, 0x1191u);
    g_ld32_u(c, 0x1212u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_179480c; }
L_1794828:;
    g_st64_u(c, 0x150u);
    g_ld64_u(c, 0x270u);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1bba10u);
    g_ld64_u(c, 0x210u);
    g_st64_u(c, 0x1f0u);
    g_ld64_u(c, 0x26fu);
    g_ldst_x(c, 0x1bb9eeu);
    g_st64_u(c, 0x1ccu);
    g_ld64_u(c, 0x1acu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_17947dc; }
    goto L_1794908;
L_1794858:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_17947d4; }
    goto L_1794908;
L_1794868:;
    g_mov64(c, 0x1ecu);
L_179486c:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_17948dc; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_17948f0; }
    g_mov64(c, 0x190u);
L_1794890:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_17948ac; }
    g_ld32_u(c, 0x1191u);
    g_ld32_u(c, 0x1212u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1794890; }
L_17948ac:;
    g_st64_u(c, 0x150u);
    g_ld64_u(c, 0x270u);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1bba10u);
    g_ld64_u(c, 0x210u);
    g_st64_u(c, 0x1f0u);
    g_ld64_u(c, 0x26fu);
    g_ldst_x(c, 0x1bb9eeu);
    g_st64_u(c, 0x1ccu);
    g_ld64_u(c, 0x1acu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_179486c; }
    goto L_1794908;
L_17948dc:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1794868; }
    goto L_1794908;
L_17948f0:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_17947cc; }
L_1794908:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_1794918:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1794928ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x179494cull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1794960ull; f_1993678(c);
    c->x[30] = 0x1794964ull; f_1993688(c);
    TAIL_CALL(f_1794964(c));
}
void f_1794964(Cpu *c) {
    FN_ENTER(0x1794964ull);
L_1794964:;
    g_ld64_u(c, 0x40au);
    g_ld64_u(c, 0x429u);
    g_addi64(c, 0x154bu);
    c->x[12] = (uint64_t)(c->x[11] & c->x[10]);
    if (c->x[12] == 0) { goto L_179498c; }
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_1794990; }
    c->x[13] = (uint64_t)(udiv64(c->x[9], c->x[10]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[13] * c->x[10]);
    goto L_1794990;
L_179498c:;
    c->x[9] = (uint64_t)(c->x[11] & c->x[9]);
L_1794990:;
    g_ld64_u(c, 0xfu);
    g_ldst_x(c, 0x5ba5eeu);
L_1794998:;
    g_mov64(c, 0x1cdu);
    g_ld64_u(c, 0x1aeu);
    g_addsub_rs(c, 0x185dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1794998; }
    g_addi64(c, 0x1000eu);
    g_addsub_rs(c, 0x1b9bfu);
    if (COND_EQ(c)) { goto L_17949dc; }
    g_ld64_u(c, 0x5b0u);
    if (c->x[12] == 0) { goto L_17949d0; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_17949d4; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_17949d4;
L_17949d0:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_17949d4:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_1794a10; }
L_17949dc:;
    g_ld64_u(c, 0x30u);
    if (c->x[16] == 0) { goto L_1794a0c; }
    g_ld64_u(c, 0x610u);
    if (c->x[12] == 0) { goto L_1794a00; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_1794a04; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_1794a04;
L_1794a00:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_1794a04:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_1794a10; }
L_1794a0c:;
    g_ldst_x(c, 0x59a5ffu);
L_1794a10:;
    g_ld64_u(c, 0x2fu);
    if (c->x[15] == 0) { goto L_1794a48; }
    g_ld64_u(c, 0x5efu);
    if (c->x[12] == 0) { goto L_1794a34; }
    g_addsub_rs(c, 0x1a9ffu);
    if (COND_CC(c)) { goto L_1794a38; }
    c->x[11] = (uint64_t)(udiv64(c->x[15], c->x[10]));
    c->x[15] = (uint64_t)(c->x[15] - c->x[11] * c->x[10]);
    goto L_1794a38;
L_1794a34:;
    c->x[15] = (uint64_t)(c->x[15] & c->x[11]);
L_1794a38:;
    g_addsub_rs(c, 0x1a5ffu);
    if (COND_EQ(c)) { goto L_1794a48; }
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x59bd2du);
L_1794a48:;
    g_ld64_u(c, 0x29u);
    g_st64_u(c, 0x1a9u);
    g_st64_u(c, 0x3fu);
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x1529u);
    g_st64_u(c, 0xc09u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x121c1u);
    g_st64_u(c, 0x909u);
    return;
}
void f_1794a70(Cpu *c) {
    FN_ENTER(0x1794a70ull);
L_1794a70:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d14u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_mov64(c, 0x35u);
    g_addi64(c, 0x1116u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_1794ab4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1794ab0ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_1794ab4:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_1794b3c; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d7u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[23] == 0) { goto L_1794bc4; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_1794b4c; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1794b00ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1794b24ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1794b38ull; f_1993678(c);
    c->x[30] = 0x1794b3cull; f_1993688(c);
L_1794b3c:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_1794b4c:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1794b54ull; f_19935a8(c);
L_1794b54:;
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[24] << 3));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    g_mov64(c, 0x136u);
    c->x[23] = (uint64_t)(c->x[0] + (c->x[23] << 3));
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_ldst_s(c, 0x84ec8u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_1794b84; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_1794b84:;
    g_stp64_d(c, 0x14ed5u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { goto L_1794bac; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_1794bac:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_1794bc4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_1794b54;
}
void f_1794bcc(Cpu *c) {
    FN_ENTER(0x1794bccull);
L_1794bcc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d14u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_mov64(c, 0x35u);
    g_addi64(c, 0x1116u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_1794c10; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1794c0cull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_1794c10:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_1794c98; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d7u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[23] == 0) { goto L_1794d20; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_1794ca8; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1794c5cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1794c80ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1794c94ull; f_1993678(c);
    c->x[30] = 0x1794c98ull; f_1993688(c);
L_1794c98:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_1794ca8:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1794cb0ull; f_19935a8(c);
L_1794cb0:;
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[24] << 3));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    g_mov64(c, 0x136u);
    c->x[23] = (uint64_t)(c->x[0] + (c->x[23] << 3));
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_ldst_s(c, 0x84ec8u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_1794ce0; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_1794ce0:;
    g_stp64_d(c, 0x14ed5u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { goto L_1794d08; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_1794d08:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_1794d20:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_1794cb0;
}
void f_1794d28(Cpu *c) {
    FN_ENTER(0x1794d28ull);
L_1794d28:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x267bb88ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1794d44ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1794d4cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1794d54ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1794d5cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1794d64ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1794d6cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1794d7c(Cpu *c) {
    FN_ENTER(0x1794d7cull);
L_1794d7c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x267b000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xb88273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1794dacull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1794dbcull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1794dd8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1794de8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1794e04ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1794e14ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1794e30ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1794e40ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1794e58ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1794e68ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1794d28ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1794e98(Cpu *c) {
    FN_ENTER(0x1794e98ull);
L_1794e98:;
    g_stp64_d(c, 0x323ffu);
    g_st64_u(c, 0x11fu);
    if (((c->x[1] >> 0) & 1) == 0) { goto L_1794eb4; }
    c->x[1] = 0x1cb59a4ull;
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993748(c));
L_1794eb4:;
    c->x[1] = 0x1cb5a04ull;
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993748(c));
}
void f_1794ec4(Cpu *c) {
    FN_ENTER(0x1794ec4ull);
L_1794ec4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x267bc30ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1794ee0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1794ee8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1794ef0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1794ef8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1794f00ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1794f08ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1794f18(Cpu *c) {
    FN_ENTER(0x1794f18ull);
L_1794f18:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x267b000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xc30273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1794f48ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1794f58ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1794f74ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1794f84ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1794fa0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1794fb0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1794fccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1794fdcull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1794ff4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1795004ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1794ec4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1795034(Cpu *c) {
    FN_ENTER(0x1795034ull);
L_1795034:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    g_mov64(c, 0x56u);
    c->x[30] = 0x1795058ull; f_11b6fc8(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1795060ull; f_11b6fc8(c);
    g_mov64(c, 0x275u);
    c->x[20] = (uint64_t)(0x25f7000ull);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_ldst_s(c, 0x68cebfu);
    g_stp64_d(c, 0x557ffu);
    g_st64_u(c, 0x6bfu);
    g_ldst_s(c, 0x1f80ebfu);
    g_ld64_u(c, 0x72a94u);
    g_st32_u(c, 0x22a8u);
    g_stp64_d(c, 0xfb57ffu);
    g_ld64_u(c, 0x288u);
    if (c->x[8] != 0) { goto L_17950a4; }
    c->x[0] = (uint32_t)(0xd8u);
    c->x[30] = 0x1795098ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    c->x[30] = 0x17950a0ull; f_1695fb8(c);
    g_st64_u(c, 0x297u);
L_17950a4:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_st8_u(c, 0x2827fu);
    g_st64_u(c, 0x4a7fu);
    c->x[30] = 0x17950b4ull; f_19935a8(c);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_st64_u(c, 0x2660u);
    g_st64_u(c, 0xa76u);
    c->x[30] = 0x17950ccull; f_1795a5c(c);
    g_ld64_u(c, 0x296u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x17950e0u);
    g_st32_u(c, 0xfe0u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x17950f0ull; f_1795134(c);
    g_st64_u(c, 0x16u);
    g_ld64_u(c, 0x280u);
    g_st64_u(c, 0x4a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    rt_blr(c, 8, 0x1795108u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    rt_blr(c, 8, 0x1795118u);
    g_st64_u(c, 0x4e7fu);
    g_stp64_d(c, 0x14fffu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1795134(Cpu *c) {
    FN_ENTER(0x1795134ull);
L_1795134:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x36u);
    g_ld64_u(c, 0x675u);
    if (c->x[21] == 0) { goto L_17951ec; }
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_179517c; }
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d7u);
    if (COND_CC(c)) { goto L_1795180; }
    c->x[10] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[10] * c->x[21]);
    goto L_1795180;
L_179517c:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
L_1795180:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x5bdd54u);
    if (c->x[20] == 0) { goto L_17951ec; }
    if (c->x[9] == 0) { goto L_17951c4; }
L_1795190:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_17951ec; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_17951ac; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
L_17951ac:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_17951ec; }
    g_ld32_u(c, 0x1288u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1795190; }
    goto L_1795304;
L_17951c4:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_17951ec; }
    g_ld64_u(c, 0x689u);
    c->x[9] = (uint64_t)(c->x[9] & c->x[8]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_17951ec; }
    g_ld32_u(c, 0x1289u);
    g_addsub_rs(c, 0x1593fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_17951c4; }
    goto L_1795304;
L_17951ec:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x17951f4ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_st32_u(c, 0x1296u);
    g_st64_u(c, 0xe9fu);
    g_stp64_d(c, 0x152dfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[21] == 0) { goto L_1795228; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1795290; }
L_1795228:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6ebfu);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1795260ull; f_1795bb8(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_1795280; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_1795288; }
    g_mov64(c, 0x2d7u);
    goto L_1795290;
L_1795280:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
    goto L_1795290;
L_1795288:;
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[8] * c->x[21]);
L_1795290:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_17952ac; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_17952f8;
L_17952ac:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_17952f8; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_17952ec; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_17952f0; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_17952f0;
L_17952ec:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_17952f0:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_17952f8:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1795304:;
    g_addi64(c, 0x18280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_179531c(Cpu *c) {
    FN_ENTER(0x179531cull);
L_179531c:;
    return;
}
void f_1795320(Cpu *c) {
    FN_ENTER(0x1795320ull);
L_1795320:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x90de60u);
    if (c->x[0] == 0) { goto L_179535c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1795344u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_179535c; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x1795358u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1795364; }
L_179535c:;
    g_ld64_r(c, 19, 0x25f7e50u);
L_1795364:;
    g_ld64_u(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1795374(Cpu *c) {
    FN_ENTER(0x1795374ull);
L_1795374:;
    g_ld64_u(c, 0x4800u);
    if (c->x[0] == 0) { goto L_1795388; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d01u);
    TAIL_CALL(rt_br(c, 1));
L_1795388:;
    return;
}
void f_179538c(Cpu *c) {
    FN_ENTER(0x179538cull);
L_179538c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x17953acull; f_15974dc(c);
    g_ld64_u(c, 0x3a6bu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    if (c->x[11] == 0) { goto L_1795468; }
    g_addi64(c, 0x156cu);
    c->x[13] = (uint64_t)(c->x[12] & c->x[11]);
    if (c->x[13] == 0) { goto L_17953dc; }
    g_addsub_rs(c, 0x1ad1fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_17953e0; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[11]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[11]);
    goto L_17953e0;
L_17953dc:;
    c->x[9] = (uint64_t)(c->x[12] & c->x[8]);
L_17953e0:;
    g_ld64_u(c, 0x366au);
    g_ldst_x(c, 0x5ba54au);
    if (c->x[10] == 0) { goto L_1795468; }
    g_ld64_u(c, 0x14au);
    if (c->x[10] == 0) { goto L_1795468; }
    if (c->x[13] == 0) { goto L_1795438; }
L_17953f8:;
    g_ld64_u(c, 0x54cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_NE(c)) { goto L_1795414; }
    g_ld32_u(c, 0x114cu);
    g_addsub_rs(c, 0x1519fu);
    if (COND_NE(c)) { goto L_179542c; }
    goto L_17954c8;
L_1795414:;
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_CC(c)) { goto L_1795424; }
    c->x[13] = (uint64_t)(udiv64(c->x[12], c->x[11]));
    c->x[12] = (uint64_t)(c->x[12] - c->x[13] * c->x[11]);
L_1795424:;
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_1795468; }
L_179542c:;
    g_ld64_u(c, 0x14au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_17953f8; }
    goto L_1795468;
L_1795438:;
    g_ld64_u(c, 0x54bu);
    c->x[13] = (uint64_t)(c->x[11] & c->x[12]);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) (void)subs64(c, c->x[13], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1795468; }
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_1795460; }
    g_ld32_u(c, 0x114bu);
    g_addsub_rs(c, 0x1517fu);
    if (COND_EQ(c)) { goto L_17954c8; }
L_1795460:;
    g_ld64_u(c, 0x14au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1795438; }
L_1795468:;
    g_ld64_r(c, 8, 0x25f7e50u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4a69u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_17954b8; }
    g_stp64_d(c, 0x254d28u);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_st8_u(c, 0x2827fu);
    g_ld64_u(c, 0x4bd08u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x17954a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[2] = (uint32_t)(0x25u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x17954b8ull; f_1586bf0(c);
L_17954b8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_17954bc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_17954c8:;
    g_ld64_u(c, 0xd54u);
    g_ld64_u(c, 0x4a68u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1795538; }
    g_stp64_d(c, 0x254d14u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x2827fu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x17954f0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1795528; }
    g_ld64_r(c, 8, 0x25ee978u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x179550cu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[2] = (uint32_t)(0x25u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1795524ull; f_1586bf0(c);
    goto L_1795538;
L_1795528:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1795538u);
L_1795538:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_17954bc;
}
void f_1795540(Cpu *c) {
    FN_ENTER(0x1795540ull);
L_1795540:;
    g_ld64_u(c, 0x380bu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[11] == 0) { goto L_1795570; }
    g_addi64(c, 0x156cu);
    c->x[13] = (uint64_t)(c->x[12] & c->x[11]);
    if (c->x[13] == 0) { goto L_1795578; }
    g_addsub_rs(c, 0x1ad1fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_179557c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[11]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[11]);
    goto L_179557c;
L_1795570:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1795578:;
    c->x[9] = (uint64_t)(c->x[12] & c->x[8]);
L_179557c:;
    g_ld64_u(c, 0x340au);
    g_ldst_x(c, 0x5ba54au);
    if (c->x[10] == 0) { goto L_17955d8; }
    g_ld64_u(c, 0x14au);
    if (c->x[10] == 0) { goto L_17955e0; }
    if (c->x[13] == 0) { goto L_17955e8; }
L_1795594:;
    g_ld64_u(c, 0x54cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_NE(c)) { goto L_17955b0; }
    g_ld32_u(c, 0x114cu);
    g_addsub_rs(c, 0x1059fu);
    if (COND_NE(c)) { goto L_17955c8; }
    goto L_1795630;
L_17955b0:;
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_CC(c)) { goto L_17955c0; }
    c->x[13] = (uint64_t)(udiv64(c->x[12], c->x[11]));
    c->x[12] = (uint64_t)(c->x[12] - c->x[13] * c->x[11]);
L_17955c0:;
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_1795628; }
L_17955c8:;
    g_ld64_u(c, 0x14au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1795594; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_17955d8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_17955e0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_17955e8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_17955ec:;
    g_ld64_u(c, 0x54bu);
    c->x[13] = (uint64_t)(c->x[11] & c->x[12]);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) (void)subs64(c, c->x[13], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1795620; }
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_1795614; }
    g_ld32_u(c, 0x114bu);
    g_addsub_rs(c, 0x1057fu);
    if (COND_EQ(c)) { goto L_1795630; }
L_1795614:;
    g_ld64_u(c, 0x14au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_17955ec; }
    goto L_1795634;
L_1795620:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1795628:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1795630:;
    g_ld64_u(c, 0xd40u);
L_1795634:;
    return;
}
void f_1795638(Cpu *c) {
    FN_ENTER(0x1795638ull);
L_1795638:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)((uint32_t)c->x[2] & 0xffffffu);
    g_st64_u(c, 0x7ffu);
    g_st32_u(c, 0x7f6u);
    if (c->x[20] == 0) { goto L_17956d4; }
    c->x[0] = (uint32_t)(0u | 0x100u);
    c->x[30] = 0x1795670ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f7e50u);
    g_ld64_u(c, 0x103u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x179568cull; f_1697b70(c);
    g_st64_u(c, 0x7f5u);
    g_ld64_u(c, 0x2660u);
    g_ldp64_d(c, 0x30128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_17956b4; }
    g_st64_u(c, 0x115u);
    g_ld64_u(c, 0x408u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x408u);
    goto L_17956bc;
L_17956b4:;
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x17956bcull; f_1795a5c(c);
L_17956bc:;
    g_ld64_u(c, 0x7f4u);
    g_addi64(c, 0x68260u);
    g_addi64(c, 0x43e1u);
    c->x[30] = 0x17956ccull; f_17956e8(c);
    g_st64_u(c, 0x14u);
    g_ld64_u(c, 0x7e0u);
L_17956d4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_17956e8(Cpu *c) {
    FN_ENTER(0x17956e8ull);
L_17956e8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x36u);
    g_ld64_u(c, 0x675u);
    if (c->x[21] == 0) { goto L_17957a0; }
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_1795730; }
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d7u);
    if (COND_CC(c)) { goto L_1795734; }
    c->x[10] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[10] * c->x[21]);
    goto L_1795734;
L_1795730:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
L_1795734:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x5bdd54u);
    if (c->x[20] == 0) { goto L_17957a0; }
    if (c->x[9] == 0) { goto L_1795778; }
L_1795744:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_17957a0; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_1795760; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
L_1795760:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_17957a0; }
    g_ld32_u(c, 0x1288u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1795744; }
    goto L_17958b8;
L_1795778:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_17957a0; }
    g_ld64_u(c, 0x689u);
    c->x[9] = (uint64_t)(c->x[9] & c->x[8]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_17957a0; }
    g_ld32_u(c, 0x1289u);
    g_addsub_rs(c, 0x1593fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1795778; }
    goto L_17958b8;
L_17957a0:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x17957a8ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_st32_u(c, 0x1296u);
    g_st64_u(c, 0xe9fu);
    g_stp64_d(c, 0x152dfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[21] == 0) { goto L_17957dc; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1795844; }
L_17957dc:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6ebfu);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1795814ull; f_1795bb8(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_1795834; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_179583c; }
    g_mov64(c, 0x2d7u);
    goto L_1795844;
L_1795834:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
    goto L_1795844;
L_179583c:;
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[8] * c->x[21]);
L_1795844:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_1795860; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_17958ac;
L_1795860:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_17958ac; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_17958a0; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_17958a4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_17958a4;
L_17958a0:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_17958a4:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_17958ac:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_17958b8:;
    g_addi64(c, 0x18280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_17958d0(Cpu *c) {
    FN_ENTER(0x17958d0ull);
L_17958d0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x154d14u);
    goto L_17958ec;
L_17958e8:;
    g_addi64(c, 0x8294u);
L_17958ec:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1795910; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_17958e8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1795908u);
    g_ld64_u(c, 0x2e68u);
    __asm__ volatile("" ::: "memory"); goto L_17958e8;
L_1795910:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_179591c(Cpu *c) {
    FN_ENTER(0x179591cull);
L_179591c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4e60u);
    if (c->x[0] == 0) { goto L_1795970; }
    g_ld64_u(c, 0x4a68u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1795970; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6508u);
    rt_blr(c, 8, 0x179594cu);
    g_ld64_u(c, 0x4a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    rt_blr(c, 8, 0x179595cu);
    c->x[30] = 0x1795960ull; f_16f4a94(c);
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[30] = 0x179596cull; f_1642db0(c);
    g_st64_u(c, 0x4e7fu);
L_1795970:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_179597c(Cpu *c) {
    FN_ENTER(0x179597cull);
L_179597c:;
    g_ld64_u(c, 0x4c08u);
    if (c->x[8] == 0) { goto L_1795994; }
    g_ld64_u(c, 0x4809u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x207fe0u);
    return;
L_1795994:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_179599c(Cpu *c) {
    FN_ENTER(0x179599cull);
L_179599c:;
    g_ld64_u(c, 0x2408u);
    g_ldp64_d(c, 0x12109u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    return;
}
void f_17959b0(Cpu *c) {
    FN_ENTER(0x17959b0ull);
L_17959b0:;
    g_ld64_u(c, 0x240au);
    g_ldp64_d(c, 0x12949u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_17959d0; }
    g_ldst_x(c, 0x5ba120u);
    return;
L_17959d0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_17959d8(Cpu *c) {
    FN_ENTER(0x17959d8ull);
L_17959d8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x2688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ldp64_d(c, 0x12136u);
    g_addsub_rs(c, 0x1a6dfu);
    if (COND_EQ(c)) { goto L_1795a34; }
    c->x[21] = (uint32_t)(0u | 0u);
L_1795a04:;
    g_ldst_s(c, 0x85ec0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x1795a14u);
    g_ld64_u(c, 0x2688u);
    g_addsub_rs(c, 0x14c1fu);
    g_csel(c, 0x2056b5u);
    if (COND_EQ(c)) { goto L_1795a38; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1a6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1795a04; }
    goto L_1795a38;
L_1795a34:;
    c->x[21] = (uint32_t)(0u | 0u);
L_1795a38:;
    g_ldp64_d(c, 0x1210au);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    g_ldp64_d(c, 0x97fddu);
    c->x[8] = (uint64_t)(c->x[8] - c->x[10]);
    g_ldp64_d(c, 0x57e74u);
    g_addsub_rs(c, 0x1da13fu);
    g_csel(c, 0x1fea0u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1795a5c(Cpu *c) {
    FN_ENTER(0x1795a5cull);
L_1795a5c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d14u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_mov64(c, 0x35u);
    g_addi64(c, 0x1116u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_1795aa0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1795a9cull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_1795aa0:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_1795b28; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d7u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[23] == 0) { goto L_1795bb0; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_1795b38; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1795aecull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1795b10ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1795b24ull; f_1993678(c);
    c->x[30] = 0x1795b28ull; f_1993688(c);
L_1795b28:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_1795b38:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1795b40ull; f_19935a8(c);
L_1795b40:;
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[24] << 3));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    g_mov64(c, 0x136u);
    c->x[23] = (uint64_t)(c->x[0] + (c->x[23] << 3));
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_ldst_s(c, 0x84ec8u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_1795b70; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_1795b70:;
    g_stp64_d(c, 0x14ed5u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { goto L_1795b98; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_1795b98:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_1795bb0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_1795b40;
}
void f_1795bb8(Cpu *c) {
    FN_ENTER(0x1795bb8ull);
L_1795bb8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_1795bf4; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_1795bf0; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1795be8ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_1795bf4;
L_1795bf0:;
    g_mov64(c, 0x34u);
L_1795bf4:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_1795c0c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1795c78;
L_1795c0c:;
    if (COND_CS(c)) { goto L_1795c88; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1795c28; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_1795c2c;
L_1795c28:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1795c2c:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_1795c60; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1795c64;
L_1795c60:;
    c->x[30] = 0x1795c64ull; f_1993728(c);
L_1795c64:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1795c88; }
    g_mov64(c, 0x260u);
L_1795c78:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1795c98(c));
L_1795c88:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1795c98(Cpu *c) {
    FN_ENTER(0x1795c98ull);
L_1795c98:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_1795cf4; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_1795f00; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1795cc4ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1795cd8; }
    c->x[30] = 0x1795cd8ull; f_19935d8(c);
L_1795cd8:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_1795d0c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_1795d50;
L_1795cf4:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1795d04; }
    c->x[30] = 0x1795d04ull; f_19935d8(c);
L_1795d04:;
    g_st64_u(c, 0x67fu);
    goto L_1795ef0;
L_1795d0c:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_1795d14:;
    g_ld64_u(c, 0x26cu);
    c->x[13] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x414au);
    g_ldst_x(c, 0x19b59fu);
    g_ld64_u(c, 0x26cu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    g_st64_u(c, 0x59fu);
    g_ld64_u(c, 0x26cu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    g_st64_u(c, 0x99fu);
    g_ld64_u(c, 0x26cu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    g_st64_u(c, 0xd9fu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1795d14; }
L_1795d50:;
    if (c->x[9] == 0) { goto L_1795d70; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_1795d5c:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1795d5c; }
L_1795d70:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_1795ef0; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_1795d9c; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_1795da0; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_1795da0;
L_1795d9c:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_1795da0:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_1795ef0; }
    g_mov64(c, 0x14du);
L_1795db4:;
    if (c->x[9] == 0) { goto L_1795e50; }
    g_mov64(c, 0x14cu);
L_1795dbc:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_1795dc4:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_1795dd8; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_1795dd8:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_1795e40; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_1795ed8; }
L_1795df4:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1795e10; }
    g_ld32_u(c, 0x1191u);
    g_ld32_u(c, 0x1212u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1795df4; }
L_1795e10:;
    g_st64_u(c, 0x150u);
    g_ld64_u(c, 0x270u);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1bba10u);
    g_ld64_u(c, 0x210u);
    g_st64_u(c, 0x1f0u);
    g_ld64_u(c, 0x26fu);
    g_ldst_x(c, 0x1bb9eeu);
    g_st64_u(c, 0x1ccu);
    g_ld64_u(c, 0x1acu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1795dc4; }
    goto L_1795ef0;
L_1795e40:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1795dbc; }
    goto L_1795ef0;
L_1795e50:;
    g_mov64(c, 0x1ecu);
L_1795e54:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_1795ec4; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1795ed8; }
    g_mov64(c, 0x190u);
L_1795e78:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1795e94; }
    g_ld32_u(c, 0x1191u);
    g_ld32_u(c, 0x1212u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1795e78; }
L_1795e94:;
    g_st64_u(c, 0x150u);
    g_ld64_u(c, 0x270u);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1bba10u);
    g_ld64_u(c, 0x210u);
    g_st64_u(c, 0x1f0u);
    g_ld64_u(c, 0x26fu);
    g_ldst_x(c, 0x1bb9eeu);
    g_st64_u(c, 0x1ccu);
    g_ld64_u(c, 0x1acu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1795e54; }
    goto L_1795ef0;
L_1795ec4:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1795e50; }
    goto L_1795ef0;
L_1795ed8:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1795db4; }
L_1795ef0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_1795f00:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1795f10ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1795f34ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1795f48ull; f_1993678(c);
    c->x[30] = 0x1795f4cull; f_1993688(c);
    TAIL_CALL(f_1795f4c(c));
}
void f_1795f4c(Cpu *c) {
    FN_ENTER(0x1795f4cull);
L_1795f4c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x267bce0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1795f68ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1795f70ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1795f78ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1795f80ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1795f88ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1795f90ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1795fa0(Cpu *c) {
    FN_ENTER(0x1795fa0ull);
L_1795fa0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x267b000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xce0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1795fd0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1795fe0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1795ffcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x179600cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1796028ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1796038ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1796054ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1796064ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x179607cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x179608cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1795f4cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_17960bc(Cpu *c) {
    FN_ENTER(0x17960bcull);
L_17960bc:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_addi64(c, 0xc8260u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_st32_u(c, 0x2268u);
    g_stp64_d(c, 0x54fffu);
    g_st32_u(c, 0x4a68u);
    g_stp64_d(c, 0x14fffu);
    g_st32_u(c, 0x7268u);
    g_st32_u(c, 0x9a68u);
    g_st32_u(c, 0xc268u);
    g_stp64_d(c, 0xf4fffu);
    g_stp64_d(c, 0xb4fffu);
    g_stp64_d(c, 0x194fffu);
    g_stp64_d(c, 0x154fffu);
    g_stp64_d(c, 0x234fffu);
    g_stp64_d(c, 0x1f4fffu);
    g_stp64_d(c, 0x2d4fffu);
    g_stp64_d(c, 0x294fffu);
    c->x[30] = 0x1796124ull; f_170b390(c);
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x179612cull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x1796140ull; f_15685e0(c);
    g_st64_u(c, 0x7674u);
    c->x[20] = (uint32_t)(0xb8u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x3d4ed5u);
    c->x[30] = 0x1796154ull; f_19935a8(c);
    c->x[22] = 0x1cd3154ull;
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x1796170ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1796180ull; f_19935f8(c);
    c->x[22] = 0x1cd3174ull;
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1796198ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x17961a8ull; f_19935f8(c);
    g_ld64_u(c, 0x7e64u);
    g_addi64(c, 0x183e2u);
    g_addi64(c, 0x3e3u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x17961c4ull; f_177e3b0(c);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x8275u);
    c->x[30] = 0x17961d0ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x17961d8ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x17961e0ull; f_19935a8(c);
    c->x[21] = 0x1cde1a4ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x17961fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x179620cull; f_19935f8(c);
    c->x[21] = 0x1cde1bcull;
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1796224ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1796234ull; f_19935f8(c);
    g_ld64_u(c, 0x7e64u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e2u);
    g_addi64(c, 0x3e3u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1796250ull; f_177e3b0(c);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x8674u);
    c->x[30] = 0x179625cull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1796264ull; f_1993608(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x179626cull; f_1796280(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1796280(Cpu *c) {
    FN_ENTER(0x1796280ull);
L_1796280:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[23] = (uint64_t)(0x25fa000ull);
    c->x[24] = (uint64_t)(0x25fa000ull);
    g_ld64_u(c, 0x2baf7u);
    g_ld64_u(c, 0x2bf18u);
    c->x[21] = (uint64_t)(0x1c95000ull);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xda82b5u);
L_17962b8:;
    g_ldst_x(c, 0x5bd2f6u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x37fffu);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x17962ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x17962dcull; f_19935f8(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x17962e8ull; f_1993628(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0xfe8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1796318ull; f_1796350(c);
    g_ldst_x(c, 0x595300u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1796324ull; f_1993608(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x179632cull; f_1993608(c);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x156e9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_17962b8; }
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1796350(Cpu *c) {
    FN_ENTER(0x1796350ull);
L_1796350:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x53u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1796384ull; f_11aadbc(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1796394ull; f_11a8f60(c);
    if (c->x[22] == 0) { goto L_17963a0; }
    g_ld32_u(c, 0x16u);
    goto L_1796878;
L_17963a0:;
    g_addi64(c, 0x683e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x17963acull; f_1993638(c);
    c->x[0] = 0x1cde1fcull;
    c->x[30] = 0x17963b8ull; f_19935e8(c);
    g_ld8_u(c, 0x269u);
    g_ld64_u(c, 0x66au);
    g_mov64(c, 0x8u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82969u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_17963f8; }
    c->x[3] = 0x1cde1fcull;
    c->x[2] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x104u);
    c->x[30] = 0x17963f4ull; f_1993908(c);
    if ((uint32_t)c->x[0] == 0) { goto L_17965c0; }
L_17963f8:;
    c->x[0] = 0x1cde258ull;
    c->x[30] = 0x1796404ull; f_19935e8(c);
    g_ld8_u(c, 0x269u);
    g_ld64_u(c, 0x66au);
    g_mov64(c, 0x8u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82969u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1796444; }
    c->x[3] = 0x1cde258ull;
    c->x[2] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x104u);
    c->x[30] = 0x1796440ull; f_1993908(c);
    if ((uint32_t)c->x[0] == 0) { goto L_17965c0; }
L_1796444:;
    c->x[0] = 0x1cde2b4ull;
    c->x[30] = 0x1796450ull; f_19935e8(c);
    g_ld8_u(c, 0x269u);
    g_ld64_u(c, 0x66au);
    g_mov64(c, 0x8u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82969u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1796490; }
    c->x[3] = 0x1cde2b4ull;
    c->x[2] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x104u);
    c->x[30] = 0x179648cull; f_1993908(c);
    if ((uint32_t)c->x[0] == 0) { goto L_17965c0; }
L_1796490:;
    c->x[0] = 0x1cde258ull;
    c->x[30] = 0x179649cull; f_19935e8(c);
    g_ld8_u(c, 0x269u);
    g_ld64_u(c, 0x66au);
    g_mov64(c, 0x8u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82969u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_17964dc; }
    c->x[3] = 0x1cde258ull;
    c->x[2] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x104u);
    c->x[30] = 0x17964d8ull; f_1993908(c);
    if ((uint32_t)c->x[0] == 0) { goto L_17965c0; }
L_17964dc:;
    c->x[0] = 0x1cde320ull;
    c->x[30] = 0x17964e8ull; f_19935e8(c);
    g_ld8_u(c, 0x269u);
    g_ld64_u(c, 0x66au);
    g_mov64(c, 0x8u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82969u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1796528; }
    c->x[3] = 0x1cde320ull;
    c->x[2] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x104u);
    c->x[30] = 0x1796524ull; f_1993908(c);
    if ((uint32_t)c->x[0] == 0) { goto L_17965c0; }
L_1796528:;
    c->x[0] = 0x1cde358ull;
    c->x[30] = 0x1796534ull; f_19935e8(c);
    g_ld8_u(c, 0x269u);
    g_ld64_u(c, 0x66au);
    g_mov64(c, 0x8u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82969u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1796574; }
    c->x[3] = 0x1cde358ull;
    c->x[2] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x104u);
    c->x[30] = 0x1796570ull; f_1993908(c);
    if ((uint32_t)c->x[0] == 0) { goto L_17965c0; }
L_1796574:;
    c->x[0] = 0x1cde388ull;
    c->x[30] = 0x1796580ull; f_19935e8(c);
    g_ld8_u(c, 0x269u);
    g_ld64_u(c, 0x66au);
    g_mov64(c, 0x8u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82969u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_17965cc; }
    c->x[3] = 0x1cde388ull;
    c->x[2] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x104u);
    c->x[30] = 0x17965bcull; f_1993908(c);
    if ((uint32_t)c->x[0] != 0) { goto L_17965cc; }
L_17965c0:;
    g_ld64_r(c, 8, 0x25fa580u);
    g_st8_u(c, 0x11fu);
L_17965cc:;
    g_ld8_u(c, 0x268u);
    g_ld64_u(c, 0xa69u);
    g_addi64(c, 0x426au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[1] = 0x1caed00ull;
    g_csel(c, 0x82540u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x17965f0ull; f_1993b58(c);
    if ((uint32_t)c->x[0] != 0) { goto L_179664c; }
    c->x[0] = 0x1cde3d4ull;
    c->x[30] = 0x1796600ull; f_19935e8(c);
    g_ld8_u(c, 0x269u);
    g_ld64_u(c, 0x66au);
    g_mov64(c, 0x8u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82969u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1796640; }
    c->x[3] = 0x1cde3d4ull;
    c->x[2] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x104u);
    c->x[30] = 0x179663cull; f_1993908(c);
    if ((uint32_t)c->x[0] == 0) { goto L_179664c; }
L_1796640:;
    g_ld64_r(c, 8, 0x25fa580u);
    g_st8_u(c, 0x11fu);
L_179664c:;
    g_ld64_r(c, 25, 0x25fa588u);
    g_st32_u(c, 0x33fu);
    c->x[30] = 0x179665cull; f_16e37bc(c);
    c->x[23] = 0x1cde414ull;
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_stp64_d(c, 0x177fffu);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x2bffu);
    c->x[30] = 0x1796678ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x503e0u);
    g_mov64(c, 0x2e1u);
    g_addi64(c, 0x503f8u);
    c->x[30] = 0x179668cull; f_19935f8(c);
    g_ld8_u(c, 0x143e8u);
    g_ld64_u(c, 0x2fe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82543u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x264u);
    g_addi64(c, 0x383fbu);
    c->x[30] = 0x17966b8ull; f_1993af8(c);
    g_ld8_u(c, 0xe3e8u);
    g_ld64_u(c, 0x23e9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82557u);
    g_ld8_u(c, 0x143e9u);
    g_ld64_u(c, 0x2feau);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x8297au);
    g_addsub_rs(c, 0x1df5fu);
    g_csel(c, 0x9df42u);
    if (c->x[2] == 0) { goto L_1796718; }
    g_ld64_u(c, 0x27eau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    c->x[9] = (uint64_t)(c->x[27] | 0x4ull);
    g_csel(c, 0x82920u);
    g_ld64_u(c, 0x33eau);
    c->x[9] = (uint64_t)(c->x[24] | 0x4ull);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82921u);
    c->x[30] = 0x1796714ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1796724; }
L_1796718:;
    g_addsub_rs(c, 0x1eaffu);
    if (COND_CS(c)) { goto L_179689c; }
    c->x[0] = (uint32_t)(0xffffffffu);
L_1796724:;
    g_addsub_is(c, 0x81fu);
    g_addi64(c, 0x383e0u);
    g_csel(c, 0x20fff7u);
    c->x[30] = 0x1796734ull; f_1993608(c);
L_1796734:;
    c->x[1] = 0x1cde430ull;
    g_addi64(c, 0x503e0u);
    g_addi64(c, 0x503f8u);
    c->x[30] = 0x1796748ull; f_1993748(c);
    g_ld8_u(c, 0x143e8u);
    g_ld64_u(c, 0x2fe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82543u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x264u);
    g_addi64(c, 0x83fcu);
    c->x[30] = 0x1796774ull; f_1993af8(c);
    g_ld8_u(c, 0x23e8u);
    g_ld64_u(c, 0xbe9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x8255au);
    g_ld8_u(c, 0x143e9u);
    g_ld64_u(c, 0x2feau);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x8297bu);
    g_addsub_rs(c, 0x1eb7fu);
    g_csel(c, 0x9eb62u);
    if (c->x[2] == 0) { goto L_17967d4; }
    g_ld64_u(c, 0xfeau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    c->x[9] = (uint64_t)(c->x[28] | 0x4ull);
    g_csel(c, 0x82920u);
    g_ld64_u(c, 0x33eau);
    c->x[9] = (uint64_t)(c->x[24] | 0x4ull);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82921u);
    c->x[30] = 0x17967d0ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_17967e0; }
L_17967d4:;
    g_addsub_rs(c, 0x1ef5fu);
    if (COND_CS(c)) { goto L_17968b4; }
    c->x[0] = (uint32_t)(0xffffffffu);
L_17967e0:;
    g_addsub_is(c, 0x81fu);
    g_addi64(c, 0x83e0u);
    g_csel(c, 0x20fff8u);
    c->x[30] = 0x17967f0ull; f_1993608(c);
L_17967f0:;
    g_addi64(c, 0x683e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1796800ull; f_1796d98(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1796808ull; f_1569520(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1796818; }
    g_ld64_r(c, 8, 0x25fa580u);
    g_st8_u(c, 0x11fu);
L_1796818:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x1796830ull; f_1797358(c);
    if (c->x[21] == 0) { goto L_1796844; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x179683cull; f_15690e8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1796844ull; f_19935d8(c);
L_1796844:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1796850ull; f_11a8f60(c);
    g_st32_u(c, 0x16u);
    g_ld64_r(c, 8, 0x25fa580u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x503e0u);
    g_st8_u(c, 0x109u);
    g_st32_u(c, 0x33fu);
    c->x[30] = 0x1796870ull; f_1993608(c);
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x1796878ull; f_1993608(c);
L_1796878:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_179689c:;
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x17968a4ull; f_1993608(c);
    g_addsub_rs(c, 0x1df5fu);
    if (COND_CS(c)) { goto L_17968cc; }
    c->x[23] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_1796734;
L_17968b4:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x17968bcull; f_1993608(c);
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_CS(c)) { goto L_17968f8; }
    c->x[24] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_17967f0;
L_17968cc:;
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x203e0u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x264u);
    c->x[30] = 0x17968e4ull; f_1993af8(c);
    g_ld8_u(c, 0x1a3e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1796924; }
    g_st32_u(c, 0x6fffu);
    g_st8_u(c, 0x1a3ffu);
    goto L_1796930;
L_17968f8:;
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x203e0u);
    c->x[2] = (uint32_t)(0u | 0x7u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x264u);
    c->x[30] = 0x1796910ull; f_1993af8(c);
    g_ld8_u(c, 0x1a3e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1796964; }
    g_st32_u(c, 0x6fffu);
    g_st8_u(c, 0x1a3ffu);
    goto L_1796970;
L_1796924:;
    g_ld64_u(c, 0x3fe8u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x3bffu);
L_1796930:;
    g_addi64(c, 0x683e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x179693cull; f_1993798(c);
    g_ldp64_d(c, 0xb7d09u);
    g_addi64(c, 0x203e0u);
    g_stp64_d(c, 0xb7fffu);
    g_stp64_d(c, 0x1d7d09u);
    g_ld64_u(c, 0x13e8u);
    g_st64_u(c, 0x13ffu);
    g_st64_u(c, 0x37e8u);
    c->x[30] = 0x179695cull; f_1993608(c);
    c->x[23] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_1796734;
L_1796964:;
    g_ld64_u(c, 0x3fe8u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x3bffu);
L_1796970:;
    g_addi64(c, 0x683e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x179697cull; f_1993798(c);
    g_ldp64_d(c, 0xb7d09u);
    g_addi64(c, 0x203e0u);
    g_stp64_d(c, 0xb7fffu);
    g_stp64_d(c, 0x1d7d09u);
    g_ld64_u(c, 0x13e8u);
    g_st64_u(c, 0x13ffu);
    g_st64_u(c, 0x37e8u);
    c->x[30] = 0x179699cull; f_1993608(c);
    c->x[24] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_17967f0;
}
void f_17969a4(Cpu *c) {
    FN_ENTER(0x17969a4ull);
L_17969a4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x53u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x282f4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x17969d8ull; f_1796ab4(c);
    g_ld64_u(c, 0x16u);
    if (c->x[22] == 0) { goto L_17969e8; }
    g_ld64_u(c, 0x415u);
    goto L_1796a94;
L_17969e8:;
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x262u);
    c->x[30] = 0x17969f8ull; f_1796d98(c);
    g_mov64(c, 0x17u);
    c->x[30] = 0x1796a00ull; f_1569184(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1796a0cull; f_156918c(c);
    c->x[21] = (uint32_t)(0u + (uint32_t)c->x[0] * (uint32_t)c->x[21]);
    c->x[24] = (uint64_t)(ROR64(c->x[21], 62) & 0xfffffffffffffffcull);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1796a1cull; f_19935b8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x302u);
    g_mov64(c, 0x16u);
    hle_memset(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1796a34ull; f_1569184(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1796a40ull; f_156918c(c);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_st32_u(c, 0xbffu);
    g_mov64(c, 0x2c5u);
    g_mov64(c, 0x2a6u);
    g_st32_u(c, 0x3f8u);
    c->x[7] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1796a6cull; f_1569194(c);
    if (c->x[23] == 0) { goto L_1796a80; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1796a78ull; f_15690e8(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1796a80ull; f_19935d8(c);
L_1796a80:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1796a8cull; f_1796ab4(c);
    g_st64_u(c, 0x16u);
    g_st32_u(c, 0x815u);
L_1796a94:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1796ab4(Cpu *c) {
    FN_ENTER(0x1796ab4ull);
L_1796ab4:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x36u);
    g_ld8_u(c, 0x2c8u);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x35949u);
    g_addi64(c, 0x83e0u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x42d9u);
    g_csel(c, 0x82508u);
    g_csel(c, 0x82b21u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x1796b00ull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_1796c4c; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_1796b30; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_1796b34; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_1796b34;
L_1796b30:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_1796b34:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_1796c4c; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_1796c4c; }
    if (c->x[8] == 0) { goto L_1796bd4; }
L_1796b4c:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1796b60; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_1796b60:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_1796c4c; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x10d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x2cau);
    g_ld64_u(c, 0x6cbu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_1796bc8; }
    if (c->x[2] == 0) { goto L_1796d78; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1796bc4ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1796d78; }
L_1796bc8:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1796b4c; }
    goto L_1796c4c;
L_1796bd4:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_1796c4c; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x10d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x2cau);
    g_ld64_u(c, 0x6cbu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_1796c44; }
    if (c->x[2] == 0) { goto L_1796d78; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1796c40ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1796d78; }
L_1796c44:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1796bd4; }
L_1796c4c:;
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x1796c54ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1796c64ull; f_1993638(c);
    g_st64_u(c, 0x169fu);
    g_st32_u(c, 0x329fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[23] == 0) { goto L_1796c94; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1796d04; }
L_1796c94:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_1796cb0; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_1796cb4;
L_1796cb0:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1796cb4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1796cd4ull; f_1798cd4(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_1796cf4; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_1796cfc; }
    g_mov64(c, 0x2b8u);
    goto L_1796d04;
L_1796cf4:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_1796d04;
L_1796cfc:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_1796d04:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_1796d20; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1796d6c;
L_1796d20:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1796d6c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_1796d60; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1796d64; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_1796d64;
L_1796d60:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1796d64:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1796d6c:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1796d78:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1796d98(Cpu *c) {
    FN_ENTER(0x1796d98ull);
L_1796d98:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x1bfbu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x53u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x1796dccull; f_170f49c(c);
    g_addsub_is(c, 0x158abfu);
    if (COND_GT(c)) { goto L_1796e00; }
    g_ld64_r(c, 9, 0x25fa590u);
    g_ld32_u(c, 0x128u);
    g_addsub_is(c, 0x15891fu);
    if (COND_GT(c)) { goto L_1796e00; }
    g_addi64(c, 0x4129u);
L_1796dec:;
    g_addsub_rs(c, 0x1551fu);
    if (COND_EQ(c)) { goto L_1796e30; }
    g_ldst_s(c, 0x45928u);
    g_addsub_is(c, 0x15891fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_1796dec; }
L_1796e00:;
    g_ld64_r(c, 8, 0x25fa598u);
    g_ld64_u(c, 0x101u);
    if (c->x[1] == 0) { goto L_1796e28; }
    g_addi64(c, 0x8114u);
L_1796e14:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1796e1cull; f_19939a8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1796e30; }
    g_ldst_s(c, 0x85e81u);
    if (c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_1796e14; }
L_1796e28:;
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_1796e34;
L_1796e30:;
    c->x[20] = (uint32_t)(0u | 0x1u);
L_1796e34:;
    c->x[23] = 0x1c8c1a0ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1796e4cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1796e5cull; f_19935f8(c);
    g_ld64_u(c, 0x7ac0u);
    c->x[30] = 0x1796e64ull; f_1795320(c);
    g_ld64_r(c, 26, 0x25f7e50u);
    g_ld64_u(c, 0x348u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1796f44; }
    g_ld64_u(c, 0x7ac0u);
    c->x[30] = 0x1796e80ull; f_1795320(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x3d1bu);
    c->x[24] = 0x1ccaf70ull;
    g_mov64(c, 0x300u);
    g_stp64_d(c, 0x37fffu);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x1796ea4ull; f_19935e8(c);
    g_ld8_u(c, 0x269u);
    g_ld64_u(c, 0x66au);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x3e0u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82979u);
    c->x[3] = (uint64_t)(c->x[25] + c->x[8]);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x1796ed0ull; f_1993b38(c);
    g_ld8_u(c, 0x268u);
    g_ld64_u(c, 0xa69u);
    g_addi64(c, 0x426au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82541u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x322u);
    c->x[30] = 0x1796ef0ull; f_1993618(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 27, 0x1796f00u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1796f0cull; f_1993608(c);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_1796f44; }
    g_ld64_u(c, 0x7ac0u);
    c->x[30] = 0x1796f18ull; f_1795320(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d09u);
    g_addi64(c, 0x3e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 9, 0x1796f30u);
    g_ld8_u(c, 0x63e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_17970d8; }
    g_st32_u(c, 0x1fffu);
    g_st8_u(c, 0x63ffu);
    goto L_17970e4;
L_1796f44:;
    c->x[1] = 0x267c040ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1796f54ull; f_139f79c(c);
    g_ld64_u(c, 0x340u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d09u);
    g_addi64(c, 0x3e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 9, 0x1796f70u);
    g_ld8_u(c, 0x63e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1796f84; }
    g_st32_u(c, 0x1fffu);
    g_st8_u(c, 0x63ffu);
    goto L_1796f90;
L_1796f84:;
    g_ld64_u(c, 0x17e8u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x13ffu);
L_1796f90:;
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1796f9cull; f_1993798(c);
    g_ldp64_d(c, 0x37d09u);
    g_addi64(c, 0x3e0u);
    g_stp64_d(c, 0x97d09u);
    g_ld64_u(c, 0x3e8u);
    g_stp64_d(c, 0x17fffu);
    g_stp64_d(c, 0x57d1fu);
    c->x[30] = 0x1796fb8ull; f_1993608(c);
    g_addsub_is(c, 0x158abfu);
    if (COND_GT(c)) { goto L_1796fec; }
    g_ld64_r(c, 9, 0x25fa5a0u);
    g_ld32_u(c, 0x128u);
    g_addsub_is(c, 0x15891fu);
    if (COND_GT(c)) { goto L_1796fec; }
    g_addi64(c, 0x4129u);
L_1796fd8:;
    g_addsub_rs(c, 0x1551fu);
    if (COND_EQ(c)) { goto L_17970b0; }
    g_ldst_s(c, 0x45928u);
    g_addsub_is(c, 0x15891fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_1796fd8; }
L_1796fec:;
    g_ld64_r(c, 8, 0x25fa5a8u);
    g_ld64_u(c, 0x101u);
    if (c->x[1] == 0) { goto L_1797014; }
    g_addi64(c, 0x8115u);
L_1797000:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1797008ull; f_19939a8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_17970b0; }
    g_ldst_s(c, 0x85ea1u);
    if (c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_1797000; }
L_1797014:;
    g_ld64_u(c, 0x355u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5517u);
    if ((uint32_t)c->x[20] != 0) { goto L_17970bc; }
    c->x[20] = 0x1cde490ull;
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x179703cull; f_19935e8(c);
    g_ld8_u(c, 0x269u);
    g_ld64_u(c, 0x66au);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x3e0u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82976u);
    c->x[3] = (uint64_t)(c->x[22] + c->x[8]);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x1797068ull; f_1993b38(c);
    g_ld8_u(c, 0x268u);
    g_ld64_u(c, 0xa69u);
    g_addi64(c, 0x426au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82541u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x1797088ull; f_1993618(c);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    rt_blr(c, 23, 0x17970a0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x17970acull; f_1993608(c);
    goto L_1797134;
L_17970b0:;
    g_ld64_u(c, 0x355u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5517u);
L_17970bc:;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 23, 0x17970d4u);
    goto L_1797130;
L_17970d8:;
    g_ld64_u(c, 0x17e8u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x13ffu);
L_17970e4:;
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x17970f0ull; f_1993798(c);
    g_ldp64_d(c, 0x37d09u);
    g_addi64(c, 0x3e0u);
    g_stp64_d(c, 0x97d09u);
    g_ld64_u(c, 0x3e8u);
    g_stp64_d(c, 0x17fffu);
    g_stp64_d(c, 0x57d1fu);
    c->x[30] = 0x179710cull; f_1993608(c);
    g_ld64_u(c, 0x7ac0u);
    c->x[30] = 0x1797114ull; f_1795320(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x1797130u);
L_1797130:;
    g_mov64(c, 0x13u);
L_1797134:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x179713cull; f_170f49c(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1797144ull; f_1993608(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ld64_u(c, 0x1bfbu);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1797168(Cpu *c) {
    FN_ENTER(0x1797168ull);
L_1797168:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x203fu);
    if (COND_EQ(c)) { goto L_17971a8; }
    g_addsub_is(c, 0x15683fu);
    if (COND_EQ(c)) { goto L_17971b0; }
    g_addsub_is(c, 0x15883fu);
    if (COND_NE(c)) { goto L_17971d4; }
    g_ld64_u(c, 0x8260u);
    c->x[30] = 0x1797198ull; f_1791280(c);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x17971a0ull; f_177e138(c);
    g_ld64_u(c, 0x8260u);
    goto L_17971c4;
L_17971a8:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_17971e0;
L_17971b0:;
    g_ld64_u(c, 0x8660u);
    c->x[30] = 0x17971b8ull; f_1791280(c);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x17971c0ull; f_177e138(c);
    g_ld64_u(c, 0x8660u);
L_17971c4:;
    c->x[30] = 0x17971c8ull; f_1791280(c);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_177e130(c));
L_17971d4:;
    g_ld64_r(c, 8, 0x25fa578u);
    g_ldst_x(c, 0x730500u);
L_17971e0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_17971ec(Cpu *c) {
    FN_ENTER(0x17971ecull);
L_17971ec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x28u);
    c->x[1] = (uint32_t)(0xadu);
    g_mov64(c, 0x102u);
    c->x[30] = 0x1797204ull; f_1796350(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_1797210; }
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_16bcb44(c));
L_1797210:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1797218(Cpu *c) {
    FN_ENTER(0x1797218ull);
L_1797218:;
    if (((c->x[1] >> 31) & 1) != 0) { goto L_1797224; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    TAIL_CALL(f_16bcb44(c));
L_1797224:;
    return;
}
void f_1797228(Cpu *c) {
    FN_ENTER(0x1797228ull);
L_1797228:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1797244ull; f_1723734(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1797264; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1797250ull; f_172370c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x179725cull; f_1797168(c);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_1797280; }
    goto L_179728c;
L_1797264:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x179726cull; f_172372c(c);
    g_mov64(c, 0x2u);
    c->x[1] = (uint32_t)(0xadu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x179727cull; f_1796350(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_179728c; }
L_1797280:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_16bcb44(c));
L_179728c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1797298(Cpu *c) {
    FN_ENTER(0x1797298ull);
L_1797298:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x17972bcull; f_1723724(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_1797314; }
    g_ld64_r(c, 8, 0x25f51d0u);
    g_ld64_u(c, 0x117u);
    c->x[22] = (uint32_t)(0u | 0u);
L_17972d8:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xcd18u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x17972ecull; f_1723718(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x17972f8ull; f_1797168(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 24, 0x1797308u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x15abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_17972d8; }
L_1797314:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1797328(Cpu *c) {
    FN_ENTER(0x1797328ull);
L_1797328:;
    g_ld64_r(c, 8, 0x25f92c8u);
    g_ld64_r(c, 9, 0x25f7d58u);
    g_addsub_is(c, 0x283fu);
    g_csel(c, 0x87d08u);
    g_addsub_is(c, 0x83fu);
    g_csel(c, 0x82120u);
    return;
}
void f_179734c(Cpu *c) {
    FN_ENTER(0x179734cull);
L_179734c:;
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x11008u);
    return;
}
void f_1797358(Cpu *c) {
    FN_ENTER(0x1797358ull);
L_1797358:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x1d7f7cu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x18u);
    c->x[0] = (uint32_t)(0x21u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x3cu);
    c->x[30] = 0x1797394ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x179739cull; f_16bcb44(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x17973a8ull; f_16bcb98(c);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x17973b4ull; f_16bcb98(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_17973d0; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x17973c4ull; f_16bcb98(c);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x17973d0ull; f_16bcb98(c);
L_17973d0:;
    if (((c->x[19] >> 0) & 1) == 0) { goto L_17973ec; }
    c->x[0] = (uint32_t)(0u | 0x3u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x17973e0ull; f_16bcb98(c);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[1] = (uint32_t)(0u | 0u);
    goto L_1797400;
L_17973ec:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x17973f8ull; f_16bcb98(c);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[1] = (uint32_t)(0u | 0x1u);
L_1797400:;
    c->x[30] = 0x1797404ull; f_16bcb98(c);
    g_mov64(c, 0x380u);
    c->x[30] = 0x179740cull; f_1569184(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x380u);
    c->x[30] = 0x1797418ull; f_156918c(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[22] = (uint32_t)(0u + (uint32_t)c->x[26] * (uint32_t)c->x[21]);
    c->x[19] = (uint64_t)(ROR64(c->x[22], 62) & 0xfffffffffffffffcull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x179742cull; f_19935b8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x17u);
    hle_memset(c);
    g_mov64(c, 0x380u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_st32_u(c, 0xbffu);
    g_mov64(c, 0x2e5u);
    g_mov64(c, 0x2c6u);
    g_st32_u(c, 0x3f5u);
    c->x[7] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1797468ull; f_1569194(c);
    g_ld64_u(c, 0x7708u);
    if (c->x[8] == 0) { goto L_1797530; }
    g_ld8_u(c, 0x5508u);
    if ((uint32_t)c->x[8] == 0) { goto L_1797530; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1797480ull; f_19935b8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x18u);
    hle_memset(c);
    if ((uint32_t)c->x[22] == 0) { goto L_1797524; }
    c->x[11] = (uint32_t)(0x51eb0000u);
    c->x[8] = (uint32_t)(0u | 0x1eu);
    c->x[9] = (uint32_t)(0x3bu);
    c->x[10] = (uint32_t)(0xbu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x851fu);
    c->x[12] = (uint32_t)(0x46u);
    g_mov64(c, 0x2edu);
    g_mov64(c, 0x30eu);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[22]);
L_17974b8:;
    g_ldst_s(c, 0x459b0u);
    c->x[18] = (uint32_t)((uint32_t)c->x[16] & 0xffu);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[16], 16) & 0xffu);
    c->x[17] = (uint32_t)((uint32_t)c->x[16] & 0xff000000u);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[16], 8) & 0xffu);
    c->x[0] = (uint32_t)(0u + (uint32_t)c->x[0] * (uint32_t)c->x[8]);
    c->x[1] = (uint32_t)(0u + (uint32_t)c->x[18] * (uint32_t)c->x[10]);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[16] * (uint32_t)c->x[9]);
    c->x[16] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[16] * (uint32_t)c->x[12]);
    c->x[18] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[18] * (uint32_t)c->x[12]);
    c->x[0] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[0]);
    c->x[16] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[16] * (uint64_t)(uint32_t)c->x[11]);
    c->x[18] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[18] * (uint64_t)(uint32_t)c->x[11]);
    c->x[0] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[0] * (uint64_t)(uint32_t)c->x[11]);
    c->x[16] = (uint64_t)(ROR64(c->x[16], 32) & 0xffffffffull);
    c->x[18] = (uint64_t)(ROR64(c->x[18], 37) & 0x7ffffffull);
    c->x[0] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[16], 29) & 0xfffffff8u);
    c->x[17] = (uint32_t)((uint32_t)c->x[18] | (uint32_t)c->x[17]);
    c->x[18] = (uint32_t)(ROR32((uint32_t)c->x[0], 21) & 0xfffff800u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0xffffff00u);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] & 0xffff0000u);
    c->x[16] = (uint32_t)((uint32_t)c->x[17] | (uint32_t)c->x[16]);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] | (uint32_t)c->x[18]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] - 0x1u);
    g_ldst_s(c, 0x449d0u);
    if ((uint32_t)c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_17974b8; }
L_1797524:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x179752cull; f_19935c8(c);
    g_mov64(c, 0x317u);
L_1797530:;
    c->x[25] = (uint32_t)(ROR32((uint32_t)c->x[22], 30) & 0xfffffffcu);
    g_mov64(c, 0x320u);
    c->x[30] = 0x179753cull; f_19935b8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x322u);
    g_mov64(c, 0x18u);
    hle_memset(c);
    if ((uint32_t)c->x[22] == 0) { goto L_179758c; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1797554:;
    g_ldst_x(c, 0x1b22e9u);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    g_ldst_x(c, 0x10230cu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_ldst_x(c, 0x102b0cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_ldst_x(c, 0x102f09u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffu);
    g_addi64(c, 0x4108u);
    g_ldst_x(c, 0x102b09u);
    if ((uint32_t)c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1797554; }
L_179758c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x1797594ull; f_16e3818(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x179759cull; f_108f8f0(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x322u);
    c->x[30] = 0x17975acull; f_109297c(c);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x17975b8ull; f_108f914(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x17975c0ull; f_108f8fc(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x17975c8ull; f_19935c8(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x17975d0ull; f_19935c8(c);
    g_ld64_r(c, 19, 0x25fa580u);
    g_ld8_u(c, 0x268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1797648; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_17975e8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[8] & 31));
    g_addsub_rs(c, 0x1555fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_17975e8; }
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0x8u);
L_1797600:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    g_addsub_rs(c, 0x1697fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1797600; }
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x5a508u);
    g_addsub_is(c, 0xa91fu);
    c->x[9] = (uint32_t)(0x5u);
    g_csel(c, 0x62121u);
    g_ld64_r(c, 8, 0x25f51d0u);
    g_ld64_u(c, 0x117u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd908u);
    g_mov64(c, 0x2e0u);
    g_st32_u(c, 0x2fe1u);
    rt_blr(c, 8, 0x1797644u);
    goto L_179765c;
L_1797648:;
    g_ld64_r(c, 8, 0x25f51d0u);
    g_ld64_u(c, 0x117u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2fe8u);
L_179765c:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xe114u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x179766cull; f_1092878(c);
    g_ld64_r(c, 8, 0x25fa588u);
    g_ld32_u(c, 0x105u);
    g_mov64(c, 0x3u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 20, 0x1797690u);
    g_ld8_u(c, 0x268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1797988; }
    g_ld32_u(c, 0x2fe8u);
    g_addsub_is(c, 0x491fu);
    if (COND_LT(c)) { goto L_1797988; }
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x77efcu);
    g_st32_u(c, 0x33f5u);
    g_st32_u(c, 0x2bfau);
L_17976b4:;
    c->x[27] = (uint32_t)((uint32_t)((int32_t)(uint32_t)c->x[21] >> ((uint32_t)c->x[20] & 31)));
    c->x[8] = (uint32_t)((uint32_t)((int32_t)(uint32_t)c->x[26] >> ((uint32_t)c->x[20] & 31)));
    c->x[19] = (uint32_t)(0u + (uint32_t)c->x[27] * (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1a40ba8u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[19] & 0xffffffffull));
    c->x[10] = (uint32_t)(0u | 0x4u);
    c->x[8] = (uint64_t)(umulh64(c->x[8], c->x[10]));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[19], 62) & 0x3fffffffcull));
    g_addsub_rs(c, 0x1a3ffu);
    g_csel(c, 0x187d20u);
    c->x[30] = 0x17976e0ull; f_19935b8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x380u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x17976f0ull; f_1569288(c);
    g_st64_u(c, 0x2ffbu);
    g_st32_u(c, 0x37f4u);
    g_st64_u(c, 0x1ff5u);
    if (c->x[0] == 0) { goto L_1797748; }
    g_mov64(c, 0x380u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x179770cull; f_1569288(c);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[19], 30) & 0xfffffffcu);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    hle_memcpy(c);
    g_addsub_is(c, 0x2a7fu);
    if (COND_LT(c)) { goto L_17978c0; }
    g_ldst_s(c, 0x1a41ba8u);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[27] * (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0x3u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_1797860; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_179789c;
L_1797748:;
    g_addsub_is(c, 0x2b7fu);
    if (COND_LT(c)) { goto L_1797930; }
    g_ldst_s(c, 0x1a41ba8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_1797930; }
    g_ldp32_d(c, 0x197d09u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)((int32_t)(uint32_t)c->x[9] >> ((uint32_t)c->x[8] & 31)));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[27] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[27], 62) & 0x3fffffffcull));
    c->x[25] = (uint32_t)(ROR32((uint32_t)c->x[8], 30) & 0xfffffffcu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[8], 29) & 0xfffffff8u);
    g_ld64_u(c, 0x1fe8u);
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[11] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x10du);
    g_ldst_s(c, 0x1a80fa9u);
L_1797788:;
    g_st64_u(c, 0x27ebu);
    g_ldst_s(c, 0x1a41bbcu);
    g_mov64(c, 0x1bbu);
    g_st32_u(c, 0x57f3u);
    g_st64_u(c, 0x23edu);
L_179779c:;
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x2dau);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[12]);
    c->x[30] = 0x17977b0ull; f_109288c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)((uint32_t)c->x[19] + 0x4u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x17977c0ull; f_109288c(c);
    c->x[20] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[19]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x4u);
    c->x[30] = 0x17977d4ull; f_109288c(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x17977e4ull; f_109288c(c);
    c->x[8] = (uint32_t)(((uint32_t)c->x[23] >> 8) | ((uint32_t)(uint32_t)c->x[23] << 24));
    c->x[1] = (uint32_t)(((uint32_t)c->x[21] >> 8) | ((uint32_t)(uint32_t)c->x[21] << 24));
    c->x[21] = (uint32_t)(((uint32_t)c->x[0] >> 8) | ((uint32_t)(uint32_t)c->x[0] << 24));
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[20] = (uint32_t)(((uint32_t)c->x[24] >> 8) | ((uint32_t)(uint32_t)c->x[24] << 24));
    c->x[30] = 0x17977fcull; f_177e0a0(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x179780cull; f_177e0a0(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x1797818ull; f_177e0a0(c);
    g_ldst_s(c, 0x1a81fa9u);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[8] = (uint32_t)(((uint32_t)c->x[0] >> 24) | ((uint32_t)(uint32_t)c->x[0] << 8));
    g_mov64(c, 0x356u);
    g_st32_u(c, 0x368u);
    c->x[27] = (uint64_t)(c->x[27] + c->x[9]);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[12]);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] - 0x1u);
    if ((uint32_t)c->x[28] != 0) { __asm__ volatile("" ::: "memory"); goto L_179779c; }
    g_ldp64_d(c, 0x117d6du);
    g_ld32_u(c, 0x57f3u);
    g_ld64_u(c, 0x2ffbu);
    g_addi64(c, 0x116bu);
    g_addi64(c, 0x41adu);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] + 0x8u);
    g_addsub_rs(c, 0x16d7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1797788; }
    goto L_17978c0;
L_1797860:;
    g_ld64_u(c, 0x1febu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    g_addi64(c, 0x816bu);
L_1797870:;
    g_ldp32_d(c, 0xfd2dacu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] >> 24) | ((uint32_t)(uint32_t)c->x[12] << 8));
    g_ldp32_d(c, 0x12deeu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] >> 24) | ((uint32_t)(uint32_t)c->x[13] << 8));
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] >> 24) | ((uint32_t)(uint32_t)c->x[14] << 8));
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] >> 24) | ((uint32_t)(uint32_t)c->x[15] << 8));
    g_stp32_d(c, 0xfd2dacu);
    g_stp32_d(c, 0x8adeeu);
    g_addi64(c, 0x4129u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1797870; }
L_179789c:;
    if ((uint32_t)c->x[8] == 0) { goto L_17978c0; }
    g_ld64_u(c, 0x1feau);
    c->x[9] = (uint64_t)(c->x[10] + (c->x[9] << 2));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_17978ac:;
    g_ld32_u(c, 0x12au);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] >> 24) | ((uint32_t)(uint32_t)c->x[10] << 8));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x4492au);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_17978ac; }
L_17978c0:;
    g_ld64_u(c, 0xffcu);
    g_addsub_is(c, 0x2b7fu);
    if (COND_LT(c)) { goto L_1797930; }
    g_ldst_s(c, 0x1a41ba8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_1797930; }
    g_ld64_u(c, 0x1ff9u);
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[27] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[27], 62) & 0x3fffffffcull));
    c->x[24] = (uint32_t)(ROR32((uint32_t)c->x[27], 30) & 0xfffffffcu);
L_17978ec:;
    g_ldst_s(c, 0x1a41bbau);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x33bu);
L_17978f8:;
    g_ld32_u(c, 0x362u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x1797908ull; f_10928f4(c);
    c->x[27] = (uint64_t)(c->x[27] + c->x[23]);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[24]);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
    if ((uint32_t)c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_17978f8; }
    g_ld64_u(c, 0x2ffbu);
    g_addi64(c, 0x12b5u);
    g_addi64(c, 0x4339u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x4u);
    g_addsub_rs(c, 0x16ebfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_17978ec; }
L_1797930:;
    g_ld64_u(c, 0x1fe0u);
    c->x[30] = 0x1797938ull; f_19935c8(c);
    g_ld64_u(c, 0x13f4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xe113u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x179794cull; f_1092878(c);
    g_ld64_r(c, 8, 0x25fa588u);
    g_mov64(c, 0x3u);
    g_mov64(c, 0x280u);
    g_ld32_u(c, 0x37f4u);
    g_ldst_s(c, 0x1a41ba2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_ld32_u(c, 0x105u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 19, 0x1797974u);
    g_ldp32_d(c, 0x177ea8u);
    g_ld32_u(c, 0x2bfau);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_17976b4; }
L_1797988:;
    if (c->x[22] == 0) { goto L_179799c; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x179799cu);
L_179799c:;
    g_ldp64_d(c, 0x317fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    TAIL_CALL(f_170f49c(c));
}
void f_17979c0(Cpu *c) {
    FN_ENTER(0x17979c0ull);
L_17979c0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x17979e8ull; f_16e37bc(c);
    g_ld64_r(c, 23, 0x25fa588u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_st32_u(c, 0xfe8u);
    c->x[19] = (uint64_t)(0x25fa000ull);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x2f4u);
    g_ld64_u(c, 0x2c273u);
    g_st8_u(c, 0x269u);
    c->x[30] = 0x1797a24ull; f_1797358(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x502c0u);
    g_addi64(c, 0xc3e1u);
    g_st32_u(c, 0x2ffu);
    g_st8_u(c, 0x268u);
    c->x[30] = 0x1797a3cull; f_1797a58(c);
    g_st64_u(c, 0x15u);
    g_ld32_u(c, 0xfe0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1797a58(Cpu *c) {
    FN_ENTER(0x1797a58ull);
L_1797a58:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x38u);
    g_ld64_u(c, 0x675u);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[24] & 0xffffffffull));
    if (c->x[21] == 0) { goto L_1797b14; }
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_1797aa4; }
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d7u);
    if (COND_CC(c)) { goto L_1797aa8; }
    c->x[10] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[10] * c->x[21]);
    goto L_1797aa8;
L_1797aa4:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
L_1797aa8:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x5bdd54u);
    if (c->x[20] == 0) { goto L_1797b14; }
    if (c->x[9] == 0) { goto L_1797aec; }
L_1797ab8:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_1797b14; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_1797ad4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
L_1797ad4:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_1797b14; }
    g_ld32_u(c, 0x1288u);
    g_addsub_rs(c, 0x1611fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1797ab8; }
    goto L_1797c2c;
L_1797aec:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_1797b14; }
    g_ld64_u(c, 0x689u);
    c->x[9] = (uint64_t)(c->x[9] & c->x[8]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1797b14; }
    g_ld32_u(c, 0x1289u);
    g_addsub_rs(c, 0x1613fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1797aec; }
    goto L_1797c2c;
L_1797b14:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1797b1cull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_st32_u(c, 0x1298u);
    g_st64_u(c, 0xe9fu);
    g_stp64_d(c, 0x152dfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[21] == 0) { goto L_1797b50; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1797bb8; }
L_1797b50:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6ebfu);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1797b88ull; f_1799138(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_1797ba8; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_1797bb0; }
    g_mov64(c, 0x2d7u);
    goto L_1797bb8;
L_1797ba8:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
    goto L_1797bb8;
L_1797bb0:;
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[8] * c->x[21]);
L_1797bb8:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_1797bd4; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1797c20;
L_1797bd4:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1797c20; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_1797c14; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_1797c18; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_1797c18;
L_1797c14:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1797c18:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1797c20:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1797c2c:;
    g_addi64(c, 0x18280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1797c44(Cpu *c) {
    FN_ENTER(0x1797c44ull);
L_1797c44:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x1797c68ull; f_16bcb44(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1797c74ull; f_16bcb98(c);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1797c80ull; f_16bcb98(c);
    c->x[0] = (uint32_t)(0u | 0x3u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1797c8cull; f_16bcb98(c);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1797c98ull; f_16bcb98(c);
    g_ld64_r(c, 8, 0x25f51d0u);
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe507u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x57e74u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a5u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 7));
}
void f_1797cd4(Cpu *c) {
    FN_ENTER(0x1797cd4ull);
L_1797cd4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x2c0au);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[10] == 0) { goto L_1797dc4; }
    g_addi64(c, 0x154bu);
    g_addi64(c, 0x50000u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[19] & 0xffffffffull));
    c->x[12] = (uint64_t)(c->x[11] & c->x[10]);
    if (c->x[12] == 0) { goto L_1797d1c; }
    g_addsub_rs(c, 0x1a91fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_1797d20; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[10]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[10]);
    goto L_1797d20;
L_1797d1c:;
    c->x[9] = (uint64_t)(c->x[11] & c->x[8]);
L_1797d20:;
    g_ld64_u(c, 0xdu);
    g_ldst_x(c, 0x5ba5adu);
    if (c->x[13] == 0) { goto L_1797dc4; }
    g_ld64_u(c, 0x1a1u);
    if (c->x[1] == 0) { goto L_1797dc4; }
    if (c->x[12] == 0) { goto L_1797d78; }
L_1797d38:;
    g_ld64_u(c, 0x42bu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_1797d54; }
    g_ld32_u(c, 0x102bu);
    g_addsub_rs(c, 0x14d7fu);
    if (COND_NE(c)) { goto L_1797d6c; }
    goto L_1797dac;
L_1797d54:;
    g_addsub_rs(c, 0x1a97fu);
    if (COND_CC(c)) { goto L_1797d64; }
    c->x[12] = (uint64_t)(udiv64(c->x[11], c->x[10]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[12] * c->x[10]);
L_1797d64:;
    g_addsub_rs(c, 0x1a57fu);
    if (COND_NE(c)) { goto L_1797dc4; }
L_1797d6c:;
    g_ld64_u(c, 0x21u);
    if (c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_1797d38; }
    goto L_1797dc4;
L_1797d78:;
    g_ld64_u(c, 0x42au);
    c->x[12] = (uint64_t)(c->x[10] & c->x[11]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) (void)subs64(c, c->x[12], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1797dc4; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_1797da0; }
    g_ld32_u(c, 0x102au);
    g_addsub_rs(c, 0x14d5fu);
    if (COND_EQ(c)) { goto L_1797dac; }
L_1797da0:;
    g_ld64_u(c, 0x21u);
    if (c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_1797d78; }
    goto L_1797dc4;
L_1797dac:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1797db4ull; f_17994cc(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_1797dc4; }
    c->x[30] = 0x1797dc4ull; f_19935d8(c);
L_1797dc4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x1797dccull; f_16bca44(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1797ddc(Cpu *c) {
    FN_ENTER(0x1797ddcull);
L_1797ddc:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x1bf9u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0xc8297u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x1797e10ull; f_170b474(c);
    g_addi64(c, 0xa0280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1797e1cull; f_17995d8(c);
    if (c->x[0] == 0) { goto L_1797e34; }
    g_ld64_u(c, 0x1415u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1797e2cull; f_170b478(c);
    if (c->x[21] != 0) { goto L_1797e88; }
    goto L_1797e3c;
L_1797e34:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1797e3cull; f_170b478(c);
L_1797e3c:;
    g_ld64_r(c, 0, 0x25ec280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1797e4cull; f_158e57c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1798048; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1797e58ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x91fu);
    g_ld64_r(c, 9, 0x25f97c0u);
    g_addi64(c, 0x10129u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x102u);
    g_stp64_d(c, 0x123e9u);
    c->x[30] = 0x1797e80ull; f_1798094(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1798048; }
L_1797e88:;
    g_ld64_u(c, 0x2a8u);
    g_st32_u(c, 0x16bfu);
    if (c->x[8] == 0) { goto L_1798040; }
    g_ld8_u(c, 0x42a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1798040; }
    g_addi64(c, 0x183e0u);
    c->x[3] = (uint32_t)(0u | 0x7u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2c4u);
    c->x[30] = 0x1797eb4ull; f_1993af8(c);
    c->x[0] = 0x1cde450ull;
    c->x[30] = 0x1797ec0ull; f_19935e8(c);
    g_ld8_u(c, 0x63e9u);
    g_ld64_u(c, 0x13eau);
    g_mov64(c, 0x8u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82969u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1797f00; }
    c->x[3] = 0x1cde450ull;
    c->x[2] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x104u);
    c->x[30] = 0x1797efcull; f_1993908(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1797f90; }
L_1797f00:;
    g_addi64(c, 0x3e0u);
    c->x[3] = (uint32_t)(0u | 0x7u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2c4u);
    c->x[30] = 0x1797f18ull; f_1993af8(c);
    c->x[0] = 0x1cde470ull;
    c->x[30] = 0x1797f24ull; f_19935e8(c);
    g_ld8_u(c, 0x3e9u);
    g_ld64_u(c, 0x7eau);
    g_mov64(c, 0x8u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82969u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1797f7c; }
    c->x[3] = 0x1cde470ull;
    c->x[2] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x104u);
    c->x[30] = 0x1797f60ull; f_1993908(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1797f6cull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1797f74ull; f_1993608(c);
    if ((uint32_t)c->x[22] != 0) { goto L_1797fa4; }
    goto L_1797f98;
L_1797f7c:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1797f84ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1797f8cull; f_1993608(c);
    goto L_1797fa4;
L_1797f90:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1797f98ull; f_1993608(c);
L_1797f98:;
    g_ld64_r(c, 8, 0x25fa580u);
    g_st8_u(c, 0x11fu);
L_1797fa4:;
    g_ld32_u(c, 0xea2u);
    g_ld64_u(c, 0x2b6u);
    if (((c->x[2] >> 31) & 1) != 0) { goto L_1797fc8; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1797fc4ull; f_1797358(c);
    goto L_179802c;
L_1797fc8:;
    g_ld64_r(c, 23, 0x25fa580u);
    g_ld8_u(c, 0x2f8u);
    c->x[30] = 0x1797fd8ull; f_16e37bc(c);
    g_ld64_r(c, 25, 0x25fa588u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1be8u);
    g_st8_u(c, 0x2f8u);
    g_st32_u(c, 0x33fu);
    c->x[30] = 0x1798008ull; f_1797358(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x50280u);
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x33fu);
    g_st8_u(c, 0x2e8u);
    c->x[30] = 0x1798020ull; f_1797a58(c);
    g_st64_u(c, 0x16u);
    g_ld32_u(c, 0x1be8u);
    g_st32_u(c, 0xea8u);
L_179802c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x42a8u);
    g_ld64_r(c, 9, 0x25fa580u);
    g_st8_u(c, 0x128u);
L_1798040:;
    g_ld32_u(c, 0xea0u);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_1798078; }
L_1798048:;
    g_ld8_u(c, 0x268u);
    g_ld64_u(c, 0x669u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82548u);
    if (c->x[8] == 0) { goto L_1798074; }
    c->x[1] = (uint32_t)(0xadu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1798070ull; f_1796350(c);
    goto L_1798078;
L_1798074:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_1798078:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x1bf9u);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1798094(Cpu *c) {
    FN_ENTER(0x1798094ull);
L_1798094:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0xc82d4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x17980c4ull; f_170b474(c);
    g_addi64(c, 0xa02d6u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x17980d4ull; f_17995d8(c);
    if (c->x[0] == 0) { goto L_17980f0; }
    g_ld64_u(c, 0x1417u);
    if (c->x[23] == 0) { goto L_17980f0; }
    g_ld32_u(c, 0xae8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0xae8u);
    goto L_1798160;
L_17980f0:;
    g_st64_u(c, 0x7ffu);
    g_st32_u(c, 0x7ffu);
    g_ld64_r(c, 0, 0x25ec280u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x43e3u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1798110ull; f_158e5d0(c);
    g_ld32_u(c, 0x7f8u);
    if ((uint32_t)c->x[24] == 0) { goto L_179814c; }
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1798120ull; f_19935a8(c);
    g_ld64_u(c, 0x7e2u);
    g_mov64(c, 0x2a1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x264u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x1798138ull; f_16e38b0(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1798144ull; f_179842c(c);
    g_st64_u(c, 0x17u);
    goto L_1798160;
L_179814c:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1798158ull; f_179842c(c);
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x1fu);
L_1798160:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1798168ull; f_170b478(c);
    if (c->x[19] == 0) { goto L_179817c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x179817cu);
L_179817c:;
    g_mov64(c, 0x2e0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1798198(Cpu *c) {
    FN_ENTER(0x1798198ull);
L_1798198:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x1bf9u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0xc8297u);
    g_mov64(c, 0x2e0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    c->x[30] = 0x17981ccull; f_170b474(c);
    g_addi64(c, 0xa0280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x17981d8ull; f_17995d8(c);
    if (c->x[0] == 0) { goto L_17981f0; }
    g_ld64_u(c, 0x1415u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x17981e8ull; f_170b478(c);
    if (c->x[21] != 0) { goto L_1798244; }
    goto L_17981f8;
L_17981f0:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x17981f8ull; f_170b478(c);
L_17981f8:;
    g_ld64_r(c, 0, 0x25ec280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1798208ull; f_158e57c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1798404; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1798214ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x91fu);
    g_ld64_r(c, 9, 0x25f97c0u);
    g_addi64(c, 0x10129u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x102u);
    g_stp64_d(c, 0x123e9u);
    c->x[30] = 0x179823cull; f_1798094(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1798404; }
L_1798244:;
    g_ld64_u(c, 0x2a8u);
    g_st32_u(c, 0x16bfu);
    if (c->x[8] == 0) { goto L_17983fc; }
    g_ld8_u(c, 0x42a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_17983fc; }
    g_addi64(c, 0x183e0u);
    c->x[3] = (uint32_t)(0u | 0x7u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2c4u);
    c->x[30] = 0x1798270ull; f_1993af8(c);
    c->x[0] = 0x1cde450ull;
    c->x[30] = 0x179827cull; f_19935e8(c);
    g_ld8_u(c, 0x63e9u);
    g_ld64_u(c, 0x13eau);
    g_mov64(c, 0x8u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82969u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_17982bc; }
    c->x[3] = 0x1cde450ull;
    c->x[2] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x104u);
    c->x[30] = 0x17982b8ull; f_1993908(c);
    if ((uint32_t)c->x[0] == 0) { goto L_179834c; }
L_17982bc:;
    g_addi64(c, 0x3e0u);
    c->x[3] = (uint32_t)(0u | 0x7u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2c4u);
    c->x[30] = 0x17982d4ull; f_1993af8(c);
    c->x[0] = 0x1cde470ull;
    c->x[30] = 0x17982e0ull; f_19935e8(c);
    g_ld8_u(c, 0x3e9u);
    g_ld64_u(c, 0x7eau);
    g_mov64(c, 0x8u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82969u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1798338; }
    c->x[3] = 0x1cde470ull;
    c->x[2] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x104u);
    c->x[30] = 0x179831cull; f_1993908(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1798328ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1798330ull; f_1993608(c);
    if ((uint32_t)c->x[22] != 0) { goto L_1798360; }
    goto L_1798354;
L_1798338:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1798340ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1798348ull; f_1993608(c);
    goto L_1798360;
L_179834c:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1798354ull; f_1993608(c);
L_1798354:;
    g_ld64_r(c, 8, 0x25fa580u);
    g_st8_u(c, 0x11fu);
L_1798360:;
    g_ld32_u(c, 0xea2u);
    g_ld64_u(c, 0x2b6u);
    if (((c->x[2] >> 31) & 1) != 0) { goto L_1798384; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1798380ull; f_1797358(c);
    goto L_17983e8;
L_1798384:;
    g_ld64_r(c, 23, 0x25fa580u);
    g_ld8_u(c, 0x2f8u);
    c->x[30] = 0x1798394ull; f_16e37bc(c);
    g_ld64_r(c, 25, 0x25fa588u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1be8u);
    g_st8_u(c, 0x2f8u);
    g_st32_u(c, 0x33fu);
    c->x[30] = 0x17983c4ull; f_1797358(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x50280u);
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x33fu);
    g_st8_u(c, 0x2e8u);
    c->x[30] = 0x17983dcull; f_1797a58(c);
    g_st64_u(c, 0x16u);
    g_ld32_u(c, 0x1be8u);
    g_st32_u(c, 0xea8u);
L_17983e8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x42a8u);
    g_ld64_r(c, 9, 0x25fa580u);
    g_st8_u(c, 0x128u);
L_17983fc:;
    g_ld32_u(c, 0xea0u);
    if (((c->x[0] >> 31) & 1) == 0) { goto L_1798410; }
L_1798404:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x1798410ull; f_1797168(c);
L_1798410:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x1bf9u);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_179842c(Cpu *c) {
    FN_ENTER(0x179842cull);
L_179842c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x36u);
    g_ld8_u(c, 0x2c8u);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x35949u);
    g_addi64(c, 0x83e0u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x42d9u);
    g_csel(c, 0x82508u);
    g_csel(c, 0x82b21u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x1798478ull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_17985c4; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_17984a8; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_17984ac; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_17984ac;
L_17984a8:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_17984ac:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_17985c4; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_17985c4; }
    if (c->x[8] == 0) { goto L_179854c; }
L_17984c4:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_17984d8; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_17984d8:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_17985c4; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x10d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x2cau);
    g_ld64_u(c, 0x6cbu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_1798540; }
    if (c->x[2] == 0) { goto L_17986ec; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x179853cull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_17986ec; }
L_1798540:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_17984c4; }
    goto L_17985c4;
L_179854c:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_17985c4; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x10d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x2cau);
    g_ld64_u(c, 0x6cbu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_17985bc; }
    if (c->x[2] == 0) { goto L_17986ec; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x17985b8ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_17986ec; }
L_17985bc:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_179854c; }
L_17985c4:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x17985ccull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x17985dcull; f_1993638(c);
    g_st64_u(c, 0x169fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_1798608; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1798678; }
L_1798608:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_1798624; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_1798628;
L_1798624:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1798628:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1798648ull; f_17997b8(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_1798668; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_1798670; }
    g_mov64(c, 0x2b8u);
    goto L_1798678;
L_1798668:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_1798678;
L_1798670:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_1798678:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_1798694; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_17986e0;
L_1798694:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_17986e0; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_17986d4; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_17986d8; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_17986d8;
L_17986d4:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_17986d8:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_17986e0:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_17986ec:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_179870c(Cpu *c) {
    FN_ENTER(0x179870cull);
L_179870c:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0xc82f3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x1798738ull; f_170b474(c);
    g_addi64(c, 0xa02f5u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1798748ull; f_17995d8(c);
    if (c->x[0] == 0) { goto L_179880c; }
    g_ld64_u(c, 0x1414u);
    if (c->x[20] == 0) { goto L_17987c4; }
    g_ldp32_d(c, 0x55028u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0xa88u);
    if ((uint32_t)c->x[8] != 0) { goto L_179880c; }
    if (((c->x[1] >> 31) & 1) != 0) { goto L_1798770; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1798770ull; f_1797cd4(c);
L_1798770:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x179877cull; f_17995d8(c);
    g_mov64(c, 0x9u);
    if (c->x[9] == 0) { goto L_17987b8; }
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x121u);
    c->x[30] = 0x1798794ull; f_1799c1c(c);
    g_ld64_u(c, 0x7f5u);
    g_st64_u(c, 0x7ffu);
    if (c->x[21] == 0) { goto L_17987b8; }
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_17987b0; }
    g_addi64(c, 0x102a0u);
    c->x[30] = 0x17987b0ull; f_1993608(c);
L_17987b0:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x17987b8ull; f_19935d8(c);
L_17987b8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x17987c0ull; f_16e3910(c);
    goto L_1798804;
L_17987c4:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x17987d0ull; f_17995d8(c);
    g_mov64(c, 0x9u);
    if (c->x[9] == 0) { goto L_179880c; }
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x121u);
    c->x[30] = 0x17987e8ull; f_1799c1c(c);
    g_ld64_u(c, 0x7f4u);
    g_st64_u(c, 0x7ffu);
    if (c->x[20] == 0) { goto L_179880c; }
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1798804; }
    g_addi64(c, 0x10280u);
    c->x[30] = 0x1798804ull; f_1993608(c);
L_1798804:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x179880cull; f_19935d8(c);
L_179880c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1798814ull; f_170b478(c);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_179882c(Cpu *c) {
    FN_ENTER(0x179882cull);
L_179882c:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x45269u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_1798884; }
    g_st8_u(c, 0x45268u);
    g_ld64_u(c, 0x5a68u);
    if (c->x[8] == 0) { goto L_1798884; }
L_179886c:;
    g_ld64_u(c, 0x1509u);
    if (c->x[9] == 0) { goto L_179887c; }
    g_ld8_u(c, 0x4526au);
    g_st8_u(c, 0x612au);
L_179887c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_179886c; }
L_1798884:;
    c->x[0] = (uint32_t)(0x16u);
    c->x[30] = 0x179888cull; f_170f49c(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_17988a4; }
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1798970; }
    g_ld64_u(c, 0x8260u);
    c->x[30] = 0x179889cull; f_1791240(c);
    g_ld64_u(c, 0x8660u);
    c->x[30] = 0x17988a4ull; f_1791240(c);
L_17988a4:;
    g_addi64(c, 0xc8274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x17988b0ull; f_170b474(c);
    g_ld64_u(c, 0x5a76u);
    if (c->x[22] == 0) { goto L_1798948; }
    g_addi64(c, 0xa0275u);
L_17988bc:;
    g_ld64_u(c, 0x16d7u);
    if (c->x[23] == 0) { goto L_1798940; }
    g_ld8_u(c, 0x62e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1798940; }
    g_ld32_u(c, 0x16e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x16e9u);
    g_addsub_is(c, 0x2891fu);
    if (COND_LT(c)) { goto L_1798940; }
    g_ld32_u(c, 0xee1u);
    if (((c->x[1] >> 31) & 1) != 0) { goto L_17988f0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x17988f0ull; f_1797cd4(c);
L_17988f0:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x17988f8ull; f_16e3910(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1798900ull; f_19935d8(c);
    g_ld64_u(c, 0x2d7u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1798914ull; f_1799c1c(c);
    g_ld64_u(c, 0x7f6u);
    g_st64_u(c, 0x7ffu);
    if (c->x[22] == 0) { goto L_1798938; }
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1798930; }
    g_addi64(c, 0x102c0u);
    c->x[30] = 0x1798930ull; f_1993608(c);
L_1798930:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1798938ull; f_19935d8(c);
L_1798938:;
    g_mov64(c, 0x2f6u);
    goto L_1798944;
L_1798940:;
    g_ld64_u(c, 0x2d6u);
L_1798944:;
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_17988bc; }
L_1798948:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1798950ull; f_170b478(c);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1798958ull; f_170f49c(c);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_1798970:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(f_170f49c(c));
}
void f_179898c(Cpu *c) {
    FN_ENTER(0x179898cull);
L_179898c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa74u);
    if (c->x[20] == 0) { goto L_17989c0; }
L_17989ac:;
    g_ld32_u(c, 0x2a81u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x17989b8ull; f_1797cd4(c);
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_17989ac; }
L_17989c0:;
    g_ld64_u(c, 0xe68u);
    if (c->x[8] == 0) { goto L_1798a78; }
    g_ld64_u(c, 0xa74u);
    if (c->x[20] == 0) { goto L_17989ec; }
L_17989d0:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x17989dcull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x17989e4ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_17989d0; }
L_17989ec:;
    g_ld64_u(c, 0x66au);
    g_st64_u(c, 0xa7fu);
    if (c->x[10] == 0) { goto L_1798a74; }
    g_addi64(c, 0x1549u);
    c->x[8] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_1798a10; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_1798a54;
L_1798a10:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
L_1798a18:;
    g_ld64_u(c, 0x26bu);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x4129u);
    g_ldst_x(c, 0x19b17fu);
    g_ld64_u(c, 0x26bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x57fu);
    g_ld64_u(c, 0x26bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x97fu);
    g_ld64_u(c, 0x26bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0xd7fu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1798a18; }
L_1798a54:;
    if (c->x[8] == 0) { goto L_1798a74; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_1798a60:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1798a60; }
L_1798a74:;
    g_st64_u(c, 0xe7fu);
L_1798a78:;
    g_ld64_u(c, 0x3668u);
    if (c->x[8] == 0) { goto L_1798b24; }
    g_ld64_u(c, 0x3260u);
    if (c->x[0] == 0) { goto L_1798a98; }
L_1798a88:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x1798a90ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1798a88; }
L_1798a98:;
    g_ld64_u(c, 0x2e6au);
    g_st64_u(c, 0x327fu);
    if (c->x[10] == 0) { goto L_1798b20; }
    g_addi64(c, 0x1549u);
    c->x[8] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_1798abc; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_1798b00;
L_1798abc:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
L_1798ac4:;
    g_ld64_u(c, 0x2a6bu);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x4129u);
    g_ldst_x(c, 0x19b17fu);
    g_ld64_u(c, 0x2a6bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x57fu);
    g_ld64_u(c, 0x2a6bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x97fu);
    g_ld64_u(c, 0x2a6bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0xd7fu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1798ac4; }
L_1798b00:;
    if (c->x[8] == 0) { goto L_1798b20; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_1798b0c:;
    g_ld64_u(c, 0x2a6au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1798b0c; }
L_1798b20:;
    g_st64_u(c, 0x367fu);
L_1798b24:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1798b2cull; f_1796280(c);
    g_ld64_u(c, 0x2268u);
    if (c->x[8] == 0) { goto L_1798be4; }
    g_ld64_u(c, 0x1e74u);
    if (c->x[20] == 0) { goto L_1798b58; }
L_1798b3c:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x1798b48ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1798b50ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1798b3c; }
L_1798b58:;
    g_ld64_u(c, 0x1a6au);
    g_st64_u(c, 0x1e7fu);
    if (c->x[10] == 0) { goto L_1798be0; }
    g_addi64(c, 0x1549u);
    c->x[8] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_1798b7c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_1798bc0;
L_1798b7c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
L_1798b84:;
    g_ld64_u(c, 0x166bu);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x4129u);
    g_ldst_x(c, 0x19b17fu);
    g_ld64_u(c, 0x166bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x57fu);
    g_ld64_u(c, 0x166bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x97fu);
    g_ld64_u(c, 0x166bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0xd7fu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1798b84; }
L_1798bc0:;
    if (c->x[8] == 0) { goto L_1798be0; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_1798bcc:;
    g_ld64_u(c, 0x166au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1798bcc; }
L_1798be0:;
    g_st64_u(c, 0x227fu);
L_1798be4:;
    c->x[20] = 0x1cd30acull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1798bfcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1798c0cull; f_19935f8(c);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1798c1cull; f_17969a4(c);
    c->x[30] = 0x1798c20ull; f_11ea590(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1798c28ull; f_1993608(c);
    c->x[20] = 0x1cd30fcull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1798c40ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1798c50ull; f_19935f8(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1798c60ull; f_17969a4(c);
    c->x[30] = 0x1798c64ull; f_11d709c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1798c6cull; f_1993608(c);
    g_ld64_u(c, 0x8260u);
    c->x[30] = 0x1798c74ull; f_177e468(c);
    g_ld64_u(c, 0x8660u);
    c->x[30] = 0x1798c7cull; f_177e468(c);
    g_ld64_u(c, 0x7a60u);
    c->x[30] = 0x1798c84ull; f_17958d0(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1798c98(Cpu *c) {
    FN_ENTER(0x1798c98ull);
L_1798c98:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x8260u);
    c->x[30] = 0x1798cb0ull; f_177e468(c);
    g_ld64_u(c, 0x8660u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_177e468(c));
}
void f_1798cc0(Cpu *c) {
    FN_ENTER(0x1798cc0ull);
L_1798cc0:;
    if ((uint32_t)c->x[1] == 0) { goto L_1798ccc; }
    g_ld64_u(c, 0x8400u);
    TAIL_CALL(f_17912ec(c));
L_1798ccc:;
    g_ld64_u(c, 0x8000u);
    TAIL_CALL(f_17912ec(c));
}
void f_1798cd4(Cpu *c) {
    FN_ENTER(0x1798cd4ull);
L_1798cd4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_1798d10; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_1798d0c; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1798d04ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_1798d10;
L_1798d0c:;
    g_mov64(c, 0x34u);
L_1798d10:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_1798d28; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1798d94;
L_1798d28:;
    if (COND_CS(c)) { goto L_1798da4; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1798d44; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_1798d48;
L_1798d44:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1798d48:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_1798d7c; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1798d80;
L_1798d7c:;
    c->x[30] = 0x1798d80ull; f_1993728(c);
L_1798d80:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1798da4; }
    g_mov64(c, 0x260u);
L_1798d94:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1798db4(c));
L_1798da4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1798db4(Cpu *c) {
    FN_ENTER(0x1798db4ull);
L_1798db4:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_1798e20; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_17990ec; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1798df0ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1798e04; }
    c->x[30] = 0x1798e04ull; f_19935d8(c);
L_1798e04:;
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CS(c)) { goto L_1798e38; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_1798e7c;
L_1798e20:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1798e30; }
    c->x[30] = 0x1798e30ull; f_19935d8(c);
L_1798e30:;
    g_st64_u(c, 0x67fu);
    goto L_17990cc;
L_1798e38:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_1798e40:;
    g_ld64_u(c, 0x26bu);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x4129u);
    g_ldst_x(c, 0x19b17fu);
    g_ld64_u(c, 0x26bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x57fu);
    g_ld64_u(c, 0x26bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x97fu);
    g_ld64_u(c, 0x26bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0xd7fu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1798e40; }
L_1798e7c:;
    if (c->x[8] == 0) { goto L_1798e9c; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_1798e88:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1798e88; }
L_1798e9c:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd17u);
    if (c->x[23] == 0) { goto L_17990cc; }
    g_ld64_u(c, 0x6f8u);
    c->x[22] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[22] == 0) { goto L_1798ec8; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CC(c)) { goto L_1798ecc; }
    c->x[9] = (uint64_t)(udiv64(c->x[24], c->x[20]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[9] * c->x[20]);
    goto L_1798ecc;
L_1798ec8:;
    c->x[24] = (uint64_t)(c->x[24] & c->x[21]);
L_1798ecc:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e128u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_17990cc; }
L_1798edc:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x117u);
L_1798ee4:;
    if (c->x[22] == 0) { goto L_1798fd0; }
L_1798ee8:;
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_CC(c)) { goto L_1798efc; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[20]));
    c->x[26] = (uint64_t)(c->x[26] - c->x[8] * c->x[20]);
L_1798efc:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_17990ac; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_17990bc; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1798f9c; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_1798f2c:;
    g_mov64(c, 0x109u);
    g_ldst_s(c, 0x10d12au);
    g_ld8_u(c, 0x42ebu);
    g_ld64_u(c, 0xeecu);
    c->x[13] = (uint64_t)(ROR64(c->x[11], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x1u));
    g_csel(c, 0x831a2u);
    g_ld64_u(c, 0x52cu);
    c->x[13] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x831acu);
    g_addsub_rs(c, 0x1b05fu);
    if (COND_NE(c)) { goto L_1798f9c; }
    if (c->x[2] == 0) { goto L_1798f90; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x1798f88ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1798f9c; }
    g_ld64_u(c, 0x368u);
L_1798f90:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1798f2c; }
L_1798f9c:;
    g_ld64_u(c, 0x368u);
    g_st64_u(c, 0x328u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(ROR64(c->x[26], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1ba508u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x368u);
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x1ba508u);
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1798ee8; }
    goto L_17990cc;
L_1798fd0:;
    g_ld64_u(c, 0x6e8u);
    c->x[26] = (uint64_t)(c->x[8] & c->x[21]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_17990ac; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_17990bc; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1799078; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_1799008:;
    g_mov64(c, 0x109u);
    g_ldst_s(c, 0x10d12au);
    g_ld8_u(c, 0x42ebu);
    g_ld64_u(c, 0xeecu);
    c->x[13] = (uint64_t)(ROR64(c->x[11], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x1u));
    g_csel(c, 0x831a2u);
    g_ld64_u(c, 0x52cu);
    c->x[13] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x831acu);
    g_addsub_rs(c, 0x1b05fu);
    if (COND_NE(c)) { goto L_1799078; }
    if (c->x[2] == 0) { goto L_179906c; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x1799064ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1799078; }
    g_ld64_u(c, 0x368u);
L_179906c:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1799008; }
L_1799078:;
    g_ld64_u(c, 0x368u);
    g_st64_u(c, 0x328u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(ROR64(c->x[26], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1ba508u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x368u);
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x1ba508u);
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1798fd0; }
    goto L_17990cc;
L_17990ac:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1798ee4; }
    goto L_17990cc;
L_17990bc:;
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x358u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1798edc; }
L_17990cc:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_17990ec:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x17990fcull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1799120ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1799134ull; f_1993678(c);
    c->x[30] = 0x1799138ull; f_1993688(c);
    TAIL_CALL(f_1799138(c));
}
void f_1799138(Cpu *c) {
    FN_ENTER(0x1799138ull);
L_1799138:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_1799174; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_1799170; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1799168ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_1799174;
L_1799170:;
    g_mov64(c, 0x34u);
L_1799174:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_179918c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_17991f8;
L_179918c:;
    if (COND_CS(c)) { goto L_1799208; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_17991a8; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_17991ac;
L_17991a8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_17991ac:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_17991e0; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_17991e4;
L_17991e0:;
    c->x[30] = 0x17991e4ull; f_1993728(c);
L_17991e4:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1799208; }
    g_mov64(c, 0x260u);
L_17991f8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1799218(c));
L_1799208:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1799218(Cpu *c) {
    FN_ENTER(0x1799218ull);
L_1799218:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_1799274; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_1799480; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1799244ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1799258; }
    c->x[30] = 0x1799258ull; f_19935d8(c);
L_1799258:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_179928c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_17992d0;
L_1799274:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1799284; }
    c->x[30] = 0x1799284ull; f_19935d8(c);
L_1799284:;
    g_st64_u(c, 0x67fu);
    goto L_1799470;
L_179928c:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_1799294:;
    g_ld64_u(c, 0x26cu);
    c->x[13] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x414au);
    g_ldst_x(c, 0x19b59fu);
    g_ld64_u(c, 0x26cu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    g_st64_u(c, 0x59fu);
    g_ld64_u(c, 0x26cu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    g_st64_u(c, 0x99fu);
    g_ld64_u(c, 0x26cu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    g_st64_u(c, 0xd9fu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1799294; }
L_17992d0:;
    if (c->x[9] == 0) { goto L_17992f0; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_17992dc:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_17992dc; }
L_17992f0:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_1799470; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_179931c; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_1799320; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_1799320;
L_179931c:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_1799320:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_1799470; }
    g_mov64(c, 0x14du);
L_1799334:;
    if (c->x[9] == 0) { goto L_17993d0; }
    g_mov64(c, 0x14cu);
L_179933c:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_1799344:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_1799358; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_1799358:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_17993c0; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_1799458; }
L_1799374:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1799390; }
    g_ld32_u(c, 0x1191u);
    g_ld32_u(c, 0x1212u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1799374; }
L_1799390:;
    g_st64_u(c, 0x150u);
    g_ld64_u(c, 0x270u);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1bba10u);
    g_ld64_u(c, 0x210u);
    g_st64_u(c, 0x1f0u);
    g_ld64_u(c, 0x26fu);
    g_ldst_x(c, 0x1bb9eeu);
    g_st64_u(c, 0x1ccu);
    g_ld64_u(c, 0x1acu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1799344; }
    goto L_1799470;
L_17993c0:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_179933c; }
    goto L_1799470;
L_17993d0:;
    g_mov64(c, 0x1ecu);
L_17993d4:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_1799444; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1799458; }
    g_mov64(c, 0x190u);
L_17993f8:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1799414; }
    g_ld32_u(c, 0x1191u);
    g_ld32_u(c, 0x1212u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_17993f8; }
L_1799414:;
    g_st64_u(c, 0x150u);
    g_ld64_u(c, 0x270u);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1bba10u);
    g_ld64_u(c, 0x210u);
    g_st64_u(c, 0x1f0u);
    g_ld64_u(c, 0x26fu);
    g_ldst_x(c, 0x1bb9eeu);
    g_st64_u(c, 0x1ccu);
    g_ld64_u(c, 0x1acu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_17993d4; }
    goto L_1799470;
L_1799444:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_17993d0; }
    goto L_1799470;
L_1799458:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1799334; }
L_1799470:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_1799480:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1799490ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x17994b4ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x17994c8ull; f_1993678(c);
    c->x[30] = 0x17994ccull; f_1993688(c);
    TAIL_CALL(f_17994cc(c));
}
void f_17994cc(Cpu *c) {
    FN_ENTER(0x17994ccull);
L_17994cc:;
    g_ld64_u(c, 0x40au);
    g_ld64_u(c, 0x429u);
    g_addi64(c, 0x154bu);
    c->x[12] = (uint64_t)(c->x[11] & c->x[10]);
    if (c->x[12] == 0) { goto L_17994f4; }
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_17994f8; }
    c->x[13] = (uint64_t)(udiv64(c->x[9], c->x[10]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[13] * c->x[10]);
    goto L_17994f8;
L_17994f4:;
    c->x[9] = (uint64_t)(c->x[11] & c->x[9]);
L_17994f8:;
    g_ld64_u(c, 0xfu);
    g_ldst_x(c, 0x5ba5eeu);
L_1799500:;
    g_mov64(c, 0x1cdu);
    g_ld64_u(c, 0x1aeu);
    g_addsub_rs(c, 0x185dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1799500; }
    g_addi64(c, 0x1000eu);
    g_addsub_rs(c, 0x1b9bfu);
    if (COND_EQ(c)) { goto L_1799544; }
    g_ld64_u(c, 0x5b0u);
    if (c->x[12] == 0) { goto L_1799538; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_179953c; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_179953c;
L_1799538:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_179953c:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_1799578; }
L_1799544:;
    g_ld64_u(c, 0x30u);
    if (c->x[16] == 0) { goto L_1799574; }
    g_ld64_u(c, 0x610u);
    if (c->x[12] == 0) { goto L_1799568; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_179956c; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_179956c;
L_1799568:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_179956c:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_1799578; }
L_1799574:;
    g_ldst_x(c, 0x59a5ffu);
L_1799578:;
    g_ld64_u(c, 0x2fu);
    if (c->x[15] == 0) { goto L_17995b0; }
    g_ld64_u(c, 0x5efu);
    if (c->x[12] == 0) { goto L_179959c; }
    g_addsub_rs(c, 0x1a9ffu);
    if (COND_CC(c)) { goto L_17995a0; }
    c->x[11] = (uint64_t)(udiv64(c->x[15], c->x[10]));
    c->x[15] = (uint64_t)(c->x[15] - c->x[11] * c->x[10]);
    goto L_17995a0;
L_179959c:;
    c->x[15] = (uint64_t)(c->x[15] & c->x[11]);
L_17995a0:;
    g_addsub_rs(c, 0x1a5ffu);
    if (COND_EQ(c)) { goto L_17995b0; }
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x59bd2du);
L_17995b0:;
    g_ld64_u(c, 0x29u);
    g_st64_u(c, 0x1a9u);
    g_st64_u(c, 0x3fu);
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x1529u);
    g_st64_u(c, 0xc09u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x121c1u);
    g_st64_u(c, 0x909u);
    return;
}
void f_17995d8(Cpu *c) {
    FN_ENTER(0x17995d8ull);
L_17995d8:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld8_u(c, 0x268u);
    g_mov64(c, 0x15u);
    g_ldp64_d(c, 0x34d49u);
    g_addi64(c, 0x83e0u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x4276u);
    g_csel(c, 0x82508u);
    g_csel(c, 0x82ac1u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x1799620ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_1799794; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_1799650; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_1799654; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_1799654;
L_1799650:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_1799654:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_1799794; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_1799794; }
    if (c->x[8] == 0) { goto L_1799708; }
L_179966c:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_179969c; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_179968c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_179968c:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1799794; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_17996fc; }
L_179969c:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x26au);
    g_ld64_u(c, 0x66bu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_17996fc; }
    if (c->x[2] == 0) { goto L_17997b0; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x17996f8ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_17997b0; }
L_17996fc:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_179966c; }
    goto L_1799794;
L_1799708:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1799794; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_1799784; }
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x26au);
    g_ld64_u(c, 0x66bu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_1799784; }
    if (c->x[2] == 0) { goto L_17997b0; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1799780ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_17997b0; }
L_1799784:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1799708; }
    goto L_1799798;
L_1799794:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1799798:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_17997b0:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_1799798;
}
void f_17997b8(Cpu *c) {
    FN_ENTER(0x17997b8ull);
L_17997b8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_17997f4; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_17997f0; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x17997e8ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_17997f4;
L_17997f0:;
    g_mov64(c, 0x34u);
L_17997f4:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_179980c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1799878;
L_179980c:;
    if (COND_CS(c)) { goto L_1799888; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1799828; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_179982c;
L_1799828:;
    c->x[8] = (uint32_t)(0u | 0u);
L_179982c:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_1799860; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1799864;
L_1799860:;
    c->x[30] = 0x1799864ull; f_1993728(c);
L_1799864:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1799888; }
    g_mov64(c, 0x260u);
L_1799878:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1799898(c));
L_1799888:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1799898(Cpu *c) {
    FN_ENTER(0x1799898ull);
L_1799898:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_1799904; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_1799bd0; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x17998d4ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_17998e8; }
    c->x[30] = 0x17998e8ull; f_19935d8(c);
L_17998e8:;
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CS(c)) { goto L_179991c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_1799960;
L_1799904:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1799914; }
    c->x[30] = 0x1799914ull; f_19935d8(c);
L_1799914:;
    g_st64_u(c, 0x67fu);
    goto L_1799bb0;
L_179991c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_1799924:;
    g_ld64_u(c, 0x26bu);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x4129u);
    g_ldst_x(c, 0x19b17fu);
    g_ld64_u(c, 0x26bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x57fu);
    g_ld64_u(c, 0x26bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x97fu);
    g_ld64_u(c, 0x26bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0xd7fu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1799924; }
L_1799960:;
    if (c->x[8] == 0) { goto L_1799980; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_179996c:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_179996c; }
L_1799980:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd17u);
    if (c->x[23] == 0) { goto L_1799bb0; }
    g_ld64_u(c, 0x6f8u);
    c->x[22] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[22] == 0) { goto L_17999ac; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CC(c)) { goto L_17999b0; }
    c->x[9] = (uint64_t)(udiv64(c->x[24], c->x[20]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[9] * c->x[20]);
    goto L_17999b0;
L_17999ac:;
    c->x[24] = (uint64_t)(c->x[24] & c->x[21]);
L_17999b0:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e128u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1799bb0; }
L_17999c0:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x117u);
L_17999c8:;
    if (c->x[22] == 0) { goto L_1799ab4; }
L_17999cc:;
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_CC(c)) { goto L_17999e0; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[20]));
    c->x[26] = (uint64_t)(c->x[26] - c->x[8] * c->x[20]);
L_17999e0:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_1799b90; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_1799ba0; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1799a80; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_1799a10:;
    g_mov64(c, 0x109u);
    g_ldst_s(c, 0x10d12au);
    g_ld8_u(c, 0x42ebu);
    g_ld64_u(c, 0xeecu);
    c->x[13] = (uint64_t)(ROR64(c->x[11], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x1u));
    g_csel(c, 0x831a2u);
    g_ld64_u(c, 0x52cu);
    c->x[13] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x831acu);
    g_addsub_rs(c, 0x1b05fu);
    if (COND_NE(c)) { goto L_1799a80; }
    if (c->x[2] == 0) { goto L_1799a74; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x1799a6cull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1799a80; }
    g_ld64_u(c, 0x368u);
L_1799a74:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1799a10; }
L_1799a80:;
    g_ld64_u(c, 0x368u);
    g_st64_u(c, 0x328u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(ROR64(c->x[26], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1ba508u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x368u);
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x1ba508u);
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_17999cc; }
    goto L_1799bb0;
L_1799ab4:;
    g_ld64_u(c, 0x6e8u);
    c->x[26] = (uint64_t)(c->x[8] & c->x[21]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_1799b90; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_1799ba0; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1799b5c; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_1799aec:;
    g_mov64(c, 0x109u);
    g_ldst_s(c, 0x10d12au);
    g_ld8_u(c, 0x42ebu);
    g_ld64_u(c, 0xeecu);
    c->x[13] = (uint64_t)(ROR64(c->x[11], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x1u));
    g_csel(c, 0x831a2u);
    g_ld64_u(c, 0x52cu);
    c->x[13] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x831acu);
    g_addsub_rs(c, 0x1b05fu);
    if (COND_NE(c)) { goto L_1799b5c; }
    if (c->x[2] == 0) { goto L_1799b50; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x1799b48ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1799b5c; }
    g_ld64_u(c, 0x368u);
L_1799b50:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1799aec; }
L_1799b5c:;
    g_ld64_u(c, 0x368u);
    g_st64_u(c, 0x328u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(ROR64(c->x[26], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1ba508u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x368u);
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x1ba508u);
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1799ab4; }
    goto L_1799bb0;
L_1799b90:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_17999c8; }
    goto L_1799bb0;
L_1799ba0:;
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x358u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_17999c0; }
L_1799bb0:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_1799bd0:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1799be0ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1799c04ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1799c18ull; f_1993678(c);
    c->x[30] = 0x1799c1cull; f_1993688(c);
    TAIL_CALL(f_1799c1c(c));
}
void f_1799c1c(Cpu *c) {
    FN_ENTER(0x1799c1cull);
L_1799c1c:;
    g_ld64_u(c, 0x40au);
    g_ld64_u(c, 0x429u);
    g_addi64(c, 0x154bu);
    c->x[12] = (uint64_t)(c->x[11] & c->x[10]);
    if (c->x[12] == 0) { goto L_1799c44; }
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_1799c48; }
    c->x[13] = (uint64_t)(udiv64(c->x[9], c->x[10]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[13] * c->x[10]);
    goto L_1799c48;
L_1799c44:;
    c->x[9] = (uint64_t)(c->x[11] & c->x[9]);
L_1799c48:;
    g_ld64_u(c, 0xfu);
    g_ldst_x(c, 0x5ba5eeu);
L_1799c50:;
    g_mov64(c, 0x1cdu);
    g_ld64_u(c, 0x1aeu);
    g_addsub_rs(c, 0x185dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1799c50; }
    g_addi64(c, 0x1000eu);
    g_addsub_rs(c, 0x1b9bfu);
    if (COND_EQ(c)) { goto L_1799c94; }
    g_ld64_u(c, 0x5b0u);
    if (c->x[12] == 0) { goto L_1799c88; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_1799c8c; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_1799c8c;
L_1799c88:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_1799c8c:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_1799cc8; }
L_1799c94:;
    g_ld64_u(c, 0x30u);
    if (c->x[16] == 0) { goto L_1799cc4; }
    g_ld64_u(c, 0x610u);
    if (c->x[12] == 0) { goto L_1799cb8; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_1799cbc; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_1799cbc;
L_1799cb8:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_1799cbc:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_1799cc8; }
L_1799cc4:;
    g_ldst_x(c, 0x59a5ffu);
L_1799cc8:;
    g_ld64_u(c, 0x2fu);
    if (c->x[15] == 0) { goto L_1799d00; }
    g_ld64_u(c, 0x5efu);
    if (c->x[12] == 0) { goto L_1799cec; }
    g_addsub_rs(c, 0x1a9ffu);
    if (COND_CC(c)) { goto L_1799cf0; }
    c->x[11] = (uint64_t)(udiv64(c->x[15], c->x[10]));
    c->x[15] = (uint64_t)(c->x[15] - c->x[11] * c->x[10]);
    goto L_1799cf0;
L_1799cec:;
    c->x[15] = (uint64_t)(c->x[15] & c->x[11]);
L_1799cf0:;
    g_addsub_rs(c, 0x1a5ffu);
    if (COND_EQ(c)) { goto L_1799d00; }
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x59bd2du);
L_1799d00:;
    g_ld64_u(c, 0x29u);
    g_st64_u(c, 0x1a9u);
    g_st64_u(c, 0x3fu);
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x1529u);
    g_st64_u(c, 0xc09u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x121c1u);
    g_st64_u(c, 0x909u);
    return;
}
void f_1799d28(Cpu *c) {
    FN_ENTER(0x1799d28ull);
L_1799d28:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x267c140ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1799d44ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1799d4cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1799d54ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1799d5cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1799d64ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1799d6cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1799d7c(Cpu *c) {
    FN_ENTER(0x1799d7cull);
L_1799d7c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x267c000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x140273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1799dacull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1799dbcull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1799dd8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1799de8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1799e04ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1799e14ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1799e30ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1799e40ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1799e58ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1799e68ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1799d28ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x1799e8cull; f_100019c(c);
    g_ld64_r(c, 8, 0x25fa5b0u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_st64_u(c, 0x11fu);
    g_st32_u(c, 0x91fu);
    c->x[30] = 0x1799ea4ull; f_19935b8(c);
    g_ld64_r(c, 8, 0x25fa5b8u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_ldp64_d(c, 0x97fddu);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x57e74u);
    g_st32_u(c, 0x909u);
    g_stp64_d(c, 0x103ffu);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1799ecc(Cpu *c) {
    FN_ENTER(0x1799eccull);
L_1799ecc:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x3e5u);
    c->x[6] = (uint32_t)(0u | 0x8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    c->x[30] = 0x1799f04ull; f_179b0a4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_179a118; }
    g_ld32_u(c, 0x3e8u);
    g_addsub_is(c, 0x1091fu);
    if (COND_EQ(c)) { goto L_1799fc8; }
    g_ld32_u(c, 0x2e8u);
    g_ld32_u(c, 0x2cau);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[19]);
    if ((uint32_t)c->x[19] != 0) { goto L_1799f2c; }
    g_ld32_u(c, 0x2a9u);
L_1799f2c:;
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[8]);
    c->x[25] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[25] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[25] & 0xffffffffull));
    c->x[30] = 0x1799f3cull; f_170f834(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_1799f60; }
    g_addsub_is(c, 0x2b3fu);
    if (COND_LT(c)) { goto L_1799fb4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0x1u);
    g_addsub_is(c, 0x2b3fu);
    if (COND_NE(c)) { goto L_1799f78; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_1799fa4;
L_1799f60:;
    c->x[8] = (uint64_t)(0x267c000ull);
    c->x[9] = (uint64_t)(0x1ce6000ull);
    g_addi64(c, 0x210108u);
    g_addi64(c, 0xa3f129u);
    g_st64_u(c, 0x909u);
    goto L_1799fbc;
L_1799f78:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[8]);
L_1799f80:;
    c->x[11] = (uint64_t)(c->x[20] + (c->x[9] << 1));
    g_ld8_u(c, 0x56cu);
    c->x[13] = (uint64_t)(c->x[24] + c->x[9]);
    g_addi64(c, 0x2129u);
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0x1acu);
    g_ld8_u(c, 0xd6bu);
    g_st8_u(c, 0x5abu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1799f80; }
L_1799fa4:;
    if ((uint32_t)c->x[8] == 0) { goto L_1799fb4; }
    c->x[8] = (uint64_t)(c->x[20] + (c->x[9] << 1));
    g_ld8_u(c, 0x508u);
    g_ldst_x(c, 0x182708u);
L_1799fb4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1799fbcull; f_170f84c(c);
L_1799fbc:;
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x314u);
    g_st32_u(c, 0x3e8u);
L_1799fc8:;
    g_ld32_r(c, 8, 0x267c210u);
    if ((uint32_t)c->x[8] == 0) { goto L_179a118; }
    g_lds_u(c, 0x18002e8u);
    g_ld32_u(c, 0x2cbu);
    if ((uint32_t)c->x[19] != 0) { goto L_1799fe4; }
    g_ld32_u(c, 0x2b3u);
L_1799fe4:;
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[11], 1) & 0x7fffffffu));
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_179a118; }
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_179a118; }
    c->x[17] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[19] & 0xffffffffull));
    c->x[16] = (uint64_t)(0ull + c->x[11] * c->x[8]);
    c->x[17] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[17]);
    c->x[13] = (uint32_t)((uint32_t)c->x[19] & 0x3u);
    g_addi64(c, 0x128fu);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
    c->x[14] = (uint32_t)((uint32_t)c->x[19] - (uint32_t)c->x[13]);
    c->x[18] = (uint32_t)(0u - (uint32_t)c->x[13]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x1e1u);
L_179a028:;
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[17] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[17] & 0xffffffffull));
    c->x[4] = (uint64_t)(0ull + c->x[11] * c->x[2]);
    g_addsub_is(c, 0x2a7fu);
    if (COND_LT(c)) { goto L_179a100; }
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(c->x[20] + c->x[4]);
    c->x[4] = (uint64_t)(c->x[15] + c->x[4]);
    g_mov64(c, 0x5u);
    g_mov64(c, 0x26u);
L_179a04c:;
    g_addsub_is(c, 0x699fu);
    if (COND_CS(c)) { goto L_179a05c; }
    c->x[7] = (uint64_t)(0ull | 0ull);
    goto L_179a0bc;
L_179a05c:;
    c->x[7] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x95u);
    g_mov64(c, 0xd6u);
L_179a068:;
    g_ldst_s(c, 0x1ff12d7u);
    g_ldst_s(c, 0x1ff12b8u);
    g_ldst_s(c, 0x1ff02d8u);
    g_ldst_s(c, 0x1ff02b7u);
    g_ld8_u(c, 0x2d7u);
    g_ld8_u(c, 0x2b8u);
    g_st8_u(c, 0x2d8u);
    g_st8_u(c, 0x2b7u);
    g_ld8_u(c, 0x6d7u);
    g_ld8_u(c, 0x6b8u);
    g_st8_u(c, 0x6d8u);
    g_st8_u(c, 0x6b7u);
    g_ld8_u(c, 0xad7u);
    g_ld8_u(c, 0xab8u);
    g_addi64(c, 0x40e7u);
    g_addsub_rs(c, 0x11ddfu);
    g_st8_u(c, 0xad8u);
    g_st8_u(c, 0xab7u);
    g_addi64(c, 0x42d6u);
    g_addi64(c, 0x42b5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_179a068; }
L_179a0bc:;
    if ((uint32_t)c->x[13] == 0) { goto L_179a0e4; }
    c->x[21] = (uint64_t)(c->x[3] + c->x[7]);
    c->x[7] = (uint64_t)(c->x[5] + c->x[7]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[18]);
L_179a0cc:;
    g_ld8_u(c, 0xf7u);
    g_ld8_u(c, 0x2b8u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_ldst_s(c, 0x140f8u);
    g_ldst_s(c, 0x142b7u);
    if ((uint32_t)c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_179a0cc; }
L_179a0e4:;
    g_addi64(c, 0x1042u);
    c->x[6] = (uint64_t)(c->x[6] + c->x[11]);
    c->x[4] = (uint64_t)(c->x[4] + c->x[11]);
    c->x[3] = (uint64_t)(c->x[3] + c->x[11]);
    c->x[5] = (uint64_t)(c->x[5] + c->x[11]);
    g_addsub_rs(c, 0x1205fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_179a04c; }
L_179a100:;
    g_addi64(c, 0x114au);
    c->x[1] = (uint64_t)(c->x[1] + c->x[16]);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] - (uint32_t)c->x[8]);
    c->x[0] = (uint64_t)(c->x[0] + c->x[16]);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_179a028; }
L_179a118:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_179a138(Cpu *c) {
    FN_ENTER(0x179a138ull);
L_179a138:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    c->x[8] = (uint64_t)(c->x[0] + (uint64_t)(int64_t)(int32_t)c->x[1]);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x62u);
    g_stp64_d(c, 0x357d00u);
    g_mov64(c, 0x83u);
    g_stp64_d(c, 0x317d00u);
    g_addi64(c, 0x83e0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_st64_u(c, 0xfffu);
    g_st32_u(c, 0x3bffu);
    c->x[30] = 0x179a170ull; f_1799ecc(c);
    g_ldp64_d(c, 0x397fddu);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_179a17c(Cpu *c) {
    FN_ENTER(0x179a17cull);
L_179a17c:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x9e07ffu);
    g_mov64(c, 0x3au);
    c->x[8] = (uint64_t)(c->x[26] + (uint64_t)(int64_t)(int32_t)c->x[2]);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x74f5au);
    g_st64_u(c, 0x1668u);
    g_st32_u(c, 0x3263u);
    if ((uint32_t)c->x[4] == 0) { goto L_179a254; }
    g_ldp64_d(c, 0x14d49u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_179a1d8; }
    g_addi64(c, 0x112bu);
    g_st64_u(c, 0x26bu);
    g_ld8_u(c, 0x128u);
    g_mov64(c, 0x169u);
    goto L_179a1dc;
L_179a1d8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_179a1dc:;
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_179a1f4; }
    g_addi64(c, 0x112au);
    g_st64_u(c, 0x26au);
    g_ld8_u(c, 0x129u);
    goto L_179a1f8;
L_179a1f4:;
    c->x[9] = (uint32_t)(0u | 0u);
L_179a1f8:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[8], 24) & 0xff00u)) & 0xffffu));
    c->x[11] = (uint32_t)(0x8420000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x1085u);
    c->x[11] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[10] * (uint64_t)(uint32_t)c->x[11]);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + ((uint32_t)c->x[12] >> 1));
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 4) & 0xfffffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 27) & 0xffffffe0u);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[11]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    if ((uint32_t)c->x[10] == 0) { goto L_179a244; }
    c->x[8] = (uint64_t)(0x267c000ull);
    c->x[9] = (uint64_t)(0x1ce6000ull);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x210108u);
    g_addi64(c, 0xdd6129u);
    goto L_179aeac;
L_179a244:;
    if (((c->x[9] >> 5) & 1) != 0) { goto L_179ae48; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0x1091fu);
    if (COND_NE(c)) { goto L_179ae98; }
L_179a254:;
    g_addi64(c, 0x1f83f7u);
    g_addi64(c, 0x34274u);
    g_addi64(c, 0x818268u);
    c->x[18] = (uint64_t)(c->x[23] | 0x3ull);
    g_addi64(c, 0x183f9u);
    g_st64_u(c, 0xbe8u);
    g_st64_u(c, 0xa7fu);
    g_st64_u(c, 0x7f2u);
L_179a274:;
    g_ld64_u(c, 0xa6au);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_179a288; }
    c->x[24] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    goto L_179a2d0;
L_179a288:;
    g_ldp64_d(c, 0x14d09u);
L_179a28c:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_179a2a8; }
    g_addi64(c, 0x112bu);
    g_st64_u(c, 0x26bu);
    g_ld8_u(c, 0x12au);
    g_mov64(c, 0x169u);
    goto L_179a2ac;
L_179a2a8:;
    c->x[10] = (uint32_t)(0u | 0u);
L_179a2ac:;
    g_ld64_u(c, 0xa6bu);
    c->x[12] = (uint64_t)(c->x[11] & 0xffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    c->x[24] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + 0x8u);
    g_stp32_d(c, 0x94f0au);
    g_addsub_is(c, 0x3295fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_179a28c; }
L_179a2d0:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[24], 1) & 0x7fffffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_stp32_d(c, 0x94d09u);
    g_ld64_u(c, 0xa6au);
    g_addsub_is(c, 0x495fu);
    if (COND_GE(c)) { goto L_179a334; }
    g_ldp64_d(c, 0x14d09u);
L_179a2ec:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_179a308; }
    g_addi64(c, 0x112bu);
    g_st64_u(c, 0x26bu);
    g_ld8_u(c, 0x12au);
    g_mov64(c, 0x169u);
    goto L_179a30c;
L_179a308:;
    c->x[10] = (uint32_t)(0u | 0u);
L_179a30c:;
    g_ld64_u(c, 0xa6cu);
    c->x[11] = (uint64_t)(c->x[12] & 0xffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint64_t)(ROR64(c->x[12], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + 0x8u);
    g_stp32_d(c, 0x94d6au);
    g_addsub_is(c, 0x3295fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_179a2ec; }
    goto L_179a338;
L_179a334:;
    c->x[11] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
L_179a338:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[11], 2) & 0x3fffffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x2u);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] & 0x3u);
    g_stp32_d(c, 0x94d0au);
    if ((uint32_t)c->x[9] == 0) { goto L_179a3c0; }
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_179a420; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x693fu);
    if (COND_EQ(c)) { goto L_179aeb0; }
    g_ld64_u(c, 0xa6au);
    g_addsub_is(c, 0xa95fu);
    if (COND_GE(c)) { goto L_179a4a8; }
    g_ldp64_d(c, 0x14d09u);
    c->x[15] = 0x1d289b5ull;
L_179a378:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_179a394; }
    g_addi64(c, 0x112bu);
    g_st64_u(c, 0x26bu);
    g_ld8_u(c, 0x12au);
    g_mov64(c, 0x169u);
    goto L_179a398;
L_179a394:;
    c->x[10] = (uint32_t)(0u | 0u);
L_179a398:;
    g_ld64_u(c, 0xa6cu);
    c->x[11] = (uint64_t)(c->x[12] & 0xffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint64_t)(ROR64(c->x[12], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + 0x8u);
    g_stp32_d(c, 0x94d6au);
    g_addsub_is(c, 0x3295fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_179a378; }
    goto L_179a4b4;
L_179a3c0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & 0x7u);
    if ((uint32_t)c->x[9] == 0) { goto L_179abb8; }
    g_ld64_u(c, 0xa6bu);
    g_addsub_rs(c, 0x1257fu);
    if (COND_GE(c)) { goto L_179aba8; }
    g_ldp64_d(c, 0x14d0au);
L_179a3d8:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_179a3f4; }
    g_addi64(c, 0x114cu);
    g_st64_u(c, 0x26cu);
    g_ld8_u(c, 0x14bu);
    g_mov64(c, 0x18au);
    goto L_179a3f8;
L_179a3f4:;
    c->x[11] = (uint32_t)(0u | 0u);
L_179a3f8:;
    g_ld64_u(c, 0xa6du);
    c->x[12] = (uint64_t)(c->x[13] & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint64_t)(ROR64(c->x[13], 32) & 0xffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] + 0x8u);
    g_stp32_d(c, 0x94d8bu);
    g_addsub_is(c, 0x3297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_179a3d8; }
    goto L_179abac;
L_179a420:;
    c->x[21] = 0x267c210ull;
    g_ld8_u(c, 0xdea8u);
    if ((uint32_t)c->x[8] != 0) { goto L_179a47c; }
    g_addi64(c, 0x382a0u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    c->x[2] = (uint32_t)(0x90u);
    hle_memset(c);
    g_addi64(c, 0xc82a0u);
    c->x[2] = (uint32_t)(0u | 0x70u);
    c->x[1] = (uint32_t)(0x9u);
    hle_memset(c);
    c->x[8] = (uint64_t)(0ull | 0x707070707070707ull);
    g_stp64_d(c, 0x4f5508u);
    g_st64_u(c, 0xa6a8u);
    c->x[8] = (uint64_t)(0ull | 0x808080808080808ull);
    g_st64_u(c, 0xaaa8u);
    c->x[8] = (uint64_t)(0x505000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x50500000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x5050000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x505ull);
    g_stp64_d(c, 0xb5508u);
    g_stp64_d(c, 0x75508u);
L_179a47c:;
    g_addi64(c, 0x382a1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0x120u);
    c->x[30] = 0x179a48cull; f_17ae6b4(c);
    if ((uint32_t)c->x[0] == 0) { goto L_179aeb0; }
    g_ld64_u(c, 0xbe0u);
    g_addi64(c, 0x182a1u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x179a4a0ull; f_17ae6b4(c);
    if ((uint32_t)c->x[0] != 0) { goto L_179a884; }
    goto L_179aeb0;
L_179a4a8:;
    c->x[15] = (uint64_t)(0x1d28000ull);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    g_addi64(c, 0x9b51efu);
L_179a4b4:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[11], 5) & 0x7ffffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x5u);
    g_stp32_d(c, 0x94d2au);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] & 0x1fu);
    g_ld64_u(c, 0xa6bu);
    g_addsub_is(c, 0xa97fu);
    if (COND_GE(c)) { goto L_179a51c; }
    g_ldp64_d(c, 0x14d2au);
L_179a4d4:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_179a4f0; }
    g_addi64(c, 0x114cu);
    g_st64_u(c, 0x26cu);
    g_ld8_u(c, 0x14bu);
    g_mov64(c, 0x18au);
    goto L_179a4f4;
L_179a4f0:;
    c->x[11] = (uint32_t)(0u | 0u);
L_179a4f4:;
    g_ld64_u(c, 0xa6du);
    c->x[12] = (uint64_t)(c->x[13] & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint64_t)(ROR64(c->x[13], 32) & 0xffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] + 0x8u);
    g_stp32_d(c, 0x94d8bu);
    g_addsub_is(c, 0x3297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_179a4d4; }
    goto L_179a520;
L_179a51c:;
    c->x[12] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
L_179a520:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[12], 5) & 0x7ffffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] - 0x5u);
    g_stp32_d(c, 0x94d2au);
    g_ld64_u(c, 0xa6au);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] + 0x101u);
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & 0x1fu);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_is(c, 0x895fu);
    if (COND_GE(c)) { goto L_179a590; }
    g_ldp64_d(c, 0x14d09u);
L_179a548:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_179a564; }
    g_addi64(c, 0x112bu);
    g_st64_u(c, 0x26bu);
    g_ld8_u(c, 0x12au);
    g_mov64(c, 0x169u);
    goto L_179a568;
L_179a564:;
    c->x[10] = (uint32_t)(0u | 0u);
L_179a568:;
    g_ld64_u(c, 0xa6cu);
    c->x[11] = (uint64_t)(c->x[12] & 0xffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint64_t)(ROR64(c->x[12], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + 0x8u);
    g_stp32_d(c, 0x94d6au);
    g_addsub_is(c, 0x3295fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_179a548; }
    goto L_179a594;
L_179a590:;
    c->x[11] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
L_179a594:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[11], 4) & 0xfffffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x4u);
    g_stp32_d(c, 0x94d2au);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] & 0xfu);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0xabffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x4u);
    g_st16_u(c, 0x53ffu);
    g_stp64_d(c, 0x77fffu);
L_179a5b8:;
    g_ld64_u(c, 0xa6cu);
    g_addsub_is(c, 0x699fu);
    if (COND_GE(c)) { goto L_179a610; }
    g_ldp64_d(c, 0x14d4bu);
L_179a5c8:;
    g_addsub_rs(c, 0x1a97fu);
    if (COND_CS(c)) { goto L_179a5e4; }
    g_addi64(c, 0x116du);
    g_st64_u(c, 0x26du);
    g_ld8_u(c, 0x16cu);
    g_mov64(c, 0x1abu);
    goto L_179a5e8;
L_179a5e4:;
    c->x[12] = (uint32_t)(0u | 0u);
L_179a5e8:;
    g_ld64_u(c, 0xa6eu);
    c->x[13] = (uint64_t)(c->x[14] & 0xffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[13] & 31));
    c->x[13] = (uint64_t)(ROR64(c->x[14], 32) & 0xffffffffull);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)((uint32_t)c->x[14] + 0x8u);
    g_stp32_d(c, 0x94dacu);
    g_addsub_is(c, 0x3299fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_179a5c8; }
    goto L_179a614;
L_179a610:;
    c->x[13] = (uint64_t)(ROR64(c->x[12], 32) & 0xffffffffull);
L_179a614:;
    g_ldst_x(c, 0x1a21ebu);
    c->x[10] = (uint32_t)((uint32_t)c->x[13] & 0x7u);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 3) & 0x1fffffffu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x3u);
    g_addi64(c, 0x1108u);
    g_stp32_d(c, 0x94dacu);
    g_ldst_x(c, 0x182f2au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_179a5b8; }
    g_addi64(c, 0x1f83e0u);
    g_addi64(c, 0x183e1u);
    c->x[2] = (uint32_t)(0x13u);
    c->x[30] = 0x179a648ull; f_17ae6b4(c);
    if ((uint32_t)c->x[0] == 0) { goto L_179a87c; }
    c->x[27] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[21]);
L_179a654:;
    g_addi64(c, 0x1f83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x179a660ull; f_17ae9f4(c);
    g_addsub_is(c, 0x2681fu);
    if (COND_CS(c)) { goto L_179a860; }
    g_addsub_is(c, 0x1e81fu);
    if (COND_GT(c)) { goto L_179a680; }
    g_addi64(c, 0x303e8u);
    g_ldst_x(c, 0x306d00u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    goto L_179a820;
L_179a680:;
    g_addsub_is(c, 0x2281fu);
    if (COND_EQ(c)) { goto L_179a6e8; }
    g_addsub_is(c, 0x2081fu);
    if (COND_NE(c)) { goto L_179a740; }
    g_ld64_u(c, 0xa6bu);
    g_addsub_is(c, 0x497fu);
    if (COND_GE(c)) { goto L_179a798; }
    g_ldp64_d(c, 0x14d09u);
L_179a6a0:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_179a6bc; }
    g_addi64(c, 0x112bu);
    g_st64_u(c, 0x26bu);
    g_ld8_u(c, 0x12au);
    g_mov64(c, 0x169u);
    goto L_179a6c0;
L_179a6bc:;
    c->x[10] = (uint32_t)(0u | 0u);
L_179a6c0:;
    g_ld64_u(c, 0xa6bu);
    c->x[12] = (uint64_t)(c->x[11] & 0xffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[10]);
    g_stp32_d(c, 0x94d4bu);
    g_addsub_is(c, 0x3297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_179a6a0; }
    goto L_179a79c;
L_179a6e8:;
    g_ld64_u(c, 0xa6au);
    g_addsub_is(c, 0x695fu);
    if (COND_GE(c)) { goto L_179a7c4; }
    g_ldp64_d(c, 0x14d09u);
L_179a6f8:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_179a714; }
    g_addi64(c, 0x112bu);
    g_st64_u(c, 0x26bu);
    g_ld8_u(c, 0x12au);
    g_mov64(c, 0x169u);
    goto L_179a718;
L_179a714:;
    c->x[10] = (uint32_t)(0u | 0u);
L_179a718:;
    g_ld64_u(c, 0xa6cu);
    c->x[11] = (uint64_t)(c->x[12] & 0xffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint64_t)(ROR64(c->x[12], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + 0x8u);
    g_stp32_d(c, 0x94d6au);
    g_addsub_is(c, 0x3295fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_179a6f8; }
    goto L_179a7c8;
L_179a740:;
    g_ld64_u(c, 0xa6au);
    g_addsub_is(c, 0xe95fu);
    if (COND_GE(c)) { goto L_179a7e4; }
    g_ldp64_d(c, 0x14d09u);
L_179a750:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_179a76c; }
    g_addi64(c, 0x112bu);
    g_st64_u(c, 0x26bu);
    g_ld8_u(c, 0x12au);
    g_mov64(c, 0x169u);
    goto L_179a770;
L_179a76c:;
    c->x[10] = (uint32_t)(0u | 0u);
L_179a770:;
    g_ld64_u(c, 0xa6cu);
    c->x[11] = (uint64_t)(c->x[12] & 0xffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint64_t)(ROR64(c->x[12], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + 0x8u);
    g_stp32_d(c, 0x94d6au);
    g_addsub_is(c, 0x3295fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_179a750; }
    goto L_179a7e8;
L_179a798:;
    c->x[10] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
L_179a79c:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[10], 2) & 0x3fffffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x2u);
    g_stp32_d(c, 0x94d09u);
    if ((uint32_t)c->x[27] == 0) { goto L_179a860; }
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0x3u);
    c->x[28] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_addi64(c, 0x303e8u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[27]);
    g_ldst_s(c, 0x1ff1101u);
    goto L_179a800;
L_179a7c4:;
    c->x[11] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
L_179a7c8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[11] & 0x7u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[11], 3) & 0x1fffffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x3u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x94d2au);
    c->x[28] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    goto L_179a800;
L_179a7e4:;
    c->x[11] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
L_179a7e8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[11] & 0x7fu);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[11], 7) & 0x1ffffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x7u);
    c->x[28] = (uint32_t)((uint32_t)c->x[8] + 0xbu);
    g_stp32_d(c, 0x94d2au);
L_179a800:;
    c->x[8] = (uint32_t)((uint32_t)c->x[26] - (uint32_t)c->x[27]);
    g_addsub_rs(c, 0x1711fu);
    if (COND_LT(c)) { goto L_179a860; }
    g_addi64(c, 0x303e8u);
    c->x[0] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[27]);
    g_mov64(c, 0x382u);
    hle_memset(c);
    c->x[27] = (uint32_t)((uint32_t)c->x[28] + (uint32_t)c->x[27]);
L_179a820:;
    g_addsub_rs(c, 0x16f5fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_179a654; }
    if (COND_NE(c)) { goto L_179a860; }
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x179a83cull; f_17ae6b4(c);
    if ((uint32_t)c->x[0] == 0) { goto L_179a87c; }
    g_ld64_u(c, 0xbe0u);
    g_addi64(c, 0x303e8u);
    c->x[1] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x179a854ull; f_17ae6b4(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe8u);
    goto L_179a880;
L_179a860:;
    c->x[9] = (uint64_t)(0x267c000ull);
    c->x[10] = (uint64_t)(0x1ce6000ull);
    g_addi64(c, 0x210129u);
    g_addi64(c, 0xe3114au);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x92au);
    goto L_179a880;
L_179a87c:;
    c->x[8] = (uint32_t)(0u | 0u);
L_179a880:;
    if ((uint32_t)c->x[8] == 0) { goto L_179aed0; }
L_179a884:;
    g_ld64_u(c, 0xe7au);
    goto L_179a8bc;
L_179a88c:;
    g_ldst_s(c, 0x1435bu);
    goto L_179a8bc;
L_179a894:;
    c->x[11] = (uint64_t)(c->x[26] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[12] + c->x[9]);
L_179a89c:;
    if ((uint32_t)c->x[10] == 0) { goto L_179a8b4; }
    c->x[10] = (uint32_t)(0u - (uint32_t)c->x[10]);
L_179a8a4:;
    g_ldst_s(c, 0x1512cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_ldst_s(c, 0x1416cu);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_179a8a4; }
L_179a8b4:;
    c->x[8] = (uint64_t)(c->x[26] + (uint64_t)(uint32_t)c->x[8]);
L_179a8b8:;
    g_addi64(c, 0x111au);
L_179a8bc:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x179a8c8ull; f_17ae9f4(c);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x1feb7fu);
    if (COND_GT(c)) { goto L_179a930; }
    if (((c->x[27] >> 31) & 1) != 0) { goto L_179ae38; }
    g_ld64_u(c, 0x1668u);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_179a88c; }
    g_ld32_u(c, 0x3269u);
    g_st64_u(c, 0xe7au);
    if ((uint32_t)c->x[9] == 0) { goto L_179ae70; }
    g_ld64_u(c, 0x1260u);
    c->x[21] = (uint64_t)(c->x[26] - c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
L_179a8fc:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    g_addsub_rs(c, 0x126bfu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_179a8fc; }
    c->x[28] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_mov64(c, 0x381u);
    c->x[30] = 0x179a918ull; f_170f8b0(c);
    if (c->x[0] == 0) { goto L_179ae80; }
    c->x[26] = (uint64_t)(c->x[0] + (uint64_t)(int64_t)(int32_t)c->x[21]);
    c->x[8] = (uint64_t)(c->x[0] + c->x[28]);
    g_st64_u(c, 0x1668u);
    g_stp64_d(c, 0x74c1au);
    __asm__ volatile("" ::: "memory"); goto L_179a88c;
L_179a930:;
    g_addsub_is(c, 0x200b7fu);
    if (COND_EQ(c)) { goto L_179ae24; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[27] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[27] & 0xffffffffull));
    c->x[10] = (uint64_t)(0x1d28000ull);
    g_addi64(c, 0x101528u);
    g_addi64(c, 0x9c814au);
    g_ldst_x(c, 0x5b215cu);
    g_addi64(c, 0x109529u);
    g_addsub_is(c, 0x26d3fu);
    if (COND_HI(c)) { goto L_179a9e0; }
    c->x[9] = 0x1d28a44ull;
    g_ld64_u(c, 0xa6bu);
    g_ldst_x(c, 0x5b2128u);
    g_addsub_rs(c, 0x1217fu);
    if (COND_GE(c)) { goto L_179a9bc; }
    g_ldp64_d(c, 0x14d2au);
L_179a974:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_179a990; }
    g_addi64(c, 0x114cu);
    g_st64_u(c, 0x26cu);
    g_ld8_u(c, 0x14bu);
    g_mov64(c, 0x18au);
    goto L_179a994;
L_179a990:;
    c->x[11] = (uint32_t)(0u | 0u);
L_179a994:;
    g_ld64_u(c, 0xa6du);
    c->x[12] = (uint64_t)(c->x[13] & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint64_t)(ROR64(c->x[13], 32) & 0xffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] + 0x8u);
    g_stp32_d(c, 0x94d8bu);
    g_addsub_is(c, 0x3297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_179a974; }
    goto L_179a9c0;
L_179a9bc:;
    c->x[12] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
L_179a9c0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[8] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] >> ((uint32_t)c->x[8] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[8]);
    g_stp32_d(c, 0x94d48u);
    c->x[28] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[28]);
L_179a9e0:;
    g_ld64_u(c, 0xbe1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x179a9ecull; f_17ae9f4(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_179ae38; }
    c->x[8] = 0x1d28ac0ull;
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_ldst_x(c, 0x730108u);
    g_addi64(c, 0x452au);
    g_addsub_is(c, 0x32d5fu);
    if (COND_HI(c)) { goto L_179aa94; }
    c->x[10] = 0x1d28b40ull;
    g_ld64_u(c, 0xa6cu);
    g_ldst_x(c, 0x5b2549u);
    g_addsub_rs(c, 0x1259fu);
    if (COND_GE(c)) { goto L_179aa70; }
    g_ldp64_d(c, 0x14d4bu);
L_179aa28:;
    g_addsub_rs(c, 0x1a97fu);
    if (COND_CS(c)) { goto L_179aa44; }
    g_addi64(c, 0x116du);
    g_st64_u(c, 0x26du);
    g_ld8_u(c, 0x16cu);
    g_mov64(c, 0x1abu);
    goto L_179aa48;
L_179aa44:;
    c->x[12] = (uint32_t)(0u | 0u);
L_179aa48:;
    g_ld64_u(c, 0xa6eu);
    c->x[13] = (uint64_t)(c->x[14] & 0xffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[13] & 31));
    c->x[13] = (uint64_t)(ROR64(c->x[14], 32) & 0xffffffffull);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)((uint32_t)c->x[14] + 0x8u);
    g_stp32_d(c, 0x94dacu);
    g_addsub_is(c, 0x3299fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_179aa28; }
    goto L_179aa74;
L_179aa70:;
    c->x[13] = (uint64_t)(ROR64(c->x[12], 32) & 0xffffffffull);
L_179aa74:;
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[10]);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[9]);
    g_stp32_d(c, 0x94d69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
L_179aa94:;
    g_ld64_u(c, 0x1260u);
    c->x[22] = (uint64_t)(c->x[26] - c->x[0]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_LT(c)) { goto L_179ae60; }
    g_ld64_u(c, 0x1668u);
    c->x[9] = (uint64_t)(c->x[26] + (uint64_t)(int64_t)(int32_t)c->x[28]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { goto L_179aafc; }
    g_ld32_u(c, 0x3269u);
    g_st64_u(c, 0xe7au);
    if ((uint32_t)c->x[9] == 0) { goto L_179ae70; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[28]);
L_179aacc:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[10], 31) & 0xfffffffeu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_179aacc; }
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    g_mov64(c, 0x361u);
    c->x[30] = 0x179aae8ull; f_170f8b0(c);
    if (c->x[0] == 0) { goto L_179ae80; }
    c->x[26] = (uint64_t)(c->x[0] + (uint64_t)(int64_t)(int32_t)c->x[22]);
    c->x[8] = (uint64_t)(c->x[0] + c->x[27]);
    g_st64_u(c, 0x1668u);
    g_stp64_d(c, 0x74c1au);
L_179aafc:;
    c->x[9] = (uint64_t)(c->x[26] - c->x[21]);
    g_addsub_is(c, 0x2abfu);
    if (COND_NE(c)) { goto L_179ab28; }
    if ((uint32_t)c->x[28] == 0) { __asm__ volatile("" ::: "memory"); goto L_179a8bc; }
    g_ld8_u(c, 0x121u);
    c->x[21] = (uint32_t)((uint32_t)c->x[28] - 0x1u);
    g_addi64(c, 0x12a2u);
    g_mov64(c, 0x340u);
    hle_memset(c);
    c->x[8] = (uint64_t)(c->x[26] + c->x[21]);
    __asm__ volatile("" ::: "memory"); goto L_179a8b8;
L_179ab28:;
    if ((uint32_t)c->x[28] == 0) { __asm__ volatile("" ::: "memory"); goto L_179a8bc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] - 0x1u);
    g_addsub_is(c, 0xe91fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[28] & 0x7u);
    g_mov64(c, 0x34bu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_179a89c; }
    c->x[12] = (uint64_t)(0ull - c->x[21]);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)((uint32_t)c->x[28] - (uint32_t)c->x[10]);
    c->x[12] = (uint64_t)(c->x[26] + c->x[12]);
L_179ab50:;
    g_ldst_x(c, 0x1a258eu);
    c->x[13] = (uint64_t)(c->x[26] + c->x[9]);
    c->x[15] = (uint64_t)(c->x[12] + c->x[9]);
    g_addi64(c, 0x8129u);
    g_addsub_rs(c, 0x1257fu);
    g_st8_u(c, 0x1aeu);
    g_ld8_u(c, 0x5eeu);
    g_st8_u(c, 0x5aeu);
    g_ld8_u(c, 0x9eeu);
    g_st8_u(c, 0x9aeu);
    g_ld8_u(c, 0xdeeu);
    g_st8_u(c, 0xdaeu);
    g_ld8_u(c, 0x11eeu);
    g_st8_u(c, 0x11aeu);
    g_ld8_u(c, 0x15eeu);
    g_st8_u(c, 0x15aeu);
    g_ld8_u(c, 0x19eeu);
    g_st8_u(c, 0x19aeu);
    g_ld8_u(c, 0x1deeu);
    g_st8_u(c, 0x1daeu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_179ab50; }
    __asm__ volatile("" ::: "memory"); goto L_179a894;
L_179aba8:;
    c->x[12] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
L_179abac:;
    c->x[8] = (uint32_t)((uint32_t)c->x[12] >> ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[9]);
    g_stp32_d(c, 0x94d0au);
L_179abb8:;
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_179abf4; }
    g_addsub_is(c, 0x10949u);
    c->x[11] = (uint32_t)(0u | 0x8u);
    g_csel(c, 0x5ad4bu);
    c->x[11] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[11]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    c->x[13] = (uint32_t)((uint32_t)c->x[10] + 0x8u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[13], 3) & 0x1fffffffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & 0x7u);
    g_addsub_is(c, 0x709bfu);
    if (COND_CS(c)) { goto L_179abfc; }
    c->x[13] = (uint64_t)(0ull | 0ull);
    goto L_179ac40;
L_179abf4:;
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_179ac74;
L_179abfc:;
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[14] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[12]);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_179ac08:;
    g_ldst_x(c, 0x1836efu);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[15], 8) & 0xffffffu);
    c->x[17] = (uint64_t)(c->x[18] + c->x[13]);
    g_addi64(c, 0x81adu);
    c->x[8] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1fe0230u);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[15], 16) & 0xffffu);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[15], 24) & 0xffu);
    g_addsub_rs(c, 0x135dfu);
    g_st8_u(c, 0x22fu);
    c->x[15] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1ff0230u);
    g_ldst_s(c, 0x10a3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_179ac08; }
L_179ac40:;
    if ((uint32_t)c->x[12] == 0) { goto L_179ac60; }
    c->x[13] = (uint64_t)(c->x[23] + c->x[13]);
    c->x[12] = (uint32_t)(0u - (uint32_t)c->x[12]);
L_179ac4c:;
    g_ldst_s(c, 0x141a8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    if ((uint32_t)c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_179ac4c; }
    goto L_179ac64;
L_179ac60:;
    c->x[8] = (uint32_t)(0u | 0u);
L_179ac64:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - ((uint32_t)c->x[10] << 3));
    g_stp32_d(c, 0x94d09u);
    g_addsub_is(c, 0x697fu);
    if (COND_HI(c)) { goto L_179ad78; }
L_179ac74:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[12] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[11]);
    c->x[13] = (uint32_t)(0u | 0x3u);
    g_ldp64_d(c, 0x14d09u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[11] & 0xffffffffull));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] & 0x3u);
    g_addsub_is(c, 0x69bfu);
    if (COND_CC(c)) { goto L_179ad40; }
    c->x[12] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x4u);
L_179aca0:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_179acbc; }
    g_addi64(c, 0x112eu);
    g_st64_u(c, 0x26eu);
    g_ld8_u(c, 0x12du);
    g_mov64(c, 0x1c9u);
    goto L_179acc0;
L_179acbc:;
    c->x[13] = (uint32_t)(0u | 0u);
L_179acc0:;
    g_ldst_x(c, 0x182aedu);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_179ace0; }
    g_addi64(c, 0x112du);
    g_st64_u(c, 0x26du);
    g_ld8_u(c, 0x12eu);
    g_mov64(c, 0x1a9u);
    goto L_179ace4;
L_179ace0:;
    c->x[14] = (uint32_t)(0u | 0u);
L_179ace4:;
    c->x[13] = (uint64_t)(c->x[23] + c->x[10]);
    g_st8_u(c, 0x5aeu);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_179ad08; }
    g_addi64(c, 0x112fu);
    g_st64_u(c, 0x26fu);
    g_ld8_u(c, 0x12eu);
    g_mov64(c, 0x1e9u);
    goto L_179ad0c;
L_179ad08:;
    c->x[14] = (uint32_t)(0u | 0u);
L_179ad0c:;
    g_st8_u(c, 0x9aeu);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_179ad2c; }
    g_addi64(c, 0x112fu);
    g_st64_u(c, 0x26fu);
    g_ld8_u(c, 0x12eu);
    g_mov64(c, 0x1e9u);
    goto L_179ad30;
L_179ad2c:;
    c->x[14] = (uint32_t)(0u | 0u);
L_179ad30:;
    g_addi64(c, 0x414au);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x4u);
    g_st8_u(c, 0xdaeu);
    if ((uint32_t)c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_179aca0; }
L_179ad40:;
    if ((uint32_t)c->x[11] == 0) { goto L_179ad78; }
    c->x[10] = (uint64_t)(c->x[23] + c->x[10]);
    c->x[11] = (uint32_t)(0u - (uint32_t)c->x[11]);
L_179ad4c:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_179ad68; }
    g_addi64(c, 0x112du);
    g_st64_u(c, 0x26du);
    g_ld8_u(c, 0x12cu);
    g_mov64(c, 0x1a9u);
    goto L_179ad6c;
L_179ad68:;
    c->x[12] = (uint32_t)(0u | 0u);
L_179ad6c:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_ldst_s(c, 0x1414cu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_179ad4c; }
L_179ad78:;
    g_ld32_u(c, 0x1fbe9u);
    g_ld8_u(c, 0x7e7e8u);
    c->x[27] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | ((((uint32_t)c->x[27] & 0xffff00ffu) | (ROR32((uint32_t)c->x[8], 24) & 0xff00u)) & 0xffffu));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[27] ^ 0xffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_179aed8; }
    g_ldp64_d(c, 0x14d01u);
    c->x[9] = (uint64_t)(c->x[1] + c->x[27]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { goto L_179aee4; }
    g_ld64_u(c, 0x1668u);
    c->x[9] = (uint64_t)(c->x[26] + c->x[27]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { goto L_179ae04; }
    g_ld32_u(c, 0x3269u);
    if ((uint32_t)c->x[9] == 0) { goto L_179aef0; }
    g_ld64_u(c, 0x1260u);
    c->x[21] = (uint64_t)(c->x[26] - c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[27]);
L_179add0:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[10], 31) & 0xfffffffeu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_179add0; }
    c->x[28] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    g_mov64(c, 0x381u);
    c->x[30] = 0x179adecull; f_170f8b0(c);
    if (c->x[0] == 0) { goto L_179aefc; }
    g_ld64_u(c, 0x261u);
    c->x[26] = (uint64_t)(c->x[0] + (uint64_t)(int64_t)(int32_t)c->x[21]);
    c->x[8] = (uint64_t)(c->x[0] + c->x[28]);
    g_stp64_d(c, 0x74c1au);
    g_st64_u(c, 0x1668u);
L_179ae04:;
    g_mov64(c, 0x340u);
    g_mov64(c, 0x362u);
    hle_memcpy(c);
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[27]);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe68u);
    c->x[26] = (uint64_t)(c->x[8] + c->x[27]);
L_179ae24:;
    g_st64_u(c, 0xe7au);
    g_ld64_u(c, 0x7f2u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    if (((c->x[24] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_179a274; }
    goto L_179aeb0;
L_179ae38:;
    c->x[8] = (uint64_t)(0x1ce6000ull);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xaac108u);
    goto L_179ae88;
L_179ae48:;
    c->x[8] = (uint64_t)(0x267c000ull);
    c->x[9] = (uint64_t)(0x1ce6000ull);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x210108u);
    g_addi64(c, 0xde6129u);
    goto L_179aeac;
L_179ae60:;
    c->x[8] = (uint64_t)(0x1ce6000ull);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xe41108u);
    goto L_179ae88;
L_179ae70:;
    c->x[8] = (uint64_t)(0x1ce6000ull);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xe13108u);
    goto L_179ae88;
L_179ae80:;
    c->x[8] = 0x1ce6a3full;
L_179ae88:;
    c->x[9] = 0x267c210ull;
    g_st64_u(c, 0x928u);
    goto L_179aeb0;
L_179ae98:;
    c->x[8] = (uint64_t)(0x267c000ull);
    c->x[9] = (uint64_t)(0x1ce6000ull);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x210108u);
    g_addi64(c, 0xd00129u);
L_179aeac:;
    g_st64_u(c, 0x909u);
L_179aeb0:;
    g_addi64(c, 0x9e03ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_179aed0:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_179aeb0;
L_179aed8:;
    c->x[8] = 0x1ce6df5ull;
    goto L_179af04;
L_179aee4:;
    c->x[8] = 0x1ce6e02ull;
    goto L_179af04;
L_179aef0:;
    c->x[8] = 0x1ce6e13ull;
    goto L_179af04;
L_179aefc:;
    c->x[8] = 0x1ce6a3full;
L_179af04:;
    c->x[9] = 0x267c210ull;
    g_st64_u(c, 0x928u);
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_179aeb0;
}
void f_179af18(Cpu *c) {
    FN_ENTER(0x179af18ull);
L_179af18:;
    g_addi64(c, 0x1207ffu);
    g_st64_u(c, 0x7bfcu);
    g_stp64_d(c, 0x417e74u);
    g_stp64_d(c, 0x457fddu);
    g_addi64(c, 0x1103fdu);
    c->x[9] = (uint64_t)(c->x[0] + (uint64_t)(int64_t)(int32_t)c->x[1]);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_st64_u(c, 0x17ffu);
    g_st32_u(c, 0x4bffu);
    g_stp64_d(c, 0x332120u);
    g_addi64(c, 0x143e1u);
    g_stp64_d(c, 0x2f2120u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x103e2u);
    g_addi64(c, 0xc3e3u);
    c->x[4] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x179af64ull; f_1799ecc(c);
    if (c->x[0] == 0) { goto L_179af78; }
    g_ld32_u(c, 0x17e8u);
    g_st32_u(c, 0x288u);
    g_ld32_u(c, 0x13e8u);
    g_st32_u(c, 0x268u);
L_179af78:;
    g_ldp64_d(c, 0x457fddu);
    g_ld64_u(c, 0x7bfcu);
    g_ldp64_d(c, 0x417e74u);
    g_addi64(c, 0x1203ffu);
    return;
}
void f_179af8c(Cpu *c) {
    FN_ENTER(0x179af8cull);
L_179af8c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[19] * (uint32_t)c->x[20]);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_mov64(c, 0x16u);
    g_mov64(c, 0x320u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x78u);
    c->x[30] = 0x179afc8ull; f_19935b8(c);
    c->x[3] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[23] & 0xffffffffull));
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x302u);
    g_mov64(c, 0x15u);
    g_st64_u(c, 0x7f9u);
    c->x[30] = 0x179afe0ull; f_1993ad8(c);
    g_addsub_is(c, 0x81fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[19], 0x1u); else c->nzcv = 0x80000000ull;
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[20], 0x1u); else c->nzcv = 0x80000000ull;
    if (COND_LT(c)) { goto L_179b08c; }
    c->x[11] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x16a960u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[20] & 0xffffffffull));
    g_addi64(c, 0x32cau);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[20], 62) & 0x3fffffffcull));
L_179b008:;
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x14du);
    g_mov64(c, 0x2aeu);
L_179b014:;
    g_ldst_s(c, 0x151cfu);
    v_ld_s(c, 0xfe81a1u);
    fp_fromint_s(c, 2, (uint32_t)c->x[15], 32, 1, 0);
    fp_op_p(c, 0x42u | ((uint32_t)FOP_DIV << 15));
    fp_scalar_fromint_s(c, 0, 1, 1, 1);
    v_ld_s(c, 0xff01a3u);
    fp_scalar_fromint_s(c, 0, 1, 3, 3);
    v_ld_s(c, 0xff81a4u);
    fp_scalar_fromint_s(c, 0, 1, 4, 4);
    g_st8_u(c, 0x1afu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x21u | ((uint32_t)FOP_MIN << 15));
    fp_op_p(c, 0x863u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x63u | ((uint32_t)FOP_MIN << 15));
    fp_op_p(c, 0x882u | ((uint32_t)FOP_DIV << 15));
    c->x[15] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 1));
    g_ldst_s(c, 0x1fd01afu);
    c->x[15] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 3));
    fp_op_p(c, 0x42u | ((uint32_t)FOP_MIN << 15));
    g_ldst_s(c, 0x1fe01afu);
    c->x[15] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 2));
    g_ldst_s(c, 0x1ff01afu);
    g_addi64(c, 0x41adu);
    if ((uint32_t)c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_179b014; }
    g_addi64(c, 0x1108u);
    c->x[21] = (uint64_t)(c->x[21] + c->x[9]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_179b008; }
L_179b08c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
