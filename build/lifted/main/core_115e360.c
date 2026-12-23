// [chunk] core_115e360.c (core): guest 0x115e360..0x117401c, 500 functions, was main_018.c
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
void f_10002dc(Cpu *c);
void f_1000554(Cpu *c);
void f_1007274(Cpu *c);
void f_10184ac(Cpu *c);
void f_10189ec(Cpu *c);
void f_102e8dc(Cpu *c);
void f_102f49c(Cpu *c);
void f_1032cb4(Cpu *c);
void f_10332e4(Cpu *c);
void f_1033a98(Cpu *c);
void f_1062408(Cpu *c);
void f_10625f0(Cpu *c);
void f_1070d6c(Cpu *c);
void f_1070e08(Cpu *c);
void f_108110c(Cpu *c);
void f_108120c(Cpu *c);
void f_10922c0(Cpu *c);
void f_10922ec(Cpu *c);
void f_10923d8(Cpu *c);
void f_1092434(Cpu *c);
void f_10924e0(Cpu *c);
void f_10a835c(Cpu *c);
void f_10a8944(Cpu *c);
void f_10a89a8(Cpu *c);
void f_10a8c58(Cpu *c);
void f_10a8e5c(Cpu *c);
void f_10a8e7c(Cpu *c);
void f_10a8edc(Cpu *c);
void f_10a8fd4(Cpu *c);
void f_10a91c4(Cpu *c);
void f_10a9348(Cpu *c);
void f_10a93d8(Cpu *c);
void f_10aa738(Cpu *c);
void f_10aa7c4(Cpu *c);
void f_10aa9b4(Cpu *c);
void f_10ad290(Cpu *c);
void f_10adf00(Cpu *c);
void f_10c8ed0(Cpu *c);
void f_10d0690(Cpu *c);
void f_10d4664(Cpu *c);
void f_10e2cbc(Cpu *c);
void f_10e3274(Cpu *c);
void f_10e3490(Cpu *c);
void f_10e3588(Cpu *c);
void f_10e37d0(Cpu *c);
void f_10e3ec8(Cpu *c);
void f_10eb4c4(Cpu *c);
void f_111e194(Cpu *c);
void f_111e1ac(Cpu *c);
void f_111e238(Cpu *c);
void f_1122e5c(Cpu *c);
void f_1122efc(Cpu *c);
void f_1123028(Cpu *c);
void f_1123114(Cpu *c);
void f_112986c(Cpu *c);
void f_1143d88(Cpu *c);
void f_1143dec(Cpu *c);
void f_11440d8(Cpu *c);
void f_114421c(Cpu *c);
void f_11448ec(Cpu *c);
void f_1144950(Cpu *c);
void f_1144a00(Cpu *c);
void f_1153754(Cpu *c);
void f_1153940(Cpu *c);
void f_1153b10(Cpu *c);
void f_11541b4(Cpu *c);
void f_115487c(Cpu *c);
void f_1154934(Cpu *c);
void f_1154b1c(Cpu *c);
void f_11552bc(Cpu *c);
void f_115fd60(Cpu *c);
void f_115ffd8(Cpu *c);
void f_115fffc(Cpu *c);
void f_11602f0(Cpu *c);
void f_11602f8(Cpu *c);
void f_1160308(Cpu *c);
void f_116034c(Cpu *c);
void f_1160394(Cpu *c);
void f_1160400(Cpu *c);
void f_1160498(Cpu *c);
void f_11604cc(Cpu *c);
void f_1160620(Cpu *c);
void f_116099c(Cpu *c);
void f_1160b70(Cpu *c);
void f_1160ccc(Cpu *c);
void f_1160dac(Cpu *c);
void f_1161130(Cpu *c);
void f_11616b0(Cpu *c);
void f_1161898(Cpu *c);
void f_11619ec(Cpu *c);
void f_1161fec(Cpu *c);
void f_1162438(Cpu *c);
void f_116265c(Cpu *c);
void f_1162950(Cpu *c);
void f_1162ac0(Cpu *c);
void f_1162d14(Cpu *c);
void f_1163104(Cpu *c);
void f_1163490(Cpu *c);
void f_1163974(Cpu *c);
void f_1163c60(Cpu *c);
void f_1163e04(Cpu *c);
void f_11640d4(Cpu *c);
void f_11641b4(Cpu *c);
void f_1164468(Cpu *c);
void f_1164548(Cpu *c);
void f_116484c(Cpu *c);
void f_1164a2c(Cpu *c);
void f_1164b0c(Cpu *c);
void f_1164e90(Cpu *c);
void f_11654a0(Cpu *c);
void f_116561c(Cpu *c);
void f_116574c(Cpu *c);
void f_1165a78(Cpu *c);
void f_1165b90(Cpu *c);
void f_1165c9c(Cpu *c);
void f_1165dd8(Cpu *c);
void f_11660b0(Cpu *c);
void f_11663c0(Cpu *c);
void f_1166c10(Cpu *c);
void f_1167898(Cpu *c);
void f_1167b5c(Cpu *c);
void f_1167c3c(Cpu *c);
void f_1167ef0(Cpu *c);
void f_1168038(Cpu *c);
void f_1168778(Cpu *c);
void f_116897c(Cpu *c);
void f_1168b5c(Cpu *c);
void f_1168c3c(Cpu *c);
void f_1168fc0(Cpu *c);
void f_116909c(Cpu *c);
void f_11697d0(Cpu *c);
void f_1169f74(Cpu *c);
void f_116af10(Cpu *c);
void f_116b050(Cpu *c);
void f_116b5f0(Cpu *c);
void f_116b950(Cpu *c);
void f_116c0a4(Cpu *c);
void f_116c1d0(Cpu *c);
void f_116d1c8(Cpu *c);
void f_116df88(Cpu *c);
void f_116e234(Cpu *c);
void f_1170644(Cpu *c);
void f_1170bc4(Cpu *c);
void f_1170e88(Cpu *c);
void f_1170f68(Cpu *c);
void f_117121c(Cpu *c);
void f_1171364(Cpu *c);
void f_1171aa4(Cpu *c);
void f_1171ca8(Cpu *c);
void f_1171e88(Cpu *c);
void f_1171f68(Cpu *c);
void f_11722ec(Cpu *c);
void f_11723c8(Cpu *c);
void f_11725f4(Cpu *c);
void f_11728b8(Cpu *c);
void f_1172998(Cpu *c);
void f_1172c4c(Cpu *c);
void f_1172d94(Cpu *c);
void f_11734d4(Cpu *c);
void f_11736d8(Cpu *c);
void f_11738b8(Cpu *c);
void f_1173998(Cpu *c);
void f_1173d1c(Cpu *c);
void f_1173df8(Cpu *c);
void f_11959c8(Cpu *c);
void f_11964f8(Cpu *c);
void f_11b6fdc(Cpu *c);
void f_11b7118(Cpu *c);
void f_11b71ec(Cpu *c);
void f_11b724c(Cpu *c);
void f_11b72a4(Cpu *c);
void f_11b72f8(Cpu *c);
void f_11b745c(Cpu *c);
void f_11e65bc(Cpu *c);
void f_11e9668(Cpu *c);
void f_121b0ac(Cpu *c);
void f_1225ad4(Cpu *c);
void f_1225b24(Cpu *c);
void f_1225bbc(Cpu *c);
void f_1225e70(Cpu *c);
void f_12263f8(Cpu *c);
void f_122686c(Cpu *c);
void f_1227380(Cpu *c);
void f_12287cc(Cpu *c);
void f_1228894(Cpu *c);
void f_1228e84(Cpu *c);
void f_1228f54(Cpu *c);
void f_1229204(Cpu *c);
void f_1237fd0(Cpu *c);
void f_12396cc(Cpu *c);
void f_12397ec(Cpu *c);
void f_123a88c(Cpu *c);
void f_123a8f8(Cpu *c);
void f_1240dbc(Cpu *c);
void f_1244428(Cpu *c);
void f_12444a4(Cpu *c);
void f_1251ce8(Cpu *c);
void f_1288da4(Cpu *c);
void f_1288dac(Cpu *c);
void f_1288dc4(Cpu *c);
void f_12d4328(Cpu *c);
void f_12d461c(Cpu *c);
void f_12d8074(Cpu *c);
void f_12d815c(Cpu *c);
void f_12eb148(Cpu *c);
void f_12f8898(Cpu *c);
void f_13009b4(Cpu *c);
void f_13009e4(Cpu *c);
void f_13009fc(Cpu *c);
void f_1300a0c(Cpu *c);
void f_1302500(Cpu *c);
void f_13075e4(Cpu *c);
void f_132e474(Cpu *c);
void f_132e6a0(Cpu *c);
void f_139f004(Cpu *c);
void f_139f280(Cpu *c);
void f_13a055c(Cpu *c);
void f_13b9ff4(Cpu *c);
void f_13ceb30(Cpu *c);
void f_13cedb4(Cpu *c);
void f_13cedc4(Cpu *c);
void f_13cee14(Cpu *c);
void f_13cf01c(Cpu *c);
void f_13cf080(Cpu *c);
void f_13cfb2c(Cpu *c);
void f_13cfb40(Cpu *c);
void f_13d0238(Cpu *c);
void f_13e53a4(Cpu *c);
void f_13e7c90(Cpu *c);
void f_13e7da8(Cpu *c);
void f_13e80cc(Cpu *c);
void f_13e8378(Cpu *c);
void f_13ea640(Cpu *c);
void f_13ea64c(Cpu *c);
void f_13ea65c(Cpu *c);
void f_13ea698(Cpu *c);
void f_13ea874(Cpu *c);
void f_13ea8dc(Cpu *c);
void f_13ea904(Cpu *c);
void f_13ea96c(Cpu *c);
void f_13ea9d4(Cpu *c);
void f_13eaa3c(Cpu *c);
void f_13eaaa4(Cpu *c);
void f_13eab0c(Cpu *c);
void f_13eae40(Cpu *c);
void f_13fcea8(Cpu *c);
void f_13fcf40(Cpu *c);
void f_1432bcc(Cpu *c);
void f_1433c7c(Cpu *c);
void f_144c6ec(Cpu *c);
void f_156aee8(Cpu *c);
void f_156b180(Cpu *c);
void f_156b214(Cpu *c);
void f_156b26c(Cpu *c);
void f_156b434(Cpu *c);
void f_156b6cc(Cpu *c);
void f_156b760(Cpu *c);
void f_1583020(Cpu *c);
void f_158d4d0(Cpu *c);
void f_1597494(Cpu *c);
void f_15974a8(Cpu *c);
void f_1693ef8(Cpu *c);
void f_1694450(Cpu *c);
void f_16d00d0(Cpu *c);
void f_16e7504(Cpu *c);
void f_16f01b8(Cpu *c);
void f_17230a8(Cpu *c);
void f_18373d0(Cpu *c);
void f_183743c(Cpu *c);
void f_1837490(Cpu *c);
void f_18378d0(Cpu *c);
void f_183795c(Cpu *c);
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
void f_1993698(Cpu *c);
void f_19936b8(Cpu *c);
void f_19936c8(Cpu *c);
void f_19936d8(Cpu *c);
void f_19936e8(Cpu *c);
void f_19936f8(Cpu *c);
void f_1993708(Cpu *c);
void f_1993728(Cpu *c);
void f_1993738(Cpu *c);
void f_1993748(Cpu *c);
void f_1993798(Cpu *c);
void f_19937b8(Cpu *c);
void f_19937c8(Cpu *c);
void f_19937d8(Cpu *c);
void f_19937f8(Cpu *c);
void f_1993808(Cpu *c);
void f_1993818(Cpu *c);
void f_1993828(Cpu *c);
void f_1993868(Cpu *c);
void f_1993a98(Cpu *c);
void f_1993aa8(Cpu *c);
void f_1993ab8(Cpu *c);
void f_1993b18(Cpu *c);
void f_115e360(Cpu *c) {
    FN_ENTER(0x115e360ull);
L_115e360:;
    g_ld8_u(c, 0xa000u);
    return;
}
void f_115e368(Cpu *c) {
    FN_ENTER(0x115e368ull);
L_115e368:;
    g_ld8_u(c, 0xa400u);
    return;
}
void f_115e370(Cpu *c) {
    FN_ENTER(0x115e370ull);
L_115e370:;
    g_ld64_u(c, 0x1800u);
    return;
}
void f_115e378(Cpu *c) {
    FN_ENTER(0x115e378ull);
L_115e378:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x115e390ull; f_19935a8(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x115e39cull; f_1433c7c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_115e3ac(Cpu *c) {
    FN_ENTER(0x115e3acull);
L_115e3ac:;
    g_ld32_u(c, 0x4800u);
    return;
}
void f_115e3b4(Cpu *c) {
    FN_ENTER(0x115e3b4ull);
L_115e3b4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6508u);
    rt_blr(c, 8, 0x115e3c8u);
    fp_fromint_d(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 1, 0x4030000000000000ull);
    fp_op_p(c, 0x100403u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 1, 0xc030000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x378d04u);
    fp_imm_d(c, 1, 0ull);
    v_bin_p(c, 0x38c65u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_1000554(c));
}
void f_115e400(Cpu *c) {
    FN_ENTER(0x115e400ull);
L_115e400:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6908u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x115e41cu);
    v_ld_u(c, 0xc00u);
    c->x[9] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    g_ld32_u(c, 0x268u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_115e464; }
    v_ld_u(c, 0x6c00u);
    c->x[9] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_LT(c)) { goto L_115e464; }
    v_ld_u(c, 0x2c00u);
    c->x[8] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    v_ld_u(c, 0x8c00u);
    c->x[9] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    g_ld32_u(c, 0x66au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_GT(c)) (void)subs32(c, (uint32_t)c->x[9], (uint32_t)c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_GT(c)) { goto L_115e474; }
L_115e464:;
    c->x[0] = (uint32_t)(0u | 0u);
L_115e468:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_115e474:;
    v_ld_u(c, 0x4c00u);
    c->x[8] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    v_ld_u(c, 0xac00u);
    c->x[9] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    g_ld32_u(c, 0xa6au);
    g_addsub_rs(c, 0x1215fu);
    g_csel(c, 0x26ffe8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_rs(c, 0x1293fu);
    g_csel(c, 0x25ffe9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    __asm__ volatile("" ::: "memory"); goto L_115e468;
}
void f_115e4a4(Cpu *c) {
    FN_ENTER(0x115e4a4ull);
L_115e4a4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6508u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 8, 0x115e4c4u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x250008u);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu));
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1513fu);
    g_csel(c, 0x267feau);
    g_addsub_rs(c, 0x1511fu);
    g_csel(c, 0x26ffebu);
    g_addsub_rs(c, 0x14d3fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    g_csel(c, 0x267fe9u);
    g_addsub_rs(c, 0x14d1fu);
    g_csel(c, 0x26ffe8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_115e50c(Cpu *c) {
    FN_ENTER(0x115e50cull);
L_115e50c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x115e518ull; f_16e7504(c);
    c->x[30] = 0x115e51cull; f_16f01b8(c);
    c->x[1] = (uint32_t)(0x17bu);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_1583020(c));
}
void f_115e528(Cpu *c) {
    FN_ENTER(0x115e528ull);
L_115e528:;
    return;
}
void f_115e52c(Cpu *c) {
    FN_ENTER(0x115e52cull);
L_115e52c:;
    return;
}
void f_115e530(Cpu *c) {
    FN_ENTER(0x115e530ull);
L_115e530:;
    return;
}
void f_115e534(Cpu *c) {
    FN_ENTER(0x115e534ull);
L_115e534:;
    return;
}
void f_115e538(Cpu *c) {
    FN_ENTER(0x115e538ull);
L_115e538:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_115e540(Cpu *c) {
    FN_ENTER(0x115e540ull);
L_115e540:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26172a8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x115e55cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x115e564ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x115e56cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x115e574ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x115e57cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x115e584ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_115e594(Cpu *c) {
    FN_ENTER(0x115e594ull);
L_115e594:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2617000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x2a8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x115e5c4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115e5d4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x115e5f0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115e600ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x115e61cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115e62cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x115e648ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115e658ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x115e670ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115e680ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x115e540ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x115e6a4ull; f_100019c(c);
    fp_imm_d(c, 0, 0ull);
    fp_imm_d(c, 3, 0x3ff0000000000000ull);
    fp_imm_d(c, 4, 0x3fc0000000000000ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c65u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x115e6c0ull; f_10002dc(c);
    g_ld64_r(c, 8, 0x25eed90u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_115e6dc(Cpu *c) {
    FN_ENTER(0x115e6dcull);
L_115e6dc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ebe70u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x115e700ull; f_10d4664(c);
    g_ld64_r(c, 8, 0x25eed98u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_st8_u(c, 0x27288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_115e724(Cpu *c) {
    FN_ENTER(0x115e724ull);
L_115e724:;
    g_ld64_r(c, 8, 0x25eed90u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_115e734(Cpu *c) {
    FN_ENTER(0x115e734ull);
L_115e734:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_115e73c(Cpu *c) {
    FN_ENTER(0x115e73cull);
L_115e73c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1516u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x115e76cull; f_13ea904(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x115e780u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x115e78cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_115e7a4; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x115e7a0ull; f_13d0238(c);
    goto L_115e7a8;
L_115e7a4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_115e7a8:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_115e7c0(Cpu *c) {
    FN_ENTER(0x115e7c0ull);
L_115e7c0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1514u);
    g_mov64(c, 0x40u);
    c->x[30] = 0x115e7e4ull; f_13ea904(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x115e7f8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x115e804u);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_115e818(Cpu *c) {
    FN_ENTER(0x115e818ull);
L_115e818:;
    return;
}
void f_115e81c(Cpu *c) {
    FN_ENTER(0x115e81cull);
L_115e81c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x20508u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x115e850u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_115e90c; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x20908u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2a3u);
    rt_blr(c, 8, 0x115e870u);
    g_ld8_u(c, 0x272c8u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[23] >> 0) & 1) != 0) { goto L_115e8d0; }
    if ((uint32_t)c->x[8] == 0) { goto L_115e8d0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6100u);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x23908u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x115e8a0u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[4] = (uint32_t)(0u | 0u);
L_115e8b4:;
    g_ld64_u(c, 0x7e5u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(rt_br(c, 5));
L_115e8d0:;
    if ((uint32_t)c->x[8] != 0) { goto L_115e90c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6118u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x23508u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x115e8f0u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 24, 0x115e908u);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_115e924; }
L_115e90c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_115e924:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xb500u);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x23508u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x115e944u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x115e950u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x22d08u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x115e968u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[4] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2e2u);
    __asm__ volatile("" ::: "memory"); goto L_115e8b4;
}
void f_115e980(Cpu *c) {
    FN_ENTER(0x115e980ull);
L_115e980:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x80u);
    c->x[30] = 0x115e990ull; f_115ffd8(c);
    g_ld64_r(c, 8, 0x25ea898u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_115e9ac(Cpu *c) {
    FN_ENTER(0x115e9acull);
L_115e9ac:;
    g_ld8_u(c, 0x27000u);
    return;
}
void f_115e9b4(Cpu *c) {
    FN_ENTER(0x115e9b4ull);
L_115e9b4:;
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x4505u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x62u);
    g_mov64(c, 0x83u);
    TAIL_CALL(rt_br(c, 5));
}
void f_115e9d0(Cpu *c) {
    FN_ENTER(0x115e9d0ull);
L_115e9d0:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1fd08u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x115ea04u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_115ea50; }
    g_ld64_r(c, 8, 0x25ea848u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x115ea24u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x115ea3cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff08u);
    g_ld64_u(c, 0x908u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_115ea70; }
L_115ea50:;
    g_ld64_r(c, 8, 0x25ebde0u);
    g_ld32_u(c, 0x100u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_115ea70:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x22104u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x283u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(rt_br(c, 4));
}
void f_115ea9c(Cpu *c) {
    FN_ENTER(0x115ea9cull);
L_115ea9c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1f908u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x115ead8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_115eb0c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x20104u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2c3u);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(rt_br(c, 4));
L_115eb0c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xe108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2c3u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x115eb2cu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6d08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x115eb40u);
    g_ld64_r(c, 22, 0x25ead28u);
    g_ld64_u(c, 0x2d7u);
    goto L_115eb74;
L_115eb50:;
    g_ldst_s(c, 0x85ee1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x115eb5cull; f_13eab0c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x115eb74ull; f_12397ec(c);
L_115eb74:;
    g_ld64_u(c, 0x6c8u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_115eb50; }
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_115eb98(Cpu *c) {
    FN_ENTER(0x115eb98ull);
L_115eb98:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x20508u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x115ebc8u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_115ec24; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x20908u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2c3u);
    rt_blr(c, 8, 0x115ebe8u);
    g_ld8_u(c, 0x27288u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_115ec08; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_115ec24; }
L_115ec08:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x115ec20u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_115ec38; }
L_115ec24:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_115ec38:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x22908u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2c3u);
    rt_blr(c, 8, 0x115ec54u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_115ec60; }
    c->x[23] = (uint32_t)(0u | 0xfffffffdu);
    goto L_115ec70;
L_115ec60:;
    g_ld8_u(c, 0x27288u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0u | 0xfffffffeu);
    g_csel(c, 0x20a117u);
L_115ec70:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xb500u);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x23108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x115ec90u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    g_ld64_u(c, 0x7e5u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(rt_br(c, 5));
}
void f_115ecbc(Cpu *c) {
    FN_ENTER(0x115ecbcull);
L_115ecbc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_115ecc4(Cpu *c) {
    FN_ENTER(0x115ecc4ull);
L_115ecc4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x20d08u);
    rt_blr(c, 8, 0x115ecd8u);
    g_ld64_r(c, 8, 0x25ebde0u);
    g_ld32_u(c, 0x108u);
    g_addsub_rs(c, 0x1201fu);
    g_csel(c, 0x26ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_115ecf4(Cpu *c) {
    FN_ENTER(0x115ecf4ull);
L_115ecf4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25ea848u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x68u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x60u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x115ed2cu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x115ed44u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld64_u(c, 0x915u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115ed5cull; f_13eab0c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x115ed74ull; f_1244428(c);
    g_ld64_r(c, 8, 0x25ea1c0u);
    g_ld32_u(c, 0x108u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1227fu);
    if (COND_GE(c)) { goto L_115ee1c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x115eda0u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x115edb0u);
    g_ld64_r(c, 8, 0x25eaec0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_115edd0; }
    g_ld64_r(c, 8, 0x25ebde0u);
    goto L_115ee10;
L_115edd0:;
    g_ld64_r(c, 8, 0x25eeda0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x115edecu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x115ee04u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_addi64(c, 0x10108u);
L_115ee10:;
    g_ld32_u(c, 0x108u);
    g_addsub_rs(c, 0x1227fu);
    g_csel(c, 0x5cd13u);
L_115ee1c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_115ee34(Cpu *c) {
    FN_ENTER(0x115ee34ull);
L_115ee34:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25ea848u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x68u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x60u);
    g_mov64(c, 0x55u);
    rt_blr(c, 8, 0x115ee74u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x115ee8cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x916u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x115eea0ull; f_1160394(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x115eeacull; f_1160400(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x21518u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x115eec4ull; f_13eab0c(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2e3u);
    rt_blr(c, 24, 0x115eee0u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x21518u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x115eef8ull; f_13eab0c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2c3u);
    rt_blr(c, 24, 0x115ef14u);
    g_addsub_rs(c, 0x102ffu);
    g_csel(c, 0x5dc00u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_115ef34(Cpu *c) {
    FN_ENTER(0x115ef34ull);
L_115ef34:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x73u);
    rt_blr(c, 8, 0x115ef6cu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x115ef7cu);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x21d08u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x115ef94u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_115efe8; }
    g_ld64_r(c, 8, 0x25eb200u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_115eff4; }
    g_ld64_r(c, 8, 0x25eaec0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_115f014; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3903u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(rt_br(c, 3));
L_115efe8:;
    g_ld64_r(c, 8, 0x25ebde0u);
    goto L_115effc;
L_115eff4:;
    g_ld64_r(c, 8, 0x25ea1c0u);
L_115effc:;
    g_ld32_u(c, 0x100u);
L_115f000:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_115f014:;
    g_ld64_r(c, 8, 0x25eeda0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x115f030u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x115f048u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld32_u(c, 0x1100u);
    __asm__ volatile("" ::: "memory"); goto L_115f000;
}
void f_115f058(Cpu *c) {
    FN_ENTER(0x115f058ull);
L_115f058:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_115f060(Cpu *c) {
    FN_ENTER(0x115f060ull);
L_115f060:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0xb3u);
    c->x[30] = 0x115f07cull; f_13cedc4(c);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x42508u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29108u);
    rt_blr(c, 8, 0x115f09cu);
    c->x[30] = 0x115f0a0ull; f_1160308(c);
    g_ld64_r(c, 1, 0x25ea1d8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115f0b4ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x115f0e0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115f0ecull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_115f104(Cpu *c) {
    FN_ENTER(0x115f104ull);
L_115f104:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x20908u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x115f12cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_115f158; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xb104u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 4));
L_115f158:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_115f168(Cpu *c) {
    FN_ENTER(0x115f168ull);
L_115f168:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x21904u);
    TAIL_CALL(rt_br(c, 4));
}
void f_115f174(Cpu *c) {
    FN_ENTER(0x115f174ull);
L_115f174:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25ea848u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x68u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x60u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x115f1b0u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x115f1c8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x916u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x115f1dcull; f_1160308(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x115f1e8ull; f_13eab0c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x115f200ull; f_123a88c(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x115f214ull; f_123a8f8(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_115f228(Cpu *c) {
    FN_ENTER(0x115f228ull);
L_115f228:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x16u);
    g_ld8_u(c, 0x272c8u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    if ((uint32_t)c->x[8] == 0) { goto L_115f298; }
    g_ld64_r(c, 23, 0x25ead28u);
    g_ld64_u(c, 0x2f8u);
    goto L_115f28c;
L_115f268:;
    g_ldst_s(c, 0x85f01u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x115f274ull; f_13eab0c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x115f28cull; f_12397ec(c);
L_115f28c:;
    g_ld64_u(c, 0x6e8u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_115f268; }
L_115f298:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x115f2acull; f_13cfb2c(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_115f2c4(Cpu *c) {
    FN_ENTER(0x115f2c4ull);
L_115f2c4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_115f2cc(Cpu *c) {
    FN_ENTER(0x115f2ccull);
L_115f2cc:;
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x4102u);
    g_mov64(c, 0x20u);
    TAIL_CALL(rt_br(c, 2));
}
void f_115f2dc(Cpu *c) {
    FN_ENTER(0x115f2dcull);
L_115f2dc:;
    g_ld64_r(c, 8, 0x25ea1c0u);
    g_ld32_u(c, 0x100u);
    return;
}
void f_115f2ec(Cpu *c) {
    FN_ENTER(0x115f2ecull);
L_115f2ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eb018u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x22508u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x115f318u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_115f32c; }
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
L_115f32c:;
    g_ld64_r(c, 8, 0x25eb1e0u);
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x22502u);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_115f350(Cpu *c) {
    FN_ENTER(0x115f350ull);
L_115f350:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x20u);
    rt_blr(c, 8, 0x115f374u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x23515u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x115f388ull; f_13cedc4(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x115f394u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x115f3a0u);
    g_addsub_rs(c, 0x1827fu);
    if (COND_EQ(c)) { goto L_115f3dc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x23915u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x115f3b8ull; f_13cedc4(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x115f3c4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x115f3d0u);
    g_addsub_rs(c, 0x1827fu);
    g_csel(c, 0x20ffe0u);
    goto L_115f3e0;
L_115f3dc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_115f3e0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_115f3f0(Cpu *c) {
    FN_ENTER(0x115f3f0ull);
L_115f3f0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 22, 0x25ea848u);
    g_ld64_u(c, 0x68u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x2c1u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x60u);
    g_mov64(c, 0x55u);
    rt_blr(c, 8, 0x115f428u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x115f440u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x115f450ull; f_1160308(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115f460ull; f_13eab0c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x115f47cu);
    g_ld64_r(c, 8, 0x25eb018u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x22508u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x115f49cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_115f4c0; }
    g_ld64_r(c, 8, 0x25eb1e0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x22508u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x115f4bcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_115f514; }
L_115f4c0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x115f4d4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2c1u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x115f4e4u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x115f4fcu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_addsub_rs(c, 0x1d11fu);
    g_csel(c, 0x207fe0u);
    goto L_115f518;
L_115f514:;
    c->x[0] = (uint32_t)(0u | 0u);
L_115f518:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_115f52c(Cpu *c) {
    FN_ENTER(0x115f52cull);
L_115f52c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x23102u);
    TAIL_CALL(rt_br(c, 2));
}
void f_115f538(Cpu *c) {
    FN_ENTER(0x115f538ull);
L_115f538:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x22500u);
    g_st64_u(c, 0x7e0u);
    g_mov64(c, 0x20u);
    c->x[30] = 0x115f55cull; f_13cedc4(c);
    g_ld64_u(c, 0x7e2u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_115f574(Cpu *c) {
    FN_ENTER(0x115f574ull);
L_115f574:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_115f57c(Cpu *c) {
    FN_ENTER(0x115f57cull);
L_115f57c:;
    c->x[0] = (uint32_t)(0x24u);
    return;
}
void f_115f584(Cpu *c) {
    FN_ENTER(0x115f584ull);
L_115f584:;
    g_ld64_r(c, 8, 0x25ea128u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_EQ(c)) { goto L_115f5c8; }
    g_ld64_r(c, 8, 0x25ea130u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_EQ(c)) { goto L_115f5dc; }
    g_ld64_r(c, 9, 0x25eae78u);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1d922u);
    g_mov64(c, 0x101u);
    TAIL_CALL(rt_br(c, 2));
L_115f5c8:;
    g_ld8_u(c, 0x27008u);
    if ((uint32_t)c->x[8] == 0) { goto L_115f5e4; }
    g_ld64_r(c, 8, 0x25eaf70u);
    goto L_115f5ec;
L_115f5dc:;
    g_ld64_u(c, 0x4800u);
    return;
L_115f5e4:;
    g_ld64_r(c, 8, 0x25eaf68u);
L_115f5ec:;
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d902u);
    TAIL_CALL(rt_br(c, 2));
}
void f_115f5fc(Cpu *c) {
    FN_ENTER(0x115f5fcull);
L_115f5fc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x115f610ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_115f620(Cpu *c) {
    FN_ENTER(0x115f620ull);
L_115f620:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_115f654; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_115f650; }
    g_addi64(c, 0x852au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    c->x[10] = (uint64_t)(0ull | (uint64_t)~c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    g_st64_u(c, 0x509u);
L_115f650:;
    TAIL_CALL(f_19935d8(c));
L_115f654:;
    return;
}
void f_115f658(Cpu *c) {
    FN_ENTER(0x115f658ull);
L_115f658:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa74u);
    if (c->x[20] == 0) { goto L_115f690; }
L_115f674:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x115f680ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x115f688ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_115f674; }
L_115f690:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_115f6ac; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19935d8(c));
L_115f6ac:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_115f6bc(Cpu *c) {
    FN_ENTER(0x115f6bcull);
L_115f6bc:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[30] = 0x115f6e0ull; f_115fd60(c);
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x115f6e8ull; f_19935a8(c);
    c->x[20] = 0x1c91cbcull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x115f704ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115f714ull; f_19935f8(c);
    g_ld64_r(c, 24, 0x25eeda8u);
    c->x[26] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x315u);
    g_ld64_u(c, 0x44f5au);
    g_ld64_u(c, 0x359u);
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x115f734ull; f_19935a8(c);
    g_stp64_d(c, 0x94fffu);
    g_ld64_r(c, 22, 0x25eedb0u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[23] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x3e1u);
    g_stp32_d(c, 0x152ffu);
    g_st32_u(c, 0xa9fu);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0x268u);
    g_ldst_s(c, 0x18cc1fu);
    c->x[8] = (uint64_t)(0ull | 0x100000000ull);
    g_st32_u(c, 0x1277u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x115f774ull; f_1993828(c);
    c->x[0] = (uint32_t)(0u | 0xcu);
    g_stp64_d(c, 0xd4eb9u);
    c->x[30] = 0x115f780ull; f_19935a8(c);
    g_ld32_u(c, 0xa88u);
    g_st32_u(c, 0x808u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x2260u);
    g_st64_u(c, 0xff3u);
    g_ld64_r(c, 21, 0x25ead28u);
    g_ldp64_d(c, 0x35528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_115f7c0; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6a8u);
    goto L_115f7d0;
L_115f7c0:;
    g_ld64_r(c, 0, 0x25ead28u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x115f7d0ull; f_1160b70(c);
L_115f7d0:;
    g_stp32_d(c, 0x254effu);
    g_st32_u(c, 0x527fu);
    g_ld64_r(c, 8, 0x25ea128u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x115f7ecull; f_1993608(c);
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x115f7f4ull; f_19935a8(c);
    c->x[20] = 0x1c91cb0ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x115f810ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115f820ull; f_19935f8(c);
    g_ld64_r(c, 25, 0x25eedb8u);
    g_ld64_u(c, 0x33bu);
    g_ld64_u(c, 0x35au);
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x115f838ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x102c9u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x269u);
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x94fffu);
    g_stp32_d(c, 0x1511fu);
    g_ldst_s(c, 0x18cc1fu);
    g_st32_u(c, 0xa9fu);
    g_st32_u(c, 0x1277u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x115f86cull; f_1993828(c);
    c->x[0] = (uint32_t)(0u | 0xcu);
    g_stp64_d(c, 0xd4f7au);
    c->x[30] = 0x115f878ull; f_19935a8(c);
    g_ld32_u(c, 0xa88u);
    g_ld64_u(c, 0x289u);
    g_st64_u(c, 0x9u);
    g_st32_u(c, 0x808u);
    g_ldp64_d(c, 0x35528u);
    g_st64_u(c, 0xff3u);
    g_st64_u(c, 0x2260u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_115f8b0; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6a8u);
    goto L_115f8c0;
L_115f8b0:;
    g_ld64_r(c, 0, 0x25ead28u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x115f8c0ull; f_1160b70(c);
L_115f8c0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x254d1fu);
    g_st32_u(c, 0x527fu);
    g_ld64_r(c, 8, 0x25ea130u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x115f8e0ull; f_1993608(c);
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x115f8e8ull; f_19935a8(c);
    c->x[20] = 0x1c91c58ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x115f904ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115f914ull; f_19935f8(c);
    c->x[26] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x31bu);
    g_ld64_u(c, 0x4875au);
    g_ld64_u(c, 0x35cu);
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x115f92cull; f_19935a8(c);
    g_addi64(c, 0x102c8u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x94fffu);
    g_st64_u(c, 0x29fu);
    g_ldst_s(c, 0x18cc1fu);
    g_st32_u(c, 0x1268u);
    c->x[8] = (uint64_t)(0ull | 0x300000003ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x2ull);
    g_st32_u(c, 0xa97u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x115f968ull; f_1993828(c);
    c->x[0] = (uint32_t)(0u | 0xcu);
    g_stp64_d(c, 0xd4f7cu);
    c->x[30] = 0x115f974ull; f_19935a8(c);
    g_ld32_u(c, 0xa88u);
    g_ld64_u(c, 0x289u);
    g_st64_u(c, 0x9u);
    g_st32_u(c, 0x808u);
    g_ldp64_d(c, 0x35528u);
    g_st64_u(c, 0xff3u);
    g_st64_u(c, 0x2260u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_115f9ac; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6a8u);
    goto L_115f9bc;
L_115f9ac:;
    g_ld64_r(c, 0, 0x25ead28u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x115f9bcull; f_1160b70(c);
L_115f9bc:;
    g_st64_u(c, 0x267fu);
    g_st32_u(c, 0x5277u);
    g_ld64_r(c, 8, 0x25ea138u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x115f9d8ull; f_1993608(c);
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x115f9e0ull; f_19935a8(c);
    c->x[20] = 0x1c91c84ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x115f9fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115fa0cull; f_19935f8(c);
    g_ld64_u(c, 0x33bu);
    g_ld64_u(c, 0x35au);
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x115fa1cull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xa88u);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint64_t)(0ull | 0x200000002ull);
    g_stp64_d(c, 0x94fffu);
    g_ldst_s(c, 0x18cc1fu);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x3ull);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x29fu);
    g_st32_u(c, 0x127fu);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x115fa58ull; f_1993828(c);
    c->x[0] = (uint32_t)(0u | 0xcu);
    g_stp64_d(c, 0xd4f7au);
    c->x[30] = 0x115fa64ull; f_19935a8(c);
    g_ld32_u(c, 0xa88u);
    g_ld64_u(c, 0x289u);
    g_st64_u(c, 0x9u);
    g_st32_u(c, 0x808u);
    g_ldp64_d(c, 0x35528u);
    g_st64_u(c, 0xff3u);
    g_st64_u(c, 0x2260u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_115fa9c; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6a8u);
    goto L_115faac;
L_115fa9c:;
    g_ld64_r(c, 0, 0x25ead28u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x115faacull; f_1160b70(c);
L_115faac:;
    c->x[26] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x267fu);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_st32_u(c, 0x527au);
    g_ld64_u(c, 0xa108u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x115faccull; f_1993608(c);
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x115fad4ull; f_19935a8(c);
    c->x[20] = 0x1c91c9cull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x115faf0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115fb00ull; f_19935f8(c);
    g_ld64_u(c, 0x31bu);
    g_ld64_r(c, 24, 0x25ebb48u);
    g_ld64_u(c, 0x31cu);
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x115fb18ull; f_19935a8(c);
    g_addi64(c, 0x102c8u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint64_t)(0ull | 0x400000004ull);
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x94fffu);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x500000000ull);
    g_ldst_s(c, 0x18cc1fu);
    g_stp32_d(c, 0x153f7u);
    g_st32_u(c, 0xa9fu);
    g_st32_u(c, 0x127au);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x115fb50ull; f_1993828(c);
    c->x[0] = (uint32_t)(0u | 0xcu);
    g_stp64_d(c, 0xd4f7cu);
    c->x[30] = 0x115fb5cull; f_19935a8(c);
    g_ld32_u(c, 0xa88u);
    g_ld64_u(c, 0x289u);
    g_st64_u(c, 0x9u);
    g_st32_u(c, 0x808u);
    g_ldp64_d(c, 0x35528u);
    g_st64_u(c, 0xff3u);
    g_st64_u(c, 0x2260u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_115fb94; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6a8u);
    goto L_115fba4;
L_115fb94:;
    g_ld64_r(c, 0, 0x25ead28u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x115fba4ull; f_1160b70(c);
L_115fba4:;
    g_stp32_d(c, 0x254ff7u);
    g_st32_u(c, 0x527fu);
    g_ld64_r(c, 8, 0x25ea118u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x115fbc0ull; f_1993608(c);
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x115fbc8ull; f_19935a8(c);
    c->x[20] = 0x1c91c70ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x115fbe4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115fbf4ull; f_19935f8(c);
    g_ld64_u(c, 0x337u);
    g_ld64_u(c, 0x318u);
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x115fc04ull; f_19935a8(c);
    g_addi64(c, 0x102c8u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x3e1u);
    g_stp32_d(c, 0x153e8u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0xa9fu);
    g_stp64_d(c, 0x94fffu);
    g_ldst_s(c, 0x18cc1fu);
    g_st32_u(c, 0x1268u);
    c->x[8] = (uint64_t)(0ull | 0x400000004ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x5ull);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x115fc44ull; f_1993828(c);
    c->x[0] = (uint32_t)(0u | 0xcu);
    g_stp64_d(c, 0xd4ef8u);
    c->x[30] = 0x115fc50ull; f_19935a8(c);
    g_ld32_u(c, 0xa88u);
    g_ld64_u(c, 0x289u);
    g_st64_u(c, 0x9u);
    g_st32_u(c, 0x808u);
    g_ldp64_d(c, 0x35528u);
    g_st64_u(c, 0xff3u);
    g_st64_u(c, 0x2260u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_115fc88; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6a8u);
    goto L_115fc98;
L_115fc88:;
    g_ld64_r(c, 0, 0x25ead28u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x115fc98ull; f_1160b70(c);
L_115fc98:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x254fe8u);
    g_st32_u(c, 0x527fu);
    g_ld64_r(c, 8, 0x25ea120u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x115fcb8ull; f_1993608(c);
    g_ldp64_d(c, 0x15514u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_115fd40; }
    c->x[22] = (uint64_t)(0x25ee000ull);
    c->x[23] = (uint64_t)(0x25eb000ull);
    c->x[24] = (uint64_t)(0x25ee000ull);
    c->x[19] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x6e2d6u);
    g_ld64_u(c, 0x4aaf7u);
    g_ld64_u(c, 0x6e718u);
    g_ld64_u(c, 0x6ea73u);
L_115fce4:;
    g_ld64_u(c, 0x299u);
    g_lds_u(c, 0x1800b28u);
    g_ld64_u(c, 0x2e9u);
    g_ldst_x(c, 0x59a2d9u);
    g_ld64_u(c, 0x1b28u);
    g_ld64_u(c, 0x1508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_115fd0c; }
    g_lds_u(c, 0x1801328u);
    g_ldst_x(c, 0x59a319u);
L_115fd0c:;
    g_addi64(c, 0x18321u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x115fd18ull; f_1993638(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x115fd24ull; f_115fffc(c);
    g_st64_u(c, 0x19u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x115fd30ull; f_1993608(c);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x8294u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_115fce4; }
L_115fd40:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_115fd60(Cpu *c) {
    FN_ENTER(0x115fd60ull);
L_115fd60:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x1bf9u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x115fd84ull; f_19935a8(c);
    c->x[20] = 0x1c8d6dcull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x115fda0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115fdb0ull; f_19935f8(c);
    g_ld64_r(c, 22, 0x25eb950u);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2d4u);
    g_ld64_u(c, 0x6ed08u);
    g_stp64_d(c, 0x74fffu);
    g_addi64(c, 0x10117u);
    g_addi64(c, 0x50118u);
    g_stp64_d(c, 0x14f17u);
    g_ldst_s(c, 0x10cc1fu);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x115fde4ull; f_1993828(c);
    g_st64_u(c, 0x1674u);
    g_st32_u(c, 0x327fu);
    g_ld64_r(c, 21, 0x25ebb48u);
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0x2b3u);
    c->x[30] = 0x115fe00ull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x115fe08ull; f_19935a8(c);
    c->x[20] = 0x1c8d6e4ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x115fe24ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115fe34ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25eede0u);
    g_ld64_u(c, 0x114u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x14f17u);
    g_stp64_d(c, 0x74fffu);
    g_addi64(c, 0x183e1u);
    g_ldst_s(c, 0x10cc1fu);
    c->x[30] = 0x115fe58ull; f_1993828(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1674u);
    c->x[25] = (uint64_t)(0x25ea000ull);
    g_st32_u(c, 0x3268u);
    g_ld64_u(c, 0x44f39u);
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0x333u);
    c->x[30] = 0x115fe78ull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x115fe80ull; f_19935a8(c);
    c->x[20] = 0x1c8d6ecull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x115fe9cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115feacull; f_19935f8(c);
    g_ld64_u(c, 0x2d4u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x183e1u);
    g_stp64_d(c, 0x14f17u);
    g_stp64_d(c, 0x74fffu);
    g_ldst_s(c, 0x10cc1fu);
    c->x[30] = 0x115fec8ull; f_1993828(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x1674u);
    c->x[20] = (uint64_t)(0x25ec000ull);
    g_st32_u(c, 0x3268u);
    g_ld64_u(c, 0x48694u);
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0x293u);
    c->x[30] = 0x115fee8ull; f_1993608(c);
    c->x[22] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x2b5u);
    g_ld64_u(c, 0x6f6d6u);
    g_ld64_u(c, 0x328u);
    g_addi64(c, 0x102a1u);
    g_addi64(c, 0x3e0u);
    g_stp64_d(c, 0x15915u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0xac8u);
    c->x[30] = 0x115ff10ull; f_1993638(c);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x115ff1cull; f_139f004(c);
    g_ld64_r(c, 19, 0x25eedf0u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x115ff30ull; f_1160620(c);
    g_st64_u(c, 0x15u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x115ff3cull; f_1993608(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x115ff44ull; f_1993608(c);
    g_ld64_u(c, 0x6d4u);
    g_addi64(c, 0x10281u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x115ff54ull; f_1993638(c);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x115ff60ull; f_139f004(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x115ff6cull; f_1160620(c);
    g_st64_u(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x115ff78ull; f_1993608(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x115ff80ull; f_1993608(c);
    g_ld64_u(c, 0xad4u);
    g_addi64(c, 0x10281u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x115ff90ull; f_1993638(c);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x115ff9cull; f_139f004(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x115ffa8ull; f_1160620(c);
    g_st64_u(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x115ffb4ull; f_1993608(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x115ffbcull; f_1993608(c);
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x1bf9u);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_115ffd8(Cpu *c) {
    FN_ENTER(0x115ffd8ull);
L_115ffd8:;
    g_ld64_u(c, 0x1800u);
    return;
}
void f_115ffe0(Cpu *c) {
    FN_ENTER(0x115ffe0ull);
L_115ffe0:;
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x1408u);
    g_ld64_u(c, 0x4a929u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_115fffc(Cpu *c) {
    FN_ENTER(0x115fffcull);
L_115fffc:;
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
    c->x[30] = 0x1160048ull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_1160194; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_1160078; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_116007c; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_116007c;
L_1160078:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_116007c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_1160194; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_1160194; }
    if (c->x[8] == 0) { goto L_116011c; }
L_1160094:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_11600a8; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_11600a8:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_1160194; }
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
    if (COND_NE(c)) { goto L_1160110; }
    if (c->x[2] == 0) { goto L_11602d0; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x116010cull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_11602d0; }
L_1160110:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1160094; }
    goto L_1160194;
L_116011c:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_1160194; }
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
    if (COND_NE(c)) { goto L_116018c; }
    if (c->x[2] == 0) { goto L_11602d0; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1160188ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_11602d0; }
L_116018c:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_116011c; }
L_1160194:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x116019cull; f_19935a8(c);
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
    if (c->x[23] == 0) { goto L_11601ec; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_116025c; }
L_11601ec:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_1160208; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_116020c;
L_1160208:;
    c->x[9] = (uint32_t)(0u | 0u);
L_116020c:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x116022cull; f_10ad290(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_116024c; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_1160254; }
    g_mov64(c, 0x2b8u);
    goto L_116025c;
L_116024c:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_116025c;
L_1160254:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_116025c:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_1160278; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_11602c4;
L_1160278:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_11602c4; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_11602b8; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_11602bc; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_11602bc;
L_11602b8:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_11602bc:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_11602c4:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_11602d0:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11602f0(Cpu *c) {
    FN_ENTER(0x11602f0ull);
L_11602f0:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_11602f8(Cpu *c) {
    FN_ENTER(0x11602f8ull);
L_11602f8:;
    g_ld32_u(c, 0x1000u);
    return;
}
void f_1160300(Cpu *c) {
    FN_ENTER(0x1160300ull);
L_1160300:;
    g_ld64_u(c, 0x1c00u);
    return;
}
void f_1160308(Cpu *c) {
    FN_ENTER(0x1160308ull);
L_1160308:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_lds_u(c, 0x1800c08u);
    c->x[9] = (uint32_t)(0x2aaa0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xaaabu);
    c->x[9] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0u | 0x6u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    c->x[30] = 0x1160338ull; f_12d4328(c);
    g_ld64_r(c, 8, 0x25eedc0u);
    g_ldst_x(c, 0x738100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_116034c(Cpu *c) {
    FN_ENTER(0x116034cull);
L_116034c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint32_t)(0x2aaa0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xaaabu);
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0u | 0x6u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    c->x[30] = 0x1160378ull; f_12d4328(c);
    g_ld64_r(c, 8, 0x25eedc0u);
    g_ldst_x(c, 0x738100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_116038c(Cpu *c) {
    FN_ENTER(0x116038cull);
L_116038c:;
    g_ld32_u(c, 0x3000u);
    return;
}
void f_1160394(Cpu *c) {
    FN_ENTER(0x1160394ull);
L_1160394:;
    g_ld32_u(c, 0x808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_11603c8; }
    c->x[9] = 0x1d045e4ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x11603b8u: goto L_11603b8; case 0x11603d0u: goto L_11603d0; case 0x11603e0u: goto L_11603e0; case 0x11603f0u: goto L_11603f0; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_11603b8:;
    g_ld64_r(c, 8, 0x25ea120u);
    g_ld64_u(c, 0x100u);
    return;
L_11603c8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_11603d0:;
    g_ld64_r(c, 8, 0x25ea118u);
    g_ld64_u(c, 0x100u);
    return;
L_11603e0:;
    g_ld64_r(c, 8, 0x25ea138u);
    g_ld64_u(c, 0x100u);
    return;
L_11603f0:;
    g_ld64_r(c, 8, 0x25ea140u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1160400(Cpu *c) {
    FN_ENTER(0x1160400ull);
L_1160400:;
    g_ld32_u(c, 0x808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_1160434; }
    c->x[9] = 0x1d045f4ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x1160424u: goto L_1160424; case 0x116043cu: goto L_116043c; case 0x116044cu: goto L_116044c; case 0x116045cu: goto L_116045c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_1160424:;
    g_ld64_r(c, 8, 0x25ea118u);
    g_ld64_u(c, 0x100u);
    return;
L_1160434:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_116043c:;
    g_ld64_r(c, 8, 0x25ea120u);
    g_ld64_u(c, 0x100u);
    return;
L_116044c:;
    g_ld64_r(c, 8, 0x25ea140u);
    g_ld64_u(c, 0x100u);
    return;
L_116045c:;
    g_ld64_r(c, 8, 0x25ea138u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_116046c(Cpu *c) {
    FN_ENTER(0x116046cull);
L_116046c:;
    c->x[11] = (uint64_t)(0x25ee000ull);
    g_lds_u(c, 0x1800828u);
    g_lds_u(c, 0x1801009u);
    g_ld64_u(c, 0x6fd6bu);
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint64_t)(c->x[11] + c->x[9] * c->x[10]);
    g_ldst_x(c, 0x5b2128u);
    g_ld64_r(c, 9, 0x25eedc0u);
    g_ldst_x(c, 0x5ba120u);
    return;
}
void f_1160498(Cpu *c) {
    FN_ENTER(0x1160498ull);
L_1160498:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x3u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x58108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffcu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8]);
    c->x[30] = 0x11604b8ull; f_12d4328(c);
    g_ld64_r(c, 8, 0x25eedc8u);
    g_ldst_x(c, 0x738100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_11604cc(Cpu *c) {
    FN_ENTER(0x11604ccull);
L_11604cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x37ad01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_DIV << 15));
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x11604ecull; f_12d461c(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x3u);
    c->x[30] = 0x11604f4ull; f_12d4328(c);
    g_ld64_r(c, 8, 0x25eedc8u);
    g_ldst_x(c, 0x738100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1160508(Cpu *c) {
    FN_ENTER(0x1160508ull);
L_1160508:;
    g_ld32_u(c, 0x1008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3u);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1e4901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    return;
}
void f_1160524(Cpu *c) {
    FN_ENTER(0x1160524ull);
L_1160524:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ead28u);
    g_ldp64_d(c, 0x14d28u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[1] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    c->x[30] = 0x1160548ull; f_132e6a0(c);
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x738100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_116055c(Cpu *c) {
    FN_ENTER(0x116055cull);
L_116055c:;
    g_addi64(c, 0x18001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_1160568(Cpu *c) {
    FN_ENTER(0x1160568ull);
L_1160568:;
    g_addi64(c, 0x18001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_1160574(Cpu *c) {
    FN_ENTER(0x1160574ull);
L_1160574:;
    g_ld64_r(c, 8, 0x25ead28u);
    g_ldp64_d(c, 0x12149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11605b0; }
L_1160588:;
    g_ld64_u(c, 0x128u);
    g_ld64_u(c, 0x1d0bu);
    g_addsub_rs(c, 0x1817fu);
    if (COND_NE(c)) { goto L_11605a4; }
    g_ld64_u(c, 0x190bu);
    g_addsub_rs(c, 0x1857fu);
    if (COND_EQ(c)) { goto L_11605b4; }
L_11605a4:;
    g_addi64(c, 0x8129u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1160588; }
L_11605b0:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_11605b4:;
    g_mov64(c, 0x100u);
    return;
}
void f_11605bc(Cpu *c) {
    FN_ENTER(0x11605bcull);
L_11605bc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa74u);
    if (c->x[20] == 0) { goto L_11605f4; }
L_11605d8:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x11605e4ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11605ecull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_11605d8; }
L_11605f4:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1160610; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19935d8(c));
L_1160610:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1160620(Cpu *c) {
    FN_ENTER(0x1160620ull);
L_1160620:;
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
    c->x[30] = 0x116066cull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_11607b8; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_116069c; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_11606a0; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_11606a0;
L_116069c:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_11606a0:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_11607b8; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_11607b8; }
    if (c->x[8] == 0) { goto L_1160740; }
L_11606b8:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_11606cc; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_11606cc:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_11607b8; }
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
    if (COND_NE(c)) { goto L_1160734; }
    if (c->x[2] == 0) { goto L_11608f4; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1160730ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_11608f4; }
L_1160734:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_11606b8; }
    goto L_11607b8;
L_1160740:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_11607b8; }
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
    if (COND_NE(c)) { goto L_11607b0; }
    if (c->x[2] == 0) { goto L_11608f4; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x11607acull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_11608f4; }
L_11607b0:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1160740; }
L_11607b8:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11607c0ull; f_19935a8(c);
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
    if (c->x[23] == 0) { goto L_1160810; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1160880; }
L_1160810:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_116082c; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_1160830;
L_116082c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1160830:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1160850ull; f_1160ccc(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_1160870; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_1160878; }
    g_mov64(c, 0x2b8u);
    goto L_1160880;
L_1160870:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_1160880;
L_1160878:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_1160880:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_116089c; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_11608e8;
L_116089c:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_11608e8; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_11608dc; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_11608e0; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_11608e0;
L_11608dc:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_11608e0:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_11608e8:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_11608f4:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1160914(Cpu *c) {
    FN_ENTER(0x1160914ull);
L_1160914:;
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x1408u);
    g_ld64_u(c, 0x6f129u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_1160930(Cpu *c) {
    FN_ENTER(0x1160930ull);
L_1160930:;
    g_addi64(c, 0x10001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_116093c(Cpu *c) {
    FN_ENTER(0x116093cull);
L_116093c:;
    g_addi64(c, 0x8001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_1160948(Cpu *c) {
    FN_ENTER(0x1160948ull);
L_1160948:;
    if (c->x[1] == 0) { goto L_116095c; }
    g_ld64_u(c, 0x1828u);
    g_addsub_rs(c, 0x1811fu);
    g_csel(c, 0x20ffe0u);
    return;
L_116095c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1160964(Cpu *c) {
    FN_ENTER(0x1160964ull);
L_1160964:;
    g_addi64(c, 0x10001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_1160970(Cpu *c) {
    FN_ENTER(0x1160970ull);
L_1160970:;
    g_addi64(c, 0x8001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_116097c(Cpu *c) {
    FN_ENTER(0x116097cull);
L_116097c:;
    g_ld32_u(c, 0x2000u);
    return;
}
void f_1160984(Cpu *c) {
    FN_ENTER(0x1160984ull);
L_1160984:;
    g_ld32_u(c, 0x0u);
    return;
}
void f_116098c(Cpu *c) {
    FN_ENTER(0x116098cull);
L_116098c:;
    g_ld64_u(c, 0x2008u);
    g_ld64_u(c, 0x100u);
    g_ld32_u(c, 0x901u);
    return;
}
void f_116099c(Cpu *c) {
    FN_ENTER(0x116099cull);
L_116099c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eb950u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_11609dc; }
    g_ld64_r(c, 8, 0x25eede0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1160a54; }
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_1160aac;
L_11609dc:;
    c->x[20] = 0x26174b0ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[20]));
    g_addi64(c, 0x48293u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1160aac; }
    g_mov64(c, 0x280u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x11609fcu); }
    c->x[1] = (uint32_t)(0u | 0x4u);
    if ((uint32_t)c->x[0] == 0) { goto L_1160aac; }
    g_ld64_r(c, 8, 0x25ea138u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    c->x[10] = (uint64_t)(0x25ea000ull);
    c->x[11] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x9129u);
    g_ld64_u(c, 0xa14au);
    g_ld64_u(c, 0x8d6bu);
    g_mov64(c, 0x293u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x48ce68u);
    g_ld64_u(c, 0x128u);
    g_ld64_u(c, 0x149u);
    g_stp64_d(c, 0x155128u);
    g_ld64_u(c, 0x168u);
    g_st64_u(c, 0x3288u);
    c->x[30] = 0x1160a4cull; f_19937b8(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    goto L_1160aac;
L_1160a54:;
    c->x[20] = 0x26174b0ull;
    g_addi64(c, 0x8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    g_addi64(c, 0x28293u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1160aac; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x1160a74u); }
    c->x[1] = (uint32_t)(0u | 0x2u);
    if ((uint32_t)c->x[0] == 0) { goto L_1160aac; }
    g_ld64_r(c, 8, 0x25ea130u);
    g_ld64_u(c, 0x108u);
    g_ldst_s(c, 0x28ce88u);
    g_ld64_r(c, 8, 0x25ea128u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x20680u);
    g_st64_u(c, 0x688u);
    c->x[30] = 0x1160aa4ull; f_19937b8(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x293u);
L_1160aac:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1160abc(Cpu *c) {
    FN_ENTER(0x1160abcull);
L_1160abc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1160ad0ull; f_116099c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1160adcull; f_132e6a0(c);
    g_ldst_x(c, 0x538280u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1160aec(Cpu *c) {
    FN_ENTER(0x1160aecull);
L_1160aec:;
    if (c->x[1] == 0) { goto L_1160b04; }
    g_ld64_u(c, 0x1828u);
    g_ld64_u(c, 0x1508u);
    g_addsub_rs(c, 0x1811fu);
    g_csel(c, 0x20ffe0u);
    return;
L_1160b04:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1160b0c(Cpu *c) {
    FN_ENTER(0x1160b0cull);
L_1160b0c:;
    TAIL_CALL(f_116099c(c));
}
void f_1160b10(Cpu *c) {
    FN_ENTER(0x1160b10ull);
L_1160b10:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1160b18(Cpu *c) {
    FN_ENTER(0x1160b18ull);
L_1160b18:;
    g_ld64_r(c, 8, 0x25eedd8u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_stp64_d(c, 0x48109u);
    TAIL_CALL(f_1993608(c));
}
void f_1160b30(Cpu *c) {
    FN_ENTER(0x1160b30ull);
L_1160b30:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eedd8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10260u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_stp64_d(c, 0x14d09u);
    c->x[30] = 0x1160b5cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1160b6c(Cpu *c) {
    FN_ENTER(0x1160b6cull);
L_1160b6c:;
    TAIL_CALL(f_19935d8(c));
}
void f_1160b70(Cpu *c) {
    FN_ENTER(0x1160b70ull);
L_1160b70:;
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
    if (c->x[8] == 0) { goto L_1160bb4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1160bb0ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_1160bb4:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_1160c3c; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d7u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[23] == 0) { goto L_1160cc4; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_1160c4c; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1160c00ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1160c24ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1160c38ull; f_1993678(c);
    c->x[30] = 0x1160c3cull; f_1993688(c);
L_1160c3c:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_1160c4c:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1160c54ull; f_19935a8(c);
L_1160c54:;
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[24] << 3));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    g_mov64(c, 0x136u);
    c->x[23] = (uint64_t)(c->x[0] + (c->x[23] << 3));
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_ldst_s(c, 0x84ec8u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_1160c84; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_1160c84:;
    g_stp64_d(c, 0x14ed5u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { goto L_1160cac; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_1160cac:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_1160cc4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_1160c54;
}
void f_1160ccc(Cpu *c) {
    FN_ENTER(0x1160cccull);
L_1160ccc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_1160d08; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_1160d04; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1160cfcull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_1160d08;
L_1160d04:;
    g_mov64(c, 0x34u);
L_1160d08:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_1160d20; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1160d8c;
L_1160d20:;
    if (COND_CS(c)) { goto L_1160d9c; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1160d3c; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_1160d40;
L_1160d3c:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1160d40:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_1160d74; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1160d78;
L_1160d74:;
    c->x[30] = 0x1160d78ull; f_1993728(c);
L_1160d78:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1160d9c; }
    g_mov64(c, 0x260u);
L_1160d8c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1160dac(c));
L_1160d9c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1160dac(Cpu *c) {
    FN_ENTER(0x1160dacull);
L_1160dac:;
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
    if (c->x[20] == 0) { goto L_1160e18; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_11610e4; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1160de8ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1160dfc; }
    c->x[30] = 0x1160dfcull; f_19935d8(c);
L_1160dfc:;
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CS(c)) { goto L_1160e30; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_1160e74;
L_1160e18:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1160e28; }
    c->x[30] = 0x1160e28ull; f_19935d8(c);
L_1160e28:;
    g_st64_u(c, 0x67fu);
    goto L_11610c4;
L_1160e30:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_1160e38:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1160e38; }
L_1160e74:;
    if (c->x[8] == 0) { goto L_1160e94; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_1160e80:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1160e80; }
L_1160e94:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd17u);
    if (c->x[23] == 0) { goto L_11610c4; }
    g_ld64_u(c, 0x6f8u);
    c->x[22] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[22] == 0) { goto L_1160ec0; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CC(c)) { goto L_1160ec4; }
    c->x[9] = (uint64_t)(udiv64(c->x[24], c->x[20]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[9] * c->x[20]);
    goto L_1160ec4;
L_1160ec0:;
    c->x[24] = (uint64_t)(c->x[24] & c->x[21]);
L_1160ec4:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e128u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_11610c4; }
L_1160ed4:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x117u);
L_1160edc:;
    if (c->x[22] == 0) { goto L_1160fc8; }
L_1160ee0:;
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_CC(c)) { goto L_1160ef4; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[20]));
    c->x[26] = (uint64_t)(c->x[26] - c->x[8] * c->x[20]);
L_1160ef4:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_11610a4; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_11610b4; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1160f94; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_1160f24:;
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
    if (COND_NE(c)) { goto L_1160f94; }
    if (c->x[2] == 0) { goto L_1160f88; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x1160f80ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1160f94; }
    g_ld64_u(c, 0x368u);
L_1160f88:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1160f24; }
L_1160f94:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1160ee0; }
    goto L_11610c4;
L_1160fc8:;
    g_ld64_u(c, 0x6e8u);
    c->x[26] = (uint64_t)(c->x[8] & c->x[21]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_11610a4; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_11610b4; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1161070; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_1161000:;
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
    if (COND_NE(c)) { goto L_1161070; }
    if (c->x[2] == 0) { goto L_1161064; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x116105cull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1161070; }
    g_ld64_u(c, 0x368u);
L_1161064:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1161000; }
L_1161070:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1160fc8; }
    goto L_11610c4;
L_11610a4:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1160edc; }
    goto L_11610c4;
L_11610b4:;
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x358u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1160ed4; }
L_11610c4:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_11610e4:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11610f4ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1161118ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x116112cull; f_1993678(c);
    c->x[30] = 0x1161130ull; f_1993688(c);
    TAIL_CALL(f_1161130(c));
}
void f_1161130(Cpu *c) {
    FN_ENTER(0x1161130ull);
L_1161130:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 1, 0x25ead28u);
    g_st64_u(c, 0x3fu);
    g_stp64_d(c, 0x307ffu);
    c->x[0] = (uint64_t)(0x25ee000ull);
    c->x[19] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x70000u);
    g_ld64_u(c, 0xa673u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x116116cull; f_100019c(c);
    g_ld64_r(c, 1, 0x25eedd0u);
    c->x[20] = (uint32_t)(0u | 0x3f800000u);
    g_stp64_d(c, 0x507ffu);
    g_st32_u(c, 0x2034u);
    g_stp64_d(c, 0x107ffu);
    g_ld64_r(c, 0, 0x25eee08u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1161194ull; f_100019c(c);
    g_ld64_r(c, 1, 0x25eedf0u);
    g_st32_u(c, 0x2034u);
    g_stp64_d(c, 0x507ffu);
    c->x[0] = (uint64_t)(0x25ee000ull);
    g_stp64_d(c, 0x107ffu);
    g_ld64_u(c, 0x70800u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x11611b8ull; f_100019c(c);
    c->x[8] = (uint64_t)(0x25eb000ull);
    c->x[9] = (uint64_t)(0x25ea000ull);
    c->x[10] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x5a508u);
    g_ld64_u(c, 0x44d29u);
    c->x[11] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x4854au);
    g_ld64_u(c, 0x6f56bu);
    c->x[19] = (uint32_t)(0x28u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_stp64_d(c, 0x12d28u);
    g_ld64_u(c, 0x148u);
    g_st64_u(c, 0x968u);
    c->x[30] = 0x11611f8ull; f_19935a8(c);
    c->x[1] = (uint64_t)(0x1cdf000ull);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x16b021u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x1161218ull; f_1993a98(c);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x553ffu);
    g_ldst_s(c, 0x8cc1fu);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0x295u);
    c->x[30] = 0x1161234ull; f_1993aa8(c);
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0x229fu);
    c->x[30] = 0x1161240ull; f_1993ab8(c);
    g_ld64_r(c, 22, 0x25eedb8u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x2d4u);
    c->x[30] = 0x1161254ull; f_19935a8(c);
    c->x[1] = (uint64_t)(0x1cdf000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x17c021u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x1161274ull; f_1993a98(c);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x54fffu);
    g_ldst_s(c, 0x8cc1fu);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0x268u);
    c->x[30] = 0x1161290ull; f_1993aa8(c);
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0x2275u);
    c->x[30] = 0x116129cull; f_1993ab8(c);
    g_ld64_r(c, 8, 0x25eeda8u);
    g_ld64_r(c, 9, 0x25eee18u);
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x2c8u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    g_stp64_d(c, 0x12668u);
    c->x[30] = 0x11612c0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eee20u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x10114u);
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_st64_u(c, 0x274u);
    g_ld64_u(c, 0x4a908u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x11612e8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eede0u);
    g_st64_u(c, 0x14u);
    g_ld64_r(c, 9, 0x25eee28u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0x12413u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1161318(Cpu *c) {
    FN_ENTER(0x1161318ull);
L_1161318:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2617518ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1161334ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x116133cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1161344ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x116134cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1161354ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x116135cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_116136c(Cpu *c) {
    FN_ENTER(0x116136cull);
L_116136c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2617000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x518273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x116139cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11613acull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11613c8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11613d8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11613f4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1161404ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1161420ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1161430ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1161448ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1161458ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1161318ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1161488(Cpu *c) {
    FN_ENTER(0x1161488ull);
L_1161488:;
    g_ld64_r(c, 8, 0x25ec768u);
    c->x[9] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xd929u);
    g_st64_u(c, 0x128u);
    return;
}
void f_11614a4(Cpu *c) {
    FN_ENTER(0x11614a4ull);
L_11614a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11614b8ull; f_13cee14(c);
    g_ld64_r(c, 8, 0x25eee30u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11614d4(Cpu *c) {
    FN_ENTER(0x11614d4ull);
L_11614d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11614e8ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11614f8(Cpu *c) {
    FN_ENTER(0x11614f8ull);
L_11614f8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26175c8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1161514ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x116151cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1161524ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x116152cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1161534ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x116153cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_116154c(Cpu *c) {
    FN_ENTER(0x116154cull);
L_116154c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2617000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x5c8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x116157cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x116158cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11615a8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11615b8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11615d4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11615e4ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1161600ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1161610ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1161628ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1161638ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[0] = (uint64_t)(0x1161000ull);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0x4f8000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 19, 0x25ea148u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1161660ull; f_100019c(c);
    g_ld64_r(c, 20, 0x25ee940u);
    c->x[21] = 0x1c9a1b4ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x1161680ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1161690ull; f_19935f8(c);
    g_ld64_r(c, 0, 0x25ea8e8u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11616b0(Cpu *c) {
    FN_ENTER(0x11616b0ull);
L_11616b0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x36u);
    g_ld64_u(c, 0x675u);
    if (c->x[21] == 0) { goto L_1161768; }
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_11616f8; }
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d7u);
    if (COND_CC(c)) { goto L_11616fc; }
    c->x[10] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[10] * c->x[21]);
    goto L_11616fc;
L_11616f8:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
L_11616fc:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x5bdd54u);
    if (c->x[20] == 0) { goto L_1161768; }
    if (c->x[9] == 0) { goto L_1161740; }
L_116170c:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_1161768; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_1161728; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
L_1161728:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_1161768; }
    g_ld64_u(c, 0xa88u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_116170c; }
    goto L_1161880;
L_1161740:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_1161768; }
    g_ld64_u(c, 0x689u);
    c->x[9] = (uint64_t)(c->x[9] & c->x[8]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1161768; }
    g_ld64_u(c, 0xa89u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1161740; }
    goto L_1161880;
L_1161768:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1161770ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x352d6u);
    g_st16_u(c, 0x329fu);
    g_st64_u(c, 0x29fu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[21] == 0) { goto L_11617a4; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_116180c; }
L_11617a4:;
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
    c->x[30] = 0x11617dcull; f_11640d4(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_11617fc; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_1161804; }
    g_mov64(c, 0x2d7u);
    goto L_116180c;
L_11617fc:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
    goto L_116180c;
L_1161804:;
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[8] * c->x[21]);
L_116180c:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_1161828; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1161874;
L_1161828:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1161874; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_1161868; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_116186c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_116186c;
L_1161868:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_116186c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1161874:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1161880:;
    g_addi64(c, 0x18280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1161898(Cpu *c) {
    FN_ENTER(0x1161898ull);
L_1161898:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25eee38u);
    c->x[24] = 0x1c8c1a0ull;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x300u);
    g_addi64(c, 0x10277u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xd8108u);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x34u);
    g_stp64_d(c, 0x14d09u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x11618f0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1161900ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x116190cull; f_11b7118(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1161914ull; f_1993608(c);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0xd4fffu);
    g_ldst_s(c, 0x28cc1fu);
    g_ld64_r(c, 1, 0x25ee940u);
    c->x[30] = 0x116192cull; f_1993828(c);
    c->x[23] = 0x1c9a1d8ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1161944ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1161954ull; f_19935f8(c);
    g_ldst_s(c, 0x40ce7fu);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1161968ull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1161970ull; f_1993608(c);
    c->x[30] = 0x1161974ull; f_13b9ff4(c);
    g_st64_u(c, 0xe60u);
    g_addi64(c, 0x20260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1161984ull; f_1993638(c);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    c->x[0] = (uint32_t)(0u | 0x400u);
    g_st64_u(c, 0x1e75u);
    g_stp64_d(c, 0x154fffu);
    c->x[21] = (uint32_t)(0u | 0x400u);
    g_stp64_d(c, 0x114fffu);
    g_st32_u(c, 0x6268u);
    g_st32_u(c, 0xa268u);
    g_st8_u(c, 0x1e27fu);
    g_stp64_d(c, 0x254fffu);
    g_stp64_d(c, 0x214fffu);
    g_stp64_d(c, 0x2b4fffu);
    g_stp64_d(c, 0x2f4e9fu);
    c->x[30] = 0x11619bcull; f_19935b8(c);
    c->x[2] = (uint32_t)(0u | 0x400u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x14u);
    hle_memset(c);
    g_st64_u(c, 0x3674u);
    g_st32_u(c, 0x7275u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11619ec(Cpu *c) {
    FN_ENTER(0x11619ecull);
L_11619ec:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x71d08u);
    g_ld64_u(c, 0x8260u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xd8108u);
    g_stp64_d(c, 0x14d09u);
    if (c->x[0] == 0) { goto L_1161a28; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1161a28u);
L_1161a28:;
    g_ld64_u(c, 0x6a74u);
    if (c->x[20] == 0) { goto L_1161a4c; }
L_1161a30:;
    g_ld64_u(c, 0x1680u);
    if (c->x[0] == 0) { goto L_1161a44; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1161a44u);
L_1161a44:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1161a30; }
L_1161a4c:;
    g_ld64_u(c, 0x5660u);
    if (c->x[0] == 0) { goto L_1161a58; }
    c->x[30] = 0x1161a58ull; f_19935d8(c);
L_1161a58:;
    g_ld64_u(c, 0x7660u);
    if (c->x[0] == 0) { goto L_1161a88; }
    g_ld64_u(c, 0x7a68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1161a84; }
    g_addi64(c, 0x2509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x7a68u);
L_1161a84:;
    c->x[30] = 0x1161a88ull; f_19935d8(c);
L_1161a88:;
    g_ld64_u(c, 0x6a74u);
    if (c->x[20] == 0) { goto L_1161aac; }
L_1161a90:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x1161a9cull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1161aa4ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1161a90; }
L_1161aac:;
    g_ld64_u(c, 0x6260u);
    g_st64_u(c, 0x627fu);
    if (c->x[0] == 0) { goto L_1161abc; }
    c->x[30] = 0x1161abcull; f_19935d8(c);
L_1161abc:;
    g_ld64_u(c, 0x4a74u);
    if (c->x[20] == 0) { goto L_1161b00; }
L_1161ac4:;
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2280u);
    if (c->x[0] == 0) { goto L_1161ae0; }
L_1161ad0:;
    g_ld64_u(c, 0x16u);
    c->x[30] = 0x1161ad8ull; f_19935d8(c);
    g_mov64(c, 0x2c0u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1161ad0; }
L_1161ae0:;
    g_ld64_u(c, 0x1a80u);
    g_st64_u(c, 0x1a9fu);
    if (c->x[0] == 0) { goto L_1161af0; }
    c->x[30] = 0x1161af0ull; f_19935d8(c);
L_1161af0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1161af8ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1161ac4; }
L_1161b00:;
    g_ld64_u(c, 0x4260u);
    g_st64_u(c, 0x427fu);
    if (c->x[0] == 0) { goto L_1161b10; }
    c->x[30] = 0x1161b10ull; f_19935d8(c);
L_1161b10:;
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1161b18ull; f_1993608(c);
    g_addi64(c, 0x40260u);
    c->x[30] = 0x1161b20ull; f_1993608(c);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x1161b28ull; f_1993608(c);
    g_addi64(c, 0x10260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1993608(c));
}
void f_1161b3c(Cpu *c) {
    FN_ENTER(0x1161b3cull);
L_1161b3c:;
    g_addi64(c, 0x8400u);
    TAIL_CALL(f_11619ec(c));
}
void f_1161b44(Cpu *c) {
    FN_ENTER(0x1161b44ull);
L_1161b44:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1161b58ull; f_11619ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1161b68(Cpu *c) {
    FN_ENTER(0x1161b68ull);
L_1161b68:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x8413u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1161b80ull; f_11619ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1161b90(Cpu *c) {
    FN_ENTER(0x1161b90ull);
L_1161b90:;
    g_addi64(c, 0x10001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_1161b9c(Cpu *c) {
    FN_ENTER(0x1161b9cull);
L_1161b9c:;
    return;
}
void f_1161ba0(Cpu *c) {
    FN_ENTER(0x1161ba0ull);
L_1161ba0:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1161c8c; }
    c->x[1] = (uint64_t)(0x25ec000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x7d421u);
    g_ld64_u(c, 0x72042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1161bd8ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1161c20; }
    g_ld64_r(c, 2, 0x25eee48u);
    g_addi64(c, 0x10281u);
    g_addi64(c, 0x287a0u);
    c->x[30] = 0x1161bf0ull; f_11b6fdc(c);
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x1161bf8ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x303e0u);
    g_addi64(c, 0x287a1u);
    c->x[30] = 0x1161c08ull; f_1993638(c);
    g_addi64(c, 0x303e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1161c18ull; f_12eb148(c);
    g_addi64(c, 0x303e0u);
    goto L_1161c80;
L_1161c20:;
    c->x[1] = (uint64_t)(0x25ec000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x7d421u);
    g_ld64_u(c, 0x7d842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1161c3cull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1161c8c; }
    g_ld64_r(c, 2, 0x25eee50u);
    g_addi64(c, 0x10281u);
    g_addi64(c, 0x287a0u);
    c->x[30] = 0x1161c54ull; f_11b6fdc(c);
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x1161c5cull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x287a1u);
    c->x[30] = 0x1161c6cull; f_1993638(c);
    g_addi64(c, 0x183e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1161c7cull; f_12eb148(c);
    g_addi64(c, 0x183e0u);
L_1161c80:;
    c->x[30] = 0x1161c84ull; f_1993608(c);
    g_addi64(c, 0x287a0u);
    goto L_1161cb8;
L_1161c8c:;
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x1161c94ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10281u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1161ca4ull; f_1993638(c);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1161cb4ull; f_12eb148(c);
    g_addi64(c, 0x3e0u);
L_1161cb8:;
    c->x[30] = 0x1161cbcull; f_1993608(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1161cd0(Cpu *c) {
    FN_ENTER(0x1161cd0ull);
L_1161cd0:;
    g_addi64(c, 0x1107ffu);
    g_stp64_d(c, 0x317f3cu);
    g_stp64_d(c, 0x357ef8u);
    g_stp64_d(c, 0x397eb6u);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2915u);
    c->x[20] = 0x1c9a224ull;
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x197fffu);
    g_st64_u(c, 0x2fffu);
    c->x[30] = 0x1161d10ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1161d20ull; f_19935f8(c);
    g_addi64(c, 0x607a8u);
    g_addi64(c, 0x583e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x1161d30u);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x1161d38ull; f_1993608(c);
    g_ld8_u(c, 0x2e268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1161f28; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1161d50u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x787a0u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d15u);
    g_addi64(c, 0x607a1u);
    c->x[30] = 0x1161d68ull; f_1993638(c);
    g_addi64(c, 0x787a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x1161d74u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x1161d80ull; f_1993608(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1161f28; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1161d94u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x607a1u);
    rt_blr(c, 8, 0x1161da4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1161db8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1161dd4u);
    g_ld32_u(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1161de0ull; f_19935b8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x16u);
    hle_memset(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1161e00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_ld32_u(c, 0x8283u);
    g_addi64(c, 0x7c7a4u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    rt_blr(c, 8, 0x1161e1cu);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1161e2cull; f_10922ec(c);
    g_addi64(c, 0x403e0u);
    g_addi64(c, 0x583e1u);
    c->x[30] = 0x1161e38ull; f_1153754(c);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x1161e40ull; f_1153b10(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_1161ed8; }
    c->x[25] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x80275u);
L_1161e54:;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x1161e60ull; f_11541b4(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1161e6cull; f_1161fec(c);
    g_ld64_u(c, 0x23e8u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x403e0u);
    rt_blr(c, 8, 0x1161e80u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x2affu);
    if (COND_LT(c)) { goto L_1161ecc; }
L_1161e8c:;
    g_ld64_u(c, 0x23e8u);
    g_ld64_u(c, 0x4908u);
    g_addi64(c, 0x403e0u);
    rt_blr(c, 8, 0x1161e9cu);
    g_ld64_u(c, 0x23e8u);
    g_ldst_s(c, 0x1b80fa0u);
    g_ld64_u(c, 0x4508u);
    g_addi64(c, 0x403e0u);
    rt_blr(c, 8, 0x1161eb0u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x487a1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1161ec0ull; f_11616b0(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    g_st16_u(c, 0x18u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1161e8c; }
L_1161ecc:;
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_addsub_rs(c, 0x1533fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1161e54; }
L_1161ed8:;
    g_ldp64_d(c, 0x2b4c41u);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x1161ee4ull; f_1153940(c);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x1161eecull; f_10923d8(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1161efcu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5108u);
    rt_blr(c, 8, 0x1161f08u);
    g_addsub_is(c, 0xa81fu);
    if (COND_GE(c)) { goto L_1161f20; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1161f20u);
L_1161f20:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2e268u);
L_1161f28:;
    c->x[20] = 0x1c99dd0ull;
    g_st64_u(c, 0x13ffu);
    g_stp64_d(c, 0xb7fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1161f40ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1161f50ull; f_19935f8(c);
    g_addi64(c, 0x583e0u);
    g_addi64(c, 0x203e1u);
    g_st64_u(c, 0x2fffu);
    g_stp64_d(c, 0x197fffu);
    c->x[30] = 0x1161f64ull; f_1993828(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1161f6cull; f_1993608(c);
    g_ld64_u(c, 0x8274u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d15u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x583e1u);
    c->x[30] = 0x1161f84ull; f_1993638(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x1161f90u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1161f9cull; f_1993608(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1161fb8; }
    g_ld64_u(c, 0x8260u);
    g_ld64_u(c, 0x3e62u);
    g_addi64(c, 0x583e1u);
    c->x[30] = 0x1161fb0ull; f_11660b0(c);
    g_mov64(c, 0x13u);
    if (c->x[19] != 0) { goto L_1161fbc; }
L_1161fb8:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_1161fbc:;
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x1161fc4ull; f_1993608(c);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x1161fccull; f_1993608(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x417fddu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ldp64_d(c, 0x397eb6u);
    g_ldp64_d(c, 0x357ef8u);
    g_ldp64_d(c, 0x317f3cu);
    g_addi64(c, 0x1103ffu);
    return;
}
void f_1161fec(Cpu *c) {
    FN_ENTER(0x1161fecull);
L_1161fec:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x1162014ull; f_18373d0(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_11620bc; }
    g_addi64(c, 0x16f9u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[23]);
    if (c->x[8] == 0) { goto L_1162044; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_1162048; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_1162048;
L_1162044:;
    c->x[24] = (uint64_t)(c->x[25] & c->x[21]);
L_1162048:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be134u);
    if (c->x[20] == 0) { goto L_11620bc; }
    if (c->x[8] == 0) { goto L_1162090; }
L_1162058:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_11620bc; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1162074; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_1162074:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_11620bc; }
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1162088ull; f_18378d0(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_1162058; }
    goto L_1162208;
L_1162090:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_11620bc; }
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_11620bc; }
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11620b4ull; f_18378d0(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_1162090; }
    goto L_1162208;
L_11620bc:;
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x11620c4ull; f_19935a8(c);
    g_ld64_u(c, 0xec8u);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0x1688u);
    g_ld64_u(c, 0xac8u);
    g_st64_u(c, 0x1288u);
    g_ld64_u(c, 0x6c8u);
    g_st64_u(c, 0xe88u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x1a9fu);
    g_stp64_d(c, 0x1353ffu);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x35115u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_stp64_d(c, 0xf53ffu);
    g_st32_u(c, 0x5288u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_1162124; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1162194; }
L_1162124:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_1162140; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_1162144;
L_1162140:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1162144:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1162164ull; f_1164468(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_1162184; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_116218c; }
    g_mov64(c, 0x2b8u);
    goto L_1162194;
L_1162184:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_1162194;
L_116218c:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_1162194:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_11621b0; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_11621fc;
L_11621b0:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_11621fc; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_11621f0; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_11621f4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_11621f4;
L_11621f0:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_11621f4:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_11621fc:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1162208:;
    g_addi64(c, 0x30280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_1162224(Cpu *c) {
    FN_ENTER(0x1162224ull);
L_1162224:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    rt_blr(c, 8, 0x1162250u);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x116225cull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1162264ull; f_10a835c(c);
    c->x[22] = 0x1c95a14ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x116227cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x116228cull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x116229cull; f_10a8944(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x11622a4ull; f_1993608(c);
    c->x[21] = 0x1c99dd0ull;
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11622bcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11622ccull; f_19935f8(c);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    c->x[30] = 0x11622e0ull; f_1993828(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11622e8ull; f_1993608(c);
    g_ld64_u(c, 0x8281u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x183e2u);
    c->x[30] = 0x11622f8ull; f_11448ec(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1162304ull; f_12d815c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1162314u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x116231cull; f_1993608(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1162330(Cpu *c) {
    FN_ENTER(0x1162330ull);
L_1162330:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x20u);
    rt_blr(c, 8, 0x1162358u);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1162364ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x116236cull; f_10a835c(c);
    c->x[22] = 0x1c95a14ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1162384ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1162394ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x11623a4ull; f_10a8944(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x11623acull; f_1993608(c);
    c->x[21] = 0x1c99dd0ull;
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11623c4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11623d4ull; f_19935f8(c);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    c->x[30] = 0x11623e8ull; f_1993828(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11623f0ull; f_1993608(c);
    g_ld64_u(c, 0x8281u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x183e2u);
    c->x[30] = 0x1162400ull; f_11448ec(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x116240cull; f_12d815c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116241cu);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1162424ull; f_1993608(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1162438(Cpu *c) {
    FN_ENTER(0x1162438ull);
L_1162438:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x35u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x31909u);
    g_ldst_s(c, 0x1d80fa9u);
    g_ld64_u(c, 0x31509u);
    g_ldst_s(c, 0x1d00fa9u);
    g_ld64_u(c, 0x31109u);
    g_ldst_s(c, 0x1c80fa9u);
    g_ld64_u(c, 0x30d08u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x503e0u);
    g_ldst_s(c, 0x1c00fa8u);
    c->x[30] = 0x1162484ull; f_183743c(c);
    g_addi64(c, 0x407a0u);
    g_addi64(c, 0x503e1u);
    c->x[30] = 0x1162490ull; f_183795c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11624a0; }
    g_ld64_u(c, 0x2a8u);
    g_ld8_u(c, 0x197508u);
    if ((uint32_t)c->x[8] == 0) { goto L_11624e4; }
L_11624a0:;
    g_addi64(c, 0x503e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11624acull; f_183743c(c);
    g_addi64(c, 0x407a0u);
    g_addi64(c, 0x503e1u);
    c->x[30] = 0x11624b8ull; f_183795c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1162648; }
    g_ldp64_d(c, 0xf57509u);
    g_ldst_s(c, 0x1c81faau);
    g_stp64_d(c, 0x57d09u);
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7eau);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x11624e0ull; f_1162950(c);
    goto L_1162648;
L_11624e4:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11624ecull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11624f4ull; f_10a835c(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1162500ull; f_11964f8(c);
    g_ld64_u(c, 0x8280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4909u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x407a1u);
    g_addi64(c, 0x203f5u);
    rt_blr(c, 9, 0x116251cu);
    g_ld8_u(c, 0x83e8u);
    g_ld64_u(c, 0x1be9u);
    c->x[10] = (uint64_t)(c->x[21] | 0x4ull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82555u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x117fffu);
    g_st64_u(c, 0x1fffu);
    c->x[30] = 0x1162540ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1162550ull; f_19935f8(c);
    g_addi64(c, 0x503e0u);
    g_addi64(c, 0x383e1u);
    g_st64_u(c, 0x2bffu);
    g_stp64_d(c, 0x177fffu);
    c->x[30] = 0x1162564ull; f_1993828(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x116256cull; f_1993608(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1162574ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25ee930u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x116258cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1162614; }
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1162598ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x11625a0ull; f_1092434(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11625acull; f_12d815c(c);
    g_addi64(c, 0x383e0u);
    g_addi64(c, 0x503e1u);
    g_addi64(c, 0xc0294u);
    c->x[30] = 0x11625bcull; f_1993638(c);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11625c8ull; f_116484c(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x11625d4ull; f_1993608(c);
    if (c->x[22] == 0) { goto L_11625ec; }
    g_ld64_u(c, 0x16c0u);
    if (c->x[0] == 0) { goto L_11625ec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x11625ecu);
L_11625ec:;
    g_addi64(c, 0x383e0u);
    g_addi64(c, 0x503e1u);
    c->x[30] = 0x11625f8ull; f_1993638(c);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1162604ull; f_116265c(c);
    g_st64_u(c, 0x15u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1162610ull; f_1993608(c);
    goto L_1162630;
L_1162614:;
    g_ld64_u(c, 0x8281u);
    g_addi64(c, 0x383e0u);
    g_addi64(c, 0x503e2u);
    c->x[30] = 0x1162624ull; f_11448ec(c);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1162630ull; f_12d815c(c);
L_1162630:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1162640u);
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x1162648ull; f_1993608(c);
L_1162648:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_116265c(Cpu *c) {
    FN_ENTER(0x116265cull);
L_116265c:;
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
    c->x[30] = 0x11626a8ull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_11627f4; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_11626d8; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_11626dc; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_11626dc;
L_11626d8:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_11626dc:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_11627f4; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_11627f4; }
    if (c->x[8] == 0) { goto L_116277c; }
L_11626f4:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1162708; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_1162708:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_11627f4; }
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
    if (COND_NE(c)) { goto L_1162770; }
    if (c->x[2] == 0) { goto L_1162930; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x116276cull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1162930; }
L_1162770:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_11626f4; }
    goto L_11627f4;
L_116277c:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_11627f4; }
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
    if (COND_NE(c)) { goto L_11627ec; }
    if (c->x[2] == 0) { goto L_1162930; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x11627e8ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1162930; }
L_11627ec:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_116277c; }
L_11627f4:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11627fcull; f_19935a8(c);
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
    if (c->x[23] == 0) { goto L_116284c; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_11628bc; }
L_116284c:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_1162868; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_116286c;
L_1162868:;
    c->x[9] = (uint32_t)(0u | 0u);
L_116286c:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x116288cull; f_1164a2c(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_11628ac; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_11628b4; }
    g_mov64(c, 0x2b8u);
    goto L_11628bc;
L_11628ac:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_11628bc;
L_11628b4:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_11628bc:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_11628d8; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1162924;
L_11628d8:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1162924; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_1162918; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_116291c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_116291c;
L_1162918:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_116291c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1162924:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1162930:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1162950(Cpu *c) {
    FN_ENTER(0x1162950ull);
L_1162950:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x80293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1162970ull; f_1165a78(c);
    g_mov64(c, 0x9u);
    if (c->x[9] == 0) { goto L_1162a18; }
    g_ld64_u(c, 0x2128u);
    if (c->x[8] == 0) { goto L_11629c4; }
    c->x[10] = (uint32_t)(0u | 0x1u);
L_1162984:;
    g_ld16_u(c, 0x310bu);
    c->x[12] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[11] & 0xffffu));
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 28) & 0x7u);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    c->x[11] = (uint64_t)(c->x[11] & 0x7ull);
    c->x[12] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[12] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[12] & 0xffffu));
    g_ld64_u(c, 0x568du);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 3) & 0x1fffffffu);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 15) & 1)) & 0xffffffffffff0000ull) | (c->x[12] & 0xffffull));
    c->x[12] = (uint64_t)(c->x[12] & 0xffffffffull);
    g_ldst_x(c, 0x1a31aeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[14] & (uint32_t)~(uint32_t)c->x[11]);
    g_ldst_x(c, 0x1831abu);
    g_ld64_u(c, 0x108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1162984; }
L_11629c4:;
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x121u);
    c->x[30] = 0x11629d4ull; f_1165b90(c);
    g_ld64_u(c, 0x7f3u);
    g_st64_u(c, 0x7ffu);
    if (c->x[19] == 0) { goto L_1162a18; }
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1162a10; }
    g_ld64_u(c, 0x2260u);
    if (c->x[0] == 0) { goto L_1162a00; }
L_11629f0:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x11629f8ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_11629f0; }
L_1162a00:;
    g_ld64_u(c, 0x1a60u);
    g_st64_u(c, 0x1a7fu);
    if (c->x[0] == 0) { goto L_1162a10; }
    c->x[30] = 0x1162a10ull; f_19935d8(c);
L_1162a10:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1162a18ull; f_19935d8(c);
L_1162a18:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1162a28(Cpu *c) {
    FN_ENTER(0x1162a28ull);
L_1162a28:;
    g_addi64(c, 0x8400u);
    TAIL_CALL(f_1162438(c));
}
void f_1162a30(Cpu *c) {
    FN_ENTER(0x1162a30ull);
L_1162a30:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x3e1u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x31909u);
    g_st64_u(c, 0xfe9u);
    g_ld64_u(c, 0x31509u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x31109u);
    g_st64_u(c, 0x7e9u);
    g_ld64_u(c, 0x30d08u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x1162a78ull; f_1162ac0(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1162aa8; }
    g_ld64_u(c, 0x2b5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3e60u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x10916u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1162a9cull; f_1693ef8(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x1162aa8u);
L_1162aa8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1162ac0(Cpu *c) {
    FN_ENTER(0x1162ac0ull);
L_1162ac0:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x8260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4509u);
    g_addi64(c, 0x507a8u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x507b5u);
    rt_blr(c, 9, 0x1162af4u);
    g_ldst_s(c, 0x1b013a8u);
    g_ldst_s(c, 0x1c01fa9u);
    c->x[10] = (uint64_t)(c->x[21] | 0x4ull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82555u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x97fffu);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x1162b18ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1162b28ull; f_19935f8(c);
    g_addi64(c, 0x387a0u);
    g_addi64(c, 0x183e1u);
    g_ldst_s(c, 0x1c80fbfu);
    g_stp64_d(c, 0xf577ffu);
    c->x[30] = 0x1162b3cull; f_1993828(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1162b44ull; f_1993608(c);
    g_addi64(c, 0x507a0u);
    c->x[30] = 0x1162b4cull; f_1993608(c);
    g_addi64(c, 0x583e0u);
    g_addi64(c, 0x387a1u);
    c->x[30] = 0x1162b58ull; f_1993638(c);
    g_ld8_u(c, 0x163e8u);
    g_ld64_u(c, 0x33e9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82548u);
    if (c->x[8] != 0) { goto L_1162bb0; }
    g_ld64_u(c, 0x8260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4909u);
    g_addi64(c, 0x403e8u);
    g_mov64(c, 0x281u);
    g_addi64(c, 0x403f5u);
    rt_blr(c, 9, 0x1162b8cu);
    g_ld8_u(c, 0x103e8u);
    g_ld64_u(c, 0x2be9u);
    c->x[10] = (uint64_t)(c->x[21] | 0x4ull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82541u);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x1162ba8ull; f_1993748(c);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x1162bb0ull; f_1993608(c);
L_1162bb0:;
    g_addi64(c, 0xc0260u);
    g_addi64(c, 0x583e1u);
    c->x[30] = 0x1162bbcull; f_116484c(c);
    if (c->x[0] == 0) { goto L_1162c00; }
    g_ld64_u(c, 0x1408u);
    g_addi64(c, 0x183e0u);
    g_ld32_u(c, 0x1904u);
    g_ldp64_d(c, 0x32041u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1162bd8ull; f_10922c0(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1162be0ull; f_12d8074(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0x13ffu);
    g_st32_u(c, 0x2bffu);
    g_st64_u(c, 0x1bffu);
    g_st32_u(c, 0x3bffu);
    c->x[30] = 0x1162bfcull; f_10923d8(c);
    goto L_1162c58;
L_1162c00:;
    g_ld64_u(c, 0x8274u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d15u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x387a1u);
    c->x[30] = 0x1162c18ull; f_1993638(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x1162c24u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1162c30ull; f_1993608(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1162c54; }
    g_ld64_u(c, 0x8261u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x387a2u);
    c->x[30] = 0x1162c44ull; f_1143d88(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1162c4cull; f_12d8074(c);
    g_mov64(c, 0x13u);
    goto L_1162c58;
L_1162c54:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_1162c58:;
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x1162c60ull; f_1993608(c);
    g_addi64(c, 0x387a0u);
    c->x[30] = 0x1162c68ull; f_1993608(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ld64_u(c, 0x53f5u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_1162c80(Cpu *c) {
    FN_ENTER(0x1162c80ull);
L_1162c80:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x3e1u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x31909u);
    g_st64_u(c, 0xfe9u);
    g_ld64_u(c, 0x31509u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x31109u);
    g_st64_u(c, 0x7e9u);
    g_ld64_u(c, 0x30d08u);
    g_addi64(c, 0x8413u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x1162cccull; f_1162ac0(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1162cfc; }
    g_ld64_u(c, 0x2b5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3e60u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x10916u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1162cf0ull; f_1693ef8(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x1162cfcu);
L_1162cfc:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1162d14(Cpu *c) {
    FN_ENTER(0x1162d14ull);
L_1162d14:;
    g_addi64(c, 0x1407ffu);
    g_stp64_d(c, 0x397f7cu);
    g_stp64_d(c, 0x3d7f3au);
    g_stp64_d(c, 0x417ef8u);
    g_stp64_d(c, 0x457eb6u);
    g_stp64_d(c, 0x497e74u);
    g_stp64_d(c, 0x4d7fddu);
    g_addi64(c, 0x1303fdu);
    g_ld64_r(c, 8, 0x25ee930u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x1162d50u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_11630e4; }
    g_ld64_u(c, 0x8280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d08u);
    rt_blr(c, 8, 0x1162d64u);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_11630e4; }
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[30] = 0x1162d78ull; f_158d4d0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1162da0; }
    g_ld64_r(c, 8, 0x25ee978u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x1162d94u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1162d9cull; f_17230a8(c);
    if (((c->x[0] >> 5) & 1) != 0) { goto L_1162f44; }
L_1162da0:;
    g_ldp64_d(c, 0x14c20u);
    c->x[8] = (uint64_t)(c->x[1] - c->x[0]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0xa2d1fu);
    if (COND_CC(c)) { goto L_11630b4; }
    g_ld64_r(c, 8, 0x25eee58u);
    g_addi64(c, 0x483e2u);
    g_st64_u(c, 0x27e8u);
    c->x[30] = 0x1162dc8ull; f_1164e90(c);
    g_ldp64_d(c, 0x14c20u);
    c->x[8] = (uint64_t)(c->x[1] - c->x[0]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0xa2d1fu);
    if (COND_CC(c)) { goto L_11630b4; }
    c->x[22] = (uint64_t)(0x1c8c000ull);
    c->x[23] = (uint64_t)(0x1c9a000ull);
    g_addi64(c, 0x28295u);
    c->x[25] = (uint32_t)(0x51u);
    g_addi64(c, 0x1a02d6u);
    c->x[26] = (uint32_t)(0x50u);
    g_addi64(c, 0x2782f7u);
L_1162df8:;
    g_ldst_x(c, 0x5be808u);
    g_addi64(c, 0x807a0u);
    g_mov64(c, 0x2a1u);
    g_addi64(c, 0x90118u);
    c->x[30] = 0x1162e0cull; f_1993638(c);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x297fffu);
    g_st64_u(c, 0x4fffu);
    c->x[30] = 0x1162e1cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x983e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1162e2cull; f_19935f8(c);
    g_addi64(c, 0x483e8u);
    g_addi64(c, 0x807a1u);
    g_addi64(c, 0x983e2u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1162e40ull; f_139f280(c);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x237fffu);
    g_st64_u(c, 0x43ffu);
    c->x[30] = 0x1162e50ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x803e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1162e60ull; f_19935f8(c);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x1d7fffu);
    g_st64_u(c, 0x37ffu);
    c->x[30] = 0x1162e70ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x683e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1162e80ull; f_19935f8(c);
    g_addi64(c, 0x687a8u);
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x803e1u);
    g_addi64(c, 0x683e2u);
    c->x[30] = 0x1162e94ull; f_139f280(c);
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x1162e9cull; f_1993608(c);
    g_addi64(c, 0x803e0u);
    c->x[30] = 0x1162ea4ull; f_1993608(c);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x1162eacull; f_1993608(c);
    g_addi64(c, 0x983e0u);
    c->x[30] = 0x1162eb4ull; f_1993608(c);
    g_addi64(c, 0x807a0u);
    c->x[30] = 0x1162ebcull; f_1993608(c);
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x687a1u);
    c->x[30] = 0x1162ec8ull; f_1837490(c);
    g_ldp64_d(c, 0x177d09u);
    g_ld64_u(c, 0x2beau);
    g_stp64_d(c, 0x77d09u);
    g_ld64_u(c, 0x27e8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x37d48u);
    c->x[30] = 0x1162ee8ull; f_1163104(c);
    g_ld64_u(c, 0x8298u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xd1bu);
    g_ldp64_d(c, 0x14d28u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1e93fu);
    if (COND_HI(c)) { goto L_1162f14; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1162f10ull; f_19936b8(c);
    g_ld64_u(c, 0x268u);
L_1162f14:;
    g_ldst_x(c, 0x5be901u);
    g_mov64(c, 0x300u);
    rt_blr(c, 27, 0x1162f20u);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x1162f28ull; f_1993608(c);
    g_ldp64_d(c, 0x14c20u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[8] = (uint64_t)(c->x[1] - c->x[0]);
    g_addsub_rs(c, 0x1da35fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1162df8; }
    goto L_11630b4;
L_1162f44:;
    g_ldp64_d(c, 0x14c20u);
    g_addsub_rs(c, 0x1803fu);
    if (COND_EQ(c)) { goto L_11630b4; }
    c->x[22] = (uint64_t)(0x1c8c000ull);
    c->x[23] = (uint64_t)(0x1c9a000ull);
    c->x[26] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x28295u);
    g_addi64(c, 0x1a02d6u);
    c->x[25] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x2782f7u);
L_1162f6c:;
    g_ldst_x(c, 0x5be808u);
    g_addi64(c, 0x807a0u);
    g_mov64(c, 0x2a1u);
    g_addi64(c, 0x90118u);
    c->x[30] = 0x1162f80ull; f_1993638(c);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x297fffu);
    g_st64_u(c, 0x4fffu);
    c->x[30] = 0x1162f90ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x983e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1162fa0ull; f_19935f8(c);
    g_addi64(c, 0x483e8u);
    g_addi64(c, 0x807a1u);
    g_addi64(c, 0x983e2u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1162fb4ull; f_139f280(c);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x237fffu);
    g_st64_u(c, 0x43ffu);
    c->x[30] = 0x1162fc4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x803e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1162fd4ull; f_19935f8(c);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x1d7fffu);
    g_st64_u(c, 0x37ffu);
    c->x[30] = 0x1162fe4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x683e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1162ff4ull; f_19935f8(c);
    g_addi64(c, 0x687a8u);
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x803e1u);
    g_addi64(c, 0x683e2u);
    c->x[30] = 0x1163008ull; f_139f280(c);
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x1163010ull; f_1993608(c);
    g_addi64(c, 0x803e0u);
    c->x[30] = 0x1163018ull; f_1993608(c);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x1163020ull; f_1993608(c);
    g_addi64(c, 0x983e0u);
    c->x[30] = 0x1163028ull; f_1993608(c);
    g_addi64(c, 0x807a0u);
    c->x[30] = 0x1163030ull; f_1993608(c);
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x687a1u);
    c->x[30] = 0x116303cull; f_1837490(c);
    g_ldp64_d(c, 0x177d09u);
    g_ld64_u(c, 0x2beau);
    g_stp64_d(c, 0xf7d09u);
    g_ld64_u(c, 0x27e8u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xb7d48u);
    c->x[30] = 0x116305cull; f_1163104(c);
    g_ld64_u(c, 0x8298u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xd1bu);
    g_ldp64_d(c, 0x14d28u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1e93fu);
    if (COND_HI(c)) { goto L_1163088; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1163084ull; f_19936b8(c);
    g_ld64_u(c, 0x268u);
L_1163088:;
    g_ldst_x(c, 0x5be901u);
    g_mov64(c, 0x300u);
    rt_blr(c, 27, 0x1163094u);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x116309cull; f_1993608(c);
    g_ldp64_d(c, 0x14c20u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[8] = (uint64_t)(c->x[1] - c->x[0]);
    g_addsub_rs(c, 0x1da35fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1162f6c; }
L_11630b4:;
    if (c->x[0] == 0) { goto L_11630dc; }
    g_addsub_rs(c, 0x1803fu);
    if (COND_EQ(c)) { goto L_11630d8; }
    g_addi64(c, 0x8428u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[1] + c->x[8]);
    g_st64_u(c, 0x668u);
L_11630d8:;
    c->x[30] = 0x11630dcull; f_19935d8(c);
L_11630dc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x11630e4ull; f_19935d8(c);
L_11630e4:;
    g_ldp64_d(c, 0x4d7fddu);
    g_ldp64_d(c, 0x497e74u);
    g_ldp64_d(c, 0x457eb6u);
    g_ldp64_d(c, 0x417ef8u);
    g_ldp64_d(c, 0x3d7f3au);
    g_ldp64_d(c, 0x397f7cu);
    g_addi64(c, 0x1403ffu);
    return;
}
void f_1163104(Cpu *c) {
    FN_ENTER(0x1163104ull);
L_1163104:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x1d7f7cu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x80293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1163134ull; f_1165a78(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1163350; }
    g_st64_u(c, 0x3f3u);
    g_ld64_u(c, 0x22bbu);
    if (c->x[27] == 0) { goto L_11632fc; }
    g_ld64_r(c, 9, 0x25ee930u);
    g_ld64_u(c, 0x136u);
    g_addi64(c, 0x283e8u);
    c->x[24] = (uint64_t)(0x1c9a000ull);
    c->x[28] = (uint64_t)(c->x[8] | 0x4ull);
    g_addi64(c, 0xe8288u);
    g_addi64(c, 0x2b4318u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7e8u);
L_1163170:;
    g_mov64(c, 0x300u);
    g_stp64_d(c, 0x137fffu);
    g_st64_u(c, 0x23ffu);
    c->x[30] = 0x1163180ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x403e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1163190ull; f_19935f8(c);
    g_mov64(c, 0x379u);
    g_ldst_s(c, 0x18d720u);
    g_addi64(c, 0x283e8u);
    c->x[30] = 0x11631a0ull; f_1163c60(c);
    g_ld8_u(c, 0xa3e8u);
    g_ld64_u(c, 0x1fe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82781u);
    g_ld64_u(c, 0x1be9u);
    g_csel(c, 0x82502u);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x11631c4ull; f_1993618(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x37e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x33e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x2fe8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x11631ecull; f_1993608(c);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x11631f4ull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2909u);
    g_addi64(c, 0x403e8u);
    g_addi64(c, 0x583e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x116320cu);
    g_ld64_u(c, 0x829au);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x2d13u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x403e1u);
    c->x[30] = 0x1163224ull; f_1993638(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x340u);
    rt_blr(c, 19, 0x1163230u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x116323cull; f_1993608(c);
    if (((c->x[26] >> 0) & 1) == 0) { goto L_11632ac; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1163250u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1163278; }
    g_ldp64_d(c, 0x3d5128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_11632a0; }
    g_ld16_u(c, 0x329u);
    g_st16_u(c, 0x109u);
    g_ld64_u(c, 0x7a88u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0x7a88u);
    goto L_11632ac;
L_1163278:;
    g_ld64_u(c, 0x8299u);
    g_ld64_u(c, 0x328u);
    g_addi64(c, 0x403e1u);
    g_ldp64_d(c, 0x52269u);
    g_mov64(c, 0x320u);
    rt_blr(c, 9, 0x1163290u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 19, 0x116329cu);
    goto L_11632ac;
L_11632a0:;
    g_ld64_u(c, 0x7e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x11632acull; f_1165c9c(c);
L_11632ac:;
    g_ld16_u(c, 0x3368u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[8] & 0xffffu));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 28) & 0x7u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[8] = (uint64_t)(c->x[8] & 0x7ull);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[9] & 0xffffu));
    g_ld64_u(c, 0x568au);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] << ((uint32_t)c->x[8] & 31));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 3) & 0x1fffffffu);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 15) & 1)) & 0xffffffffffff0000ull) | (c->x[9] & 0xffffull));
    c->x[9] = (uint64_t)(c->x[9] & 0xffffffffull);
    g_addi64(c, 0x403e0u);
    g_ldst_x(c, 0x1a254bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)~(uint32_t)c->x[8]);
    g_ldst_x(c, 0x182548u);
    c->x[30] = 0x11632ecull; f_1993608(c);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x11632f4ull; f_1993608(c);
    g_ld64_u(c, 0x37bu);
    if (c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_1163170; }
L_11632fc:;
    g_ld64_u(c, 0x3e0u);
    g_addi64(c, 0x583e8u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116330cull; f_1165b90(c);
    g_ld64_u(c, 0x2ff3u);
    g_st64_u(c, 0x2fffu);
    if (c->x[19] == 0) { goto L_1163350; }
    g_ld8_u(c, 0x1a3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1163348; }
    g_ld64_u(c, 0x2260u);
    if (c->x[0] == 0) { goto L_1163338; }
L_1163328:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x1163330ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1163328; }
L_1163338:;
    g_ld64_u(c, 0x1a60u);
    g_st64_u(c, 0x1a7fu);
    if (c->x[0] == 0) { goto L_1163348; }
    c->x[30] = 0x1163348ull; f_19935d8(c);
L_1163348:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1163350ull; f_19935d8(c);
L_1163350:;
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_1163370(Cpu *c) {
    FN_ENTER(0x1163370ull);
L_1163370:;
    g_ld64_u(c, 0x4408u);
    g_ld64_u(c, 0x4429u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x26ffe0u);
    return;
}
void f_1163384(Cpu *c) {
    FN_ENTER(0x1163384ull);
L_1163384:;
    g_addi64(c, 0x8400u);
    TAIL_CALL(f_1162d14(c));
}
void f_116338c(Cpu *c) {
    FN_ENTER(0x116338cull);
L_116338c:;
    g_addi64(c, 0x8000u);
    return;
}
void f_1163394(Cpu *c) {
    FN_ENTER(0x1163394ull);
L_1163394:;
    return;
}
void f_1163398(Cpu *c) {
    FN_ENTER(0x1163398ull);
L_1163398:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x40001u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x114u);
    c->x[30] = 0x11633bcull; f_1993638(c);
    g_ld8_u(c, 0x268u);
    g_ldp64_d(c, 0x34d49u);
    g_addi64(c, 0x426bu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82961u);
    g_csel(c, 0x82502u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11633e0ull; f_1993618(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x8u);
    c->x[1] = 0x1c9a278ull;
    g_st64_u(c, 0x13e8u);
    g_st64_u(c, 0x1fu);
    g_stp64_d(c, 0x303ffu);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1163410ull; f_1993628(c);
    g_ld64_u(c, 0x808u);
    g_ldst_s(c, 0x1e80fa8u);
    g_ld64_u(c, 0x408u);
    g_ldst_s(c, 0x1e00fa8u);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1d80fa8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x287a1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x1163444ull; f_1993828(c);
    g_addi64(c, 0x287a0u);
    c->x[30] = 0x116344cull; f_1993608(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1163454ull; f_1993608(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116345cull; f_1993608(c);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_116346c(Cpu *c) {
    FN_ENTER(0x116346cull);
L_116346c:;
    g_addi64(c, 0x60001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_1163478(Cpu *c) {
    FN_ENTER(0x1163478ull);
L_1163478:;
    g_ld64_u(c, 0x8000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3103u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    TAIL_CALL(rt_br(c, 3));
}
void f_1163490(Cpu *c) {
    FN_ENTER(0x1163490ull);
L_1163490:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x157f7cu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x82a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d08u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 8, 0x11634c8u);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1163698; }
    g_ldp64_d(c, 0x14d1bu);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_EQ(c)) { goto L_1163664; }
    c->x[22] = (uint64_t)(0x1c9a000ull);
    c->x[23] = (uint64_t)(0x1c92000ull);
    c->x[28] = (uint64_t)(0x7fefffffffffffffull);
    g_addi64(c, 0x28c2d6u);
    g_addi64(c, 0x2342f7u);
L_11634f0:;
    g_ld64_u(c, 0x379u);
    g_ld64_u(c, 0x82a1u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x322u);
    c->x[30] = 0x1163504ull; f_1143dec(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x116350cull; f_12d8074(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_116364c; }
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0xb7fffu);
    g_st64_u(c, 0x13ffu);
    c->x[30] = 0x1163524ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1163534ull; f_19935f8(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1163540ull; f_10a8e5c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1163634; }
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1163554ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1163564ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1163570ull; f_10a8fd4(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116357cull; f_1993608(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1163584ull; f_1993608(c);
    g_addsub_rs(c, 0x1535fu);
    if (COND_NE(c)) { goto L_116363c; }
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0xb7fffu);
    g_st64_u(c, 0x13ffu);
    c->x[30] = 0x116359cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x11635acull; f_19935f8(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x11635b8ull; f_10a8e5c(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x11635c4ull; f_1993608(c);
    if (((c->x[26] >> 0) & 1) == 0) { goto L_116363c; }
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0xb7fffu);
    g_st64_u(c, 0x13ffu);
    c->x[30] = 0x11635d8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x11635e8ull; f_19935f8(c);
    g_addi64(c, 0x203e1u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x11635f8ull; f_10a93d8(c);
    g_mov64(c, 0x1au);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1163604ull; f_1993608(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x1163610ull; f_10e3490(c);
    g_st64_u(c, 0x41cu);
    g_ld64_u(c, 0x82a1u);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x322u);
    c->x[30] = 0x1163624ull; f_1144950(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1163630ull; f_12d815c(c);
    goto L_116363c;
L_1163634:;
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x116363cull; f_1993608(c);
L_116363c:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x116364cu);
L_116364c:;
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x837bu);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11634f0; }
    g_ld64_u(c, 0x260u);
    goto L_1163668;
L_1163664:;
    g_mov64(c, 0x360u);
L_1163668:;
    if (c->x[0] == 0) { goto L_1163690; }
    g_addsub_rs(c, 0x1837fu);
    if (COND_EQ(c)) { goto L_116368c; }
    g_addi64(c, 0x8768u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[27] + c->x[8]);
    g_st64_u(c, 0x668u);
L_116368c:;
    c->x[30] = 0x1163690ull; f_19935d8(c);
L_1163690:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1163698ull; f_19935d8(c);
L_1163698:;
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_ldp64_d(c, 0x157f7cu);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_11636b8(Cpu *c) {
    FN_ENTER(0x11636b8ull);
L_11636b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[30] = 0x11636d4ull; f_1597494(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11636ec; }
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1163490(c));
L_11636ec:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11636f8(Cpu *c) {
    FN_ENTER(0x11636f8ull);
L_11636f8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[30] = 0x1163714ull; f_15974a8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116372c; }
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1163490(c));
L_116372c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1163738(Cpu *c) {
    FN_ENTER(0x1163738ull);
L_1163738:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x80279u);
    g_mov64(c, 0x320u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x38u);
    c->x[30] = 0x116377cull; f_1165a78(c);
    if (c->x[0] == 0) { goto L_1163854; }
    g_ld64_u(c, 0x1c0au);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0x1fffffffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[22] & 0x1fffffffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[20], 30) & 0x1cu);
    c->x[12] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    if (c->x[10] == 0) { goto L_1163854; }
    c->x[12] = (uint64_t)((c->x[12] & 0xfffffffc00000000ull) | (((c->x[12] & 0xfffffffc0000001full) | (ROR64(c->x[11], 59) & 0x3ffffffe0ull)) & 0x3ffffffffull));
    c->x[12] = (uint64_t)((c->x[12] & 0x8000000000000000ull) | (((c->x[12] & 0x80000003ffffffffull) | (ROR64(c->x[8], 30) & 0x7ffffffc00000000ull)) & 0x7fffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[12] | c->x[9]);
    g_addi64(c, 0x154cu);
    c->x[13] = (uint64_t)(c->x[12] & c->x[10]);
    if (c->x[13] == 0) { goto L_11637c8; }
    g_addsub_rs(c, 0x1a91fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_11637cc; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[10]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[10]);
    goto L_11637cc;
L_11637c8:;
    c->x[9] = (uint64_t)(c->x[12] & c->x[8]);
L_11637cc:;
    g_ld64_u(c, 0x180bu);
    g_ldst_x(c, 0x5ba56bu);
    if (c->x[11] == 0) { goto L_1163854; }
    g_ld64_u(c, 0x16bu);
    if (c->x[11] == 0) { goto L_1163854; }
    if (c->x[13] == 0) { goto L_1163824; }
L_11637e4:;
    g_ld64_u(c, 0x56cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_NE(c)) { goto L_1163800; }
    g_ld64_u(c, 0x96cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_NE(c)) { goto L_1163818; }
    goto L_11638c8;
L_1163800:;
    g_addsub_rs(c, 0x1a99fu);
    if (COND_CC(c)) { goto L_1163810; }
    c->x[13] = (uint64_t)(udiv64(c->x[12], c->x[10]));
    c->x[12] = (uint64_t)(c->x[12] - c->x[13] * c->x[10]);
L_1163810:;
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_1163854; }
L_1163818:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_11637e4; }
    goto L_1163854;
L_1163824:;
    g_ld64_u(c, 0x56au);
    c->x[13] = (uint64_t)(c->x[10] & c->x[12]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) (void)subs64(c, c->x[13], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1163854; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_116384c; }
    g_ld64_u(c, 0x96au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_11638c8; }
L_116384c:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1163824; }
L_1163854:;
    g_ld32_u(c, 0xb269u);
    if ((uint32_t)c->x[9] == 0) { goto L_1163890; }
    g_ld64_u(c, 0x566au);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0xffffffffu);
L_116386c:;
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x1a6d4bu);
    g_addsub_is(c, 0x1fe97fu);
    if (COND_NE(c)) { goto L_1163898; }
    c->x[11] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_addsub_rs(c, 0x1257fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_116386c; }
    goto L_1163950;
L_1163890:;
    c->x[26] = (uint32_t)(0xffffffffu);
    goto L_1163950;
L_1163898:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_11638a4; }
    c->x[28] = (uint32_t)(0u | 0u);
    goto L_11638fc;
L_11638a4:;
    if (((c->x[11] >> 1) & 1) != 0) { goto L_11638b0; }
    c->x[28] = (uint32_t)(0u | 0x1u);
    goto L_11638fc;
L_11638b0:;
    if (((c->x[11] >> 2) & 1) != 0) { goto L_11638bc; }
    c->x[28] = (uint32_t)(0u | 0x2u);
    goto L_11638fc;
L_11638bc:;
    if (((c->x[11] >> 3) & 1) != 0) { goto L_11638d0; }
    c->x[28] = (uint32_t)(0u | 0x3u);
    goto L_11638fc;
L_11638c8:;
    g_lds_u(c, 0x40317au);
    goto L_1163950;
L_11638d0:;
    if (((c->x[11] >> 4) & 1) != 0) { goto L_11638dc; }
    c->x[28] = (uint32_t)(0u | 0x4u);
    goto L_11638fc;
L_11638dc:;
    if (((c->x[11] >> 5) & 1) != 0) { goto L_11638e8; }
    c->x[28] = (uint32_t)(0x5u);
    goto L_11638fc;
L_11638e8:;
    if (((c->x[11] >> 6) & 1) != 0) { goto L_11638f4; }
    c->x[28] = (uint32_t)(0u | 0x6u);
    goto L_11638fc;
L_11638f4:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[11], 7) & 0x1ffffffu);
    c->x[28] = (uint32_t)((uint32_t)c->x[9] + 0x7u);
L_11638fc:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x301u);
    c->x[26] = (uint32_t)((uint32_t)c->x[28] + (uint32_t)c->x[8]);
    c->x[30] = 0x116390cull; f_1161fec(c);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] & 0x1fffffffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    c->x[11] = (uint64_t)((c->x[11] & 0xfffffffc00000000ull) | (((c->x[11] & 0xfffffffc0000001full) | (ROR64(c->x[9], 59) & 0x3ffffffe0ull)) & 0x3ffffffffull));
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0x1fffffffu);
    c->x[11] = (uint64_t)((c->x[11] & 0x8000000000000000ull) | (((c->x[11] & 0x80000003ffffffffull) | (ROR64(c->x[8], 30) & 0x7ffffffc00000000ull)) & 0x7fffffffffffffffull));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[20], 30) & 0x1cu);
    c->x[8] = (uint64_t)(c->x[11] | c->x[10]);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x1163934ull; f_11616b0(c);
    g_st16_u(c, 0x1au);
    g_ld64_u(c, 0x5669u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x1a6d2au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[28] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    g_ldst_x(c, 0x186d28u);
L_1163950:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1163974(Cpu *c) {
    FN_ENTER(0x1163974ull);
L_1163974:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld64_r(c, 8, 0x25ee930u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x11639a4u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1163b38; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2915u);
    c->x[20] = 0x1c9a224ull;
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27ffu);
    g_stp64_d(c, 0x157fffu);
    c->x[30] = 0x11639c8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11639d8ull; f_19935f8(c);
    g_addi64(c, 0x387a8u);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x11639e8u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x11639f0ull; f_1993608(c);
    g_addi64(c, 0x507a0u);
    g_addi64(c, 0x387a1u);
    c->x[30] = 0x11639fcull; f_1993638(c);
    g_ldst_s(c, 0x1b013a8u);
    g_ldst_s(c, 0x1b81fa9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x507a0u);
    g_csel(c, 0x82554u);
    c->x[30] = 0x1163a18ull; f_1993608(c);
    if (c->x[20] == 0) { goto L_1163b30; }
    g_ld64_u(c, 0x8260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x387a1u);
    rt_blr(c, 8, 0x1163a30u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x8260u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1163a54u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x1163a5cull; f_1092434(c);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x483e1u);
    c->x[30] = 0x1163a68ull; f_115487c(c);
    g_ld32_u(c, 0x9a61u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x1163a74ull; f_1154b1c(c);
    g_ld64_u(c, 0x4a75u);
    if (c->x[21] == 0) { goto L_1163afc; }
L_1163a7c:;
    g_ld64_u(c, 0x16a8u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x12a8u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0xea8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0xaa8u);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x1163aa8ull; f_11552bc(c);
    g_ld64_u(c, 0x17e8u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0x4aa1u);
    g_addi64(c, 0x283e0u);
    rt_blr(c, 8, 0x1163abcu);
    g_ld64_u(c, 0x22b6u);
    if (c->x[22] == 0) { goto L_1163af4; }
L_1163ac4:;
    g_ld64_u(c, 0x17e8u);
    g_ld64_u(c, 0x3108u);
    g_ld64_u(c, 0xac1u);
    g_addi64(c, 0x283e0u);
    rt_blr(c, 8, 0x1163ad8u);
    g_ld64_u(c, 0x17e8u);
    g_ld64_u(c, 0x2d08u);
    g_lds_u(c, 0x4032c1u);
    g_addi64(c, 0x283e0u);
    rt_blr(c, 8, 0x1163aecu);
    g_ld64_u(c, 0x2d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1163ac4; }
L_1163af4:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1163a7c; }
L_1163afc:;
    g_ldp64_d(c, 0x2b4c41u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x1163b08ull; f_1154934(c);
    g_ld64_u(c, 0x8260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_ld64_u(c, 0x2be2u);
    g_ld32_u(c, 0x63e3u);
    g_addi64(c, 0x547a4u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1163b28u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x1163b30ull; f_10924e0(c);
L_1163b30:;
    g_addi64(c, 0x387a0u);
    c->x[30] = 0x1163b38ull; f_1993608(c);
L_1163b38:;
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_1163b4c(Cpu *c) {
    FN_ENTER(0x1163b4cull);
L_1163b4c:;
    g_addi64(c, 0x8400u);
    TAIL_CALL(f_1163974(c));
}
void f_1163b54(Cpu *c) {
    FN_ENTER(0x1163b54ull);
L_1163b54:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x33f3u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_u(c, 0x28u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x31909u);
    g_ldst_s(c, 0x1e80fa9u);
    g_ld64_u(c, 0x31509u);
    g_ldst_s(c, 0x1e00fa9u);
    g_ld64_u(c, 0x31109u);
    g_ldst_s(c, 0x1d80fa9u);
    g_ld64_u(c, 0x30d08u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x203e0u);
    g_ldst_s(c, 0x1d00fa8u);
    c->x[30] = 0x1163b98ull; f_183743c(c);
    g_addi64(c, 0x307a0u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x1163ba4ull; f_183795c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1163bcc; }
    g_ldp64_d(c, 0xf97509u);
    g_ldst_s(c, 0x1d81faau);
    g_stp64_d(c, 0x57d09u);
    g_ldst_s(c, 0x1d01fa8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7eau);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x1163bccull; f_1163104(c);
L_1163bcc:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x33f3u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1163bdc(Cpu *c) {
    FN_ENTER(0x1163bdcull);
L_1163bdc:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x23f3u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_u(c, 0x28u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x31909u);
    g_st64_u(c, 0x1fe9u);
    g_ld64_u(c, 0x31509u);
    g_st64_u(c, 0x1be9u);
    g_ld64_u(c, 0x31109u);
    g_st64_u(c, 0x17e9u);
    g_ld64_u(c, 0x30d08u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x13e8u);
    c->x[30] = 0x1163c20ull; f_183743c(c);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x1163c2cull; f_183795c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1163c50; }
    g_ldp64_d(c, 0xd7d09u);
    g_ld64_u(c, 0x17eau);
    g_stp64_d(c, 0x57d09u);
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x8660u);
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x17d48u);
    c->x[30] = 0x1163c50ull; f_1163104(c);
L_1163c50:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x23f3u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1163c60(Cpu *c) {
    FN_ENTER(0x1163c60ull);
L_1163c60:;
    g_addi64(c, 0x1807ffu);
    g_st64_u(c, 0x93fcu);
    g_stp64_d(c, 0x4d7f3au);
    g_stp64_d(c, 0x517ef8u);
    g_stp64_d(c, 0x557eb6u);
    g_stp64_d(c, 0x597e74u);
    g_stp64_d(c, 0x5d7fddu);
    g_addi64(c, 0x1703fdu);
    g_mov64(c, 0x115u);
    g_ld64_r(c, 8, 0x25ea8c0u);
    g_addi64(c, 0x3fau);
    g_addi64(c, 0x70353u);
    g_addi64(c, 0x8354u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x18109u);
    g_addi64(c, 0x40108u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x3e9u);
    g_st64_u(c, 0x3be8u);
    c->x[30] = 0x1163cb8ull; f_19937c8(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x7fffu);
    c->x[24] = (uint64_t)(0x25ea000ull);
    g_st32_u(c, 0x103e8u);
    g_ld64_u(c, 0x46718u);
    g_addi64(c, 0x18308u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x40308u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3be8u);
    c->x[30] = 0x1163ce4ull; f_19937d8(c);
    g_ld64_r(c, 25, 0x25ea8d0u);
    g_ldst_s(c, 0x1980fbfu);
    g_stp64_d(c, 0x177fffu);
    g_addi64(c, 0x10328u);
    g_stp64_d(c, 0x137fffu);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x48356u);
    g_stp64_d(c, 0xe977ffu);
    g_st32_u(c, 0x6be8u);
    c->x[30] = 0x1163d1cull; f_10184ac(c);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x1163d24ull; f_1993608(c);
    g_ld64_u(c, 0x3e8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[26] + c->x[8]);
    g_ld32_u(c, 0x909u);
    c->x[10] = (uint32_t)(0xffffffb5u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x2u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st32_u(c, 0x909u);
    c->x[30] = 0x1163d50ull; f_1993b18(c);
    g_ld32_u(c, 0x6be8u);
    if (((c->x[8] >> 4) & 1) != 0) { goto L_1163d68; }
    if (((c->x[8] >> 3) & 1) != 0) { goto L_1163d88; }
    g_stp64_d(c, 0x357ffu);
    g_st64_u(c, 0x2bfu);
    goto L_1163da0;
L_1163d68:;
    g_ld64_u(c, 0x33e2u);
    g_ld64_u(c, 0x1fe8u);
    g_addsub_rs(c, 0x1a05fu);
    if (COND_CS(c)) { goto L_1163d80; }
    g_mov64(c, 0x102u);
    g_st64_u(c, 0x33e8u);
L_1163d80:;
    g_ld64_u(c, 0x1be1u);
    goto L_1163d90;
L_1163d88:;
    g_ld64_u(c, 0xfe1u);
    g_ld64_u(c, 0x17e2u);
L_1163d90:;
    g_st64_u(c, 0xabfu);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x157ffu);
    c->x[30] = 0x1163da0ull; f_10189ec(c);
L_1163da0:;
    g_addi64(c, 0x18308u);
    g_addi64(c, 0x40309u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x10328u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x3be9u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x1163dc0ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1163dc8ull; f_19937f8(c);
    g_ld64_r(c, 8, 0x25ea8d8u);
    g_addi64(c, 0x8101u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1163ddcull; f_1993808(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1163de4ull; f_1993818(c);
    g_ldp64_d(c, 0x5d7fddu);
    g_ld64_u(c, 0x93fcu);
    g_ldp64_d(c, 0x597e74u);
    g_ldp64_d(c, 0x557eb6u);
    g_ldp64_d(c, 0x517ef8u);
    g_ldp64_d(c, 0x4d7f3au);
    g_addi64(c, 0x1803ffu);
    return;
}
void f_1163e04(Cpu *c) {
    FN_ENTER(0x1163e04ull);
L_1163e04:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld64_r(c, 8, 0x25ee930u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x1163e38u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_11640ac; }
    g_ld64_u(c, 0x6a75u);
    if (c->x[21] == 0) { goto L_1163ea4; }
L_1163e44:;
    g_ld64_u(c, 0x16b4u);
    g_addi64(c, 0x102a1u);
    g_addi64(c, 0x483e0u);
    g_stp64_d(c, 0x157fffu);
    g_st64_u(c, 0x27ffu);
    c->x[30] = 0x1163e5cull; f_1993828(c);
    g_ld64_u(c, 0x8261u);
    g_addi64(c, 0x303e0u);
    g_addi64(c, 0x483e2u);
    c->x[30] = 0x1163e6cull; f_11448ec(c);
    g_ldp64_d(c, 0x35041u);
    g_ld32_u(c, 0x1a84u);
    g_addi64(c, 0x303e0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1163e80ull; f_1144a00(c);
    if (c->x[20] == 0) { goto L_1163e94; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1163e94u);
L_1163e94:;
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x1163e9cull; f_1993608(c);
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1163e44; }
L_1163ea4:;
    g_ld64_u(c, 0x6e68u);
    if (c->x[8] == 0) { goto L_1163f5c; }
    g_ld64_u(c, 0x6a74u);
    if (c->x[20] == 0) { goto L_1163ed0; }
L_1163eb4:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x1163ec0ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1163ec8ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1163eb4; }
L_1163ed0:;
    g_ld64_u(c, 0x666au);
    g_st64_u(c, 0x6a7fu);
    if (c->x[10] == 0) { goto L_1163f58; }
    g_addi64(c, 0x1549u);
    c->x[8] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_1163ef4; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_1163f38;
L_1163ef4:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
L_1163efc:;
    g_ld64_u(c, 0x626bu);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x4129u);
    g_ldst_x(c, 0x19b17fu);
    g_ld64_u(c, 0x626bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x57fu);
    g_ld64_u(c, 0x626bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x97fu);
    g_ld64_u(c, 0x626bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0xd7fu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1163efc; }
L_1163f38:;
    if (c->x[8] == 0) { goto L_1163f58; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_1163f44:;
    g_ld64_u(c, 0x626au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1163f44; }
L_1163f58:;
    g_st64_u(c, 0x6e7fu);
L_1163f5c:;
    g_ldp64_d(c, 0x3b4d16u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_11640ac; }
    g_addi64(c, 0x183e8u);
    c->x[20] = (uint64_t)(0x1c9a000ull);
    c->x[23] = (uint64_t)(c->x[8] | 0x4ull);
    g_addi64(c, 0x2b4294u);
L_1163f78:;
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xf7fffu);
    g_st64_u(c, 0x1bffu);
    c->x[30] = 0x1163f88ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x303e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1163f98ull; f_19935f8(c);
    g_ld16_u(c, 0x2c0u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x1163fa4ull; f_1163c60(c);
    g_ld8_u(c, 0x63e8u);
    g_ld64_u(c, 0x17e9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x826e1u);
    g_ld64_u(c, 0x13e9u);
    g_csel(c, 0x82502u);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x1163fc8ull; f_1993618(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x2fe8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x2be8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x27e8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1163ff0ull; f_1993608(c);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x1163ff8ull; f_1993608(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2909u);
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x1164010u);
    g_ld64_u(c, 0x8275u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2d18u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x303e1u);
    c->x[30] = 0x1164028ull; f_1993638(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 24, 0x1164034u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1164040ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1164068; }
    g_ld64_u(c, 0x8275u);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x303e1u);
    g_ldp64_d(c, 0x52309u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x116405cu);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 24, 0x1164068u);
L_1164068:;
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x1164070ull; f_1993608(c);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x1164078ull; f_1993608(c);
    g_ld64_u(c, 0x7a68u);
    g_addi64(c, 0x22d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1163f78; }
    g_ld64_u(c, 0x7668u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_11640ac; }
    g_addi64(c, 0x26c9u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    c->x[8] = (uint64_t)(c->x[22] - c->x[8]);
    g_addi64(c, 0x2508u);
    g_st64_u(c, 0x7a68u);
L_11640ac:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_11640c4(Cpu *c) {
    FN_ENTER(0x11640c4ull);
L_11640c4:;
    g_addi64(c, 0x8400u);
    TAIL_CALL(f_1163e04(c));
}
void f_11640cc(Cpu *c) {
    FN_ENTER(0x11640ccull);
L_11640cc:;
    g_ld64_u(c, 0x8000u);
    return;
}
void f_11640d4(Cpu *c) {
    FN_ENTER(0x11640d4ull);
L_11640d4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_1164110; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_116410c; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1164104ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_1164110;
L_116410c:;
    g_mov64(c, 0x34u);
L_1164110:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_1164128; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1164194;
L_1164128:;
    if (COND_CS(c)) { goto L_11641a4; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1164144; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_1164148;
L_1164144:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1164148:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_116417c; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1164180;
L_116417c:;
    c->x[30] = 0x1164180ull; f_1993728(c);
L_1164180:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_11641a4; }
    g_mov64(c, 0x260u);
L_1164194:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_11641b4(c));
L_11641a4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_11641b4(Cpu *c) {
    FN_ENTER(0x11641b4ull);
L_11641b4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_1164210; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_116441c; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x11641e0ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11641f4; }
    c->x[30] = 0x11641f4ull; f_19935d8(c);
L_11641f4:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_1164228; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_116426c;
L_1164210:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1164220; }
    c->x[30] = 0x1164220ull; f_19935d8(c);
L_1164220:;
    g_st64_u(c, 0x67fu);
    goto L_116440c;
L_1164228:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_1164230:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1164230; }
L_116426c:;
    if (c->x[9] == 0) { goto L_116428c; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_1164278:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1164278; }
L_116428c:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_116440c; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_11642b8; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_11642bc; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_11642bc;
L_11642b8:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_11642bc:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_116440c; }
    g_mov64(c, 0x14du);
L_11642d0:;
    if (c->x[9] == 0) { goto L_116436c; }
    g_mov64(c, 0x14cu);
L_11642d8:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_11642e0:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_11642f4; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_11642f4:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_116435c; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_11643f4; }
L_1164310:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_116432c; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1164310; }
L_116432c:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_11642e0; }
    goto L_116440c;
L_116435c:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_11642d8; }
    goto L_116440c;
L_116436c:;
    g_mov64(c, 0x1ecu);
L_1164370:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_11643e0; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_11643f4; }
    g_mov64(c, 0x190u);
L_1164394:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_11643b0; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1164394; }
L_11643b0:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1164370; }
    goto L_116440c;
L_11643e0:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_116436c; }
    goto L_116440c;
L_11643f4:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_11642d0; }
L_116440c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_116441c:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x116442cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1164450ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1164464ull; f_1993678(c);
    c->x[30] = 0x1164468ull; f_1993688(c);
    TAIL_CALL(f_1164468(c));
}
void f_1164468(Cpu *c) {
    FN_ENTER(0x1164468ull);
L_1164468:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_11644a4; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_11644a0; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1164498ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_11644a4;
L_11644a0:;
    g_mov64(c, 0x34u);
L_11644a4:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_11644bc; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1164528;
L_11644bc:;
    if (COND_CS(c)) { goto L_1164538; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_11644d8; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_11644dc;
L_11644d8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_11644dc:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_1164510; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1164514;
L_1164510:;
    c->x[30] = 0x1164514ull; f_1993728(c);
L_1164514:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1164538; }
    g_mov64(c, 0x260u);
L_1164528:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1164548(c));
L_1164538:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1164548(Cpu *c) {
    FN_ENTER(0x1164548ull);
L_1164548:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_11645b4; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_1164800; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1164584ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1164598; }
    c->x[30] = 0x1164598ull; f_19935d8(c);
L_1164598:;
    g_addi64(c, 0x1696u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6edfu);
    if (COND_CS(c)) { goto L_11645cc; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_1164610;
L_11645b4:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_11645c4; }
    c->x[30] = 0x11645c4ull; f_19935d8(c);
L_11645c4:;
    g_st64_u(c, 0x67fu);
    goto L_11647e0;
L_11645cc:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_11645d4:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11645d4; }
L_1164610:;
    if (c->x[8] == 0) { goto L_1164630; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_116461c:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_116461c; }
L_1164630:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd18u);
    if (c->x[24] == 0) { goto L_11647e0; }
    g_ld64_u(c, 0x719u);
    c->x[9] = (uint64_t)(c->x[22] & c->x[20]);
    g_st64_u(c, 0x7e9u);
    if (c->x[9] == 0) { goto L_1164660; }
    g_addsub_rs(c, 0x1d33fu);
    if (COND_CC(c)) { goto L_1164664; }
    c->x[9] = (uint64_t)(udiv64(c->x[25], c->x[20]));
    c->x[25] = (uint64_t)(c->x[25] - c->x[9] * c->x[20]);
    goto L_1164664;
L_1164660:;
    c->x[25] = (uint64_t)(c->x[25] & c->x[22]);
L_1164664:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e528u);
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_11647e0; }
    g_mov64(c, 0x31bu);
L_1164678:;
    g_ld64_u(c, 0x7e9u);
    if (c->x[9] == 0) { goto L_116472c; }
    g_mov64(c, 0x317u);
L_1164684:;
    g_mov64(c, 0x2f8u);
    g_mov64(c, 0x117u);
L_116468c:;
    g_ld64_u(c, 0x6fcu);
    g_addsub_rs(c, 0x1d39fu);
    if (COND_CC(c)) { goto L_11646a0; }
    c->x[8] = (uint64_t)(udiv64(c->x[28], c->x[20]));
    c->x[28] = (uint64_t)(c->x[28] - c->x[8] * c->x[20]);
L_11646a0:;
    g_addsub_rs(c, 0x1e79fu);
    if (COND_EQ(c)) { goto L_116471c; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[28] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_11647c8; }
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fau);
    if (c->x[8] == 0) { goto L_11646e8; }
    g_addi64(c, 0x102f5u);
    g_mov64(c, 0x2fau);
L_11646cc:;
    g_addi64(c, 0x10101u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11646d8ull; f_18378d0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11646e8; }
    g_ld64_u(c, 0x35au);
    g_ld64_u(c, 0x348u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_11646cc; }
L_11646e8:;
    g_ld64_u(c, 0x348u);
    g_st64_u(c, 0x308u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(ROR64(c->x[28], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1ba508u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x348u);
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x1ba508u);
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x377u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_116468c; }
    goto L_11647e0;
L_116471c:;
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1164684; }
    goto L_11647e0;
L_116472c:;
    g_mov64(c, 0x117u);
L_1164730:;
    g_ld64_u(c, 0x6e8u);
    c->x[28] = (uint64_t)(c->x[8] & c->x[22]);
    g_addsub_rs(c, 0x1e79fu);
    if (COND_EQ(c)) { goto L_11647b4; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[28] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_11647c8; }
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fau);
    if (c->x[8] == 0) { goto L_1164780; }
    g_addi64(c, 0x102f5u);
    g_mov64(c, 0x2fau);
L_1164764:;
    g_addi64(c, 0x10101u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1164770ull; f_18378d0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1164780; }
    g_ld64_u(c, 0x35au);
    g_ld64_u(c, 0x348u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1164764; }
L_1164780:;
    g_ld64_u(c, 0x348u);
    g_st64_u(c, 0x308u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(ROR64(c->x[28], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1ba508u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x348u);
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x1ba508u);
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x377u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1164730; }
    goto L_11647e0;
L_11647b4:;
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fbu);
    g_mov64(c, 0x2f8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_116472c; }
    goto L_11647e0;
L_11647c8:;
    g_st64_u(c, 0x118u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fbu);
    g_mov64(c, 0x399u);
    g_mov64(c, 0x2f8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1164678; }
L_11647e0:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
L_1164800:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1164810ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xbe8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1164834ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1164848ull; f_1993678(c);
    c->x[30] = 0x116484cull; f_1993688(c);
    TAIL_CALL(f_116484c(c));
}
void f_116484c(Cpu *c) {
    FN_ENTER(0x116484cull);
L_116484c:;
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
    c->x[30] = 0x1164894ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_1164a08; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_11648c4; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_11648c8; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_11648c8;
L_11648c4:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_11648c8:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_1164a08; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_1164a08; }
    if (c->x[8] == 0) { goto L_116497c; }
L_11648e0:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1164910; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_1164900; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_1164900:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1164a08; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_1164970; }
L_1164910:;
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
    if (COND_NE(c)) { goto L_1164970; }
    if (c->x[2] == 0) { goto L_1164a24; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x116496cull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1164a24; }
L_1164970:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_11648e0; }
    goto L_1164a08;
L_116497c:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1164a08; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_11649f8; }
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
    if (COND_NE(c)) { goto L_11649f8; }
    if (c->x[2] == 0) { goto L_1164a24; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x11649f4ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1164a24; }
L_11649f8:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_116497c; }
    goto L_1164a0c;
L_1164a08:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1164a0c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_1164a24:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_1164a0c;
}
void f_1164a2c(Cpu *c) {
    FN_ENTER(0x1164a2cull);
L_1164a2c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_1164a68; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_1164a64; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1164a5cull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_1164a68;
L_1164a64:;
    g_mov64(c, 0x34u);
L_1164a68:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_1164a80; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1164aec;
L_1164a80:;
    if (COND_CS(c)) { goto L_1164afc; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1164a9c; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_1164aa0;
L_1164a9c:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1164aa0:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_1164ad4; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1164ad8;
L_1164ad4:;
    c->x[30] = 0x1164ad8ull; f_1993728(c);
L_1164ad8:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1164afc; }
    g_mov64(c, 0x260u);
L_1164aec:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1164b0c(c));
L_1164afc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1164b0c(Cpu *c) {
    FN_ENTER(0x1164b0cull);
L_1164b0c:;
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
    if (c->x[20] == 0) { goto L_1164b78; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_1164e44; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1164b48ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1164b5c; }
    c->x[30] = 0x1164b5cull; f_19935d8(c);
L_1164b5c:;
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CS(c)) { goto L_1164b90; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_1164bd4;
L_1164b78:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1164b88; }
    c->x[30] = 0x1164b88ull; f_19935d8(c);
L_1164b88:;
    g_st64_u(c, 0x67fu);
    goto L_1164e24;
L_1164b90:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_1164b98:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1164b98; }
L_1164bd4:;
    if (c->x[8] == 0) { goto L_1164bf4; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_1164be0:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1164be0; }
L_1164bf4:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd17u);
    if (c->x[23] == 0) { goto L_1164e24; }
    g_ld64_u(c, 0x6f8u);
    c->x[22] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[22] == 0) { goto L_1164c20; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CC(c)) { goto L_1164c24; }
    c->x[9] = (uint64_t)(udiv64(c->x[24], c->x[20]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[9] * c->x[20]);
    goto L_1164c24;
L_1164c20:;
    c->x[24] = (uint64_t)(c->x[24] & c->x[21]);
L_1164c24:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e128u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1164e24; }
L_1164c34:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x117u);
L_1164c3c:;
    if (c->x[22] == 0) { goto L_1164d28; }
L_1164c40:;
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_CC(c)) { goto L_1164c54; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[20]));
    c->x[26] = (uint64_t)(c->x[26] - c->x[8] * c->x[20]);
L_1164c54:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_1164e04; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_1164e14; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1164cf4; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_1164c84:;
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
    if (COND_NE(c)) { goto L_1164cf4; }
    if (c->x[2] == 0) { goto L_1164ce8; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x1164ce0ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1164cf4; }
    g_ld64_u(c, 0x368u);
L_1164ce8:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1164c84; }
L_1164cf4:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1164c40; }
    goto L_1164e24;
L_1164d28:;
    g_ld64_u(c, 0x6e8u);
    c->x[26] = (uint64_t)(c->x[8] & c->x[21]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_1164e04; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_1164e14; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1164dd0; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_1164d60:;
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
    if (COND_NE(c)) { goto L_1164dd0; }
    if (c->x[2] == 0) { goto L_1164dc4; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x1164dbcull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1164dd0; }
    g_ld64_u(c, 0x368u);
L_1164dc4:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1164d60; }
L_1164dd0:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1164d28; }
    goto L_1164e24;
L_1164e04:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1164c3c; }
    goto L_1164e24;
L_1164e14:;
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x358u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1164c34; }
L_1164e24:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_1164e44:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1164e54ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1164e78ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1164e8cull; f_1993678(c);
    c->x[30] = 0x1164e90ull; f_1993688(c);
    TAIL_CALL(f_1164e90(c));
}
void f_1164e90(Cpu *c) {
    FN_ENTER(0x1164e90ull);
L_1164e90:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    goto L_1164ed0;
L_1164ebc:;
    g_addi64(c, 0x8360u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1164eccull; f_1164e90(c);
    g_mov64(c, 0x376u);
L_1164ed0:;
    g_addi64(c, 0x86d5u);
    g_addi64(c, 0x106dcu);
    g_mov64(c, 0x277u);
L_1164edc:;
    g_mov64(c, 0x2f3u);
    goto L_1164f04;
L_1164ee4:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1164ef4ull; f_1164e90(c);
    g_addi64(c, 0x8377u);
    g_mov64(c, 0x2f3u);
    goto L_1164f04;
L_1164f00:;
    g_mov64(c, 0x333u);
L_1164f04:;
    c->x[9] = (uint64_t)(c->x[22] - c->x[19]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0xad1fu);
    if (COND_LS(c)) { goto L_11652d0; }
    g_addsub_is(c, 0x1eed3fu);
    if (COND_LE(c)) { goto L_1165308; }
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x2d210au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 62) & 0xfffffffffffffffcull);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff8ull);
    c->x[23] = (uint64_t)(c->x[19] + c->x[10]);
    c->x[10] = (uint32_t)(0x1f39u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LT(c)) { goto L_116500c; }
    g_addi64(c, 0x3109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xda128u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    c->x[25] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[26] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x343u);
    g_mov64(c, 0x284u);
    c->x[30] = 0x1164f70ull; f_11654a0(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x341u);
    rt_blr(c, 8, 0x1164f84u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11650e4; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x349u);
    g_st64_u(c, 0x2a8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x340u);
    g_ld64_u(c, 0x2e1u);
    rt_blr(c, 8, 0x1164fa8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116508c; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x349u);
    g_st64_u(c, 0x2e9u);
    g_st64_u(c, 0x348u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x321u);
    rt_blr(c, 8, 0x1164fccu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11650d8; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x2e9u);
    g_st64_u(c, 0x329u);
    g_st64_u(c, 0x2e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x320u);
    g_ld64_u(c, 0x261u);
    rt_blr(c, 8, 0x1164ff0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11650e0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x329u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x328u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x4u);
    goto L_11650e4;
L_116500c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x261u);
    rt_blr(c, 8, 0x116501cu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x2e1u);
    rt_blr(c, 8, 0x1165030u);
    if (((c->x[24] >> 0) & 1) == 0) { goto L_1165050; }
    g_ld64_u(c, 0x261u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165094; }
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x2a1u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_11650e4;
L_1165050:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11650c8; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x2e9u);
    g_st64_u(c, 0x2a8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x261u);
    rt_blr(c, 8, 0x1165074u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11650d0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2e9u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x2e8u);
    goto L_11650c0;
L_116508c:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    goto L_11650e4;
L_1165094:;
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x2e1u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2a0u);
    rt_blr(c, 8, 0x11650acu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11650d0; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x2e9u);
    g_st64_u(c, 0x2a8u);
L_11650c0:;
    c->x[24] = (uint32_t)(0u | 0x2u);
    goto L_11650e4;
L_11650c8:;
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_11650e4;
L_11650d0:;
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_11650e4;
L_11650d8:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x2u);
    goto L_11650e4;
L_11650e0:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x3u);
L_11650e4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x2e1u);
    rt_blr(c, 8, 0x11650f4u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_11652bc; }
    g_mov64(c, 0x39au);
L_11650fc:;
    g_addsub_rs(c, 0x1ea7fu);
    if (COND_EQ(c)) { goto L_116520c; }
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1f85f40u);
    g_ld64_u(c, 0x2e1u);
    rt_blr(c, 8, 0x1165114u);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_11650fc; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x8df49u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x348u);
L_116512c:;
    g_addi64(c, 0x827bu);
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_CC(c)) { goto L_1165158; }
    goto L_1165194;
L_116513c:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x349u);
    g_addsub_rs(c, 0x1e6ffu);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_csel(c, 0x85f57u);
    g_st64_u(c, 0x329u);
    g_st64_u(c, 0x348u);
L_1165158:;
    g_addi64(c, 0x8779u);
L_116515c:;
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x8df20u);
    g_ld64_u(c, 0x2e1u);
    rt_blr(c, 8, 0x116516cu);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_116515c; }
    g_addi64(c, 0x833bu);
L_1165174:;
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1f8df40u);
    g_ld64_u(c, 0x2e1u);
    rt_blr(c, 8, 0x1165184u);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_1165174; }
    g_addsub_rs(c, 0x1eb3fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_116513c; }
    g_mov64(c, 0x33bu);
L_1165194:;
    g_addsub_rs(c, 0x1df7fu);
    if (COND_EQ(c)) { goto L_11651c4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x361u);
    rt_blr(c, 8, 0x11651acu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11651c4; }
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x2e9u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_st64_u(c, 0x369u);
    g_st64_u(c, 0x2e8u);
L_11651c4:;
    if ((uint32_t)c->x[24] != 0) { goto L_11651f8; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x11651d8ull; f_116574c(c);
    g_addi64(c, 0x8377u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x11651f0ull; f_116574c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_11652c4; }
    if (((c->x[24] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_1164edc; }
L_11651f8:;
    c->x[8] = (uint64_t)(c->x[27] - c->x[19]);
    c->x[9] = (uint64_t)(c->x[22] - c->x[27]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1164ee4; }
    __asm__ volatile("" ::: "memory"); goto L_1164ebc;
L_116520c:;
    g_mov64(c, 0x277u);
    g_ldst_s(c, 0x85ee0u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2a1u);
    rt_blr(c, 8, 0x1165220u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1165264; }
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_EQ(c)) { goto L_1165484; }
    g_addi64(c, 0x10277u);
L_1165230:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x260u);
    g_ldst_s(c, 0x1f81ee1u);
    rt_blr(c, 8, 0x1165240u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1165254; }
    g_addi64(c, 0x82f7u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1165230; }
    goto L_1165484;
L_1165254:;
    g_ldst_s(c, 0x1f81ee8u);
    g_ld64_u(c, 0x2a9u);
    g_ldst_s(c, 0x1f80ee9u);
    g_st64_u(c, 0x2a8u);
L_1165264:;
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_EQ(c)) { goto L_1165484; }
    g_mov64(c, 0x2b8u);
    goto L_1165284;
L_1165274:;
    g_ldst_s(c, 0x1f81ee8u);
    g_ld64_u(c, 0x309u);
    g_ldst_s(c, 0x1f80ee9u);
    g_st64_u(c, 0x308u);
L_1165284:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x260u);
    g_ldst_s(c, 0x85ee1u);
    rt_blr(c, 8, 0x1165294u);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_1165284; }
    g_addi64(c, 0x86f9u);
L_116529c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x260u);
    g_ldst_s(c, 0x1f8df01u);
    rt_blr(c, 8, 0x11652acu);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_116529c; }
    g_addsub_rs(c, 0x1e33fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1165274; }
    __asm__ volatile("" ::: "memory"); goto L_1164f00;
L_11652bc:;
    g_mov64(c, 0x2bau);
    __asm__ volatile("" ::: "memory"); goto L_116512c;
L_11652c4:;
    g_mov64(c, 0x376u);
    if (((c->x[24] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_1164ed0; }
    goto L_1165484;
L_11652d0:;
    c->x[9] = 0x1d046a4ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x11652e4u: goto L_11652e4; case 0x1165330u: goto L_1165330; case 0x116536cu: goto L_116536c; case 0x116539cu: goto L_116539c; case 0x1165484u: goto L_1165484; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_11652e4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x261u);
    rt_blr(c, 8, 0x11652f4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165484; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x269u);
    goto L_1165480;
L_1165308:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    TAIL_CALL(f_116561c(c));
L_1165330:;
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0x14c01u);
    rt_blr(c, 8, 0x116533cu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x661u);
    rt_blr(c, 8, 0x1165350u);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_116542c; }
    g_ld64_u(c, 0x261u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116545c; }
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x2a1u);
    goto L_1165484;
L_116536c:;
    g_addi64(c, 0x8261u);
    g_addi64(c, 0x10262u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a3u);
    g_mov64(c, 0x284u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    TAIL_CALL(f_11654a0(c));
L_116539c:;
    g_addi64(c, 0x8276u);
    g_addi64(c, 0x10277u);
    g_addi64(c, 0x18278u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x284u);
    c->x[30] = 0x11653c0ull; f_11654a0(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0xe61u);
    rt_blr(c, 8, 0x11653d0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165484; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x309u);
    g_st64_u(c, 0x2a8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x300u);
    g_ld64_u(c, 0x2e1u);
    rt_blr(c, 8, 0x11653f4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165484; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x300u);
    g_st64_u(c, 0x2e0u);
    g_st64_u(c, 0x308u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2c1u);
    rt_blr(c, 8, 0x1165414u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165484; }
    g_ldp64_d(c, 0x14d01u);
    g_ld64_u(c, 0xa60u);
    g_stp64_d(c, 0x34d00u);
    g_ld64_u(c, 0x288u);
    goto L_1165448;
L_116542c:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165484; }
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x669u);
    g_st64_u(c, 0x2a8u);
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0x14c01u);
L_1165448:;
    rt_blr(c, 8, 0x116544cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165484; }
    g_ldp64_d(c, 0x14d28u);
    g_stp64_d(c, 0x14d09u);
    goto L_1165484;
L_116545c:;
    g_ld64_u(c, 0x668u);
    g_stp64_d(c, 0x14c28u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2a0u);
    rt_blr(c, 8, 0x1165470u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165484; }
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x669u);
L_1165480:;
    g_st64_u(c, 0x2a8u);
L_1165484:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_11654a0(Cpu *c) {
    FN_ENTER(0x11654a0ull);
L_11654a0:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x281u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x56u);
    rt_blr(c, 8, 0x11654d8u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x261u);
    rt_blr(c, 8, 0x11654ecu);
    if (((c->x[24] >> 0) & 1) == 0) { goto L_1165508; }
    g_ld64_u(c, 0x281u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165544; }
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x2c1u);
    goto L_1165578;
L_1165508:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165580; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2c9u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x281u);
    rt_blr(c, 8, 0x116552cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165578; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x269u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0x268u);
    goto L_1165570;
L_1165544:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x261u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2c0u);
    rt_blr(c, 8, 0x116555cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165578; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2c9u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x2c8u);
L_1165570:;
    c->x[24] = (uint32_t)(0u | 0x2u);
    goto L_1165584;
L_1165578:;
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_1165584;
L_1165580:;
    c->x[24] = (uint32_t)(0u | 0u);
L_1165584:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x2c1u);
    rt_blr(c, 8, 0x1165594u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165604; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2e9u);
    g_st64_u(c, 0x2c9u);
    g_st64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x261u);
    rt_blr(c, 8, 0x11655b8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11655f8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2c9u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x281u);
    rt_blr(c, 8, 0x11655dcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165600; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x269u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x3u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0x268u);
    goto L_1165604;
L_11655f8:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    goto L_1165604;
L_1165600:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x2u);
L_1165604:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_116561c(Cpu *c) {
    FN_ENTER(0x116561cull);
L_116561c:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x268u);
    g_ldp64_d(c, 0x15401u);
    rt_blr(c, 8, 0x116564cu);
    g_mov64(c, 0x2b7u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x10dee0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6a1u);
    rt_blr(c, 8, 0x1165664u);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_1165680; }
    g_ld64_u(c, 0x2a1u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11656a8; }
    g_ld64_u(c, 0xaa8u);
    g_st64_u(c, 0xaa1u);
    g_st64_u(c, 0x2a8u);
    goto L_11656c4;
L_1165680:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11656c4; }
    g_ldp64_d(c, 0x15501u);
    g_ld64_u(c, 0xaa0u);
    g_stp64_d(c, 0x35500u);
    g_ld64_u(c, 0x268u);
    rt_blr(c, 8, 0x1165698u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11656c4; }
    g_ldp64_d(c, 0x15528u);
    g_stp64_d(c, 0x15509u);
    goto L_11656c4;
L_11656a8:;
    g_ldp64_d(c, 0x35408u);
    g_stp64_d(c, 0x15428u);
    g_ld64_u(c, 0x268u);
    rt_blr(c, 8, 0x11656b8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11656c4; }
    g_ldp64_d(c, 0x35528u);
    g_stp64_d(c, 0x35509u);
L_11656c4:;
    g_addi64(c, 0x182a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1165734; }
    c->x[24] = (uint64_t)(0ull | 0ull);
L_11656d4:;
    g_ld64_u(c, 0x2e1u);
    g_mov64(c, 0x117u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2e0u);
    rt_blr(c, 8, 0x11656e8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165724; }
    g_ld64_u(c, 0x2f6u);
    g_mov64(c, 0x319u);
L_11656f4:;
    c->x[26] = (uint64_t)(c->x[21] + c->x[25]);
    g_ld64_u(c, 0xb48u);
    g_st64_u(c, 0xf48u);
    g_addsub_is(c, 0x2073fu);
    if (COND_EQ(c)) { goto L_1165720; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x741u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1165718u);
    g_addi64(c, 0x8739u);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_11656f4; }
L_1165720:;
    g_st64_u(c, 0xb56u);
L_1165724:;
    g_addi64(c, 0x82e8u);
    g_addi64(c, 0x8318u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11656d4; }
L_1165734:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_116574c(Cpu *c) {
    FN_ENTER(0x116574cull);
L_116574c:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(c->x[21] - c->x[19]);
    g_mov64(c, 0x54u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0xad3fu);
    if (COND_HI(c)) { goto L_1165800; }
    c->x[10] = 0x1d046bcull;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x116579cu: goto L_116579c; case 0x11657c0u: goto L_11657c0; case 0x1165840u: goto L_1165840; case 0x1165860u: goto L_1165860; case 0x1165a58u: goto L_1165a58; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_116579c:;
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1f81ea0u);
    g_ld64_u(c, 0x261u);
    rt_blr(c, 8, 0x11657acu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11658f4; }
    g_ldst_s(c, 0x1f81ea9u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x269u);
    goto L_1165984;
L_11657c0:;
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0x14c01u);
    rt_blr(c, 8, 0x11657ccu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1f81ea0u);
    g_ld64_u(c, 0x661u);
    rt_blr(c, 8, 0x11657e0u);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_11658fc; }
    g_ld64_u(c, 0x261u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165960; }
    g_ldst_s(c, 0x1f81ea8u);
    g_st64_u(c, 0x268u);
    g_ldst_s(c, 0x1f80ea1u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_1165a58;
L_1165800:;
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0x14c01u);
    rt_blr(c, 8, 0x116580cu);
    g_mov64(c, 0x277u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x10dee0u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x661u);
    rt_blr(c, 8, 0x1165824u);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_1165930; }
    g_ld64_u(c, 0x261u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165998; }
    g_ld64_u(c, 0xa68u);
    g_st64_u(c, 0xa61u);
    g_st64_u(c, 0x268u);
    goto L_11659b4;
L_1165840:;
    g_addi64(c, 0x8261u);
    g_addi64(c, 0x10262u);
    g_addi64(c, 0x86a3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x284u);
    c->x[30] = 0x1165858ull; f_11654a0(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_1165a58;
L_1165860:;
    g_addi64(c, 0x8276u);
    g_addi64(c, 0x10277u);
    g_addi64(c, 0x18278u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x284u);
    c->x[30] = 0x1165884ull; f_11654a0(c);
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1f81ea0u);
    g_ld64_u(c, 0xe61u);
    rt_blr(c, 8, 0x1165894u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165958; }
    g_ld64_u(c, 0x308u);
    g_ldst_s(c, 0x1f81ea9u);
    g_st64_u(c, 0x309u);
    g_ldst_s(c, 0x1f80ea8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x300u);
    g_ld64_u(c, 0x2e1u);
    rt_blr(c, 8, 0x11658b8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165a48; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x300u);
    g_st64_u(c, 0x2e0u);
    g_st64_u(c, 0x308u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2c1u);
    rt_blr(c, 8, 0x11658d8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165990; }
    g_ldp64_d(c, 0x14d01u);
    g_ld64_u(c, 0xa60u);
    g_stp64_d(c, 0x34d00u);
    g_ld64_u(c, 0x288u);
    rt_blr(c, 8, 0x11658f0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1165920; }
L_11658f4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_1165a58;
L_11658fc:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165988; }
    g_ld64_u(c, 0x668u);
    g_ldst_s(c, 0x1f81ea9u);
    g_st64_u(c, 0x669u);
    g_ldst_s(c, 0x1f80ea8u);
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0x14c01u);
    rt_blr(c, 8, 0x116591cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165990; }
L_1165920:;
    g_ldp64_d(c, 0x14d28u);
    g_stp64_d(c, 0x14d09u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_1165a58;
L_1165930:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11659b4; }
    g_ldp64_d(c, 0x14d01u);
    g_ld64_u(c, 0xa60u);
    g_stp64_d(c, 0x34d00u);
    g_ld64_u(c, 0x288u);
    rt_blr(c, 8, 0x1165948u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11659b4; }
    g_ldp64_d(c, 0x14d28u);
    g_stp64_d(c, 0x14d09u);
    goto L_11659b4;
L_1165958:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_1165a58;
L_1165960:;
    g_ld64_u(c, 0x668u);
    g_stp64_d(c, 0x14c28u);
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1f81ea0u);
    rt_blr(c, 8, 0x1165974u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165990; }
    g_ldst_s(c, 0x1f81ea9u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x669u);
L_1165984:;
    g_ldst_s(c, 0x1f80ea8u);
L_1165988:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_1165a58;
L_1165990:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_1165a58;
L_1165998:;
    g_ldp64_d(c, 0x34c08u);
    g_stp64_d(c, 0x14c28u);
    g_ld64_u(c, 0x288u);
    rt_blr(c, 8, 0x11659a8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11659b4; }
    g_ldp64_d(c, 0x34d28u);
    g_stp64_d(c, 0x34d09u);
L_11659b4:;
    g_addi64(c, 0x18268u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_1165a40; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)(0u | 0u);
L_11659c8:;
    g_ld64_u(c, 0x2e1u);
    g_mov64(c, 0x117u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2e0u);
    rt_blr(c, 8, 0x11659dcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1165a30; }
    g_ld64_u(c, 0x2f6u);
    g_mov64(c, 0x31au);
L_11659e8:;
    c->x[27] = (uint64_t)(c->x[19] + c->x[26]);
    g_ld64_u(c, 0xb68u);
    g_st64_u(c, 0xf68u);
    g_addsub_is(c, 0x2075fu);
    if (COND_EQ(c)) { goto L_1165a14; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x761u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1165a0cu);
    g_addi64(c, 0x875au);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_11659e8; }
L_1165a14:;
    g_addi64(c, 0x82e8u);
    g_addsub_rs(c, 0x1d51fu);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_csel(c, 0x20ffe8u);
    g_st64_u(c, 0xb76u);
    g_addsub_is(c, 0x10b3fu);
    if (COND_EQ(c)) { goto L_1165a50; }
L_1165a30:;
    g_addi64(c, 0x82e8u);
    g_addi64(c, 0x8318u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11659c8; }
L_1165a40:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_1165a54;
L_1165a48:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_1165a58;
L_1165a50:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1165a54:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
L_1165a58:;
    g_ldp64_d(c, 0x157fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_1165a78(Cpu *c) {
    FN_ENTER(0x1165a78ull);
L_1165a78:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x182a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1165a9cull; f_18373d0(c);
    g_ld64_u(c, 0x6b7u);
    g_mov64(c, 0x14u);
    if (c->x[23] == 0) { goto L_1165b70; }
    g_addi64(c, 0x16f8u);
    c->x[8] = (uint64_t)(c->x[24] & c->x[23]);
    if (c->x[8] == 0) { goto L_1165acc; }
    g_addsub_rs(c, 0x1de9fu);
    g_mov64(c, 0x296u);
    if (COND_CC(c)) { goto L_1165ad0; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[23]));
    c->x[22] = (uint64_t)(c->x[20] - c->x[9] * c->x[23]);
    goto L_1165ad0;
L_1165acc:;
    c->x[22] = (uint64_t)(c->x[24] & c->x[20]);
L_1165ad0:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bd929u);
    if (c->x[9] == 0) { goto L_1165b70; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_1165b70; }
    if (c->x[8] == 0) { goto L_1165b34; }
L_1165ae8:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1165b18; }
    g_addsub_rs(c, 0x1dd1fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_1165b08; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_1165b08:;
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { goto L_1165b70; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_1165b28; }
L_1165b18:;
    g_addi64(c, 0x102a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1165b24ull; f_18378d0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1165b88; }
L_1165b28:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1165ae8; }
    goto L_1165b70;
L_1165b34:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[24]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[22]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1165b70; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_1165b60; }
    g_addi64(c, 0x102a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1165b5cull; f_18378d0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1165b88; }
L_1165b60:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1165b34; }
    goto L_1165b74;
L_1165b70:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1165b74:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_1165b88:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_1165b74;
}
void f_1165b90(Cpu *c) {
    FN_ENTER(0x1165b90ull);
L_1165b90:;
    g_ld64_u(c, 0x40au);
    g_ld64_u(c, 0x429u);
    g_addi64(c, 0x154bu);
    c->x[12] = (uint64_t)(c->x[11] & c->x[10]);
    if (c->x[12] == 0) { goto L_1165bb8; }
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_1165bbc; }
    c->x[13] = (uint64_t)(udiv64(c->x[9], c->x[10]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[13] * c->x[10]);
    goto L_1165bbc;
L_1165bb8:;
    c->x[9] = (uint64_t)(c->x[11] & c->x[9]);
L_1165bbc:;
    g_ld64_u(c, 0xfu);
    g_ldst_x(c, 0x5ba5eeu);
L_1165bc4:;
    g_mov64(c, 0x1cdu);
    g_ld64_u(c, 0x1aeu);
    g_addsub_rs(c, 0x185dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1165bc4; }
    g_addi64(c, 0x1000eu);
    g_addsub_rs(c, 0x1b9bfu);
    if (COND_EQ(c)) { goto L_1165c08; }
    g_ld64_u(c, 0x5b0u);
    if (c->x[12] == 0) { goto L_1165bfc; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_1165c00; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_1165c00;
L_1165bfc:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_1165c00:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_1165c3c; }
L_1165c08:;
    g_ld64_u(c, 0x30u);
    if (c->x[16] == 0) { goto L_1165c38; }
    g_ld64_u(c, 0x610u);
    if (c->x[12] == 0) { goto L_1165c2c; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_1165c30; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_1165c30;
L_1165c2c:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_1165c30:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_1165c3c; }
L_1165c38:;
    g_ldst_x(c, 0x59a5ffu);
L_1165c3c:;
    g_ld64_u(c, 0x2fu);
    if (c->x[15] == 0) { goto L_1165c74; }
    g_ld64_u(c, 0x5efu);
    if (c->x[12] == 0) { goto L_1165c60; }
    g_addsub_rs(c, 0x1a9ffu);
    if (COND_CC(c)) { goto L_1165c64; }
    c->x[11] = (uint64_t)(udiv64(c->x[15], c->x[10]));
    c->x[15] = (uint64_t)(c->x[15] - c->x[11] * c->x[10]);
    goto L_1165c64;
L_1165c60:;
    c->x[15] = (uint64_t)(c->x[15] & c->x[11]);
L_1165c64:;
    g_addsub_rs(c, 0x1a5ffu);
    if (COND_EQ(c)) { goto L_1165c74; }
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x59bd2du);
L_1165c74:;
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
void f_1165c9c(Cpu *c) {
    FN_ENTER(0x1165c9cull);
L_1165c9c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14ed4u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    g_mov64(c, 0x35u);
    g_addsub_is(c, 0x651fu);
    g_addi64(c, 0x1137u);
    if (COND_GT(c)) { goto L_1165ce0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1165cdcull; f_1993648(c);
    g_ldp64_d(c, 0x14ed4u);
L_1165ce0:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    g_addsub_rs(c, 0x1dd1fu);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x3fffffffffffffffull);
    g_csel(c, 0x9a2e8u);
    g_addsub_rs(c, 0x1a93fu);
    c->x[9] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    g_csel(c, 0x9a517u);
    if (c->x[23] == 0) { goto L_1165d18; }
    if (((c->x[23] >> 63) & 1) != 0) { goto L_1165d8c; }
    c->x[0] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    c->x[30] = 0x1165d14ull; f_19935a8(c);
    goto L_1165d1c;
L_1165d18:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1165d1c:;
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    g_ld16_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[2], 1) & 0x7fffffffffffffffull));
    c->x[22] = (uint64_t)(c->x[0] + (c->x[9] << 1));
    c->x[23] = (uint64_t)(c->x[0] + (c->x[23] << 1));
    g_addsub_is(c, 0x2c5fu);
    c->x[21] = (uint64_t)(c->x[22] - c->x[2]);
    g_ldst_s(c, 0x246c8u);
    if (COND_LT(c)) { goto L_1165d4c; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_1165d4c:;
    g_stp64_d(c, 0x14ed5u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { goto L_1165d74; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_1165d74:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_1165d8c:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1165d9cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1165dc0ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1165dd4ull; f_1993678(c);
    c->x[30] = 0x1165dd8ull; f_1993688(c);
    TAIL_CALL(f_1165dd8(c));
}
void f_1165dd8(Cpu *c) {
    FN_ENTER(0x1165dd8ull);
L_1165dd8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2617688ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1165df4ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1165dfcull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1165e04ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1165e0cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1165e14ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1165e1cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1165e2c(Cpu *c) {
    FN_ENTER(0x1165e2cull);
L_1165e2c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2617000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x688273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1165e5cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1165e6cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1165e88ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1165e98ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1165eb4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1165ec4ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1165ee0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1165ef0ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1165f08ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1165f18ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1165dd8ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1165f48(Cpu *c) {
    FN_ENTER(0x1165f48ull);
L_1165f48:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eee60u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x53u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x1165f74ull; f_1993638(c);
    g_st64_u(c, 0x1293u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1165f84(Cpu *c) {
    FN_ENTER(0x1165f84ull);
L_1165f84:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c9a2c8ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1165facull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_1165fc4(Cpu *c) {
    FN_ENTER(0x1165fc4ull);
L_1165fc4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1165fd4ull; f_19935a8(c);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1165fe4(Cpu *c) {
    FN_ENTER(0x1165fe4ull);
L_1165fe4:;
    return;
}
void f_1165fe8(Cpu *c) {
    FN_ENTER(0x1165fe8ull);
L_1165fe8:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[21] = 0x1c99dd0ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0xb7fffu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x13ffu);
    c->x[30] = 0x116601cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116602cull; f_19935f8(c);
    g_addi64(c, 0x383e0u);
    g_addi64(c, 0x203e1u);
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    c->x[30] = 0x1166040ull; f_1993828(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1166048ull; f_1993608(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d15u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x116605cull; f_1993638(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x1166068u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1166074ull; f_1993608(c);
    c->x[21] = (uint64_t)(0ull | 0ull);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_1166090; }
    g_ld64_u(c, 0x1282u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x116608cull; f_11660b0(c);
    g_mov64(c, 0x15u);
L_1166090:;
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1166098ull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_11660b0(Cpu *c) {
    FN_ENTER(0x11660b0ull);
L_11660b0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    g_mov64(c, 0x55u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x11660e0ull; f_1143d88(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x11660e8ull; f_12d8074(c);
    c->x[20] = 0x1c95a14ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x1166104ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1166114ull; f_19935f8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1166120ull; f_10a9348(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x116612cull; f_1993608(c);
    c->x[0] = (uint32_t)(0x118u);
    c->x[30] = 0x1166134ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x1166148ull; f_1693ef8(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1166154ull; f_1251ce8(c);
    if (c->x[19] == 0) { goto L_1166168; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1166168u);
L_1166168:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1166180(Cpu *c) {
    FN_ENTER(0x1166180ull);
L_1166180:;
    g_addi64(c, 0x1207ffu);
    g_st64_u(c, 0x73fcu);
    g_stp64_d(c, 0x3d7eb6u);
    g_stp64_d(c, 0x417e74u);
    g_stp64_d(c, 0x457fddu);
    g_addi64(c, 0x1103fdu);
    c->x[5] = (uint32_t)(0x584e0000u);
    g_mov64(c, 0x53u);
    g_addi64(c, 0x683e0u);
    c->x[5] = (uint32_t)(((uint32_t)c->x[5] & 0xffff0000u) | 0x584eu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11661b8ull; f_11440d8(c);
    c->x[20] = 0x1c99dd0ull;
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11661d0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11661e0ull; f_19935f8(c);
    g_addi64(c, 0x503e0u);
    g_addi64(c, 0x383e1u);
    g_st64_u(c, 0x2bffu);
    g_stp64_d(c, 0x177fffu);
    c->x[30] = 0x11661f4ull; f_1993828(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x11661fcull; f_1993608(c);
    g_ld64_u(c, 0x37e8u);
    g_ld64_u(c, 0x2d14u);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x503e1u);
    c->x[30] = 0x1166210ull; f_1993638(c);
    g_addi64(c, 0x683e0u);
    g_addi64(c, 0x203e1u);
    rt_blr(c, 20, 0x116621cu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1166228ull; f_1993608(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_11662e4; }
    g_addi64(c, 0x383e0u);
    g_addi64(c, 0x683e1u);
    g_addi64(c, 0x503e2u);
    c->x[30] = 0x116623cull; f_1143d88(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1166244ull; f_12d8074(c);
    c->x[21] = 0x1c95a14ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1166260ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1166270ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x116627cull; f_10a9348(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1166288ull; f_1993608(c);
    c->x[22] = 0x1c9a2f4ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11662a0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11662b0ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x11662c0ull; f_10a8c58(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11662c8ull; f_1993608(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x683e1u);
    g_addi64(c, 0x503e2u);
    c->x[30] = 0x11662d8ull; f_11448ec(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11662e4ull; f_12d815c(c);
L_11662e4:;
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x11662ecull; f_1993608(c);
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x11662f4ull; f_114421c(c);
    g_ldp64_d(c, 0x457fddu);
    g_ld64_u(c, 0x73fcu);
    g_ldp64_d(c, 0x417e74u);
    g_ldp64_d(c, 0x3d7eb6u);
    g_addi64(c, 0x1203ffu);
    return;
}
void f_116630c(Cpu *c) {
    FN_ENTER(0x116630cull);
L_116630c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x28u);
    g_addi64(c, 0x8001u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x1166330ull; f_11b6fdc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1166338ull; f_11b72a4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1166344; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1166350;
L_1166344:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116634cull; f_11b724c(c);
    c->x[19] = (uint32_t)(0u | 0x1u);
L_1166350:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1166358ull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_116636c(Cpu *c) {
    FN_ENTER(0x116636cull);
L_116636c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x28u);
    g_addi64(c, 0x8001u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x116638cull; f_11b6fdc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1166394ull; f_11b72a4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11663ac; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11663a0ull; f_11b745c(c);
    c->x[30] = 0x11663a4ull; f_11663c0(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11663acull; f_11b71ec(c);
L_11663ac:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11663b4ull; f_1993608(c);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_11663c0(Cpu *c) {
    FN_ENTER(0x11663c0ull);
L_11663c0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ldp64_d(c, 0x102b4u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_116640c; }
L_11663dc:;
    g_ld64_u(c, 0x293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11663e8ull; f_11b72f8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11663f8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11663f4ull; f_11b745c(c);
    c->x[30] = 0x11663f8ull; f_11663c0(c);
L_11663f8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1166400ull; f_11b71ec(c);
    g_addi64(c, 0x8294u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11663dc; }
L_116640c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_116641c(Cpu *c) {
    FN_ENTER(0x116641cull);
L_116641c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0x108u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x117u);
    c->x[30] = 0x1166450ull; f_19935a8(c);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x82c1u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1166460ull; f_1993638(c);
    g_ld64_u(c, 0x12c5u);
    c->x[4] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x116647cull; f_1161898(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2f8u);
    c->x[30] = 0x1166488ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eee68u);
    g_st64_u(c, 0x6e0u);
    g_stp64_d(c, 0x5031fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11664a8ull; f_1993608(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11664c0(Cpu *c) {
    FN_ENTER(0x11664c0ull);
L_11664c0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_11664c8(Cpu *c) {
    FN_ENTER(0x11664c8ull);
L_11664c8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_11664d0(Cpu *c) {
    FN_ENTER(0x11664d0ull);
L_11664d0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_11664d8(Cpu *c) {
    FN_ENTER(0x11664d8ull);
L_11664d8:;
    g_ld64_r(c, 8, 0x25eee60u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84c08u);
    TAIL_CALL(f_1993608(c));
}
void f_11664ec(Cpu *c) {
    FN_ENTER(0x11664ecull);
L_11664ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eee60u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x84c08u);
    c->x[30] = 0x1166510ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1166520(Cpu *c) {
    FN_ENTER(0x1166520ull);
L_1166520:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1166534ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1166544(Cpu *c) {
    FN_ENTER(0x1166544ull);
L_1166544:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1166558; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_1166558:;
    return;
}
void f_116655c(Cpu *c) {
    FN_ENTER(0x116655cull);
L_116655c:;
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x73929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_1166578(Cpu *c) {
    FN_ENTER(0x1166578ull);
L_1166578:;
    TAIL_CALL(f_19935d8(c));
}
void f_116657c(Cpu *c) {
    FN_ENTER(0x116657cull);
L_116657c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2617730ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1166598ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11665a0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11665a8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11665b0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11665b8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11665c0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11665d0(Cpu *c) {
    FN_ENTER(0x11665d0ull);
L_11665d0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2617000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x730273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1166604ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1166614ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1166630ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1166640ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x116665cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116666cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1166688ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1166698ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11666b0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11666c0ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x116657cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x11666e4ull; f_100019c(c);
    c->x[19] = 0x1c9a31cull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11666fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x116670cull; f_19935f8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1166714ull; f_1032cb4(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1166720ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25eee78u);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0x117fddu);
    g_st64_u(c, 0x113u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1166740(Cpu *c) {
    FN_ENTER(0x1166740ull);
L_1166740:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    c->x[0] = (uint32_t)(0x98u);
    c->x[30] = 0x1166768ull; f_19935a8(c);
    c->x[19] = 0x1c8dc60ull;
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x157fffu);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x27ffu);
    c->x[30] = 0x1166784ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1166794ull; f_19935f8(c);
    g_ld64_r(c, 20, 0x25eee80u);
    g_ld64_u(c, 0x295u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x23ffu);
    g_stp64_d(c, 0xd7fffu);
    c->x[30] = 0x11667b0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x303e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x11667c0ull; f_19935f8(c);
    c->x[22] = 0x1c8c1a0ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11667d8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11667e8ull; f_19935f8(c);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x37fffu);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x11667f8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1166808ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25eee88u);
    g_addi64(c, 0x382f9u);
    g_mov64(c, 0x2f8u);
    c->x[2] = (uint32_t)(0x48u);
    g_addi64(c, 0x502fau);
    g_stp64_d(c, 0x75fffu);
    g_addi64(c, 0x682fbu);
    g_addi64(c, 0x1011cu);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2fcu);
    g_ldst_s(c, 0x10cf1fu);
    hle_memset(c);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x300u);
    g_st32_u(c, 0xaffu);
    c->x[30] = 0x1166850ull; f_1993828(c);
    c->x[8] = (uint32_t)(0x672c0000u);
    c->x[9] = (uint32_t)(0x54370000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xfaf1u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xd46cu);
    g_addi64(c, 0x303e1u);
    g_st64_u(c, 0x1af5u);
    g_mov64(c, 0x320u);
    g_stp32_d(c, 0x155d28u);
    c->x[30] = 0x1166874ull; f_1993828(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x1166880ull; f_1993828(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x116688cull; f_1993828(c);
    g_stp64_d(c, 0x235fffu);
    c->x[8] = (uint64_t)(0x25ed000ull);
    g_st64_u(c, 0x42ffu);
    g_ld64_u(c, 0x23508u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x117u);
    c->x[30] = 0x11668a8ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x11668b0ull; f_1993608(c);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x11668b8ull; f_1993608(c);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x11668c0ull; f_1993608(c);
    c->x[21] = (uint32_t)(0x98u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11668ccull; f_19935a8(c);
    c->x[24] = 0x1c9a334ull;
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x157fffu);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x27ffu);
    c->x[30] = 0x11668e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x11668f8ull; f_19935f8(c);
    g_ld64_u(c, 0x294u);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x23ffu);
    g_stp64_d(c, 0xd7fffu);
    c->x[30] = 0x116690cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x303e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x116691cull; f_19935f8(c);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x97fffu);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x116692cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x116693cull; f_19935f8(c);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x37fffu);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x116694cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x116695cull; f_19935f8(c);
    g_addi64(c, 0x382f8u);
    c->x[27] = (uint32_t)(0x48u);
    g_mov64(c, 0x2f6u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2fcu);
    g_mov64(c, 0x362u);
    g_addi64(c, 0x502f9u);
    g_addi64(c, 0x682fau);
    g_stp64_d(c, 0x75fffu);
    g_ldst_s(c, 0x10cedfu);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x2c0u);
    g_st32_u(c, 0xae8u);
    c->x[30] = 0x11669a0ull; f_1993828(c);
    c->x[8] = (uint32_t)(0xc79d0000u);
    c->x[9] = (uint32_t)(0x93590000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x70c7u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xb172u);
    g_addi64(c, 0x303e1u);
    g_st64_u(c, 0x1af4u);
    g_mov64(c, 0x300u);
    g_stp32_d(c, 0x155d28u);
    c->x[30] = 0x11669c4ull; f_1993828(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x11669d0ull; f_1993828(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x11669dcull; f_1993828(c);
    g_stp64_d(c, 0x235fffu);
    c->x[25] = (uint64_t)(0x25ed000ull);
    g_st64_u(c, 0x42ffu);
    g_ld64_u(c, 0x54339u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x337u);
    c->x[30] = 0x11669f8ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1166a00ull; f_1993608(c);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x1166a08ull; f_1993608(c);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x1166a10ull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1166a18ull; f_19935a8(c);
    c->x[22] = 0x1c9a364ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x157fffu);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x27ffu);
    c->x[30] = 0x1166a34ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1166a44ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25eee90u);
    g_ld64_u(c, 0x115u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x23ffu);
    g_stp64_d(c, 0xd7fffu);
    c->x[30] = 0x1166a60ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x303e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1166a70ull; f_19935f8(c);
    c->x[19] = 0x1c9a380ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1166a88ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1166a98ull; f_19935f8(c);
    c->x[19] = 0x1c9a3c0ull;
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1166ab0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1166ac0ull; f_19935f8(c);
    g_addi64(c, 0x38296u);
    g_mov64(c, 0x293u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x362u);
    g_st64_u(c, 0x29cu);
    g_addi64(c, 0x50297u);
    g_addi64(c, 0x68298u);
    g_stp64_d(c, 0x753ffu);
    g_ldst_s(c, 0x10ce7fu);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xa88u);
    c->x[30] = 0x1166b00ull; f_1993828(c);
    c->x[8] = (uint32_t)(0x64180000u);
    c->x[9] = (uint32_t)(0x8fb40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2134u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x6d51u);
    g_addi64(c, 0x303e1u);
    g_st64_u(c, 0x1a95u);
    g_mov64(c, 0x2c0u);
    g_stp32_d(c, 0x155128u);
    c->x[30] = 0x1166b24ull; f_1993828(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1166b30ull; f_1993828(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1166b3cull; f_1993828(c);
    g_stp64_d(c, 0x2353ffu);
    c->x[21] = (uint64_t)(0x25ed000ull);
    g_st64_u(c, 0x429fu);
    g_ld64_u(c, 0x512b5u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x2b4u);
    c->x[30] = 0x1166b58ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1166b60ull; f_1993608(c);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x1166b68ull; f_1993608(c);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x1166b70ull; f_1993608(c);
    c->x[19] = (uint64_t)(0x25ee000ull);
    c->x[8] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x74e73u);
    g_ld64_u(c, 0x23508u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x329u);
    g_stp64_d(c, 0x157fffu);
    c->x[20] = (uint64_t)(0x1c94000ull);
    g_stp64_d(c, 0x14d28u);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x98c294u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xa68u);
    g_st64_u(c, 0x27ffu);
    c->x[30] = 0x1166bacull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1166bbcull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25eeea0u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x483e0u);
    g_ld64_u(c, 0x103u);
    g_ld64_u(c, 0x75421u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1166bdcull; f_1166c10(c);
    g_ld64_r(c, 8, 0x25ed460u);
    g_st64_u(c, 0x100u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x1166bf0ull; f_1993608(c);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_1166c10(Cpu *c) {
    FN_ENTER(0x1166c10ull);
L_1166c10:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    c->x[26] = (uint64_t)(0x9ddf000000000000ull);
    c->x[26] = (uint64_t)((c->x[26] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x56u);
    c->x[28] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x3e0u);
    c->x[26] = (uint64_t)((c->x[26] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[27] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x10119u);
    g_stp64_d(c, 0x37c61u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    c->x[26] = (uint64_t)((c->x[26] & 0xffffffffffff0000ull) | 0x2d69ull);
    g_st32_u(c, 0x3be8u);
    g_stp64_d(c, 0xb7fffu);
    g_stp64_d(c, 0x77fffu);
    goto L_1166c78;
L_1166c74:;
    g_ld64_u(c, 0x13fbu);
L_1166c78:;
    g_ldst_x(c, 0x5be2d5u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[26]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[26]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[20] = (uint64_t)(0ull + c->x[8] * c->x[26]);
    if (c->x[27] == 0) { goto L_1166d3c; }
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_1166ccc; }
    g_addsub_rs(c, 0x1ee9fu);
    g_mov64(c, 0x293u);
    if (COND_CC(c)) { goto L_1166cd0; }
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[19] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
    goto L_1166cd0;
L_1166ccc:;
    c->x[19] = (uint64_t)(c->x[20] & c->x[9]);
L_1166cd0:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bcd08u);
    if (c->x[8] == 0) { goto L_1166d3c; }
    if (c->x[10] == 0) { goto L_1166d14; }
L_1166ce0:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1166d3c; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CC(c)) { goto L_1166cfc; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[27]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[27]);
L_1166cfc:;
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { goto L_1166d3c; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1166ce0; }
    goto L_1166e50;
L_1166d14:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1166d3c; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { goto L_1166d3c; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1166d14; }
    goto L_1166e50;
L_1166d3c:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1166d44ull; f_19935a8(c);
    g_addi64(c, 0x1388u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x1cbe1u);
    g_mov64(c, 0x17u);
    g_st64_u(c, 0xaf5u);
    g_stp64_d(c, 0x15e9fu);
    if (c->x[27] == 0) { goto L_1166d70; }
    fp_fromint_s(c, 2, c->x[27], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1166de0; }
L_1166d70:;
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f7fu);
    if (COND_CC(c)) { goto L_1166d8c; }
    g_addi64(c, 0x1769u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[27])));
    g_csel(c, 0x20ffe9u);
    goto L_1166d90;
L_1166d8c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1166d90:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1166db0ull; f_1167b5c(c);
    g_ld64_u(c, 0x13fbu);
    g_addi64(c, 0x1768u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[27]);
    if (c->x[9] == 0) { goto L_1166dd0; }
    g_addsub_rs(c, 0x1ee9fu);
    if (COND_CS(c)) { goto L_1166dd8; }
    g_mov64(c, 0x293u);
    goto L_1166de0;
L_1166dd0:;
    c->x[19] = (uint64_t)(c->x[8] & c->x[20]);
    goto L_1166de0;
L_1166dd8:;
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[19] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
L_1166de0:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bcd09u);
    if (c->x[9] == 0) { goto L_1166dfc; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    goto L_1166e44;
L_1166dfc:;
    g_ld64_u(c, 0x17e9u);
    g_st64_u(c, 0x17f7u);
    g_st64_u(c, 0x2e9u);
    g_ldst_x(c, 0x59cd19u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1166e44; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_1166e38; }
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CC(c)) { goto L_1166e3c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[27]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[27]);
    goto L_1166e3c;
L_1166e38:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1166e3c:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x59a137u);
L_1166e44:;
    g_ld64_u(c, 0x1be8u);
    g_addi64(c, 0x111cu);
    g_st64_u(c, 0x1bfcu);
L_1166e50:;
    g_addi64(c, 0x1318u);
    g_addsub_is(c, 0x6f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1166c74; }
    g_ldp64_d(c, 0x17c20u);
    g_ld64_u(c, 0xbe3u);
    g_addi64(c, 0x183e2u);
    c->x[30] = 0x1166e6cull; f_1167898(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1166e88; }
L_1166e78:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x1166e80ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1166e78; }
L_1166e88:;
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xfffu);
    if (c->x[0] == 0) { goto L_1166e98; }
    c->x[30] = 0x1166e98ull; f_19935d8(c);
L_1166e98:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_1166ebc(Cpu *c) {
    FN_ENTER(0x1166ebcull);
L_1166ebc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25ed450u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1166ee4ull; f_13cee14(c);
    g_ld64_r(c, 8, 0x25eeeb0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1166efcull; f_13cf01c(c);
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x1166f04ull; f_102f49c(c);
    g_ld64_r(c, 8, 0x25ed460u);
    g_ld64_u(c, 0x115u);
    g_ld64_r(c, 8, 0x25ed468u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x23821u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1166f30ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ed478u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1166f5cu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1166f68ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25eee78u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1166f84ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1166fb0u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1166fbcull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1166fc8ull; f_13cf080(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1166fdc(Cpu *c) {
    FN_ENTER(0x1166fdcull);
L_1166fdc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ed460u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8d29u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x1167008u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x23821u);
    rt_blr(c, 8, 0x1167020u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x1900u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_116703c(Cpu *c) {
    FN_ENTER(0x116703cull);
L_116703c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25ed460u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x54u);
    rt_blr(c, 8, 0x1167078u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x23821u);
    rt_blr(c, 8, 0x1167090u);
    g_ld64_r(c, 9, 0x25eda20u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1167160; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1516u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11670c0ull; f_13ea874(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x11670d4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x11670e0u);
    g_ld64_r(c, 8, 0x25eee78u);
    g_ld64_u(c, 0x114u);
    g_ld64_r(c, 8, 0x25eaf90u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x7c129u);
    g_ld64_u(c, 0x129u);
    g_ld64_r(c, 1, 0x25eab60u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_rs(c, 0x1a41fu);
    g_csel(c, 0x20ffe9u);
    g_addi64(c, 0x83e0u);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[30] = 0x1167128ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63f5u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1167154u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1167160ull; f_111e1ac(c);
L_1167160:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1167178(Cpu *c) {
    FN_ENTER(0x1167178ull);
L_1167178:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x116u);
    c->x[30] = 0x116719cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed460u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x11671bcu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x23821u);
    rt_blr(c, 8, 0x11671d4u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0x903u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11671f4ull; f_1225ad4(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2d3u);
    c->x[30] = 0x1167200ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x5527fu);
    g_st64_u(c, 0x6d4u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_1167240; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_1167240; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_1167240:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1167248ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1167250ull; f_19936e8(c);
    g_ld64_u(c, 0x660u);
    g_stp64_d(c, 0x14e93u);
    if (c->x[0] == 0) { goto L_1167260; }
    c->x[30] = 0x1167260ull; f_19936f8(c);
L_1167260:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1993698(c));
}
void f_1167274(Cpu *c) {
    FN_ENTER(0x1167274ull);
L_1167274:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_116727c(Cpu *c) {
    FN_ENTER(0x116727cull);
L_116727c:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[25] = 0x2617830ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[25]));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_11673f4; }
    c->x[20] = 0x2617830ull;
    g_mov64(c, 0x280u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x11672c4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_11673f4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11672d0ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25ed460u);
    c->x[24] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x117u);
    g_ld64_u(c, 0x74f18u);
    c->x[27] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x31cu);
    g_ld64_u(c, 0x23b7bu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x1167300ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ed478u);
    g_st64_u(c, 0xffcu);
    g_addi64(c, 0x1011au);
    g_st64_u(c, 0x7fau);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x116732cu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1167338ull; f_111e1ac(c);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x1296u);
    c->x[30] = 0x1167344ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25ed460u);
    g_ld64_u(c, 0x117u);
    g_ld64_u(c, 0x71cu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x1167364ull; f_111e194(c);
    g_st64_u(c, 0x7fau);
    g_st64_u(c, 0xffcu);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x1167384u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1167390ull; f_111e1ac(c);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x1696u);
    c->x[30] = 0x116739cull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25ed460u);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0xb17u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x11673bcull; f_111e194(c);
    g_st64_u(c, 0x7fau);
    g_st64_u(c, 0xff7u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x11673dcu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11673e8ull; f_111e1ac(c);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x1a95u);
    c->x[30] = 0x11673f4ull; f_19937b8(c);
L_11673f4:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[19] & 0xffffffffull));
    g_addsub_is(c, 0x4a7fu);
    g_csel(c, 0xc23e8u);
    g_ldp64_d(c, 0x1d7fddu);
    c->x[8] = (uint64_t)(c->x[25] + (c->x[8] << 3));
    g_ldp64_d(c, 0x197e74u);
    g_ld64_u(c, 0x1100u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1167428(Cpu *c) {
    FN_ENTER(0x1167428ull);
L_1167428:;
    g_ld64_r(c, 9, 0x25eee98u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_is(c, 0x481fu);
    g_csel(c, 0xc23e8u);
    g_ldst_x(c, 0x5ba120u);
    return;
}
void f_1167444(Cpu *c) {
    FN_ENTER(0x1167444ull);
L_1167444:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ed460u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8d29u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x1167470u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x23821u);
    rt_blr(c, 8, 0x1167488u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_ldp64_d(c, 0x57fddu);
    g_ld32_u(c, 0x900u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11674a4(Cpu *c) {
    FN_ENTER(0x11674a4ull);
L_11674a4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x2617830ull;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x82a0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_11674f8; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x11674d0u); }
    if ((uint32_t)c->x[0] == 0) { goto L_11674f8; }
    g_ld64_r(c, 8, 0x25ed460u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x73d29u);
    g_ld64_u(c, 0x129u);
    g_addi64(c, 0x82a0u);
    g_stp64_d(c, 0x55528u);
    c->x[30] = 0x11674f8ull; f_19937b8(c);
L_11674f8:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1167500ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x102a2u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0x2a9fu);
    g_stp64_d(c, 0x753ffu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x1167520ull; f_102e8dc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1167534(Cpu *c) {
    FN_ENTER(0x1167534ull);
L_1167534:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ed460u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8d29u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x1167560u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x23821u);
    rt_blr(c, 8, 0x1167578u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[9] = (uint64_t)(0x25ed000ull);
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x51129u);
    c->x[10] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x2354au);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x14au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x82148u);
    g_ld32_u(c, 0x900u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11675b4(Cpu *c) {
    FN_ENTER(0x11675b4ull);
L_11675b4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0x23129u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x121u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x40u);
    rt_blr(c, 8, 0x11675e0u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x23821u);
    rt_blr(c, 8, 0x11675f8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x908u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x4500u);
    g_ld64_u(c, 0x9929u);
    g_ld64_u(c, 0x129u);
    g_addsub_is(c, 0xc1fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[19]); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_1167648; }
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_EQ(c)) { goto L_1167644; }
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x4900u);
    g_ld64_u(c, 0x9529u);
    g_addsub_is(c, 0xc1fu);
    g_ld64_u(c, 0x129u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[19]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1167648; }
L_1167644:;
    g_ld64_u(c, 0x4100u);
L_1167648:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1167654(Cpu *c) {
    FN_ENTER(0x1167654ull);
L_1167654:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x74e94u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x382a1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1167688u);
    g_st64_u(c, 0x42a0u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x50d028u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_11676a0; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_11676a4;
L_11676a0:;
    g_ld64_u(c, 0x2ea8u);
L_11676a4:;
    if (c->x[8] == 0) { goto L_11676bc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11676b8u);
    g_st64_u(c, 0x46a0u);
L_11676bc:;
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x68d028u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_11676d0; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_11676d4;
L_11676d0:;
    g_ld64_u(c, 0x3aa8u);
L_11676d4:;
    if (c->x[8] == 0) { goto L_11676ec; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11676e8u);
    g_st64_u(c, 0x4aa0u);
L_11676ec:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x695u);
    g_addi64(c, 0x382a1u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1167704u);
    g_st64_u(c, 0x42a0u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x50d028u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_116771c; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_1167720;
L_116771c:;
    g_ld64_u(c, 0x2ea8u);
L_1167720:;
    if (c->x[8] == 0) { goto L_1167738; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1167734u);
    g_st64_u(c, 0x46a0u);
L_1167738:;
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x68d028u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_116774c; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_1167750;
L_116774c:;
    g_ld64_u(c, 0x3aa8u);
L_1167750:;
    if (c->x[8] == 0) { goto L_1167768; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1167764u);
    g_st64_u(c, 0x4aa0u);
L_1167768:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xa94u);
    g_addi64(c, 0x38281u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1167780u);
    g_st64_u(c, 0x4280u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x50d028u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1167798; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_116779c;
L_1167798:;
    g_ld64_u(c, 0x2e88u);
L_116779c:;
    if (c->x[8] == 0) { goto L_11677b4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11677b0u);
    g_st64_u(c, 0x4680u);
L_11677b4:;
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x68d028u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_11677c8; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_11677cc;
L_11677c8:;
    g_ld64_u(c, 0x3a88u);
L_11677cc:;
    if (c->x[8] == 0) { goto L_11677e4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11677e0u);
    g_st64_u(c, 0x4a80u);
L_11677e4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_11677f4(Cpu *c) {
    FN_ENTER(0x11677f4ull);
L_11677f4:;
    g_ld32_u(c, 0x2800u);
    return;
}
void f_11677fc(Cpu *c) {
    FN_ENTER(0x11677fcull);
L_11677fc:;
    g_ld32_u(c, 0x2c00u);
    return;
}
void f_1167804(Cpu *c) {
    FN_ENTER(0x1167804ull);
L_1167804:;
    g_addi64(c, 0x10001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_1167810(Cpu *c) {
    FN_ENTER(0x1167810ull);
L_1167810:;
    g_addi64(c, 0x10001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_116781c(Cpu *c) {
    FN_ENTER(0x116781cull);
L_116781c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1167830ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1167840(Cpu *c) {
    FN_ENTER(0x1167840ull);
L_1167840:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25eeeb8u);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_116788c; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1167864ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eeec0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25eeea0u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2009u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x100u);
L_116788c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1167898(Cpu *c) {
    FN_ENTER(0x1167898ull);
L_1167898:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_stp64_d(c, 0x17fe1u);
    g_stp64_d(c, 0x77fffu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0xbffu);
    g_st32_u(c, 0x2be8u);
    g_ld64_u(c, 0x857u);
    if (c->x[23] == 0) { goto L_1167af4; }
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x10118u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_11678f4:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xae1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1167908u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1167aec; }
    g_ld64_u(c, 0xaf3u);
    c->x[9] = (uint64_t)(ROR64(c->x[19], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[25]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[27] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    g_ld64_u(c, 0xbfau);
    if (c->x[26] == 0) { goto L_11679d4; }
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_1167964; }
    g_addsub_rs(c, 0x1eb7fu);
    g_mov64(c, 0x37cu);
    if (COND_CC(c)) { goto L_1167968; }
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
    goto L_1167968;
L_1167964:;
    c->x[28] = (uint64_t)(c->x[27] & c->x[9]);
L_1167968:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf108u);
    if (c->x[8] == 0) { goto L_11679d4; }
    if (c->x[10] == 0) { goto L_11679ac; }
L_1167978:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_11679d4; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_CC(c)) { goto L_1167994; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[26]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[26]);
L_1167994:;
    g_addsub_rs(c, 0x1f13fu);
    if (COND_NE(c)) { goto L_11679d4; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1167978; }
    goto L_1167aec;
L_11679ac:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_11679d4; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { goto L_11679d4; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11679ac; }
    goto L_1167aec;
L_11679d4:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x11679dcull; f_19935a8(c);
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x14be1u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x35a7bu);
    g_st64_u(c, 0x2dfu);
    if (c->x[26] == 0) { goto L_1167a0c; }
    fp_fromint_s(c, 2, c->x[26], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1167a7c; }
L_1167a0c:;
    c->x[8] = (uint64_t)(ROR64(c->x[26], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f5fu);
    if (COND_CC(c)) { goto L_1167a28; }
    g_addi64(c, 0x1749u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[26])));
    g_csel(c, 0x20ffe9u);
    goto L_1167a2c;
L_1167a28:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1167a2c:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1167a4cull; f_1167b5c(c);
    g_ld64_u(c, 0xbfau);
    g_addi64(c, 0x1748u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[26]);
    if (c->x[9] == 0) { goto L_1167a6c; }
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_CS(c)) { goto L_1167a74; }
    g_mov64(c, 0x37cu);
    goto L_1167a7c;
L_1167a6c:;
    c->x[28] = (uint64_t)(c->x[8] & c->x[27]);
    goto L_1167a7c;
L_1167a74:;
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
L_1167a7c:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf109u);
    if (c->x[9] == 0) { goto L_1167a98; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x136u);
    goto L_1167ae0;
L_1167a98:;
    g_ld64_u(c, 0xfe9u);
    g_st64_u(c, 0xff6u);
    g_st64_u(c, 0x2c9u);
    g_ldst_x(c, 0x59f118u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1167ae0; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_1167ad4; }
    g_addsub_rs(c, 0x1e91fu);
    if (COND_CC(c)) { goto L_1167ad8; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[26]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[26]);
    goto L_1167ad8;
L_1167ad4:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1167ad8:;
    g_ld64_u(c, 0x7e9u);
    g_ldst_x(c, 0x59a136u);
L_1167ae0:;
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x13e8u);
L_1167aec:;
    g_ld64_u(c, 0x2f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_11678f4; }
L_1167af4:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1167afcull; f_19935a8(c);
    g_ld64_u(c, 0x3e2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1167b10ull; f_1167ef0(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1167b28; }
L_1167b18:;
    g_ld64_u(c, 0x13u);
    c->x[30] = 0x1167b20ull; f_19935d8(c);
    g_mov64(c, 0x260u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_1167b18; }
L_1167b28:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_1167b38; }
    c->x[30] = 0x1167b38ull; f_19935d8(c);
L_1167b38:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1167b5c(Cpu *c) {
    FN_ENTER(0x1167b5cull);
L_1167b5c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_1167b98; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_1167b94; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1167b8cull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_1167b98;
L_1167b94:;
    g_mov64(c, 0x34u);
L_1167b98:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_1167bb0; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1167c1c;
L_1167bb0:;
    if (COND_CS(c)) { goto L_1167c2c; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1167bcc; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_1167bd0;
L_1167bcc:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1167bd0:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_1167c04; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1167c08;
L_1167c04:;
    c->x[30] = 0x1167c08ull; f_1993728(c);
L_1167c08:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1167c2c; }
    g_mov64(c, 0x260u);
L_1167c1c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1167c3c(c));
L_1167c2c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1167c3c(Cpu *c) {
    FN_ENTER(0x1167c3cull);
L_1167c3c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_1167c98; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_1167ea4; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1167c68ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1167c7c; }
    c->x[30] = 0x1167c7cull; f_19935d8(c);
L_1167c7c:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_1167cb0; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_1167cf4;
L_1167c98:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1167ca8; }
    c->x[30] = 0x1167ca8ull; f_19935d8(c);
L_1167ca8:;
    g_st64_u(c, 0x67fu);
    goto L_1167e94;
L_1167cb0:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_1167cb8:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1167cb8; }
L_1167cf4:;
    if (c->x[9] == 0) { goto L_1167d14; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_1167d00:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1167d00; }
L_1167d14:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_1167e94; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_1167d40; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_1167d44; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_1167d44;
L_1167d40:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_1167d44:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_1167e94; }
    g_mov64(c, 0x14du);
L_1167d58:;
    if (c->x[9] == 0) { goto L_1167df4; }
    g_mov64(c, 0x14cu);
L_1167d60:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_1167d68:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_1167d7c; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_1167d7c:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_1167de4; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_1167e7c; }
L_1167d98:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1167db4; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1167d98; }
L_1167db4:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1167d68; }
    goto L_1167e94;
L_1167de4:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1167d60; }
    goto L_1167e94;
L_1167df4:;
    g_mov64(c, 0x1ecu);
L_1167df8:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_1167e68; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1167e7c; }
    g_mov64(c, 0x190u);
L_1167e1c:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1167e38; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1167e1c; }
L_1167e38:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1167df8; }
    goto L_1167e94;
L_1167e68:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1167df4; }
    goto L_1167e94;
L_1167e7c:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1167d58; }
L_1167e94:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_1167ea4:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1167eb4ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1167ed8ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1167eecull; f_1993678(c);
    c->x[30] = 0x1167ef0ull; f_1993688(c);
    TAIL_CALL(f_1167ef0(c));
}
void f_1167ef0(Cpu *c) {
    FN_ENTER(0x1167ef0ull);
L_1167ef0:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x25eeec8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    g_st64_u(c, 0xa62u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x76u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1167f30ull; f_1993638(c);
    g_ld64_r(c, 8, 0x25eeed0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x274u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_ldst_s(c, 0x30ce9fu);
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0x18cebfu);
    g_stp64_d(c, 0xb53ffu);
    g_st64_u(c, 0x129fu);
    g_stp64_d(c, 0x353ffu);
    g_st32_u(c, 0x3a88u);
    g_ld64_u(c, 0xad8u);
    if (c->x[24] == 0) { goto L_1168014; }
    c->x[22] = (uint64_t)(0x25ed000ull);
    c->x[8] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x23ad6u);
    g_ld64_u(c, 0x23d08u);
    g_addi64(c, 0x10119u);
L_1167f80:;
    g_ld64_u(c, 0xb00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x509u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1167f94u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1167fa0ull; f_116897c(c);
    g_ld64_u(c, 0xb17u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1167fb0ull; f_1168038(c);
    g_st64_u(c, 0x17u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1167fbcull; f_19935a8(c);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x1167fc8ull; f_111e194(c);
    g_st64_u(c, 0x2f9u);
    g_ld64_u(c, 0xb08u);
    g_st64_u(c, 0xae8u);
    g_st64_u(c, 0x17f7u);
    g_ldp64_d(c, 0xf4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_1167ff8; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x1e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x1e68u);
    goto L_1168004;
L_1167ff8:;
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1168004ull; f_1033a98(c);
L_1168004:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116800cull; f_1993608(c);
    g_ld64_u(c, 0x318u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_1167f80; }
L_1168014:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x116801cull; f_111e238(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1168038(Cpu *c) {
    FN_ENTER(0x1168038ull);
L_1168038:;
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
    c->x[30] = 0x1168084ull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_11681d0; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_11680b4; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_11680b8; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_11680b8;
L_11680b4:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_11680b8:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_11681d0; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_11681d0; }
    if (c->x[8] == 0) { goto L_1168158; }
L_11680d0:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_11680e4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_11680e4:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_11681d0; }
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
    if (COND_NE(c)) { goto L_116814c; }
    if (c->x[2] == 0) { goto L_11682f8; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1168148ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_11682f8; }
L_116814c:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_11680d0; }
    goto L_11681d0;
L_1168158:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_11681d0; }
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
    if (COND_NE(c)) { goto L_11681c8; }
    if (c->x[2] == 0) { goto L_11682f8; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x11681c4ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_11682f8; }
L_11681c8:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1168158; }
L_11681d0:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11681d8ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11681e8ull; f_1993638(c);
    g_st64_u(c, 0x169fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_1168214; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1168284; }
L_1168214:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_1168230; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_1168234;
L_1168230:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1168234:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1168254ull; f_1168b5c(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_1168274; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_116827c; }
    g_mov64(c, 0x2b8u);
    goto L_1168284;
L_1168274:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_1168284;
L_116827c:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_1168284:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_11682a0; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_11682ec;
L_11682a0:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_11682ec; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_11682e0; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_11682e4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_11682e4;
L_11682e0:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_11682e4:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_11682ec:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_11682f8:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1168318(Cpu *c) {
    FN_ENTER(0x1168318ull);
L_1168318:;
    g_addi64(c, 0x18001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_1168324(Cpu *c) {
    FN_ENTER(0x1168324ull);
L_1168324:;
    g_addi64(c, 0x30000u);
    return;
}
void f_116832c(Cpu *c) {
    FN_ENTER(0x116832cull);
L_116832c:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_1168334(Cpu *c) {
    FN_ENTER(0x1168334ull);
L_1168334:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1168354ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x116836cu);
    g_ld64_r(c, 1, 0x25ed470u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1168380ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ed478u);
    g_st64_u(c, 0xab3u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x10108u);
    g_ldp64_d(c, 0x57e74u);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_11683a8(Cpu *c) {
    FN_ENTER(0x11683a8ull);
L_11683a8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3100u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x23821u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11683e8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x7e2u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x10101u);
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1168410(Cpu *c) {
    FN_ENTER(0x1168410ull);
L_1168410:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c8c1a0ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1168438ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_1168450(Cpu *c) {
    FN_ENTER(0x1168450ull);
L_1168450:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d67fu);
    if (COND_EQ(c)) { goto L_116858c; }
    if (c->x[21] == 0) { goto L_1168584; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x76c42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1168490ull; f_1993708(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1168584; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x77042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11684b4ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1168590; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1168584; }
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x18d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x600au);
    g_ld64_u(c, 0x100bu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_1168584; }
    if (c->x[2] == 0) { goto L_116852c; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1168528ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1168584; }
L_116852c:;
    g_ldp64_d(c, 0xd4d28u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_ldp64_d(c, 0xd518au);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_1168584; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_116856c; }
L_116854c:;
    g_ld64_u(c, 0x10bu);
    g_ld64_u(c, 0x14cu);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_1168584; }
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x814au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_116854c; }
L_116856c:;
    g_addi64(c, 0x48260u);
    g_addi64(c, 0x48281u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1168fc0(c));
L_1168584:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1168590;
L_116858c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1168590:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_11685a0(Cpu *c) {
    FN_ENTER(0x11685a0ull);
L_11685a0:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x1268u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    g_addi64(c, 0x18260u);
    c->x[20] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[30] = 0x11685d0ull; f_13a055c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ldp64_d(c, 0xd4d17u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_1168664; }
    c->x[20] = (uint64_t)(0x25ed000ull);
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    g_ld64_u(c, 0x23a94u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_1168604:;
    g_ldst_s(c, 0x85ef5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x116861cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld64_u(c, 0x908u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffff8ull);
    g_addi64(c, 0x8108u);
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[9]);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[9]);
    c->x[8] = (uint64_t)(c->x[9] ^ (c->x[8] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 47) & 0x1ffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[8]);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[8] * (uint32_t)c->x[25]);
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1168604; }
    goto L_1168668;
L_1168664:;
    c->x[24] = (uint32_t)(0u | 0u);
L_1168668:;
    c->x[0] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_1168684(Cpu *c) {
    FN_ENTER(0x1168684ull);
L_1168684:;
    g_ldp64_d(c, 0xd0128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    return;
}
void f_1168694(Cpu *c) {
    FN_ENTER(0x1168694ull);
L_1168694:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x30de68u);
    g_ld64_u(c, 0x669u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d13fu);
    if (COND_HI(c)) { goto L_11686cc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11686c8ull; f_19936b8(c);
    g_ld64_u(c, 0x268u);
L_11686cc:;
    g_ldst_x(c, 0x5bd100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11686dc(Cpu *c) {
    FN_ENTER(0x11686dcull);
L_11686dc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0xd5116u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_1168730; }
    c->x[21] = (uint32_t)(0u | 0u);
L_1168704:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_ld64_u(c, 0x2c1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1168718u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1168734; }
    g_ld64_u(c, 0x1e88u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1168704; }
L_1168730:;
    c->x[21] = (uint32_t)(0u | 0u);
L_1168734:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1168748(Cpu *c) {
    FN_ENTER(0x1168748ull);
L_1168748:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x48000u);
    c->x[30] = 0x1168758ull; f_116909c(c);
    if (c->x[0] == 0) { goto L_1168760; }
    g_ld64_u(c, 0x1400u);
L_1168760:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1168768(Cpu *c) {
    FN_ENTER(0x1168768ull);
L_1168768:;
    g_ld64_u(c, 0x20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x521u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1168778(Cpu *c) {
    FN_ENTER(0x1168778ull);
L_1168778:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25eeed0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0xd4d14u);
    goto L_11687a8;
L_11687a4:;
    g_addi64(c, 0x8294u);
L_11687a8:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_11687cc; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_11687a4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x11687c4u);
    g_ld64_u(c, 0x1e68u);
    __asm__ volatile("" ::: "memory"); goto L_11687a4;
L_11687cc:;
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_11687f0; }
L_11687d4:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x11687e0ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11687e8ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_11687d4; }
L_11687f0:;
    g_ld64_u(c, 0x2660u);
    g_st64_u(c, 0x267fu);
    if (c->x[0] == 0) { goto L_1168800; }
    c->x[30] = 0x1168800ull; f_19935d8(c);
L_1168800:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_1168830; }
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_116882c; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1e68u);
L_116882c:;
    c->x[30] = 0x1168830ull; f_19935d8(c);
L_1168830:;
    g_ld64_r(c, 8, 0x25eeec8u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184e68u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993608(c));
}
void f_1168854(Cpu *c) {
    FN_ENTER(0x1168854ull);
L_1168854:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1168868ull; f_1168778(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1168878(Cpu *c) {
    FN_ENTER(0x1168878ull);
L_1168878:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1867fu);
    if (COND_EQ(c)) { goto L_116893c; }
    if (c->x[1] == 0) { goto L_1168934; }
    g_ld64_r(c, 8, 0x25eb418u);
    g_ld64_r(c, 2, 0x25eeee0u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11688b4ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1168940; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1168934; }
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x18d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x600au);
    g_ld64_u(c, 0x100bu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_1168934; }
    if (c->x[2] == 0) { goto L_116893c; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1168928ull; f_1993868(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_1168940;
L_1168934:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1168940;
L_116893c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1168940:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_116894c(Cpu *c) {
    FN_ENTER(0x116894cull);
L_116894c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x1008u);
    g_addi64(c, 0x18000u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[30] = 0x116896cull; f_13a055c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[0]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_116897c(Cpu *c) {
    FN_ENTER(0x116897cull);
L_116897c:;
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
    c->x[30] = 0x11689c4ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_1168b38; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_11689f4; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_11689f8; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_11689f8;
L_11689f4:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_11689f8:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_1168b38; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_1168b38; }
    if (c->x[8] == 0) { goto L_1168aac; }
L_1168a10:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1168a40; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_1168a30; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_1168a30:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1168b38; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_1168aa0; }
L_1168a40:;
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
    if (COND_NE(c)) { goto L_1168aa0; }
    if (c->x[2] == 0) { goto L_1168b54; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1168a9cull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1168b54; }
L_1168aa0:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1168a10; }
    goto L_1168b38;
L_1168aac:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1168b38; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_1168b28; }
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
    if (COND_NE(c)) { goto L_1168b28; }
    if (c->x[2] == 0) { goto L_1168b54; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1168b24ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1168b54; }
L_1168b28:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1168aac; }
    goto L_1168b3c;
L_1168b38:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1168b3c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_1168b54:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_1168b3c;
}
void f_1168b5c(Cpu *c) {
    FN_ENTER(0x1168b5cull);
L_1168b5c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_1168b98; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_1168b94; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1168b8cull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_1168b98;
L_1168b94:;
    g_mov64(c, 0x34u);
L_1168b98:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_1168bb0; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1168c1c;
L_1168bb0:;
    if (COND_CS(c)) { goto L_1168c2c; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1168bcc; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_1168bd0;
L_1168bcc:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1168bd0:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_1168c04; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1168c08;
L_1168c04:;
    c->x[30] = 0x1168c08ull; f_1993728(c);
L_1168c08:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1168c2c; }
    g_mov64(c, 0x260u);
L_1168c1c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1168c3c(c));
L_1168c2c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1168c3c(Cpu *c) {
    FN_ENTER(0x1168c3cull);
L_1168c3c:;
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
    if (c->x[20] == 0) { goto L_1168ca8; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_1168f74; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1168c78ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1168c8c; }
    c->x[30] = 0x1168c8cull; f_19935d8(c);
L_1168c8c:;
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CS(c)) { goto L_1168cc0; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_1168d04;
L_1168ca8:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1168cb8; }
    c->x[30] = 0x1168cb8ull; f_19935d8(c);
L_1168cb8:;
    g_st64_u(c, 0x67fu);
    goto L_1168f54;
L_1168cc0:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_1168cc8:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1168cc8; }
L_1168d04:;
    if (c->x[8] == 0) { goto L_1168d24; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_1168d10:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1168d10; }
L_1168d24:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd17u);
    if (c->x[23] == 0) { goto L_1168f54; }
    g_ld64_u(c, 0x6f8u);
    c->x[22] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[22] == 0) { goto L_1168d50; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CC(c)) { goto L_1168d54; }
    c->x[9] = (uint64_t)(udiv64(c->x[24], c->x[20]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[9] * c->x[20]);
    goto L_1168d54;
L_1168d50:;
    c->x[24] = (uint64_t)(c->x[24] & c->x[21]);
L_1168d54:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e128u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1168f54; }
L_1168d64:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x117u);
L_1168d6c:;
    if (c->x[22] == 0) { goto L_1168e58; }
L_1168d70:;
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_CC(c)) { goto L_1168d84; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[20]));
    c->x[26] = (uint64_t)(c->x[26] - c->x[8] * c->x[20]);
L_1168d84:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_1168f34; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_1168f44; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1168e24; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_1168db4:;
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
    if (COND_NE(c)) { goto L_1168e24; }
    if (c->x[2] == 0) { goto L_1168e18; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x1168e10ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1168e24; }
    g_ld64_u(c, 0x368u);
L_1168e18:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1168db4; }
L_1168e24:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1168d70; }
    goto L_1168f54;
L_1168e58:;
    g_ld64_u(c, 0x6e8u);
    c->x[26] = (uint64_t)(c->x[8] & c->x[21]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_1168f34; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_1168f44; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1168f00; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_1168e90:;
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
    if (COND_NE(c)) { goto L_1168f00; }
    if (c->x[2] == 0) { goto L_1168ef4; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x1168eecull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1168f00; }
    g_ld64_u(c, 0x368u);
L_1168ef4:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1168e90; }
L_1168f00:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1168e58; }
    goto L_1168f54;
L_1168f34:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1168d6c; }
    goto L_1168f54;
L_1168f44:;
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x358u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1168d64; }
L_1168f54:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_1168f74:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1168f84ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1168fa8ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1168fbcull; f_1993678(c);
    c->x[30] = 0x1168fc0ull; f_1993688(c);
    TAIL_CALL(f_1168fc0(c));
}
void f_1168fc0(Cpu *c) {
    FN_ENTER(0x1168fc0ull);
L_1168fc0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0xe69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1169088; }
    g_ld64_u(c, 0x816u);
    if (c->x[22] == 0) { goto L_1169080; }
L_1168fec:;
    g_addi64(c, 0x102d5u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1168ffcull; f_116909c(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1169088; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x10d109u);
    g_ld8_u(c, 0x42cau);
    g_ld64_u(c, 0xecbu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d82u);
    g_ld64_u(c, 0x50bu);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_1169088; }
    if (c->x[2] == 0) { goto L_1169068; }
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x1289u);
    g_addi64(c, 0x4108u);
    g_csel(c, 0x82501u);
    g_ld64_u(c, 0x12c9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    g_addi64(c, 0x42a8u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x82500u);
    c->x[30] = 0x1169064ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1169088; }
L_1169068:;
    g_ld64_u(c, 0x16c8u);
    g_ld64_u(c, 0x1689u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1169088; }
    g_ld64_u(c, 0x2d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1168fec; }
L_1169080:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_116908c;
L_1169088:;
    c->x[0] = (uint32_t)(0u | 0u);
L_116908c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_116909c(Cpu *c) {
    FN_ENTER(0x116909cull);
L_116909c:;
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
    c->x[30] = 0x11690e4ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_1169258; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_1169114; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_1169118; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_1169118;
L_1169114:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_1169118:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_1169258; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_1169258; }
    if (c->x[8] == 0) { goto L_11691cc; }
L_1169130:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1169160; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_1169150; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_1169150:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1169258; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_11691c0; }
L_1169160:;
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
    if (COND_NE(c)) { goto L_11691c0; }
    if (c->x[2] == 0) { goto L_1169274; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x11691bcull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1169274; }
L_11691c0:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1169130; }
    goto L_1169258;
L_11691cc:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1169258; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_1169248; }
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
    if (COND_NE(c)) { goto L_1169248; }
    if (c->x[2] == 0) { goto L_1169274; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1169244ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1169274; }
L_1169248:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_11691cc; }
    goto L_116925c;
L_1169258:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_116925c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_1169274:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_116925c;
}
void f_116927c(Cpu *c) {
    FN_ENTER(0x116927cull);
L_116927c:;
    g_ld8_u(c, 0x2000u);
    return;
}
void f_1169284(Cpu *c) {
    FN_ENTER(0x1169284ull);
L_1169284:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x116929cull; f_19935a8(c);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld8_u(c, 0x2268u);
    g_ld64_u(c, 0x76129u);
    g_ldp64_d(c, 0x57fddu);
    g_st8_u(c, 0x2008u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x9u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11692c0(Cpu *c) {
    FN_ENTER(0x11692c0ull);
L_11692c0:;
    return;
}
void f_11692c4(Cpu *c) {
    FN_ENTER(0x11692c4ull);
L_11692c4:;
    TAIL_CALL(f_19935d8(c));
}
void f_11692c8(Cpu *c) {
    FN_ENTER(0x11692c8ull);
L_11692c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11692dcull; f_12f8898(c);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 8, 0x25eeee8u);
    g_st32_u(c, 0x2a7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1169300(Cpu *c) {
    FN_ENTER(0x1169300ull);
L_1169300:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1169318ull; f_12f8898(c);
    g_stp64_d(c, 0x753ffu);
    g_ld64_r(c, 8, 0x25eeee8u);
    g_st32_u(c, 0x2a93u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_116933c(Cpu *c) {
    FN_ENTER(0x116933cull);
L_116933c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    rt_blr(c, 8, 0x116935cu);
    g_st32_u(c, 0x2a60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_116936c(Cpu *c) {
    FN_ENTER(0x116936cull);
L_116936c:;
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x2d02u);
    g_ld32_u(c, 0x2808u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_1169384(Cpu *c) {
    FN_ENTER(0x1169384ull);
L_1169384:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d14u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_11693b4; }
    c->x[30] = 0x11693b4ull; f_19936d8(c);
L_11693b4:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x11693c4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11693d0; }
    c->x[30] = 0x11693d0ull; f_1993698(c);
L_11693d0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_11693e0(Cpu *c) {
    FN_ENTER(0x11693e0ull);
L_11693e0:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    return;
}
void f_11693e8(Cpu *c) {
    FN_ENTER(0x11693e8ull);
L_11693e8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_11693f0(Cpu *c) {
    FN_ENTER(0x11693f0ull);
L_11693f0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_11693f8(Cpu *c) {
    FN_ENTER(0x11693f8ull);
L_11693f8:;
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_1169404; }
    TAIL_CALL(f_19936f8(c));
L_1169404:;
    return;
}
void f_1169408(Cpu *c) {
    FN_ENTER(0x1169408ull);
L_1169408:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1169424; }
    c->x[30] = 0x1169424ull; f_19936f8(c);
L_1169424:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1169434(Cpu *c) {
    FN_ENTER(0x1169434ull);
L_1169434:;
    c->x[0] = (uint32_t)(0u | 0xffu);
    return;
}
void f_116943c(Cpu *c) {
    FN_ENTER(0x116943cull);
L_116943c:;
    g_ld64_u(c, 0x49u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x449u);
    g_st64_u(c, 0x509u);
    g_stp64_d(c, 0x10bffu);
    return;
}
void f_1169454(Cpu *c) {
    FN_ENTER(0x1169454ull);
L_1169454:;
    TAIL_CALL(f_19935d8(c));
}
void f_1169458(Cpu *c) {
    FN_ENTER(0x1169458ull);
L_1169458:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x1169468ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eeef0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25eeef8u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_116948c(Cpu *c) {
    FN_ENTER(0x116948cull);
L_116948c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2617870ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11694a8ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11694b0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11694b8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11694c0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11694c8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11694d0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11694e0(Cpu *c) {
    FN_ENTER(0x11694e0ull);
L_11694e0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2617000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x870273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1169514ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1169524ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1169540ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1169550ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x116956cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116957cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1169598ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11695a8ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11695c0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11695d0ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[0] = (uint64_t)(0x1169000ull);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0x48c000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 19, 0x25ea148u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x11695f8ull; f_100019c(c);
    c->x[20] = 0x1c9a404ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1169610ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1169620ull; f_19935f8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1169628ull; f_1032cb4(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1169634ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25eef00u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    g_st64_u(c, 0x114u);
    c->x[30] = 0x1169648ull; f_19935a8(c);
    g_ld64_r(c, 9, 0x25eef08u);
    g_mov64(c, 0x8u);
    c->x[20] = (uint64_t)(0x25eb000ull);
    g_mov64(c, 0x101u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x60e94u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1169670ull; f_1070d6c(c);
    g_ld64_r(c, 0, 0x25eef10u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1169684ull; f_100019c(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1169698(Cpu *c) {
    FN_ENTER(0x1169698ull);
L_1169698:;
    g_ld64_r(c, 8, 0x25ec768u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xe929u);
    g_st64_u(c, 0x128u);
    return;
}
void f_11696b4(Cpu *c) {
    FN_ENTER(0x11696b4ull);
L_11696b4:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25eb3b8u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11696dcull; f_1062408(c);
    g_ld64_r(c, 8, 0x25eef18u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x428108u);
    g_addi64(c, 0xa8260u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x5268u);
    c->x[30] = 0x11696fcull; f_132e474(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116970cu);
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x1169714ull; f_102f49c(c);
    g_ld64_r(c, 8, 0x25eef00u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x5b021u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1169734ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1169760u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116976cull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1169778ull; f_13cf080(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_116978c(Cpu *c) {
    FN_ENTER(0x116978cull);
L_116978c:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    return;
}
void f_1169794(Cpu *c) {
    FN_ENTER(0x1169794ull);
L_1169794:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x11697b4ull; f_13cfb40(c);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_mov64(c, 0x2a1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_11697d0(c));
}
void f_11697d0(Cpu *c) {
    FN_ENTER(0x11697d0ull);
L_11697d0:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_ld8_u(c, 0x7a288u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    if ((uint32_t)c->x[8] != 0) { goto L_1169a50; }
    g_ld64_r(c, 23, 0x25ea1d0u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2e1u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x116981cu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x1169834u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x918u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1516u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1169850ull; f_13ea96c(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x1169864u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1169870u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1519u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1169884ull; f_13ea9d4(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 25, 0x1169898u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x11698a4u);
    g_ld64_r(c, 8, 0x25ea138u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xa129u);
    g_ld64_u(c, 0x139u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_11698d0; }
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { goto L_11698d0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[22] ^ 0x1u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_1169990; }
L_11698d0:;
    g_addsub_rs(c, 0x1e71fu);
    g_csel(c, 0x207fe9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)~(uint32_t)c->x[0]);
    g_mov64(c, 0x119u);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] | (uint32_t)c->x[9]);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_1169990; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1516u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11698f8ull; f_13eaa3c(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x116990cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1169918u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1519u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x116992cull; f_13eaaa4(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 25, 0x1169940u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x116994cu);
    g_ld64_r(c, 8, 0x25ea118u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x9129u);
    g_ld64_u(c, 0x139u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1169978; }
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { goto L_1169978; }
    c->x[9] = (uint32_t)((uint32_t)c->x[22] ^ 0x1u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_1169990; }
L_1169978:;
    g_addsub_rs(c, 0x1e71fu);
    g_csel(c, 0x207fe9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)~(uint32_t)c->x[0]);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] | (uint32_t)c->x[9]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x8a319u);
L_1169990:;
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x6118u);
    g_ld64_u(c, 0x2f6u);
    g_ld64_u(c, 0xec21u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11699acull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff9u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x11699d8u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11699e4ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25eef00u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1169a00ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x1169a2cu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1169a38ull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 24, 0x1169a50u);
L_1169a50:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1169a6c(Cpu *c) {
    FN_ENTER(0x1169a6cull);
L_1169a6c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1169a74(Cpu *c) {
    FN_ENTER(0x1169a74ull);
L_1169a74:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld8_u(c, 0x43a8u);
    g_mov64(c, 0x93u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1169a9c; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1169b68;
L_1169a9c:;
    g_ld8_u(c, 0x7a028u);
    if ((uint32_t)c->x[8] != 0) { goto L_1169b64; }
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    rt_blr(c, 9, 0x1169abcu);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1169accu);
    c->x[8] = (uint32_t)(0x3c00000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_1169b58; }
    g_ld64_u(c, 0x273u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x55d16u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_1169b34; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0x79042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1169b0cull; f_1993708(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1169b34; }
    g_ld64_u(c, 0xff4u);
    if (c->x[20] == 0) { goto L_1169b24; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1169b24ull; f_19936c8(c);
L_1169b24:;
    g_ld64_u(c, 0x2a8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    goto L_1169b3c;
L_1169b34:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1169b3c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17e88u);
    rt_blr(c, 22, 0x1169b4cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1169b58; }
    c->x[30] = 0x1169b58ull; f_1993698(c);
L_1169b58:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1169b64; }
    c->x[30] = 0x1169b64ull; f_1993698(c);
L_1169b64:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1169b68:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1169b7c(Cpu *c) {
    FN_ENTER(0x1169b7cull);
L_1169b7c:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x503e0u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x38u);
    c->x[30] = 0x1169ba8ull; f_108110c(c);
    g_addi64(c, 0x403e8u);
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x1169bb4ull; f_108120c(c);
    g_ld64_u(c, 0x23e0u);
    if (c->x[0] == 0) { goto L_1169bf0; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0x79042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1169bd4ull; f_1993708(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1169bfc; }
    g_ld64_u(c, 0x27f3u);
    if (c->x[19] == 0) { goto L_1169c00; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1169becull; f_19936c8(c);
    goto L_1169c00;
L_1169bf0:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_1169c00;
L_1169bfc:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_1169c00:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1169c0c; }
    c->x[30] = 0x1169c0cull; f_1993698(c);
L_1169c0c:;
    if (c->x[20] == 0) { goto L_1169d50; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1169c20u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[21] >> 31) & 1) != 0) { goto L_1169cf8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9509u);
    g_addi64(c, 0x403e8u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x1169c40u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1fd17u);
    g_ldp64_d(c, 0x117c08u);
    g_stp64_d(c, 0xd7c08u);
    if (c->x[0] == 0) { goto L_1169c58; }
    c->x[30] = 0x1169c58ull; f_19936c8(c);
L_1169c58:;
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 23, 0x1169c64u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1169c74; }
    c->x[30] = 0x1169c74ull; f_1993698(c);
L_1169c74:;
    g_ld64_r(c, 8, 0x25eeef8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_1169d44; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x917u);
    g_ldp64_d(c, 0x117c08u);
    g_stp64_d(c, 0x57c08u);
    if (c->x[0] == 0) { goto L_1169ca0; }
    c->x[30] = 0x1169ca0ull; f_19936c8(c);
L_1169ca0:;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x503e1u);
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 23, 0x1169cb4u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1169cc0; }
    c->x[30] = 0x1169cc0ull; f_1993698(c);
L_1169cc0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa916u);
    g_ld64_u(c, 0x13e8u);
    g_ld32_u(c, 0x1109u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_1169d10; }
    g_ld64_u(c, 0x17e0u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8117u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1169d1c; }
    c->x[30] = 0x1169cf4ull; f_19936c8(c);
    goto L_1169d1c;
L_1169cf8:;
    c->x[1] = (uint32_t)(0x3e9u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1169d0cull; f_12396cc(c);
    goto L_1169d50;
L_1169d10:;
    g_addi64(c, 0x3e8u);
    g_stp64_d(c, 0x17fffu);
    g_addi64(c, 0x8117u);
L_1169d1c:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 22, 0x1169d2cu);
    g_ld64_u(c, 0x2e0u);
    if (c->x[0] == 0) { goto L_1169d38; }
    c->x[30] = 0x1169d38ull; f_1993698(c);
L_1169d38:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1169d44; }
    c->x[30] = 0x1169d44ull; f_1993698(c);
L_1169d44:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1169d50; }
    c->x[30] = 0x1169d50ull; f_1993698(c);
L_1169d50:;
    if (c->x[19] == 0) { goto L_1169d5c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1169d5cull; f_1993698(c);
L_1169d5c:;
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1169d74(Cpu *c) {
    FN_ENTER(0x1169d74ull);
L_1169d74:;
    g_ld64_u(c, 0x20u);
    if (c->x[0] == 0) { goto L_1169d9c; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x1169d88ull; f_1225e70(c);
    g_mov64(c, 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    g_ld64_r(c, 0, 0x25ebc18u);
    TAIL_CALL(f_1070e08(c));
L_1169d9c:;
    g_ld64_r(c, 0, 0x25ebc18u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    TAIL_CALL(f_1070e08(c));
}
void f_1169dac(Cpu *c) {
    FN_ENTER(0x1169dacull);
L_1169dac:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1169de4ull; f_12444a4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1169df0; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_1169e10;
L_1169df0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1169df8ull; f_13ea874(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1169e0cull; f_12444a4(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1169e10:;
    g_ld64_r(c, 25, 0x25eef00u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x321u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1169e2cu);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x1169e44u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff08u);
    g_ld8_u(c, 0x4108u);
    if ((uint32_t)c->x[8] != 0) { goto L_1169ec4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[23] ^ 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_1169ec4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xb117u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xc908u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1169e78u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2c2u);
    rt_blr(c, 23, 0x1169e8cu);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x6117u);
    g_ld64_u(c, 0x336u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1169ea8ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x63e8u);
    goto L_1169f04;
L_1169ec4:;
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] | (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1169f40; }
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x6117u);
    g_ld64_u(c, 0x336u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1169ef0ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
L_1169f04:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x1169f1cu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1169f28ull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 23, 0x1169f40u);
L_1169f40:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1169f5c(Cpu *c) {
    FN_ENTER(0x1169f5cull);
L_1169f5c:;
    g_ld8_u(c, 0x7a028u);
    if ((uint32_t)c->x[8] == 0) { goto L_1169f68; }
    return;
L_1169f68:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1f903u);
    TAIL_CALL(rt_br(c, 3));
}
void f_1169f74(Cpu *c) {
    FN_ENTER(0x1169f74ull);
L_1169f74:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0xa8u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1169f90ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1169f98ull; f_116af10(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1169fa0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eef28u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_1169fcc; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1169ff4; }
L_1169fcc:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1169fd4ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1169fdcull; f_19936e8(c);
    g_ld64_u(c, 0xa80u);
    g_stp64_d(c, 0x352b4u);
    if (c->x[0] == 0) { goto L_1169fec; }
    c->x[30] = 0x1169fecull; f_19936f8(c);
L_1169fec:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1169ff4ull; f_1993698(c);
L_1169ff4:;
    g_stp64_d(c, 0x14eb4u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_116a008(Cpu *c) {
    FN_ENTER(0x116a008ull);
L_116a008:;
    TAIL_CALL(f_1169f74(c));
}
void f_116a00c(Cpu *c) {
    FN_ENTER(0x116a00cull);
L_116a00c:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x116a034ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25ea1d0u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x7e8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6e0u);
    g_st64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_116a05c; }
    c->x[30] = 0x116a05cull; f_19936c8(c);
L_116a05c:;
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116a06cull; f_13075e4(c);
    g_ld64_r(c, 1, 0x25ea1d8u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x116a080ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0x17f5u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x116a0acu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x116a0b8ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25eef00u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x116a0d4ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0xa3ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x116a100u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x116a10cull; f_111e1ac(c);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_116a118; }
    c->x[30] = 0x116a118ull; f_1993698(c);
L_116a118:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_116a134(Cpu *c) {
    FN_ENTER(0x116a134ull);
L_116a134:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x2bf9u);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_r(c, 9, 0x25ea1d0u);
    g_ld64_u(c, 0x6119u);
    g_ld64_u(c, 0x88u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x137u);
    g_ld64_u(c, 0x480u);
    g_mov64(c, 0xb3u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x54u);
    g_st64_u(c, 0x1be0u);
    if (c->x[0] == 0) { goto L_116a18c; }
    c->x[30] = 0x116a18cull; f_19936c8(c);
L_116a18c:;
    g_addi64(c, 0x283e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x116a19cull; f_13075e4(c);
    g_ld64_r(c, 1, 0x25ea1d8u);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x116a1b0ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0x27f8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x383e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x116a1dcu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x116a1e8ull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 25, 0x116a200u);
    g_ld64_u(c, 0x1be0u);
    if (c->x[0] == 0) { goto L_116a20c; }
    c->x[30] = 0x116a20cull; f_1993698(c);
L_116a20c:;
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x116a214ull; f_1229204(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116a30c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 9, 0x116a230u);
    g_ld64_u(c, 0xfe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x116a240u);
    c->x[8] = (uint32_t)(0x3c00000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_116a300; }
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_116a290; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0x79042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x116a274ull; f_1993708(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_116a29c; }
    g_ld64_u(c, 0x13f4u);
    if (c->x[20] == 0) { goto L_116a2a0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x116a28cull; f_19936c8(c);
    goto L_116a2a0;
L_116a290:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_116a2a0;
L_116a29c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_116a2a0:;
    g_ld64_u(c, 0x260u);
    g_addi64(c, 0x383e8u);
    c->x[30] = 0x116a2acull; f_1228894(c);
    g_ld64_u(c, 0x260u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x116a2b8ull; f_1228f54(c);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x116a2c0ull; f_12287cc(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x116a2ccull; f_1228e84(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    c->x[4] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x383e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116a2e4ull; f_116b950(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x116a2ecull; f_1993608(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x116a2f4ull; f_1993608(c);
    if (c->x[20] == 0) { goto L_116a300; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x116a300ull; f_1993698(c);
L_116a300:;
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_116a30c; }
    c->x[30] = 0x116a30cull; f_1993698(c);
L_116a30c:;
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x2bf9u);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_116a328(Cpu *c) {
    FN_ENTER(0x116a328ull);
L_116a328:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x73u);
    rt_blr(c, 9, 0x116a368u);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x116a378u);
    c->x[8] = (uint32_t)(0x3c00000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_116a414; }
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_116a3d4; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0x79042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x116a3acull; f_1993708(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_116a3d4; }
    g_ld64_u(c, 0xff7u);
    if (c->x[23] == 0) { goto L_116a3c4; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x116a3c4ull; f_19936c8(c);
L_116a3c4:;
    g_ld64_u(c, 0x308u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[24] + c->x[8]);
    goto L_116a3dc;
L_116a3d4:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_116a3dc:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x17ee8u);
    c->x[30] = 0x116a3f0ull; f_10aa9b4(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_116a3fc; }
    c->x[30] = 0x116a3fcull; f_1993698(c);
L_116a3fc:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x12108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    rt_blr(c, 8, 0x116a414u);
L_116a414:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x116a428ull; f_10625f0(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_116a434; }
    c->x[30] = 0x116a434ull; f_1993698(c);
L_116a434:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_116a44c(Cpu *c) {
    FN_ENTER(0x116a44cull);
L_116a44c:;
    v_st_s(c, 0xe06feau);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x116a470u);
    g_ld64_r(c, 8, 0x25ea1d0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x116a488u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x116a4a0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116a4bcu);
    v_ld_u(c, 0x24a81u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    v_ld_u(c, 0x334d08u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    fp_op_p(c, 0x102021u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x260u);
    fp_op_p(c, 0x100409u | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x116a4e8u);
    v_ld_u(c, 0x26a81u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    g_ld64_u(c, 0x268u);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    fp_op_p(c, 0x102022u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    fp_op_p(c, 0x10080au | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x116a50cu);
    g_ld32_u(c, 0x5288u);
    fp_fromint_d(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x102021u | ((uint32_t)FOP_MUL << 15));
    c->x[0] = (uint32_t)(0u | 0x20u);
    fp_op_p(c, 0x100408u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x116a524ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eef30u);
    v_st_u(c, 0x6c08u);
    v_stp_p(c, 0xb0149u);
    g_addi64(c, 0x10108u);
    v_ldp_p(c, 0x137d09u);
    g_st64_u(c, 0x8u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    v_ld_s(c, 0x202feau);
    return;
}
void f_116a550(Cpu *c) {
    FN_ENTER(0x116a550ull);
L_116a550:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_116a558(Cpu *c) {
    FN_ENTER(0x116a558ull);
L_116a558:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x40u);
    g_mov64(c, 0x61u);
    rt_blr(c, 9, 0x116a580u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x116a588ull; f_1007274(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_116a598; }
    c->x[30] = 0x116a598ull; f_1993698(c);
L_116a598:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_116a5ac(Cpu *c) {
    FN_ENTER(0x116a5acull);
L_116a5ac:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_116a5b4(Cpu *c) {
    FN_ENTER(0x116a5b4ull);
L_116a5b4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x116a5d0ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25ea1d0u);
    g_ld64_u(c, 0x115u);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x7u);
    c->x[30] = 0x116a5e8ull; f_116034c(c);
    g_ld64_r(c, 1, 0x25ea1d8u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116a5fcull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x116a628u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116a634ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25eef00u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x83e0u);
    c->x[19] = (uint32_t)(ROR32((uint32_t)c->x[19], 3) & 0x1u);
    c->x[30] = 0x116a654ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63f3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x116a680u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116a68cull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_116a6a4(Cpu *c) {
    FN_ENTER(0x116a6a4ull);
L_116a6a4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea1d0u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116a6d0u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x116a6e8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x116a6f8ull; f_11602f0(c);
    g_ld64_r(c, 8, 0x25eef00u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116a718u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x116a730u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | 0x8u);
    g_ldp64_d(c, 0x57fddu);
    g_ld8_u(c, 0x4108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0xd120u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_116a754(Cpu *c) {
    FN_ENTER(0x116a754ull);
L_116a754:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xe929u);
    g_ld64_u(c, 0x135u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x116a794u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[23] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xeef7u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x116a7b0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x901u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x116a7c4ull; f_112986c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x116a7d4ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x116a800u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116a80cull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_116a828(Cpu *c) {
    FN_ENTER(0x116a828ull);
L_116a828:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1900u);
    g_st64_u(c, 0x7e0u);
    g_ld64_r(c, 8, 0x25ea1d0u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x116a870u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x116a888u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x901u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x116a89cull; f_10eb4c4(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x7e3u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(rt_br(c, 3));
}
void f_116a8c0(Cpu *c) {
    FN_ENTER(0x116a8c0ull);
L_116a8c0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x2617960ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_116a91c; }
    c->x[20] = 0x2617960ull;
    g_mov64(c, 0x280u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x116a8f4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_116a91c; }
    g_ld64_r(c, 8, 0x25ea1d0u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x78129u);
    g_ld64_u(c, 0x129u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x35128u);
    c->x[30] = 0x116a91cull; f_19937b8(c);
L_116a91c:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x116a924ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x82a2u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0x2a9fu);
    g_stp64_d(c, 0x753ffu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x116a944ull; f_102e8dc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_116a958(Cpu *c) {
    FN_ENTER(0x116a958ull);
L_116a958:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ea1d0u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x40u);
    rt_blr(c, 8, 0x116a98cu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x116a9a4u);
    g_ld64_r(c, 10, 0x25ea130u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld64_u(c, 0x909u);
    g_ld64_u(c, 0x148u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_116aa00; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_116a9f8; }
    g_ld64_r(c, 10, 0x25ea128u);
    g_ld64_u(c, 0x14au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_116a9f8; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_116a9f8; }
    g_addsub_rs(c, 0x1d15fu);
    if (COND_EQ(c)) { goto L_116a9f8; }
    g_addi64(c, 0x90268u);
    goto L_116aa24;
L_116a9f8:;
    g_addi64(c, 0xc0268u);
    goto L_116aa24;
L_116aa00:;
    g_ld64_r(c, 10, 0x25ea128u);
    g_ld64_u(c, 0x14au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) (void)subs64(c, c->x[10], c->x[20]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_116aa20; }
    g_addi64(c, 0xd0268u);
    goto L_116aa24;
L_116aa20:;
    g_addi64(c, 0xc8268u);
L_116aa24:;
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_116aa38(Cpu *c) {
    FN_ENTER(0x116aa38ull);
L_116aa38:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x916u);
    c->x[21] = 0x1c9a42cull;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x116aa74ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116aa84ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x116aa90u);
    g_st64_u(c, 0x4a60u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116aa9cull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x916u);
    c->x[21] = 0x1c9a460ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x116aabcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116aaccull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x116aad8u);
    g_st64_u(c, 0x6260u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116aae4ull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x916u);
    c->x[21] = 0x1c9a490ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x116ab04ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116ab14ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x116ab20u);
    g_st64_u(c, 0x6660u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116ab2cull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x916u);
    c->x[21] = 0x1c9a4d0ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x116ab4cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116ab5cull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x116ab68u);
    g_st64_u(c, 0x6a60u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116ab74ull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_116ab88(Cpu *c) {
    FN_ENTER(0x116ab88ull);
L_116ab88:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x116ab9cull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_116abac(Cpu *c) {
    FN_ENTER(0x116abacull);
L_116abac:;
    g_addi64(c, 0xa0400u);
    TAIL_CALL(f_13e53a4(c));
}
void f_116abb4(Cpu *c) {
    FN_ENTER(0x116abb4ull);
L_116abb4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0xa0413u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x116abccull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_116abdc(Cpu *c) {
    FN_ENTER(0x116abdcull);
L_116abdc:;
    v_ld_u(c, 0x2c00u);
    return;
}
void f_116abe4(Cpu *c) {
    FN_ENTER(0x116abe4ull);
L_116abe4:;
    v_ld_u(c, 0x4c00u);
    return;
}
void f_116abec(Cpu *c) {
    FN_ENTER(0x116abecull);
L_116abec:;
    v_ld_u(c, 0x6c00u);
    return;
}
void f_116abf4(Cpu *c) {
    FN_ENTER(0x116abf4ull);
L_116abf4:;
    TAIL_CALL(f_19935d8(c));
}
void f_116abf8(Cpu *c) {
    FN_ENTER(0x116abf8ull);
L_116abf8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x116ac0cull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_116ac1c(Cpu *c) {
    FN_ENTER(0x116ac1cull);
L_116ac1c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_116ac30; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x901u);
    TAIL_CALL(rt_br(c, 1));
L_116ac30:;
    return;
}
void f_116ac34(Cpu *c) {
    FN_ENTER(0x116ac34ull);
L_116ac34:;
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x79d29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_116ac50(Cpu *c) {
    FN_ENTER(0x116ac50ull);
L_116ac50:;
    TAIL_CALL(f_19935d8(c));
}
void f_116ac54(Cpu *c) {
    FN_ENTER(0x116ac54ull);
L_116ac54:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2617978ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x116ac70ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x116ac78ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x116ac80ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x116ac88ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x116ac90ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x116ac98ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_116aca8(Cpu *c) {
    FN_ENTER(0x116aca8ull);
L_116aca8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2617000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x978273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x116acd8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x116ace8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x116ad04ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116ad14ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x116ad30ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116ad40ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x116ad5cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116ad6cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x116ad84ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x116ad94ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x116ac54ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x116adb8ull; f_100019c(c);
    g_ld64_r(c, 0, 0x25eef40u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_132e474(c));
}
void f_116add0(Cpu *c) {
    FN_ENTER(0x116add0ull);
L_116add0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x8281u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x116adf0ull; f_1122e5c(c);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x3a89u);
    g_st64_u(c, 0x2269u);
    g_ld64_u(c, 0x3e89u);
    g_ldst_s(c, 0x1e81d08u);
    g_ldst_x(c, 0x19a269u);
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x4288u);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x1e01d29u);
    g_ldst_x(c, 0x19a668u);
    g_ld64_r(c, 8, 0x25eef48u);
    g_addi64(c, 0x2b0108u);
    g_st64_u(c, 0x2a68u);
    g_ldst_s(c, 0x78ce9fu);
    c->x[0] = (uint32_t)(0x98u);
    g_stp64_d(c, 0x753ffu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x116ae44ull; f_19935b8(c);
    g_mov64(c, 0x15u);
    c->x[22] = (uint32_t)(0x9u);
    c->x[2] = (uint32_t)(0x90u);
    g_ldst_s(c, 0x84eb6u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[1] = 0x1c8c1a0ull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x1f00e95u);
    g_ldst_s(c, 0x1f80a96u);
    c->x[30] = 0x116ae78ull; f_1993748(c);
    c->x[0] = (uint32_t)(0xa0u);
    c->x[30] = 0x116ae80ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x116ae88ull; f_156aee8(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x116ae90ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ebf18u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_116aebc; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_116aee4; }
L_116aebc:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116aec4ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116aeccull; f_19936e8(c);
    g_ld64_u(c, 0x680u);
    g_stp64_d(c, 0x152b4u);
    if (c->x[0] == 0) { goto L_116aedc; }
    c->x[30] = 0x116aedcull; f_19936f8(c);
L_116aedc:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116aee4ull; f_1993698(c);
L_116aee4:;
    g_ld64_u(c, 0x4e60u);
    g_stp64_d(c, 0x254eb4u);
    if (c->x[0] == 0) { goto L_116af00; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1993698(c));
L_116af00:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_116af10(Cpu *c) {
    FN_ENTER(0x116af10ull);
L_116af10:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25eef50u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xb8108u);
    g_st64_u(c, 0x5268u);
    g_ld64_r(c, 8, 0x25eef58u);
    g_addi64(c, 0x8101u);
    c->x[30] = 0x116af44ull; f_1122e5c(c);
    g_ld64_r(c, 8, 0x25eef48u);
    g_addi64(c, 0x20109u);
    g_st64_u(c, 0x269u);
    g_addi64(c, 0x238109u);
    g_st64_u(c, 0x2269u);
    g_addi64(c, 0x378109u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x2b0108u);
    g_st64_u(c, 0x5269u);
    g_st64_u(c, 0x2a68u);
    c->x[0] = (uint32_t)(0x98u);
    g_ldst_s(c, 0x78ce9fu);
    g_stp64_d(c, 0x753ffu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x116af84ull; f_19935b8(c);
    g_mov64(c, 0x15u);
    c->x[22] = (uint32_t)(0x9u);
    c->x[2] = (uint32_t)(0x90u);
    g_ldst_s(c, 0x84eb6u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[1] = 0x1c8c1a0ull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x1f00e95u);
    g_ldst_s(c, 0x1f80a96u);
    c->x[30] = 0x116afb8ull; f_1993748(c);
    c->x[0] = (uint32_t)(0xa0u);
    c->x[30] = 0x116afc0ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x116afc8ull; f_156aee8(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x116afd0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ebf18u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_116affc; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_116b024; }
L_116affc:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116b004ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116b00cull; f_19936e8(c);
    g_ld64_u(c, 0x680u);
    g_stp64_d(c, 0x152b4u);
    if (c->x[0] == 0) { goto L_116b01c; }
    c->x[30] = 0x116b01cull; f_19936f8(c);
L_116b01c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116b024ull; f_1993698(c);
L_116b024:;
    g_ld64_u(c, 0x4e60u);
    g_stp64_d(c, 0x254eb4u);
    if (c->x[0] == 0) { goto L_116b040; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1993698(c));
L_116b040:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_116b050(Cpu *c) {
    FN_ENTER(0x116b050ull);
L_116b050:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x28u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x3829u);
    g_st64_u(c, 0x2269u);
    g_ld64_u(c, 0x3c29u);
    g_ldst_s(c, 0x1e81d08u);
    g_ldst_x(c, 0x19a269u);
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x4028u);
    g_ldst_s(c, 0x1e01d29u);
    g_ldst_x(c, 0x19a668u);
    g_ld64_r(c, 8, 0x25eef48u);
    g_ld64_u(c, 0x3675u);
    g_addi64(c, 0x2b0108u);
    g_st64_u(c, 0x2a68u);
    if (c->x[21] == 0) { goto L_116b0d8; }
    g_mov64(c, 0x2b4u);
    g_ldst_s(c, 0x1f8de88u);
    if (c->x[8] == 0) { goto L_116b0d0; }
    c->x[22] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
L_116b0b8:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[22]);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_116b0c8; }
    c->x[30] = 0x116b0c8ull; f_1993698(c);
L_116b0c8:;
    g_addi64(c, 0x106d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_116b0b8; }
L_116b0d0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x116b0d8ull; f_19935c8(c);
L_116b0d8:;
    g_ld64_u(c, 0x4e60u);
    if (c->x[0] == 0) { goto L_116b0e4; }
    c->x[30] = 0x116b0e4ull; f_1993698(c);
L_116b0e4:;
    g_addi64(c, 0x78260u);
    c->x[30] = 0x116b0ecull; f_1993608(c);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_116b104; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_19936f8(c));
L_116b104:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_116b114(Cpu *c) {
    FN_ENTER(0x116b114ull);
L_116b114:;
    g_ld64_r(c, 1, 0x25eef58u);
    TAIL_CALL(f_116b050(c));
}
void f_116b120(Cpu *c) {
    FN_ENTER(0x116b120ull);
L_116b120:;
    g_ld64_r(c, 1, 0x25eef58u);
    g_addi64(c, 0x40400u);
    TAIL_CALL(f_116b050(c));
}
void f_116b130(Cpu *c) {
    FN_ENTER(0x116b130ull);
L_116b130:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1c01d08u);
    g_ld64_r(c, 1, 0x25eef58u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    TAIL_CALL(f_116b050(c));
}
void f_116b148(Cpu *c) {
    FN_ENTER(0x116b148ull);
L_116b148:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 1, 0x25eef58u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x116b164ull; f_116b050(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_116b174(Cpu *c) {
    FN_ENTER(0x116b174ull);
L_116b174:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 1, 0x25eef58u);
    g_addi64(c, 0x40413u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x116b194ull; f_116b050(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_116b1a4(Cpu *c) {
    FN_ENTER(0x116b1a4ull);
L_116b1a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1c01d08u);
    g_ld64_r(c, 1, 0x25eef58u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x116b1ccull; f_116b050(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_116b1dc(Cpu *c) {
    FN_ENTER(0x116b1dcull);
L_116b1dc:;
    c->x[0] = (uint32_t)(0x9u);
    return;
}
void f_116b1e4(Cpu *c) {
    FN_ENTER(0x116b1e4ull);
L_116b1e4:;
    c->x[0] = (uint32_t)(0x9u);
    return;
}
void f_116b1ec(Cpu *c) {
    FN_ENTER(0x116b1ecull);
L_116b1ec:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x37ebfu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x116b218ull; f_1123114(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_116b224; }
    c->x[30] = 0x116b224ull; f_1993698(c);
L_116b224:;
    g_ld64_u(c, 0x36a8u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[20] << 4));
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x269u);
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_116b244; }
    c->x[30] = 0x116b244ull; f_19936c8(c);
L_116b244:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_116b258(Cpu *c) {
    FN_ENTER(0x116b258ull);
L_116b258:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1b01d08u);
    g_stp64_d(c, 0x17fffu);
    c->x[21] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116b290ull; f_1123114(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_116b29c; }
    c->x[30] = 0x116b29cull; f_1993698(c);
L_116b29c:;
    g_ld64_u(c, 0x36a8u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[20] << 4));
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x269u);
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_116b2bc; }
    c->x[30] = 0x116b2bcull; f_19936c8(c);
L_116b2bc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_116b2d0(Cpu *c) {
    FN_ENTER(0x116b2d0ull);
L_116b2d0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x3e1u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x114u);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x116b300ull; f_1123114(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_116b30c; }
    c->x[30] = 0x116b30cull; f_1993698(c);
L_116b30c:;
    g_ldp64_d(c, 0x1b4c20u);
    g_mov64(c, 0x288u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x116b320ull; f_10aa738(c);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_116b338; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116b338u);
L_116b338:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_116b34c(Cpu *c) {
    FN_ENTER(0x116b34cull);
L_116b34c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1a81d08u);
    g_stp64_d(c, 0x17fffu);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x116b388ull; f_1123114(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_116b394; }
    c->x[30] = 0x116b394ull; f_1993698(c);
L_116b394:;
    g_ldp64_d(c, 0x1b4c20u);
    g_mov64(c, 0x288u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x116b3a8ull; f_10aa738(c);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_116b3c0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116b3c0u);
L_116b3c0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_116b3d4(Cpu *c) {
    FN_ENTER(0x116b3d4ull);
L_116b3d4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x37ebfu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x114u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x116b400ull; f_1123114(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_116b40c; }
    c->x[30] = 0x116b40cull; f_1993698(c);
L_116b40c:;
    g_ldp64_d(c, 0x1b5420u);
    g_mov64(c, 0x288u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x116b41cull; f_10aa7c4(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_116b430(Cpu *c) {
    FN_ENTER(0x116b430ull);
L_116b430:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1a01d08u);
    g_stp64_d(c, 0x17fffu);
    c->x[21] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116b468ull; f_1123114(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_116b474; }
    c->x[30] = 0x116b474ull; f_1993698(c);
L_116b474:;
    g_ldp64_d(c, 0x1b5420u);
    g_mov64(c, 0x288u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x116b484ull; f_10aa7c4(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_116b498(Cpu *c) {
    FN_ENTER(0x116b498ull);
L_116b498:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x7268u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[8] == 0) { goto L_116b4f0; }
    c->x[21] = (uint32_t)(0u | 0u);
L_116b4c0:;
    g_ld64_u(c, 0x366au);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba540u);
    if (c->x[0] == 0) { goto L_116b4e4; }
    c->x[30] = 0x116b4d8ull; f_1225e70(c);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_116b50c; }
    g_ld32_u(c, 0x7268u);
L_116b4e4:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_116b4c0; }
L_116b4f0:;
    c->x[19] = (uint32_t)(0u | 0u);
L_116b4f4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_116b50c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9909u);
    g_addi64(c, 0x3e8u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x116b528u);
    g_ldp64_d(c, 0x17c08u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207ff3u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_116b4f4; }
    c->x[30] = 0x116b53cull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_116b4f4;
}
void f_116b540(Cpu *c) {
    FN_ENTER(0x116b540ull);
L_116b540:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x37effu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x116b568ull; f_1123114(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_116b574; }
    c->x[30] = 0x116b574ull; f_1993698(c);
L_116b574:;
    g_ld32_u(c, 0x7268u);
    if ((uint32_t)c->x[8] == 0) { goto L_116b5d0; }
    g_ld64_r(c, 21, 0x25eef40u);
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0u | 0x1u);
L_116b590:;
    g_ld64_u(c, 0x366au);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba549u);
    if (c->x[9] == 0) { goto L_116b5c0; }
    g_mov64(c, 0x2a0u);
    c->x[23] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    c->x[30] = 0x116b5b0ull; f_132e6a0(c);
    g_ld32_u(c, 0x7268u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x52d4u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
L_116b5c0:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_116b590; }
    goto L_116b5d4;
L_116b5d0:;
    c->x[20] = (uint32_t)(0xffffffffu);
L_116b5d4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_116b5f0(Cpu *c) {
    FN_ENTER(0x116b5f0ull);
L_116b5f0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x37f3fu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x116b624ull; f_1123114(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_116b630; }
    c->x[30] = 0x116b630ull; f_1993698(c);
L_116b630:;
    g_ld64_u(c, 0x3677u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[24] = (uint64_t)(c->x[23] + ((uint64_t)(uint32_t)c->x[21] << 4));
    g_ldp64_d(c, 0x152b9u);
    if (c->x[21] == 0) { goto L_116b64c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116b64cull; f_19936c8(c);
L_116b64c:;
    c->x[8] = (uint64_t)(c->x[23] + (c->x[22] << 4));
    g_st64_u(c, 0x319u);
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x515u);
    if (c->x[0] == 0) { goto L_116b664; }
    c->x[30] = 0x116b664ull; f_1993698(c);
L_116b664:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_116b6a0; }
    g_ld32_u(c, 0x1115u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xbd08u);
    rt_blr(c, 8, 0x116b680u);
    g_addsub_rs(c, 0x102bfu);
    if (COND_LE(c)) { goto L_116b6a0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xbd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116b698u);
    g_ld64_u(c, 0x288u);
    g_st32_u(c, 0x1100u);
L_116b6a0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116b6b0u);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_116b6cc(Cpu *c) {
    FN_ENTER(0x116b6ccull);
L_116b6cc:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1981d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    TAIL_CALL(f_116b5f0(c));
}
void f_116b6dc(Cpu *c) {
    FN_ENTER(0x116b6dcull);
L_116b6dc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x7288u);
    g_mov64(c, 0x35u);
    if ((uint32_t)c->x[8] == 0) { goto L_116b77c; }
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0xffffffffu);
L_116b708:;
    g_ld64_u(c, 0x3689u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba120u);
    if (c->x[0] == 0) { goto L_116b738; }
    c->x[30] = 0x116b720ull; f_1225e70(c);
    if (c->x[0] == 0) { goto L_116b738; }
    g_ld32_u(c, 0x7288u);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    g_addsub_rs(c, 0x1227fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_116b708; }
    goto L_116b780;
L_116b738:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa916u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_116b758; }
    c->x[30] = 0x116b758ull; f_19936c8(c);
L_116b758:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 22, 0x116b768u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_116b774; }
    c->x[30] = 0x116b774ull; f_1993698(c);
L_116b774:;
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[19]);
    goto L_116b780;
L_116b77c:;
    c->x[22] = (uint32_t)(0xffffffffu);
L_116b780:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_116b798(Cpu *c) {
    FN_ENTER(0x116b798ull);
L_116b798:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xb908u);
    rt_blr(c, 8, 0x116b7b8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116b7d0; }
    g_ld64_u(c, 0x4a80u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_156b6cc(c));
L_116b7d0:;
    c->x[20] = 0x1c8c1a0ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x116b7e8ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_116b800(Cpu *c) {
    FN_ENTER(0x116b800ull);
L_116b800:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[20] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xb908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x116b82cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116b844; }
    g_ld64_u(c, 0x4a80u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_156b6cc(c));
L_116b844:;
    c->x[20] = 0x1c8c1a0ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x116b85cull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_116b874(Cpu *c) {
    FN_ENTER(0x116b874ull);
L_116b874:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xb908u);
    rt_blr(c, 8, 0x116b894u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116b8ac; }
    g_ld64_u(c, 0x4a80u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_156b6cc(c));
L_116b8ac:;
    c->x[20] = 0x1c8c1a0ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x116b8c4ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_116b8dc(Cpu *c) {
    FN_ENTER(0x116b8dcull);
L_116b8dc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1e01d08u);
    c->x[20] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xb908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x116b908u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116b920; }
    g_ld64_u(c, 0x4a80u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_156b6cc(c));
L_116b920:;
    c->x[20] = 0x1c8c1a0ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x116b938ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_116b950(Cpu *c) {
    FN_ENTER(0x116b950ull);
L_116b950:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4a60u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] & 0x1u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x116b974ull; f_156b434(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x78260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1993828(c));
}
void f_116b988(Cpu *c) {
    FN_ENTER(0x116b988ull);
L_116b988:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4a60u);
    g_mov64(c, 0x114u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x116b9b0ull; f_156b760(c);
    g_ld64_u(c, 0x4a68u);
    g_addi64(c, 0x80101u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x116b9c0ull; f_1993638(c);
    g_ld64_u(c, 0x4a68u);
    g_mov64(c, 0x293u);
    g_ld8_u(c, 0x26515u);
    g_ld8_u(c, 0x26116u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x953ffu);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    g_ldst_s(c, 0x18ce7fu);
    c->x[30] = 0x116b9ecull; f_1993828(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x116b9f8ull; f_1993828(c);
    g_addi64(c, 0x3e0u);
    g_st8_u(c, 0xc295u);
    g_st8_u(c, 0xc696u);
    c->x[30] = 0x116ba08ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x116ba10ull; f_1993608(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_116ba24(Cpu *c) {
    FN_ENTER(0x116ba24ull);
L_116ba24:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2a60u);
    g_mov64(c, 0x114u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x116ba4cull; f_156b760(c);
    g_ld64_u(c, 0x2a68u);
    g_addi64(c, 0x80101u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x116ba5cull; f_1993638(c);
    g_ld64_u(c, 0x2a68u);
    g_mov64(c, 0x293u);
    g_ld8_u(c, 0x26515u);
    g_ld8_u(c, 0x26116u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x953ffu);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    g_ldst_s(c, 0x18ce7fu);
    c->x[30] = 0x116ba88ull; f_1993828(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x116ba94ull; f_1993828(c);
    g_addi64(c, 0x3e0u);
    g_st8_u(c, 0xc295u);
    g_st8_u(c, 0xc696u);
    c->x[30] = 0x116baa4ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x116baacull; f_1993608(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_116bac0(Cpu *c) {
    FN_ENTER(0x116bac0ull);
L_116bac0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4a60u);
    c->x[30] = 0x116bad8ull; f_156b180(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116baec; }
    g_ld8_u(c, 0x1e268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_116baf4; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_116baf8;
L_116baec:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_116bb00;
L_116baf4:;
    g_ld64_u(c, 0x4268u);
L_116baf8:;
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
L_116bb00:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_116bb0c(Cpu *c) {
    FN_ENTER(0x116bb0cull);
L_116bb0c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1d81d08u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x4a60u);
    c->x[30] = 0x116bb2cull; f_156b180(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116bb40; }
    g_ld8_u(c, 0x1e268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_116bb48; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_116bb4c;
L_116bb40:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_116bb54;
L_116bb48:;
    g_ld64_u(c, 0x4268u);
L_116bb4c:;
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
L_116bb54:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_116bb60(Cpu *c) {
    FN_ENTER(0x116bb60ull);
L_116bb60:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x116bb80ull; f_19935a8(c);
    c->x[21] = 0x1c9a534ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x116bb9cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116bbacull; f_19935f8(c);
    c->x[21] = 0x1c93afcull;
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116bbc4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116bbd4ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x116bbe4ull; f_16d00d0(c);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x116bbf4ull; f_1694450(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x116bbfcull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x116bc04ull; f_1993608(c);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_116bc18(Cpu *c) {
    FN_ENTER(0x116bc18ull);
L_116bc18:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x1bf9u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x116bc40ull; f_13e7c90(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x116bc4cull; f_1122efc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_116bde4; }
    g_ld64_u(c, 0x3676u);
    if (c->x[22] == 0) { goto L_116bc88; }
    g_mov64(c, 0x2d5u);
    g_ldst_s(c, 0x1f8dea8u);
    if (c->x[8] == 0) { goto L_116bc80; }
    c->x[23] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
L_116bc68:;
    c->x[8] = (uint64_t)(c->x[22] + c->x[23]);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_116bc78; }
    c->x[30] = 0x116bc78ull; f_1993698(c);
L_116bc78:;
    g_addi64(c, 0x106f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_116bc68; }
L_116bc80:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116bc88ull; f_19935c8(c);
L_116bc88:;
    c->x[21] = 0x1c93afcull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116bca0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116bcb0ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x116bcc0ull; f_10a93d8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x116bcccull; f_1993608(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116bcdcu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[0] = (uint64_t)((c->x[0] & 0xfffffff000000000ull) | (((c->x[0] & 0xfffffff00000000full) | (ROR64(c->x[25], 60) & 0xffffffff0ull)) & 0xfffffffffull));
    c->x[23] = (uint64_t)(ROR64(c->x[25], 60) & 0xfffffffffffffff0ull);
    c->x[30] = 0x116bcf4ull; f_19935b8(c);
    g_mov64(c, 0x18u);
    g_ldst_s(c, 0x84f19u);
    if ((uint32_t)c->x[22] == 0) { goto L_116bd10; }
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2e2u);
    hle_memset(c);
L_116bd10:;
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2e2u);
    hle_memset(c);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x3678u);
    g_st32_u(c, 0x7276u);
    c->x[30] = 0x116bd30ull; f_10e37d0(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_116bde4; }
    c->x[23] = (uint64_t)(0x1c93000ull);
    c->x[22] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xb142f7u);
L_116bd44:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x116bd50ull; f_10e3588(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    c->x[30] = 0x116bd64ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x116bd74ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x116bd80ull; f_10a8edc(c);
    c->x[25] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x116bd8cull; f_1993608(c);
    g_ld32_u(c, 0x7268u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_CS(c)) { goto L_116bdd0; }
    g_ld64_u(c, 0x3668u);
    c->x[25] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[25] << 4));
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x116bdacull; f_1225bbc(c);
    g_ldp64_d(c, 0x77d28u);
    g_stp64_d(c, 0x77fffu);
    g_ld64_u(c, 0x720u);
    g_stp64_d(c, 0x16528u);
    if (c->x[0] == 0) { goto L_116bdc4; }
    c->x[30] = 0x116bdc4ull; f_1993698(c);
L_116bdc4:;
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_116bdd0; }
    c->x[30] = 0x116bdd0ull; f_1993698(c);
L_116bdd0:;
    g_mov64(c, 0x2a0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[30] = 0x116bddcull; f_10e37d0(c);
    g_addsub_rs(c, 0x102dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_116bd44; }
L_116bde4:;
    g_ld64_u(c, 0x4a60u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x116bdf0ull; f_156b26c(c);
    c->x[21] = 0x1c93b4cull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116be08ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116be18ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x116be28ull; f_10a8e7c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x116be34ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_116bed0; }
    c->x[21] = 0x1c93b4cull;
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116be50ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116be60ull; f_19935f8(c);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x116be70ull; f_10a91c4(c);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x78d288u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_116be88; }
    g_st32_u(c, 0x69fu);
    g_st8_u(c, 0x29fu);
    goto L_116be94;
L_116be88:;
    g_ld64_u(c, 0x4668u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x427fu);
L_116be94:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x116bea0ull; f_1993798(c);
    g_ld64_u(c, 0x17e8u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x13e8u);
    g_st64_u(c, 0x688u);
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0x288u);
    g_stp64_d(c, 0x97fffu);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x116bec8ull; f_1993608(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x116bed0ull; f_1993608(c);
L_116bed0:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x1bf9u);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_116beec(Cpu *c) {
    FN_ENTER(0x116beecull);
L_116beec:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x116bf14ull; f_13e7da8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x116bf20ull; f_1123028(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_116c014; }
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x116bf2cull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x116bf38ull; f_10e2cbc(c);
    g_ld32_u(c, 0x7288u);
    if ((uint32_t)c->x[8] == 0) { goto L_116bfd4; }
    c->x[22] = (uint64_t)(0x1c93000ull);
    c->x[9] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xb142d6u);
L_116bf4c:;
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_ld64_u(c, 0x3689u);
    c->x[25] = (uint64_t)(ROR64(c->x[23], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1be529u);
    if (c->x[9] == 0) { goto L_116bfc8; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x116bf68ull; f_19935a8(c);
    g_mov64(c, 0x18u);
    c->x[30] = 0x116bf70ull; f_10a835c(c);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x116bf80ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x116bf90ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x116bfa0ull; f_10a89a8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116bfa8ull; f_1993608(c);
    g_ld64_u(c, 0x3688u);
    g_ldst_x(c, 0x1be500u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x116bfb8ull; f_12263f8(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x116bfc4ull; f_10e3274(c);
    g_ld32_u(c, 0x7288u);
L_116bfc8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_116bf4c; }
L_116bfd4:;
    c->x[22] = 0x1c93afcull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x116bfecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x116bffcull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x116c00cull; f_10a8944(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116c014ull; f_1993608(c);
L_116c014:;
    g_ld64_u(c, 0x4a80u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x116c020ull; f_156b214(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xb908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x116c030u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116c074; }
    c->x[21] = 0x1c93b4cull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116c04cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116c05cull; f_19935f8(c);
    g_addi64(c, 0x78282u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x116c06cull; f_10a8c58(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116c074ull; f_1993608(c);
L_116c074:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_116c094(Cpu *c) {
    FN_ENTER(0x116c094ull);
L_116c094:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    return;
}
void f_116c09c(Cpu *c) {
    FN_ENTER(0x116c09cull);
L_116c09c:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    return;
}
void f_116c0a4(Cpu *c) {
    FN_ENTER(0x116c0a4ull);
L_116c0a4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x28261u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x116c0d8u);
    g_ldp64_d(c, 0x34c15u);
    if (c->x[0] == 0) { goto L_116c0fc; }
    c->x[30] = 0x116c0e4ull; f_19936d8(c);
    g_ld64_u(c, 0x3e8u);
    g_addsub_rs(c, 0x1d51fu);
    g_csel(c, 0x207ff5u);
    if (c->x[0] == 0) { goto L_116c108; }
    c->x[30] = 0x116c0f8ull; f_1993698(c);
    goto L_116c108;
L_116c0fc:;
    g_ld64_u(c, 0x3e8u);
    g_addsub_rs(c, 0x1d51fu);
    g_csel(c, 0x207ff5u);
L_116c108:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_116c114; }
    c->x[30] = 0x116c114ull; f_1993698(c);
L_116c114:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_116c120; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_116c168;
L_116c120:;
    v_ldp_p(c, 0x514c20u);
    v_ld_u(c, 0x18a63u);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 3, 3, 0, 0, 3, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    fp_imm_d(c, 2, 0x3fe0000000000000ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    fp_scalar_fromint_d(c, 0, 0, 3, 3);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x116c158ull; f_11959c8(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2dcd01u);
    fp_cmp_p(c, 0x820u);
    g_csel(c, 0x267fe0u);
L_116c168:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_116c17c(Cpu *c) {
    FN_ENTER(0x116c17cull);
L_116c17c:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1801d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    TAIL_CALL(f_116c0a4(c));
}
void f_116c18c(Cpu *c) {
    FN_ENTER(0x116c18cull);
L_116c18c:;
    TAIL_CALL(f_13e80cc(c));
}
void f_116c190(Cpu *c) {
    FN_ENTER(0x116c190ull);
L_116c190:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1881d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    TAIL_CALL(f_13e80cc(c));
}
void f_116c1a0(Cpu *c) {
    FN_ENTER(0x116c1a0ull);
L_116c1a0:;
    return;
}
void f_116c1a4(Cpu *c) {
    FN_ENTER(0x116c1a4ull);
L_116c1a4:;
    return;
}
void f_116c1a8(Cpu *c) {
    FN_ENTER(0x116c1a8ull);
L_116c1a8:;
    return;
}
void f_116c1ac(Cpu *c) {
    FN_ENTER(0x116c1acull);
L_116c1ac:;
    return;
}
void f_116c1b0(Cpu *c) {
    FN_ENTER(0x116c1b0ull);
L_116c1b0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_116c1b8(Cpu *c) {
    FN_ENTER(0x116c1b8ull);
L_116c1b8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_116c1c0(Cpu *c) {
    FN_ENTER(0x116c1c0ull);
L_116c1c0:;
    c->x[0] = (uint32_t)(0x14u);
    return;
}
void f_116c1c8(Cpu *c) {
    FN_ENTER(0x116c1c8ull);
L_116c1c8:;
    c->x[0] = (uint32_t)(0x14u);
    return;
}
void f_116c1d0(Cpu *c) {
    FN_ENTER(0x116c1d0ull);
L_116c1d0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x116c1f4ull; f_1123114(c);
    c->x[0] = (uint32_t)(0u | 0xf8u);
    c->x[30] = 0x116c1fcull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_116c218; }
    c->x[30] = 0x116c218ull; f_19936c8(c);
L_116c218:;
    g_ldp64_d(c, 0x35015u);
    if (c->x[0] == 0) { goto L_116c22c; }
    c->x[30] = 0x116c224ull; f_19936d8(c);
    g_mov64(c, 0x14u);
    goto L_116c230;
L_116c22c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_116c230:;
    if (c->x[21] == 0) { goto L_116c270; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    c->x[3] = (uint64_t)(0ull | 0xfffffffffffffffeull);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0xdc42u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116c250ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_116c270; }
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8115u);
    g_stp64_d(c, 0x17e80u);
    if (c->x[20] == 0) { goto L_116c27c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x116c26cull; f_19936c8(c);
    goto L_116c27c;
L_116c270:;
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8115u);
    g_stp64_d(c, 0x17fffu);
L_116c27c:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x116c28cull; f_10adf00(c);
    g_ld64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_116c298; }
    c->x[30] = 0x116c298ull; f_1993698(c);
L_116c298:;
    if (c->x[20] == 0) { goto L_116c2a4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x116c2a4ull; f_1993698(c);
L_116c2a4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_116c2b0; }
    c->x[30] = 0x116c2b0ull; f_1993698(c);
L_116c2b0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_116c2c8(Cpu *c) {
    FN_ENTER(0x116c2c8ull);
L_116c2c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x40400u);
    c->x[30] = 0x116c2d8ull; f_116c1d0(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_116c2e0(Cpu *c) {
    FN_ENTER(0x116c2e0ull);
L_116c2e0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_116c2e8(Cpu *c) {
    FN_ENTER(0x116c2e8ull);
L_116c2e8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_116c2f0(Cpu *c) {
    FN_ENTER(0x116c2f0ull);
L_116c2f0:;
    return;
}
void f_116c2f4(Cpu *c) {
    FN_ENTER(0x116c2f4ull);
L_116c2f4:;
    return;
}
void f_116c2f8(Cpu *c) {
    FN_ENTER(0x116c2f8ull);
L_116c2f8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_116c300(Cpu *c) {
    FN_ENTER(0x116c300ull);
L_116c300:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_116c308(Cpu *c) {
    FN_ENTER(0x116c308ull);
L_116c308:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x116c328ull; f_1123114(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_116c334; }
    c->x[30] = 0x116c334ull; f_1993698(c);
L_116c334:;
    g_ld32_u(c, 0x7268u);
    if ((uint32_t)c->x[8] == 0) { goto L_116c368; }
    c->x[20] = (uint32_t)(0u | 0u);
L_116c340:;
    g_ld64_u(c, 0x3668u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[20] << 4));
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x123ffu);
    if (c->x[0] == 0) { goto L_116c358; }
    c->x[30] = 0x116c358ull; f_1993698(c);
L_116c358:;
    g_ld32_u(c, 0x7268u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_116c340; }
L_116c368:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_116c378(Cpu *c) {
    FN_ENTER(0x116c378ull);
L_116c378:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1481d08u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x116c3a4ull; f_1123114(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_116c3b0; }
    c->x[30] = 0x116c3b0ull; f_1993698(c);
L_116c3b0:;
    g_ld32_u(c, 0x7268u);
    if ((uint32_t)c->x[8] == 0) { goto L_116c3e4; }
    c->x[20] = (uint32_t)(0u | 0u);
L_116c3bc:;
    g_ld64_u(c, 0x3668u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[20] << 4));
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x123ffu);
    if (c->x[0] == 0) { goto L_116c3d4; }
    c->x[30] = 0x116c3d4ull; f_1993698(c);
L_116c3d4:;
    g_ld32_u(c, 0x7268u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_116c3bc; }
L_116c3e4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_116c3f4(Cpu *c) {
    FN_ENTER(0x116c3f4ull);
L_116c3f4:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x1bf9u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0xa8u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x116c420ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x116c428ull; f_116af10(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x116c430ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eef28u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55abfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0xaa8u);
    if (c->x[8] == 0) { goto L_116c45c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_116c484; }
L_116c45c:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x116c464ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x116c46cull; f_19936e8(c);
    g_ld64_u(c, 0xaa0u);
    g_stp64_d(c, 0x356d5u);
    if (c->x[0] == 0) { goto L_116c47c; }
    c->x[30] = 0x116c47cull; f_19936f8(c);
L_116c47c:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x116c484ull; f_1993698(c);
L_116c484:;
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x97ed5u);
    c->x[30] = 0x116c490ull; f_19936c8(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x116c49cull; f_13e8378(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_116c4a8; }
    c->x[30] = 0x116c4a8ull; f_1993698(c);
L_116c4a8:;
    g_ld32_u(c, 0x7288u);
    if ((uint32_t)c->x[8] == 0) { goto L_116c53c; }
    c->x[9] = (uint32_t)(0u | 0u);
L_116c4b4:;
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_ld64_u(c, 0x3689u);
    c->x[10] = (uint64_t)(ROR64(c->x[23], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba92bu);
    if (c->x[11] == 0) { goto L_116c530; }
    g_ld64_u(c, 0x36b8u);
    g_st64_u(c, 0x3ebu);
    c->x[8] = (uint64_t)(c->x[9] + c->x[10]);
    g_ld64_u(c, 0x500u);
    c->x[25] = (uint64_t)(c->x[24] + c->x[10]);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_116c4e8; }
    c->x[30] = 0x116c4e8ull; f_19936c8(c);
L_116c4e8:;
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x116c4f4ull; f_1227380(c);
    g_ldp64_d(c, 0x57d28u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x328u);
    c->x[8] = (uint64_t)(c->x[24] + (c->x[23] << 4));
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x509u);
    if (c->x[0] == 0) { goto L_116c514; }
    c->x[30] = 0x116c514ull; f_1993698(c);
L_116c514:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_116c520; }
    c->x[30] = 0x116c520ull; f_1993698(c);
L_116c520:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_116c52c; }
    c->x[30] = 0x116c52cull; f_1993698(c);
L_116c52c:;
    g_ld32_u(c, 0x7288u);
L_116c530:;
    c->x[9] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_116c4b4; }
L_116c53c:;
    g_stp64_d(c, 0x14ed5u);
    g_ld64_u(c, 0x1bf9u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_116c55c(Cpu *c) {
    FN_ENTER(0x116c55cull);
L_116c55c:;
    c->x[0] = (uint32_t)(0x3c00000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x1000u);
    return;
}
void f_116c568(Cpu *c) {
    FN_ENTER(0x116c568ull);
L_116c568:;
    TAIL_CALL(f_10e3ec8(c));
}
void f_116c56c(Cpu *c) {
    FN_ENTER(0x116c56cull);
L_116c56c:;
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1d01d29u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[9]);
    TAIL_CALL(f_10e3ec8(c));
}
void f_116c57c(Cpu *c) {
    FN_ENTER(0x116c57cull);
L_116c57c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x116c5a8ull; f_13ea640(c);
    g_addi64(c, 0xc2e0u);
    c->x[30] = 0x116c5b0ull; f_13ea640(c);
    c->x[8] = (uint64_t)(0x25ea000ull);
    c->x[9] = (uint64_t)(0x25ea000ull);
    c->x[10] = (uint64_t)(0x25ea000ull);
    c->x[11] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x8d08u);
    g_ld64_u(c, 0x9129u);
    g_ld64_u(c, 0xa14au);
    g_ld64_u(c, 0x9d6bu);
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0xda96au);
    g_addsub_is(c, 0xabfu);
    g_csel(c, 0x8a929u);
    (void)(logic32(c, (uint32_t)c->x[21] & 0x80000000u));
    g_csel(c, 0x8a508u);
    g_ld64_u(c, 0x101u);
    g_ld32_u(c, 0xac8u);
    g_st32_u(c, 0xae8u);
    g_ld64_u(c, 0x2c8u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0xee1u);
    g_st64_u(c, 0x2e8u);
    c->x[30] = 0x116c60cull; f_13ea8dc(c);
    g_ldst_s(c, 0xc0ee0u);
    g_st32_u(c, 0x16e1u);
    g_st32_u(c, 0x22f3u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_116c62c(Cpu *c) {
    FN_ENTER(0x116c62cull);
L_116c62c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x116c650ull; f_13ea640(c);
    g_addi64(c, 0xc2c0u);
    c->x[30] = 0x116c658ull; f_13ea640(c);
    g_ld32_u(c, 0xaa8u);
    g_st32_u(c, 0xac8u);
    g_ld64_u(c, 0x2a8u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0xed4u);
    c->x[30] = 0x116c67cull; f_13ea8dc(c);
    g_ldst_s(c, 0xc0ec0u);
    g_st32_u(c, 0x16c1u);
    g_st32_u(c, 0x22d3u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_116c698(Cpu *c) {
    FN_ENTER(0x116c698ull);
L_116c698:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    fp_fromint_d(c, 0, (uint32_t)c->x[1], 32, 0, 0);
    fp_fromint_d(c, 1, (uint32_t)c->x[2], 32, 0, 0);
    fp_fromint_d(c, 2, (uint32_t)c->x[3], 32, 0, 0);
    c->x[30] = 0x116c6b0ull; f_13fcea8(c);
    c->x[0] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_116c6bc(Cpu *c) {
    FN_ENTER(0x116c6bcull);
L_116c6bc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0xc000u);
    c->x[30] = 0x116c6ccull; f_13fcf40(c);
    c->x[0] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_116c6d8(Cpu *c) {
    FN_ENTER(0x116c6d8ull);
L_116c6d8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0xc000u);
    c->x[30] = 0x116c6e8ull; f_13fcf40(c);
    c->x[0] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_116c6f4(Cpu *c) {
    FN_ENTER(0x116c6f4ull);
L_116c6f4:;
    g_ld32_u(c, 0x28u);
    g_ld32_u(c, 0x9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld32_u(c, 0x829u);
    g_ld32_u(c, 0x80au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    g_ld64_u(c, 0xc0au);
    g_ld32_u(c, 0x494bu);
    g_ld32_u(c, 0x514au);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[11] * (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10] * (uint32_t)c->x[9]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x25ffe0u);
    return;
}
void f_116c72c(Cpu *c) {
    FN_ENTER(0x116c72cull);
L_116c72c:;
    g_st32_u(c, 0x281fu);
    return;
}
void f_116c734(Cpu *c) {
    FN_ENTER(0x116c734ull);
L_116c734:;
    g_ld32_u(c, 0x2808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2808u);
    return;
}
void f_116c744(Cpu *c) {
    FN_ENTER(0x116c744ull);
L_116c744:;
    g_ld32_u(c, 0x2800u);
    return;
}
void f_116c74c(Cpu *c) {
    FN_ENTER(0x116c74cull);
L_116c74c:;
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x801u);
    g_mov64(c, 0x100u);
    return;
}
void f_116c75c(Cpu *c) {
    FN_ENTER(0x116c75cull);
L_116c75c:;
    g_ldst_s(c, 0xc1c08u);
    g_ld32_u(c, 0x1401u);
    g_mov64(c, 0x100u);
    return;
}
void f_116c76c(Cpu *c) {
    FN_ENTER(0x116c76cull);
L_116c76c:;
    g_ld64_u(c, 0xc08u);
    g_ld32_u(c, 0x4908u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0xfffffffeu);
    return;
}
void f_116c77c(Cpu *c) {
    FN_ENTER(0x116c77cull);
L_116c77c:;
    g_ld64_u(c, 0xc08u);
    g_ld32_u(c, 0x5108u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0xfffffffeu);
    return;
}
void f_116c78c(Cpu *c) {
    FN_ENTER(0x116c78cull);
L_116c78c:;
    g_ld32_u(c, 0x2000u);
    return;
}
void f_116c794(Cpu *c) {
    FN_ENTER(0x116c794ull);
L_116c794:;
    g_st32_u(c, 0x2001u);
    return;
}
void f_116c79c(Cpu *c) {
    FN_ENTER(0x116c79cull);
L_116c79c:;
    g_ld8_u(c, 0x9000u);
    return;
}
void f_116c7a4(Cpu *c) {
    FN_ENTER(0x116c7a4ull);
L_116c7a4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x9008u);
    return;
}
void f_116c7b0(Cpu *c) {
    FN_ENTER(0x116c7b0ull);
L_116c7b0:;
    g_ld64_u(c, 0xc00u);
    return;
}
void f_116c7b8(Cpu *c) {
    FN_ENTER(0x116c7b8ull);
L_116c7b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2617a38ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x116c7d4ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x116c7dcull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x116c7e4ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x116c7ecull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x116c7f4ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x116c7fcull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_116c80c(Cpu *c) {
    FN_ENTER(0x116c80cull);
L_116c80c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2617000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xa38273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x116c83cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x116c84cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x116c868ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116c878ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x116c894ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116c8a4ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x116c8c0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116c8d0ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x116c8e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x116c8f8ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x116c7b8ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_116c928(Cpu *c) {
    FN_ENTER(0x116c928ull);
L_116c928:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x116c940ull; f_11e9668(c);
    g_ld64_r(c, 8, 0x25eef60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x18280u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x116c958ull; f_13ea640(c);
    g_ld64_r(c, 8, 0x25eab48u);
    g_ld32_u(c, 0x909u);
    g_st32_u(c, 0x2289u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x169fu);
    g_stp64_d(c, 0x55113u);
    g_st8_u(c, 0xc29fu);
    g_stp32_d(c, 0x1b53ffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_116c988(Cpu *c) {
    FN_ENTER(0x116c988ull);
L_116c988:;
    g_addi64(c, 0x707ffu);
    v_st_u(c, 0x8fe8u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld8_u(c, 0x30408u);
    if ((uint32_t)c->x[8] == 0) { goto L_116c9dc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x52908u);
    rt_blr(c, 8, 0x116c9c0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x116c9c8ull; f_1302500(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_116c9dc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x116c9d8ull; f_13009b4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116c9fc; }
L_116c9dc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_116c9e0:;
    v_ld_u(c, 0x8fe8u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
L_116c9fc:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116ca04ull; f_10d0690(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116cb38; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x116ca10ull; f_1300a0c(c);
    c->x[21] = (uint32_t)((uint32_t)c->x[0] + 0x2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x116ca1cull; f_13009fc(c);
    g_addsub_rs(c, 0x1541fu);
    g_csel(c, 0x5d408u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_116cb40; }
    g_ld64_r(c, 24, 0x25ea880u);
    fp_imm_d(c, 8, 0x4002000000000000ull);
    c->x[21] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x18276u);
L_116ca40:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x116ca4cull; f_13009e4(c);
    g_ldp32_d(c, 0x10101u);
    g_ld32_u(c, 0x803u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[30] = 0x116ca60ull; f_13ea64c(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0xac8u);
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x2c8u);
    v_ld_u(c, 0xca60u);
    v_ld_u(c, 0x10a62u);
    sl_gen(c, LOP_SHLLI, 2, 2, 2, 3, 0, 0, 2, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    g_ld64_u(c, 0xa60u);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    v_ld_u(c, 0x20c01u);
    fp_scalar_fromint_d(c, 0, 0, 2, 2);
    c->x[30] = 0x116ca94ull; f_11959c8(c);
    fp_cmp_p(c, 0x900u);
    if (COND_GT(c)) { goto L_116caec; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x2d00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x116cab4u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x116cac4u);
    c->x[30] = 0x116cac8ull; f_1170644(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116cae8; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x116cadcu);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_116cb18; }
L_116cae8:;
    g_st64_u(c, 0x167fu);
L_116caec:;
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[30] = 0x116caf8ull; f_1300a0c(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] + 0x2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x116cb04ull; f_13009fc(c);
    g_addsub_rs(c, 0x15c1fu);
    g_csel(c, 0x5dc08u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_116ca40; }
    goto L_116cb40;
L_116cb18:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x116cb28u);
    g_st64_u(c, 0x1660u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_116caec; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_116c9e0;
L_116cb38:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_116c9e0;
L_116cb40:;
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x3e9u);
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_116cb58; }
    c->x[30] = 0x116cb58ull; f_19936d8(c);
L_116cb58:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x116cb68ull; f_13ea65c(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x116cb70ull; f_13ea874(c);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x18ce80u);
    g_st32_u(c, 0xa81u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_116cb88; }
    c->x[30] = 0x116cb88ull; f_1993698(c);
L_116cb88:;
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x2d00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x116cba0u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x116cbb0u);
    c->x[30] = 0x116cbb4ull; f_1170644(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116cbdc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x116cbc8u);
    g_ld64_r(c, 8, 0x25ea880u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_116cbf0; }
L_116cbdc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_116cbe0:;
    g_addsub_is(c, 0xc1fu);
    g_st64_u(c, 0x1660u);
    g_csel(c, 0x207fe0u);
    __asm__ volatile("" ::: "memory"); goto L_116c9e0;
L_116cbf0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x116cc00u);
    __asm__ volatile("" ::: "memory"); goto L_116cbe0;
}
void f_116cc04(Cpu *c) {
    FN_ENTER(0x116cc04ull);
L_116cc04:;
    g_ld8_u(c, 0xc008u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_116cc14(Cpu *c) {
    FN_ENTER(0x116cc14ull);
L_116cc14:;
    v_ld_u(c, 0xc800u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x808u);
    g_st8_u(c, 0xc01fu);
    v_ld_u(c, 0x1ed02u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x5000u);
    v_st_u(c, 0x1a800u);
    v_ld_u(c, 0x10800u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22d01u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x5000u);
    v_st_u(c, 0x1c800u);
    return;
}
void f_116cc64(Cpu *c) {
    FN_ENTER(0x116cc64ull);
L_116cc64:;
    v_ld_u(c, 0xc800u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x808u);
    v_ld_u(c, 0x1ed02u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x10802u);
    fp_scalar_fromint_s(c, 0, 0, 2, 2);
    fp_op_p(c, 0x441u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1021u);
    v_ld_u(c, 0x22d02u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x5000u);
    fp_dp1_p(c, 0x5021u);
    v_ldp_p(c, 0x690062u);
    fp_op_p(c, 0x40u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x461u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x400u);
    if (COND_PL(c)) { goto L_116ccc4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xc008u);
L_116ccc4:;
    return;
}
void f_116ccc8(Cpu *c) {
    FN_ENTER(0x116ccc8ull);
L_116ccc8:;
    TAIL_CALL(f_19935d8(c));
}
void f_116cccc(Cpu *c) {
    FN_ENTER(0x116ccccull);
L_116cccc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c9a548ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x116ccf4ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_116cd0c(Cpu *c) {
    FN_ENTER(0x116cd0cull);
L_116cd0c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2617ae0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x116cd28ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x116cd30ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x116cd38ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x116cd40ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x116cd48ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x116cd50ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_116cd60(Cpu *c) {
    FN_ENTER(0x116cd60ull);
L_116cd60:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2617000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xae0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x116cd90ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x116cda0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x116cdbcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116cdccull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x116cde8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116cdf8ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x116ce14ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116ce24ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x116ce3cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x116ce4cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x116cd0cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_116ce7c(Cpu *c) {
    FN_ENTER(0x116ce7cull);
L_116ce7c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x116ce94ull; f_121b0ac(c);
    g_ld64_r(c, 8, 0x25eef68u);
    g_st64_u(c, 0x4293u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_116ceb4(Cpu *c) {
    FN_ENTER(0x116ceb4ull);
L_116ceb4:;
    g_addi64(c, 0xa07ffu);
    v_st_u(c, 0xcfeau);
    v_stp_p(c, 0x3b7d09u);
    g_st64_u(c, 0x27fbu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld64_r(c, 8, 0x25ea130u);
    g_ld64_u(c, 0x108u);
    v_bin_p(c, 0x38849u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd8u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_116d0b0; }
    g_ld32_u(c, 0x888u);
    g_st32_u(c, 0x2be8u);
    g_ld64_u(c, 0x88u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x116cf34u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x116cf40u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x116cf54u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_116cf6c; }
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x116cf64ull; f_13eab0c(c);
    g_st64_u(c, 0x13e0u);
    g_st32_u(c, 0x2be1u);
L_116cf6c:;
    g_ld64_u(c, 0x2b9u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c51au);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_116cf90; }
    c->x[30] = 0x116cf90ull; f_19936c8(c);
L_116cf90:;
    g_addi64(c, 0x203e1u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x302u);
    rt_blr(c, 26, 0x116cfa4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116d0a4; }
    g_ld64_u(c, 0x42c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d08u);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x116cfc0u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_116cfd0; }
    c->x[30] = 0x116cfd0ull; f_1993698(c);
L_116cfd0:;
    (void)(logic32(c, (uint32_t)c->x[24] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0xa3e0u);
    if (((c->x[23] >> 0) & 1) != 0) { goto L_116d0b4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_116d0b4; }
    g_ld64_u(c, 0x2b8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x5a51au);
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x42c0u);
    g_ld64_u(c, 0x7e108u);
    g_ld64_u(c, 0x117u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x7d19u);
    c->x[30] = 0x116d010ull; f_13ceb30(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 25, 0x116d01cu);
    g_ld64_u(c, 0x42d7u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0xd1bu);
    c->x[30] = 0x116d034ull; f_122686c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 27, 0x116d040u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x116d04cull; f_11e65bc(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    rt_blr(c, 26, 0x116d060u);
    g_ld64_u(c, 0x2a8u);
    v_ld_u(c, 0x54900u);
    fp_dp1_p(c, 0x1000u);
    c->x[30] = 0x116d070ull; f_11604cc(c);
    g_mov64(c, 0x8u);
    g_ld32_u(c, 0x490au);
    g_ld32_u(c, 0x5109u);
    fp_imm_s(c, 10, 0x3f000000u);
    fp_cmp_p(c, 0x149u);
    if (COND_PL(c)) { goto L_116d08c; }
    if (((c->x[10] >> 31) & 1) != 0) { goto L_116d104; }
L_116d08c:;
    fp_cmp_p(c, 0x149u);
    if (COND_LE(c)) { goto L_116d0dc; }
    g_addsub_is(c, 0x95fu);
    if (COND_LE(c)) { goto L_116d0dc; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_116d104;
L_116d0a4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_116d0b0; }
    c->x[30] = 0x116d0b0ull; f_1993698(c);
L_116d0b0:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_116d0b4:;
    v_ldp_p(c, 0x3b7d09u);
    v_ld_u(c, 0xcfeau);
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x27fbu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_addi64(c, 0xa03ffu);
    return;
L_116d0dc:;
    fp_cmp_p(c, 0x148u);
    if (COND_LE(c)) { goto L_116d0f0; }
    if (((c->x[9] >> 31) & 1) == 0) { goto L_116d0f0; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_116d104;
L_116d0f0:;
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x26ffe9u);
    fp_cmp_p(c, 0x148u);
    g_csel(c, 0x22ffeau);
    c->x[23] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
L_116d104:;
    g_ld64_u(c, 0x42c3u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x102u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x116d11cull; f_116d1c8(c);
    g_ld64_u(c, 0x42c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1ed08u);
    rt_blr(c, 8, 0x116d12cu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8917u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_116d150; }
    c->x[30] = 0x116d150ull; f_19936c8(c);
L_116d150:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x116d158ull; f_1288dc4(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x116d164ull; f_1288da4(c);
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    g_mov64(c, 0x2c0u);
    fp_op_p(c, 0x2808u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x116d178ull; f_1288dac(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x17c901u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 2, 0x41800000u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x203e2u);
    c->x[4] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a3u);
    rt_blr(c, 23, 0x116d1a4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_116d1b0; }
    c->x[30] = 0x116d1b0ull; f_1993698(c);
L_116d1b0:;
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x1109u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x1109u);
    __asm__ volatile("" ::: "memory"); goto L_116d0b4;
}
void f_116d1c8(Cpu *c) {
    FN_ENTER(0x116d1c8ull);
L_116d1c8:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2c0u);
    g_st32_u(c, 0x7e4u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x116d204ull; f_1160394(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116d210ull; f_13eab0c(c);
    g_st64_u(c, 0x1fe0u);
    g_mov64(c, 0x2c0u);
    g_st32_u(c, 0x43e1u);
    g_st64_u(c, 0x7f6u);
    c->x[30] = 0x116d224ull; f_1160400(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xbf5u);
    c->x[30] = 0x116d234ull; f_13eab0c(c);
    g_st64_u(c, 0x17e0u);
    g_st32_u(c, 0x33e1u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x116d250u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x116d268u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1515u);
    g_mov64(c, 0x1au);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x116d27cull; f_13ea874(c);
    g_st64_u(c, 0x27e0u);
    g_st32_u(c, 0x53e1u);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x116d290u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1515u);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x116d2a4ull; f_13ea874(c);
    g_st64_u(c, 0x27e0u);
    g_st32_u(c, 0x53e1u);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x116d2b8u);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x1bu);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x116d2ccu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x341u);
    rt_blr(c, 8, 0x116d2dcu);
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x9d08u);
    c->x[28] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x360u);
    rt_blr(c, 8, 0x116d2f0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x361u);
    rt_blr(c, 8, 0x116d300u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x9d08u);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x116d314u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x116d324u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9d08u);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x116d338u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x321u);
    rt_blr(c, 8, 0x116d348u);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x9d08u);
    c->x[21] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x116d35cu);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_EQ(c)) { goto L_116d380; }
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x360u);
    rt_blr(c, 8, 0x116d374u);
    g_addsub_rs(c, 0x1cc1fu);
    g_csel(c, 0x20fffbu);
    goto L_116d384;
L_116d380:;
    c->x[27] = (uint32_t)(0u | 0x1u);
L_116d384:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x300u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + (uint32_t)c->x[28]);
    c->x[22] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x116d39cu);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_EQ(c)) { goto L_116d3c0; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x116d3b4u);
    g_addsub_rs(c, 0x1cc1fu);
    g_csel(c, 0x207fe8u);
    goto L_116d3c4;
L_116d3c0:;
    c->x[8] = (uint32_t)(0u | 0u);
L_116d3c4:;
    g_ldp64_d(c, 0x37f95u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x15edfu);
    if (COND_HI(c)) { goto L_116d3f4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[27] & (uint32_t)c->x[8]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_116d3f4; }
    g_addsub_rs(c, 0x15edfu);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] | (uint32_t)c->x[8]);
    g_csel(c, 0x21ffe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ld32_u(c, 0x7e9u);
    c->x[26] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
L_116d3f4:;
    g_mov64(c, 0x380u);
    c->x[30] = 0x116d3fcull; f_13ea874(c);
    g_st64_u(c, 0xfe0u);
    g_st32_u(c, 0x23e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x381u);
    c->x[30] = 0x116d410ull; f_12444a4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116d41c; }
    c->x[25] = (uint32_t)(0u | 0x1u);
    goto L_116d42c;
L_116d41c:;
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x116d428ull; f_12444a4(c);
    c->x[25] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
L_116d42c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x116d434ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25eef70u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0xec21u);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x116d454ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0x2ff5u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x27e8u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x116d480u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x116d48cull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25eef78u);
    g_ld64_r(c, 9, 0x25eef80u);
    g_ld64_u(c, 0x117u);
    g_ld64_r(c, 8, 0x25eef88u);
    g_addsub_is(c, 0xb5fu);
    g_csel(c, 0x8a128u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x7c821u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x116d4c4ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eef98u);
    g_st64_u(c, 0x2ff5u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x27e8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x116d4f0u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x116d4fcull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25eefa0u);
    c->x[24] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x117u);
    g_ld64_u(c, 0x5b318u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x116d51cull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x163f9u);
    g_addi64(c, 0x10115u);
    g_st64_u(c, 0x27f5u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x116d548u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x116d554ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25eefa8u);
    g_ld64_u(c, 0x117u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x116d56cull; f_111e194(c);
    g_st64_u(c, 0x27f5u);
    g_st8_u(c, 0x163f9u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x116d58cu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x116d598ull; f_111e1ac(c);
    g_ld64_u(c, 0x288u);
    c->x[25] = (uint64_t)(0x25ee000ull);
    c->x[24] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x6115u);
    g_ld64_u(c, 0x7db39u);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x337u);
    g_ld64_u(c, 0x7e108u);
    g_ld64_u(c, 0x11au);
    g_ld64_u(c, 0x7df18u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x116d5ccull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eefc8u);
    g_st64_u(c, 0x2ffau);
    g_addi64(c, 0x1011bu);
    g_st64_u(c, 0x27fbu);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x116d5f8u);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x116d604ull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x381u);
    g_mov64(c, 0x2e2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 21, 0x116d61cu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6115u);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x337u);
    g_ld64_u(c, 0x7e908u);
    g_ld64_u(c, 0x119u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x116d640ull; f_111e194(c);
    g_st64_u(c, 0x27fbu);
    g_st64_u(c, 0x2ff9u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x116d660u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x116d66cull; f_111e1ac(c);
    g_addi64(c, 0x183e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 21, 0x116d684u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x381u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x116d694ull; f_12397ec(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x116d6a4ull; f_12397ec(c);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_116d6c4(Cpu *c) {
    FN_ENTER(0x116d6c4ull);
L_116d6c4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea7e0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x60260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x404e88u);
    c->x[30] = 0x116d6f0ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x116d6f8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_116d708(Cpu *c) {
    FN_ENTER(0x116d708ull);
L_116d708:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x116d71cull; f_111e1ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_116d72c(Cpu *c) {
    FN_ENTER(0x116d72cull);
L_116d72c:;
    g_ld64_u(c, 0x808u);
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffff8ull);
    g_addi64(c, 0x8108u);
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[9]);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[9]);
    c->x[8] = (uint64_t)(c->x[9] ^ (c->x[8] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[0] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    return;
}
void f_116d76c(Cpu *c) {
    FN_ENTER(0x116d76cull);
L_116d76c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x681u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x116d794u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116d7cc; }
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xa94u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7c821u);
    rt_blr(c, 8, 0x116d7b4u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_addsub_rs(c, 0x1a29fu);
    g_csel(c, 0x20ffe0u);
    goto L_116d7d0;
L_116d7cc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_116d7d0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_116d7dc(Cpu *c) {
    FN_ENTER(0x116d7dcull);
L_116d7dc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7c821u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116d808u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0xa88u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_116d824(Cpu *c) {
    FN_ENTER(0x116d824ull);
L_116d824:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x113u);
    if (c->x[0] == 0) { goto L_116d854; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_116d854:;
    c->x[20] = 0x1c8d700ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x116d86cull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_116d884(Cpu *c) {
    FN_ENTER(0x116d884ull);
L_116d884:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x116d898ull; f_111e1ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_116d8a8(Cpu *c) {
    FN_ENTER(0x116d8a8ull);
L_116d8a8:;
    g_ld64_u(c, 0x808u);
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffff8ull);
    g_addi64(c, 0x8108u);
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[9]);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[9]);
    c->x[8] = (uint64_t)(c->x[9] ^ (c->x[8] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[0] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    return;
}
void f_116d8e8(Cpu *c) {
    FN_ENTER(0x116d8e8ull);
L_116d8e8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x681u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x116d910u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116d948; }
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xa94u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7dc21u);
    rt_blr(c, 8, 0x116d930u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_addsub_rs(c, 0x1a29fu);
    g_csel(c, 0x20ffe0u);
    goto L_116d94c;
L_116d948:;
    c->x[0] = (uint32_t)(0u | 0u);
L_116d94c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_116d958(Cpu *c) {
    FN_ENTER(0x116d958ull);
L_116d958:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7dc21u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116d984u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0xa88u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_116d9a0(Cpu *c) {
    FN_ENTER(0x116d9a0ull);
L_116d9a0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x113u);
    if (c->x[0] == 0) { goto L_116d9d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_116d9d0:;
    c->x[20] = 0x1c8d700ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x116d9e8ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_116da00(Cpu *c) {
    FN_ENTER(0x116da00ull);
L_116da00:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2617b88ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x116da1cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x116da24ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x116da2cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x116da34ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x116da3cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x116da44ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_116da54(Cpu *c) {
    FN_ENTER(0x116da54ull);
L_116da54:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25eefd8u);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x116da70ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x116da78ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x116da80ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_116da90(Cpu *c) {
    FN_ENTER(0x116da90ull);
L_116da90:;
    g_addi64(c, 0x807ffu);
    v_st_u(c, 0x8feau);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2617000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xb88273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x116dad0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x116dae0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x116dafcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116db0cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x116db28ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116db38ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x116db54ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116db64ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x116db7cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x116db8cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[0] = (uint64_t)(0x116d000ull);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0xa00000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 19, 0x25ea148u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x116dbb4ull; f_100019c(c);
    c->x[20] = 0x1c9a57cull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x116dbccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x116dbdcull; f_19935f8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116dbe4ull; f_1032cb4(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116dbf0ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25eefa8u);
    g_st64_u(c, 0x114u);
    c->x[20] = 0x1c93b8cull;
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x116dc14ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x116dc24ull; f_19935f8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116dc2cull; f_1032cb4(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116dc38ull; f_1993608(c);
    c->x[8] = (uint64_t)(0x25ee000ull);
    c->x[21] = (uint64_t)(0x25ee000ull);
    fp_imm_d(c, 8, 0ull);
    g_ld64_u(c, 0x7d108u);
    g_ld64_u(c, 0x7f2b5u);
    v_ld_u(c, 0xaa0u);
    fp_imm_d(c, 9, 0x3ff0000000000000ull);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a523u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a524u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x114u);
    fp_dp1_p(c, 0x1005u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x116dc74ull; f_10002dc(c);
    g_ld64_r(c, 8, 0x25eefe8u);
    v_ld_u(c, 0xaa0u);
    fp_imm_s(c, 10, 0x3f800000u);
    fp_op_p(c, 0x140u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x1002u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a523u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a524u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a525u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x100u);
    c->x[30] = 0x116dca8ull; f_10002dc(c);
    g_ld64_r(c, 8, 0x25eeff0u);
    v_ld_u(c, 0xaa0u);
    fp_op_p(c, 0x140u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x1000u);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a523u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a524u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a525u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x100u);
    c->x[30] = 0x116dcd8ull; f_10002dc(c);
    g_ld64_r(c, 8, 0x25eeff8u);
    v_ld_u(c, 0xaa0u);
    fp_dp1_p(c, 0x1003u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a524u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a525u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x100u);
    c->x[30] = 0x116dd04ull; f_10002dc(c);
    g_ld64_r(c, 8, 0x25ef000u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x116dd18ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ef008u);
    g_addi64(c, 0x10114u);
    g_st64_u(c, 0x14u);
    g_ld64_r(c, 23, 0x25eefd0u);
    g_st64_u(c, 0x2e0u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x116dd3cull; f_19935a8(c);
    g_ld64_r(c, 24, 0x25eefc0u);
    g_st64_u(c, 0x14u);
    c->x[20] = (uint64_t)(0x25ee000ull);
    g_st64_u(c, 0x300u);
    g_ld64_u(c, 0x7ee94u);
    c->x[21] = 0x1c9a590ull;
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x353ffu);
    g_st64_u(c, 0x29fu);
    c->x[30] = 0x116dd6cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116dd7cull; f_19935f8(c);
    c->x[22] = 0x1c9a5ccull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x953ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x18cebfu);
    c->x[30] = 0x116dd98ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x116dda8ull; f_19935f8(c);
    c->x[22] = 0x1c9a608ull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0xf53ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x30cebfu);
    c->x[30] = 0x116ddc4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x116ddd4ull; f_19935f8(c);
    c->x[21] = 0x1c9a644ull;
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x116ddecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x116ddfcull; f_19935f8(c);
    c->x[0] = 0x116da54ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x262u);
    c->x[30] = 0x116de10ull; f_100019c(c);
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x929u);
    g_ld64_u(c, 0x30au);
    c->x[0] = (uint32_t)(0u | 0x8u);
    g_stp64_d(c, 0x12548u);
    c->x[30] = 0x116de2cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ef018u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x10114u);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_st64_u(c, 0x274u);
    g_ld64_u(c, 0x7c508u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x116de54ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eef80u);
    g_st64_u(c, 0x14u);
    g_ld64_r(c, 9, 0x25ef020u);
    v_ld_u(c, 0x8feau);
    v_ldp_p(c, 0x337d09u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x12413u);
    g_ldp64_d(c, 0x197e74u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_116de90(Cpu *c) {
    FN_ENTER(0x116de90ull);
L_116de90:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25ea848u);
    g_ld64_r(c, 9, 0x25eef70u);
    g_ld64_u(c, 0x108u);
    c->x[19] = 0x1c9a680ull;
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x128u);
    c->x[30] = 0x116ded0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x116dee0ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ef028u);
    c->x[1] = (uint64_t)(0x25ef000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x103u);
    g_ld64_u(c, 0x1821u);
    g_ld64_u(c, 0x1042u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116df04ull; f_116df88(c);
    g_ld64_r(c, 8, 0x25eef78u);
    g_st64_u(c, 0x100u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116df18ull; f_1993608(c);
    c->x[19] = 0x1c949acull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x116df30ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x116df40ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ef038u);
    c->x[1] = (uint64_t)(0x25ef000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x103u);
    g_ld64_u(c, 0x2021u);
    g_ld64_u(c, 0x842u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116df64ull; f_116e234(c);
    g_ld64_r(c, 8, 0x25eefb0u);
    g_st64_u(c, 0x100u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116df78ull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_116df88(Cpu *c) {
    FN_ENTER(0x116df88ull);
L_116df88:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    c->x[26] = (uint64_t)(0x9ddf000000000000ull);
    c->x[26] = (uint64_t)((c->x[26] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x56u);
    c->x[28] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x3e0u);
    c->x[26] = (uint64_t)((c->x[26] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[27] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x10119u);
    g_stp64_d(c, 0x37c61u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    c->x[26] = (uint64_t)((c->x[26] & 0xffffffffffff0000ull) | 0x2d69ull);
    g_st32_u(c, 0x3be8u);
    g_stp64_d(c, 0xb7fffu);
    g_stp64_d(c, 0x77fffu);
    goto L_116dff0;
L_116dfec:;
    g_ld64_u(c, 0x13fbu);
L_116dff0:;
    g_ldst_x(c, 0x5be2d5u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[26]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[26]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[20] = (uint64_t)(0ull + c->x[8] * c->x[26]);
    if (c->x[27] == 0) { goto L_116e0b4; }
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_116e044; }
    g_addsub_rs(c, 0x1ee9fu);
    g_mov64(c, 0x293u);
    if (COND_CC(c)) { goto L_116e048; }
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[19] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
    goto L_116e048;
L_116e044:;
    c->x[19] = (uint64_t)(c->x[20] & c->x[9]);
L_116e048:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bcd08u);
    if (c->x[8] == 0) { goto L_116e0b4; }
    if (c->x[10] == 0) { goto L_116e08c; }
L_116e058:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_116e0b4; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CC(c)) { goto L_116e074; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[27]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[27]);
L_116e074:;
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { goto L_116e0b4; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_116e058; }
    goto L_116e1c8;
L_116e08c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_116e0b4; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { goto L_116e0b4; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_116e08c; }
    goto L_116e1c8;
L_116e0b4:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x116e0bcull; f_19935a8(c);
    g_addi64(c, 0x1388u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x1cbe1u);
    g_mov64(c, 0x17u);
    g_st64_u(c, 0xaf5u);
    g_stp64_d(c, 0x15e9fu);
    if (c->x[27] == 0) { goto L_116e0e8; }
    fp_fromint_s(c, 2, c->x[27], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_116e158; }
L_116e0e8:;
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f7fu);
    if (COND_CC(c)) { goto L_116e104; }
    g_addi64(c, 0x1769u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[27])));
    g_csel(c, 0x20ffe9u);
    goto L_116e108;
L_116e104:;
    c->x[9] = (uint32_t)(0u | 0u);
L_116e108:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x116e128ull; f_1170e88(c);
    g_ld64_u(c, 0x13fbu);
    g_addi64(c, 0x1768u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[27]);
    if (c->x[9] == 0) { goto L_116e148; }
    g_addsub_rs(c, 0x1ee9fu);
    if (COND_CS(c)) { goto L_116e150; }
    g_mov64(c, 0x293u);
    goto L_116e158;
L_116e148:;
    c->x[19] = (uint64_t)(c->x[8] & c->x[20]);
    goto L_116e158;
L_116e150:;
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[19] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
L_116e158:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bcd09u);
    if (c->x[9] == 0) { goto L_116e174; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    goto L_116e1bc;
L_116e174:;
    g_ld64_u(c, 0x17e9u);
    g_st64_u(c, 0x17f7u);
    g_st64_u(c, 0x2e9u);
    g_ldst_x(c, 0x59cd19u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_116e1bc; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_116e1b0; }
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CC(c)) { goto L_116e1b4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[27]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[27]);
    goto L_116e1b4;
L_116e1b0:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_116e1b4:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x59a137u);
L_116e1bc:;
    g_ld64_u(c, 0x1be8u);
    g_addi64(c, 0x111cu);
    g_st64_u(c, 0x1bfcu);
L_116e1c8:;
    g_addi64(c, 0x1318u);
    g_addsub_is(c, 0x4f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_116dfec; }
    g_ldp64_d(c, 0x17c20u);
    g_ld64_u(c, 0xbe3u);
    g_addi64(c, 0x183e2u);
    c->x[30] = 0x116e1e4ull; f_1170bc4(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_116e200; }
L_116e1f0:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x116e1f8ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_116e1f0; }
L_116e200:;
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xfffu);
    if (c->x[0] == 0) { goto L_116e210; }
    c->x[30] = 0x116e210ull; f_19935d8(c);
L_116e210:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_116e234(Cpu *c) {
    FN_ENTER(0x116e234ull);
L_116e234:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    c->x[26] = (uint64_t)(0x9ddf000000000000ull);
    c->x[26] = (uint64_t)((c->x[26] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x56u);
    c->x[28] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x3e0u);
    c->x[26] = (uint64_t)((c->x[26] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[27] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x10119u);
    g_stp64_d(c, 0x37c61u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    c->x[26] = (uint64_t)((c->x[26] & 0xffffffffffff0000ull) | 0x2d69ull);
    g_st32_u(c, 0x3be8u);
    g_stp64_d(c, 0xb7fffu);
    g_stp64_d(c, 0x77fffu);
    goto L_116e29c;
L_116e298:;
    g_ld64_u(c, 0x13fbu);
L_116e29c:;
    g_ldst_x(c, 0x5be2d5u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[26]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[26]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[20] = (uint64_t)(0ull + c->x[8] * c->x[26]);
    if (c->x[27] == 0) { goto L_116e360; }
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_116e2f0; }
    g_addsub_rs(c, 0x1ee9fu);
    g_mov64(c, 0x293u);
    if (COND_CC(c)) { goto L_116e2f4; }
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[19] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
    goto L_116e2f4;
L_116e2f0:;
    c->x[19] = (uint64_t)(c->x[20] & c->x[9]);
L_116e2f4:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bcd08u);
    if (c->x[8] == 0) { goto L_116e360; }
    if (c->x[10] == 0) { goto L_116e338; }
L_116e304:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_116e360; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CC(c)) { goto L_116e320; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[27]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[27]);
L_116e320:;
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { goto L_116e360; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_116e304; }
    goto L_116e474;
L_116e338:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_116e360; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { goto L_116e360; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_116e338; }
    goto L_116e474;
L_116e360:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x116e368ull; f_19935a8(c);
    g_addi64(c, 0x1388u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x1cbe1u);
    g_mov64(c, 0x17u);
    g_st64_u(c, 0xaf5u);
    g_stp64_d(c, 0x15e9fu);
    if (c->x[27] == 0) { goto L_116e394; }
    fp_fromint_s(c, 2, c->x[27], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_116e404; }
L_116e394:;
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f7fu);
    if (COND_CC(c)) { goto L_116e3b0; }
    g_addi64(c, 0x1769u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[27])));
    g_csel(c, 0x20ffe9u);
    goto L_116e3b4;
L_116e3b0:;
    c->x[9] = (uint32_t)(0u | 0u);
L_116e3b4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x116e3d4ull; f_11728b8(c);
    g_ld64_u(c, 0x13fbu);
    g_addi64(c, 0x1768u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[27]);
    if (c->x[9] == 0) { goto L_116e3f4; }
    g_addsub_rs(c, 0x1ee9fu);
    if (COND_CS(c)) { goto L_116e3fc; }
    g_mov64(c, 0x293u);
    goto L_116e404;
L_116e3f4:;
    c->x[19] = (uint64_t)(c->x[8] & c->x[20]);
    goto L_116e404;
L_116e3fc:;
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[19] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
L_116e404:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bcd09u);
    if (c->x[9] == 0) { goto L_116e420; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    goto L_116e468;
L_116e420:;
    g_ld64_u(c, 0x17e9u);
    g_st64_u(c, 0x17f7u);
    g_st64_u(c, 0x2e9u);
    g_ldst_x(c, 0x59cd19u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_116e468; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_116e45c; }
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CC(c)) { goto L_116e460; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[27]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[27]);
    goto L_116e460;
L_116e45c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_116e460:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x59a137u);
L_116e468:;
    g_ld64_u(c, 0x1be8u);
    g_addi64(c, 0x111cu);
    g_st64_u(c, 0x1bfcu);
L_116e474:;
    g_addi64(c, 0x1318u);
    g_addsub_is(c, 0x4f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_116e298; }
    g_ldp64_d(c, 0x17c20u);
    g_ld64_u(c, 0xbe3u);
    g_addi64(c, 0x183e2u);
    c->x[30] = 0x116e490ull; f_11725f4(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_116e4ac; }
L_116e49c:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x116e4a4ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_116e49c; }
L_116e4ac:;
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xfffu);
    if (c->x[0] == 0) { goto L_116e4bc; }
    c->x[30] = 0x116e4bcull; f_19935d8(c);
L_116e4bc:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_116e4e0(Cpu *c) {
    FN_ENTER(0x116e4e0ull);
L_116e4e0:;
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x521u);
    TAIL_CALL(rt_br(c, 1));
}
void f_116e4ec(Cpu *c) {
    FN_ENTER(0x116e4ecull);
L_116e4ec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_st64_u(c, 0xa7fu);
    g_ld64_u(c, 0x7e908u);
    g_ld64_u(c, 0x108u);
    c->x[9] = (uint64_t)(0x1c94000ull);
    c->x[10] = (uint64_t)(0x1c94000ull);
    g_addi64(c, 0x2cc129u);
    g_addi64(c, 0x2b414au);
    g_addsub_rs(c, 0x1811fu);
    g_csel(c, 0x82554u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x14fffu);
    c->x[30] = 0x116e530ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_116e548(Cpu *c) {
    FN_ENTER(0x116e548ull);
L_116e548:;
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x521u);
    TAIL_CALL(rt_br(c, 1));
}
void f_116e554(Cpu *c) {
    FN_ENTER(0x116e554ull);
L_116e554:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_st64_u(c, 0xa7fu);
    g_ld64_u(c, 0x7c508u);
    g_ld64_u(c, 0x108u);
    c->x[9] = (uint64_t)(0x1c9a000ull);
    c->x[10] = (uint64_t)(0x1c9a000ull);
    g_addi64(c, 0x6ac129u);
    g_addi64(c, 0x69814au);
    g_addsub_rs(c, 0x1811fu);
    g_csel(c, 0x82554u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x14fffu);
    c->x[30] = 0x116e598ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_116e5b0(Cpu *c) {
    FN_ENTER(0x116e5b0ull);
L_116e5b0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x116e5d0ull; f_13cee14(c);
    g_ld64_r(c, 8, 0x25ef048u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x9a68u);
    c->x[30] = 0x116e5f0ull; f_13cf01c(c);
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x116e5f8ull; f_102f49c(c);
    g_ld64_r(c, 8, 0x25eef70u);
    g_ld64_u(c, 0x115u);
    g_ld64_r(c, 8, 0x25ea138u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0xec21u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116e624ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x116e650u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116e65cull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25eefa8u);
    c->x[22] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x5b2d6u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x116e67cull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63ffu);
    g_addi64(c, 0x10117u);
    g_st64_u(c, 0x7f7u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x116e6a8u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116e6b4ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25eef78u);
    g_ld64_u(c, 0x115u);
    g_ld64_r(c, 8, 0x25eef88u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0x7c821u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116e6dcull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eef98u);
    g_st64_u(c, 0xff8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x116e708u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116e714ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25eefa0u);
    g_ld64_u(c, 0x115u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x116e72cull; f_111e194(c);
    g_st64_u(c, 0x7f7u);
    g_st8_u(c, 0x63ffu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x116e74cu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116e758ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25eefb0u);
    g_ld64_u(c, 0x115u);
    g_ld64_r(c, 8, 0x25eefc0u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x7dc21u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116e780ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eefc8u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x116e7acu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116e7b8ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x116e7c4ull; f_13cf080(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_116e7dc(Cpu *c) {
    FN_ENTER(0x116e7dcull);
L_116e7dc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x62u);
    rt_blr(c, 8, 0x116e804u);
    g_ld64_r(c, 8, 0x25eef70u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x116e820u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x116e838u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x914u);
    g_ld64_r(c, 8, 0x25eefa8u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116e860u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x116e878u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld8_u(c, 0x4108u);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    g_ld64_r(c, 8, 0x25eef78u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116e8a4u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7c821u);
    rt_blr(c, 8, 0x116e8bcu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x913u);
    g_ld64_r(c, 8, 0x25eef80u);
    g_ld64_u(c, 0x116u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x116e8dcull; f_11602f0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_116e908; }
    g_addsub_is(c, 0x681fu);
    if (COND_EQ(c)) { goto L_116e918; }
    g_addsub_is(c, 0x881fu);
    if (COND_NE(c)) { goto L_116e928; }
    if ((uint32_t)c->x[8] == 0) { goto L_116e938; }
    g_ld64_r(c, 8, 0x25eeff8u);
    goto L_116e98c;
L_116e908:;
    if ((uint32_t)c->x[8] == 0) { goto L_116e94c; }
    g_ld64_r(c, 8, 0x25eeff0u);
    goto L_116e98c;
L_116e918:;
    if ((uint32_t)c->x[8] == 0) { goto L_116e960; }
    g_ld64_r(c, 8, 0x25eefe8u);
    goto L_116e98c;
L_116e928:;
    if ((uint32_t)c->x[8] == 0) { goto L_116e974; }
    g_ld64_r(c, 8, 0x25ef000u);
    goto L_116e98c;
L_116e938:;
    c->x[8] = (uint64_t)(0x25ee000ull);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x7f508u);
    g_ld64_u(c, 0x7f929u);
    goto L_116e984;
L_116e94c:;
    c->x[8] = (uint64_t)(0x25ee000ull);
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x7fd08u);
    g_ld64_u(c, 0x129u);
    goto L_116e984;
L_116e960:;
    c->x[8] = (uint64_t)(0x25ef000ull);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x7fd29u);
    goto L_116e984;
L_116e974:;
    c->x[8] = (uint64_t)(0x25ee000ull);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x7f908u);
    g_ld64_u(c, 0x7f529u);
L_116e984:;
    g_addsub_rs(c, 0x1da7fu);
    g_csel(c, 0x82508u);
L_116e98c:;
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_116e9a0(Cpu *c) {
    FN_ENTER(0x116e9a0ull);
L_116e9a0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17508u);
    c->x[1] = (uint32_t)(0xffffffffu);
    rt_blr(c, 8, 0x116e9c0u);
    c->x[30] = 0x116e9c4ull; f_144c6ec(c);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    c->x[30] = 0x116e9d4ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_116e9ec(Cpu *c) {
    FN_ENTER(0x116e9ecull);
L_116e9ec:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_116e9f4(Cpu *c) {
    FN_ENTER(0x116e9f4ull);
L_116e9f4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x116ea24u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x116ea34u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x116ea44u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1516u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x116ea58ull; f_13ea904(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x116ea6cu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x116ea7cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x116ea8cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1516u);
    (void)(logic32(c, (uint32_t)c->x[21] & 0x8u));
    g_csel(c, 0xd415u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x116eaa4ull; f_13ea874(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x116eab8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x116eac8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x116ead8u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[21], 2) & 0x1u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_116eaf0(Cpu *c) {
    FN_ENTER(0x116eaf0ull);
L_116eaf0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_116eaf8(Cpu *c) {
    FN_ENTER(0x116eaf8ull);
L_116eaf8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116eb1cu);
    g_ld64_r(c, 8, 0x25eaf48u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_116ec1c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116eb40u);
    g_ld64_r(c, 8, 0x25eaef0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_116ec34; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116eb64u);
    g_ld64_r(c, 8, 0x25eaef8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_116ec40; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116eb88u);
    g_ld64_r(c, 8, 0x25eaf00u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_116ec4c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116ebacu);
    g_ld64_r(c, 8, 0x25eaf08u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_116ec58; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116ebd0u);
    g_ld64_r(c, 8, 0x25eaf10u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_116ec64; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116ebf4u);
    g_ld64_r(c, 8, 0x25eaf18u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_116ec70; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_13cedb4(c));
L_116ec1c:;
    g_ld64_r(c, 8, 0x25ef050u);
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_116ec34:;
    g_ld64_r(c, 8, 0x25eded0u);
    goto L_116ec78;
L_116ec40:;
    g_ld64_r(c, 8, 0x25eda08u);
    goto L_116ec78;
L_116ec4c:;
    g_ld64_r(c, 8, 0x25ec330u);
    goto L_116ec78;
L_116ec58:;
    g_ld64_r(c, 8, 0x25eded8u);
    goto L_116ec78;
L_116ec64:;
    g_ld64_r(c, 8, 0x25edbf8u);
    goto L_116ec78;
L_116ec70:;
    g_ld64_r(c, 8, 0x25edc08u);
L_116ec78:;
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1432bcc(c));
}
void f_116ec88(Cpu *c) {
    FN_ENTER(0x116ec88ull);
L_116ec88:;
    g_ld64_r(c, 8, 0x25eaf48u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1811fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_116eca0(Cpu *c) {
    FN_ENTER(0x116eca0ull);
L_116eca0:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x1bf9u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_r(c, 25, 0x25ec5d0u);
    g_mov64(c, 0x15u);
    g_ld8_u(c, 0x43a8u);
    g_ld64_u(c, 0x32a9u);
    g_mov64(c, 0x96u);
    g_ld64_u(c, 0x32au);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_116ef40; }
    if (((c->x[8] >> 0) & 1) == 0) { goto L_116ed98; }
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_116ed08; }
    c->x[30] = 0x116ed08ull; f_19936c8(c);
L_116ed08:;
    g_ld64_r(c, 8, 0x25eefa8u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x116ed24u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x116ed3cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x32a9u);
    g_ld64_u(c, 0x32au);
    g_ld8_u(c, 0x4108u);
    g_addsub_rs(c, 0x1a93fu);
    c->x[9] = (uint32_t)(0x3edu);
    c->x[10] = (uint32_t)(0x3f3u);
    g_csel(c, 0x202529u);
    g_csel(c, 0x20294au);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0xa922u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x263u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x116ed80ull; f_1240dbc(c);
    g_ld64_u(c, 0x17e0u);
    c->x[8] = (uint32_t)(0u | 0u);
    if (c->x[0] == 0) { goto L_116ef40; }
    c->x[30] = 0x116ed90ull; f_1993698(c);
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_116ef40;
L_116ed98:;
    g_ld64_r(c, 8, 0x25eefb0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x116edb4u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7dc21u);
    rt_blr(c, 8, 0x116edccu);
    g_ld64_r(c, 9, 0x25eefc0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff08u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_116ee00; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x116edf4ull; f_13ea904(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    goto L_116ee10;
L_116ee00:;
    g_ld32_u(c, 0xa68u);
    g_st32_u(c, 0x1be8u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe8u);
L_116ee10:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x116ee1cull; f_13ea698(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_116ee38; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x116ee34u);
    g_mov64(c, 0x17u);
L_116ee38:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x116ee48u);
    g_addsub_rs(c, 0x1d41fu);
    if (COND_EQ(c)) { goto L_116ee58; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_116ef40;
L_116ee58:;
    g_ld64_u(c, 0x2e8u);
    c->x[24] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x9508u);
    g_ld64_u(c, 0x7d718u);
    g_ld64_u(c, 0x301u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x116ee74u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x17u);
    c->x[3] = (uint32_t)(0xau);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x116ee98u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x116eea8ull; f_1237fd0(c);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_116eec0; }
    c->x[30] = 0x116eec0ull; f_19936c8(c);
L_116eec0:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x301u);
    g_mov64(c, 0x2e0u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x116eed4u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x116eeecu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x32a9u);
    g_ld64_u(c, 0x32au);
    g_ld8_u(c, 0x4108u);
    g_addsub_rs(c, 0x1a93fu);
    c->x[9] = (uint32_t)(0x3edu);
    c->x[10] = (uint32_t)(0x3f3u);
    g_csel(c, 0x202529u);
    g_csel(c, 0x20294au);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0xa922u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x263u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x116ef30ull; f_1240dbc(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_116ef3c; }
    c->x[30] = 0x116ef3cull; f_1993698(c);
L_116ef3c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_116ef40:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x1bf9u);
    g_ldp64_d(c, 0x197e74u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_116ef60(Cpu *c) {
    FN_ENTER(0x116ef60ull);
L_116ef60:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    rt_blr(c, 8, 0x116efa0u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x116efb0u);
    g_mov64(c, 0x18u);
    g_addsub_rs(c, 0x1db1fu);
    if (COND_NE(c)) { goto L_116f194; }
    g_ld64_r(c, 8, 0x25eefb0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x116efd8u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7dc21u);
    rt_blr(c, 8, 0x116eff0u);
    g_ld64_r(c, 9, 0x25eefc0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff28u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_116f024; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x116f018ull; f_13ea904(c);
    g_st64_u(c, 0xfe0u);
    g_st32_u(c, 0x23e1u);
    goto L_116f034;
L_116f024:;
    g_ld32_u(c, 0xa68u);
    g_st32_u(c, 0x23e8u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xfe8u);
L_116f034:;
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x116f040ull; f_13eae40(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_116f05c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x116f058u);
    g_mov64(c, 0x17u);
L_116f05c:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x116f06cu);
    g_addsub_rs(c, 0x1e01fu);
    if (COND_NE(c)) { goto L_116f194; }
    g_ld64_r(c, 25, 0x25eefa8u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x321u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x116f090u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x116f0a8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff08u);
    g_ld8_u(c, 0x4108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[21]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_116f194; }
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x611au);
    g_ld64_u(c, 0x338u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x283e0u);
    c->x[25] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    c->x[30] = 0x116f0e4ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0xe3f9u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x283e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x116f110u);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x116f11cull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0xau);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 26, 0x116f134u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x116f144ull; f_1237fd0(c);
    g_stp64_d(c, 0x37fffu);
    g_ld64_r(c, 8, 0x25ec5d0u);
    g_ld64_u(c, 0x32c9u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a13fu);
    c->x[8] = (uint32_t)(0x3edu);
    c->x[9] = (uint32_t)(0x3f3u);
    g_csel(c, 0x202108u);
    g_csel(c, 0x202529u);
    (void)(logic32(c, (uint32_t)c->x[21] & 0x1u));
    g_csel(c, 0xa502u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x263u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x116f188ull; f_1240dbc(c);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_116f194; }
    c->x[30] = 0x116f194ull; f_1993698(c);
L_116f194:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
}
void f_116f1b0(Cpu *c) {
    FN_ENTER(0x116f1b0ull);
L_116f1b0:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x36u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x7d929u);
    g_ld64_u(c, 0x121u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x116f200u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7dc21u);
    rt_blr(c, 8, 0x116f218u);
    g_ld64_r(c, 9, 0x25eefd0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff08u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_116f290; }
    c->x[30] = 0x116f240ull; f_13ea874(c);
    g_st64_u(c, 0xfe0u);
    g_st32_u(c, 0x23e1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116f25cu);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x116f26cu);
    g_addsub_rs(c, 0x1d41fu);
    if (COND_EQ(c)) { goto L_116f2e0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6d08u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x116f288u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_116f2e4;
L_116f290:;
    c->x[30] = 0x116f294ull; f_13ea904(c);
    g_st64_u(c, 0x17e0u);
    g_st32_u(c, 0x33e1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116f2b0u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x116f2c0u);
    g_addsub_rs(c, 0x1d41fu);
    if (COND_EQ(c)) { goto L_116f3a0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6d08u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x116f2dcu);
    goto L_116f5cc;
L_116f2e0:;
    c->x[24] = (uint32_t)(0u | 0u);
L_116f2e4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x151au);
    g_mov64(c, 0x280u);
    c->x[30] = 0x116f2f4ull; f_13ea904(c);
    g_st64_u(c, 0x17e0u);
    g_st32_u(c, 0x33e1u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 26, 0x116f308u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x116f314u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116f334; }
    if ((uint32_t)c->x[24] != 0) { goto L_116f374; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x116f328ull; f_12444a4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116f3c8; }
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_116f3d8;
L_116f334:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6d08u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x116f348u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x116f358u);
    g_addsub_rs(c, 0x1d41fu);
    if (COND_NE(c)) { goto L_116f374; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6d08u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116f374u);
L_116f374:;
    g_ld8_u(c, 0x7a268u);
    if ((uint32_t)c->x[8] != 0) { goto L_116f5cc; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xe108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2c3u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x116f39cu);
    goto L_116f5cc;
L_116f3a0:;
    g_addsub_rs(c, 0x1debfu);
    if (COND_EQ(c)) { goto L_116f5cc; }
    g_ldst_s(c, 0x8dec8u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x283e2u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e3u);
    rt_blr(c, 8, 0x116f3c4u);
    goto L_116f5cc;
L_116f3c8:;
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x116f3d4ull; f_12444a4(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_116f3d8:;
    g_addsub_rs(c, 0x1debfu);
    if (COND_EQ(c)) { goto L_116f5cc; }
    if (((c->x[24] >> 0) & 1) != 0) { goto L_116f3fc; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x116f3ecull; f_13cedc4(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    rt_blr(c, 8, 0x116f3f8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116f5cc; }
L_116f3fc:;
    g_ld64_r(c, 26, 0x25eefa0u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x341u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x116f418u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x116f430u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld8_u(c, 0x4108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] ^ (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_116f5cc; }
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x611bu);
    g_ld64_u(c, 0x357u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x283e0u);
    c->x[26] = (uint32_t)((uint32_t)c->x[24] & 0x1u);
    c->x[30] = 0x116f46cull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0xe3fau);
    g_addi64(c, 0x1011cu);
    g_st64_u(c, 0x17fcu);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x283e2u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x116f498u);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x116f4a4ull; f_111e1ac(c);
    g_addi64(c, 0x183e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 27, 0x116f4bcu);
    g_ld64_r(c, 25, 0x25eefa8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x321u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x116f4d8u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x116f4f0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld8_u(c, 0x4108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] ^ (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_116f5cc; }
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x611bu);
    g_ld64_u(c, 0x337u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x116f528ull; f_111e194(c);
    g_st64_u(c, 0x17fcu);
    g_st8_u(c, 0xe3fau);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x283e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x116f548u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x116f554ull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 27, 0x116f56cu);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x116f57cull; f_1237fd0(c);
    g_stp64_d(c, 0x37fffu);
    g_ld64_r(c, 8, 0x25ec5d0u);
    g_ld64_u(c, 0x32a9u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a13fu);
    c->x[8] = (uint32_t)(0x3edu);
    c->x[9] = (uint32_t)(0x3f3u);
    g_csel(c, 0x202108u);
    g_csel(c, 0x202529u);
    (void)(logic32(c, (uint32_t)c->x[24] & 0x1u));
    g_csel(c, 0xa502u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x283u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x116f5c0ull; f_1240dbc(c);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_116f5cc; }
    c->x[30] = 0x116f5ccull; f_1993698(c);
L_116f5cc:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_116f5ec(Cpu *c) {
    FN_ENTER(0x116f5ecull);
L_116f5ec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x7d908u);
    g_ld64_u(c, 0x8d29u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x116f61cu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7dc21u);
    rt_blr(c, 8, 0x116f634u);
    g_ld64_r(c, 9, 0x25eefd0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint64_t)(0ull | 0ull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_116f724; }
    g_ld64_r(c, 8, 0x25eaf48u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_116f6e8; }
    g_ld64_r(c, 8, 0x25eaef8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_116f6f4; }
    g_ld64_r(c, 8, 0x25eaf00u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_116f700; }
    g_ld64_r(c, 8, 0x25eaf08u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_116f70c; }
    g_ld64_r(c, 8, 0x25eaf10u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_116f718; }
    g_ld64_r(c, 8, 0x25eaf18u);
    c->x[9] = (uint64_t)(0x25ed000ull);
    c->x[10] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x39d29u);
    g_ld64_u(c, 0x3b14au);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1cd1fu);
    g_csel(c, 0x82548u);
    goto L_116f720;
L_116f6e8:;
    g_ld64_r(c, 8, 0x25ed770u);
    goto L_116f720;
L_116f6f4:;
    g_ld64_r(c, 8, 0x25ed740u);
    goto L_116f720;
L_116f700:;
    g_ld64_r(c, 8, 0x25ed748u);
    goto L_116f720;
L_116f70c:;
    g_ld64_r(c, 8, 0x25ed750u);
    goto L_116f720;
L_116f718:;
    g_ld64_r(c, 8, 0x25ed758u);
L_116f720:;
    g_ld64_u(c, 0x100u);
L_116f724:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_116f730(Cpu *c) {
    FN_ENTER(0x116f730ull);
L_116f730:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x55u);
    g_ld32_u(c, 0x6a8u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x1fc91fu);
    if (COND_GT(c)) { goto L_116f7c8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1516u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116f76cull; f_13ea904(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x116f780u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x116f78cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116f7c8; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x116f7a0ull; f_13d0238(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_116f7c8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116f7acull; f_13ea874(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x116f7c4ull; f_13d0238(c);
    goto L_116f7cc;
L_116f7c8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_116f7cc:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_116f7e4(Cpu *c) {
    FN_ENTER(0x116f7e4ull);
L_116f7e4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_116f7ec(Cpu *c) {
    FN_ENTER(0x116f7ecull);
L_116f7ec:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x114u);
    c->x[30] = 0x116f80cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eaf48u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_116f89c; }
    g_ld64_r(c, 8, 0x25eaef8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_116f8a8; }
    g_ld64_r(c, 8, 0x25eaf00u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_116f8b4; }
    g_ld64_r(c, 8, 0x25eaf08u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_116f8c0; }
    g_ld64_r(c, 8, 0x25eaf10u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_116f8cc; }
    g_ld64_r(c, 8, 0x25eaf18u);
    c->x[9] = (uint64_t)(0x25ed000ull);
    c->x[10] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x39d29u);
    g_ld64_u(c, 0x3b14au);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d51fu);
    g_csel(c, 0x82548u);
    goto L_116f8d4;
L_116f89c:;
    g_ld64_r(c, 8, 0x25ed770u);
    goto L_116f8d4;
L_116f8a8:;
    g_ld64_r(c, 8, 0x25ed740u);
    goto L_116f8d4;
L_116f8b4:;
    g_ld64_r(c, 8, 0x25ed748u);
    goto L_116f8d4;
L_116f8c0:;
    g_ld64_r(c, 8, 0x25ed750u);
    goto L_116f8d4;
L_116f8cc:;
    g_ld64_r(c, 8, 0x25ed758u);
L_116f8d4:;
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x116f8e0ull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x293u);
    c->x[30] = 0x116f8ecull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5567fu);
    g_st64_u(c, 0x695u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_116f92c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_116f92c; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_116f92c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116f934ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x116f93cull; f_19936e8(c);
    g_ld64_u(c, 0x660u);
    g_stp64_d(c, 0x14eb3u);
    if (c->x[0] == 0) { goto L_116f94c; }
    c->x[30] = 0x116f94cull; f_19936f8(c);
L_116f94c:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993698(c));
}
void f_116f960(Cpu *c) {
    FN_ENTER(0x116f960ull);
L_116f960:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x116f994ull; f_13ea904(c);
    g_st64_u(c, 0xbe0u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x1be1u);
    c->x[30] = 0x116f9a4ull; f_13ea874(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_u(c, 0x2a8u);
    g_ld8_u(c, 0x160d08u);
    if ((uint32_t)c->x[8] == 0) { goto L_116fa48; }
    g_ld64_r(c, 8, 0x25eefb0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x116f9d4u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7dc21u);
    rt_blr(c, 8, 0x116f9ecu);
    g_ld64_r(c, 9, 0x25eefd0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff08u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_116fa48; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116fa20u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x116fa2cu);
    g_addsub_rs(c, 0x1d81fu);
    if (COND_NE(c)) { goto L_116fa48; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6d08u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116fa48u);
L_116fa48:;
    g_ld64_r(c, 8, 0x25eefb0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x116fa64u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7dc21u);
    rt_blr(c, 8, 0x116fa7cu);
    g_ld64_r(c, 9, 0x25eefc0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_116faf8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116fab0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x116fabcu);
    g_addsub_rs(c, 0x1d81fu);
    if (COND_NE(c)) { goto L_116faf8; }
    g_ld64_u(c, 0x2a8u);
    g_ld8_u(c, 0x160d08u);
    if ((uint32_t)c->x[8] == 0) { goto L_116fae4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6d08u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x116fae4u);
L_116fae4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6d08u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x116faf8u);
L_116faf8:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_116fb10(Cpu *c) {
    FN_ENTER(0x116fb10ull);
L_116fb10:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_116fb18(Cpu *c) {
    FN_ENTER(0x116fb18ull);
L_116fb18:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25eefb0u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x55u);
    rt_blr(c, 8, 0x116fb5cu);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7dc21u);
    rt_blr(c, 8, 0x116fb74u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x7e129u);
    g_ld64_u(c, 0x2aau);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x1557u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_116fc68; }
    c->x[30] = 0x116fba4ull; f_13ea904(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 23, 0x116fbb8u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x116fbc8u);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_NE(c)) { goto L_116fdb0; }
    g_ld64_r(c, 8, 0x25eef70u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x116fbf0u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[23] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xeef7u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x116fc0cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_addi64(c, 0x83e0u);
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x916u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x116fc24ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x116fc50u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116fc5cull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25eefa8u);
    goto L_116fd2c;
L_116fc68:;
    c->x[30] = 0x116fc6cull; f_13ea874(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 23, 0x116fc80u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x116fc90u);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_NE(c)) { goto L_116fdb0; }
    g_ld64_r(c, 8, 0x25eef78u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x116fcb8u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[23] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7caf7u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x116fcd4u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_addi64(c, 0x83e0u);
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x916u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x116fcecull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eef98u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x116fd18u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116fd24ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25eefa0u);
L_116fd2c:;
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x116fd44u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[22] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b2d6u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x116fd60u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_addi64(c, 0x83e0u);
    g_csel(c, 0x8fea8u);
    g_ld8_u(c, 0x4115u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x116fd78ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63f5u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x116fda4u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116fdb0ull; f_111e1ac(c);
L_116fdb0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_116fdcc(Cpu *c) {
    FN_ENTER(0x116fdccull);
L_116fdcc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x116fde8ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25eefb0u);
    g_ld64_u(c, 0x115u);
    g_mov64(c, 0x14u);
    if (((c->x[19] >> 3) & 1) != 0) { goto L_116fec8; }
    g_ld64_r(c, 8, 0x25eefc0u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x7dc21u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116fe18ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eefc8u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x116fe44u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116fe50ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25eef70u);
    g_ld64_u(c, 0x115u);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x3u);
    c->x[30] = 0x116fe64ull; f_1160498(c);
    c->x[30] = 0x116fe68ull; f_1160400(c);
    g_ld64_r(c, 1, 0x25ea1d8u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116fe7cull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x116fea8u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116feb4ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25eefa8u);
    g_ld64_u(c, 0x115u);
    c->x[19] = (uint32_t)(ROR32((uint32_t)c->x[19], 2) & 0x1u);
    goto L_116ff9c;
L_116fec8:;
    g_ld64_r(c, 8, 0x25eefd0u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x7dc21u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116fee4ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eefc8u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x116ff10u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116ff1cull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25eef78u);
    g_ld64_r(c, 9, 0x25eef80u);
    g_ld64_u(c, 0x115u);
    g_ld64_r(c, 8, 0x25eef88u);
    (void)(logic32(c, (uint32_t)c->x[19] & 0x1u));
    g_csel(c, 0x8a128u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x7c821u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116ff54ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eef98u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x116ff80u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116ff8cull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25eefa0u);
    g_ld64_u(c, 0x115u);
    c->x[19] = (uint32_t)(ROR32((uint32_t)c->x[19], 1) & 0x1u);
L_116ff9c:;
    g_ld64_r(c, 1, 0x25eab60u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116ffacull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63f3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x116ffd8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x116ffe4ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_116fffc(Cpu *c) {
    FN_ENTER(0x116fffcull);
L_116fffc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eefb0u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1170028u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7dc21u);
    rt_blr(c, 8, 0x1170040u);
    g_ld64_r(c, 9, 0x25eefd0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_11700f4; }
    g_ld64_r(c, 8, 0x25eef70u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x117007cu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x1170094u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x11700a4ull; f_1160394(c);
    c->x[30] = 0x11700a8ull; f_11602f8(c);
    g_ld64_r(c, 8, 0x25eefa8u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11700c8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x11700e0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld8_u(c, 0x4108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | 0x4u);
    goto L_1170190;
L_11700f4:;
    g_ld64_r(c, 8, 0x25eef78u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1170110u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7c821u);
    rt_blr(c, 8, 0x1170128u);
    g_ld64_r(c, 8, 0x25eef80u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[10] = (uint64_t)(0x25ee000ull);
    g_csel(c, 0x8fe8bu);
    g_ld64_u(c, 0x7d14au);
    g_ld64_u(c, 0x96bu);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a17fu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x141u);
    g_mov64(c, 0x260u);
    g_csel(c, 0x20a534u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x1170168u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x1170180u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld8_u(c, 0x4108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | 0x2u);
L_1170190:;
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0xd120u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11701a4(Cpu *c) {
    FN_ENTER(0x11701a4ull);
L_11701a4:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x33u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d929u);
    g_ld64_u(c, 0x121u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x54u);
    rt_blr(c, 8, 0x11701e0u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7dc21u);
    rt_blr(c, 8, 0x11701f8u);
    g_ld64_r(c, 9, 0x25eefc0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_11702b0; }
    g_ld64_r(c, 8, 0x25eef70u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1170238u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[23] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xeef7u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x1170254u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x901u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1170268ull; f_112986c(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1170278ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff4u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x11702a4u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11702b0ull; f_111e1ac(c);
L_11702b0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11702cc(Cpu *c) {
    FN_ENTER(0x11702ccull);
L_11702cc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25ed3d0u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_1170378; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1900u);
    g_st64_u(c, 0x7e0u);
    g_ld64_r(c, 8, 0x25eef70u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1170328u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x1170340u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x901u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1170354ull; f_10eb4c4(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0x7e3u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(rt_br(c, 3));
L_1170378:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1170390(Cpu *c) {
    FN_ENTER(0x1170390ull);
L_1170390:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x11703b8u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x11703c8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x11703d8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1516u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11703ecull; f_13ea904(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x1170400u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1170410u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x1170420u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1516u);
    (void)(logic32(c, (uint32_t)c->x[21] & 0x8u));
    g_csel(c, 0xd415u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1170438ull; f_13ea874(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x117044cu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x117045cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x117046cu);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[21], 2) & 0x1u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1170484(Cpu *c) {
    FN_ENTER(0x1170484ull);
L_1170484:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x11704acu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x11704bcu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x11704ccu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1516u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11704e0ull; f_13ea904(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x11704f4u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1170504u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x1170514u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1516u);
    (void)(logic32(c, (uint32_t)c->x[21] & 0x8u));
    g_csel(c, 0xd415u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x117052cull; f_13ea874(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x1170540u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1170550u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1170560u);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    c->x[30] = 0x1170568ull; f_1160498(c);
    c->x[30] = 0x117056cull; f_1160400(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1170580(Cpu *c) {
    FN_ENTER(0x1170580ull);
L_1170580:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x2617d40ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1170608; }
    c->x[20] = 0x2617d40ull;
    g_mov64(c, 0x280u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x11705b4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_1170608; }
    c->x[8] = (uint64_t)(0x25ee000ull);
    c->x[9] = (uint64_t)(0x25ee000ull);
    c->x[10] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x7d908u);
    g_ld64_u(c, 0x7b929u);
    c->x[11] = (uint64_t)(0x25ee000ull);
    c->x[12] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x7d54au);
    g_ld64_u(c, 0x7bd6bu);
    g_ld64_u(c, 0x7d18cu);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_stp64_d(c, 0x35128u);
    g_ld64_u(c, 0x14au);
    g_ld64_u(c, 0x16bu);
    g_ld64_u(c, 0x188u);
    g_stp64_d(c, 0x7516au);
    g_st64_u(c, 0x1688u);
    c->x[30] = 0x1170608ull; f_19937b8(c);
L_1170608:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1170610ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x82a2u);
    c->x[3] = (uint32_t)(0x5u);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0x2a9fu);
    g_stp64_d(c, 0x753ffu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x1170630ull; f_102e8dc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1170644(Cpu *c) {
    FN_ENTER(0x1170644ull);
L_1170644:;
    g_ld64_r(c, 8, 0x25eaef0u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    c->x[10] = (uint64_t)(0x25ea000ull);
    c->x[11] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x77d29u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x7854au);
    g_ld64_u(c, 0x14au);
    g_ld64_u(c, 0x7816bu);
    c->x[12] = (uint64_t)(0x25ea000ull);
    g_addsub_rs(c, 0x1811fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[0]); else c->nzcv = 0x40000000ull;
    g_ld64_u(c, 0x16bu);
    g_ld64_u(c, 0x7898cu);
    g_ld64_u(c, 0x18cu);
    if (COND_NE(c)) (void)subs64(c, c->x[10], c->x[0]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) (void)subs64(c, c->x[11], c->x[0]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) (void)subs64(c, c->x[12], c->x[0]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_11706a0; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_11706a0:;
    g_ld64_r(c, 8, 0x25eaf18u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1811fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_11706b8(Cpu *c) {
    FN_ENTER(0x11706b8ull);
L_11706b8:;
    g_ld64_u(c, 0x5800u);
    return;
}
void f_11706c0(Cpu *c) {
    FN_ENTER(0x11706c0ull);
L_11706c0:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 10, 0x25ea130u);
    c->x[11] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x14au);
    g_ld64_u(c, 0x956bu);
    g_ld64_u(c, 0x16bu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x29u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_NE(c)) (void)subs64(c, c->x[11], c->x[20]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1170714; }
    g_addi64(c, 0xb0268u);
    goto L_1170984;
L_1170714:;
    g_ld64_u(c, 0x26au);
    g_ld64_u(c, 0x154au);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x81u);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x103u);
    rt_blr(c, 10, 0x1170730u);
    g_ld64_r(c, 8, 0x25eef70u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x117074cu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x1170764u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x1170774ull; f_1160394(c);
    g_ld64_r(c, 8, 0x25eefa8u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1170794u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x11707acu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld8_u(c, 0x4119u);
    g_ld64_r(c, 8, 0x25eefb0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x11707d4u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7dc21u);
    rt_blr(c, 8, 0x11707ecu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld64_u(c, 0x917u);
    g_ld64_r(c, 8, 0x25eefd0u);
    g_ld64_u(c, 0x118u);
    g_ld64_r(c, 8, 0x25ea140u);
    g_ld64_u(c, 0x108u);
    if ((uint32_t)c->x[25] == 0) { goto L_1170838; }
    g_ld64_r(c, 9, 0x25ea138u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { goto L_117085c; }
    g_addsub_rs(c, 0x1d13fu);
    if (COND_NE(c)) { goto L_117085c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_1170970;
L_1170838:;
    g_ld64_r(c, 9, 0x25ea120u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { goto L_117088c; }
    g_addsub_rs(c, 0x1d13fu);
    if (COND_NE(c)) { goto L_117088c; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1170918;
L_117085c:;
    c->x[10] = (uint64_t)(0x25ea000ull);
    c->x[11] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x8d4au);
    g_ld64_u(c, 0x916bu);
    g_ld64_u(c, 0x14au);
    g_ld64_u(c, 0x16bu);
    g_addsub_rs(c, 0x1aadfu);
    if (COND_NE(c)) { goto L_11708b0; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_NE(c)) { goto L_11708b0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_1170970;
L_117088c:;
    g_ld64_r(c, 10, 0x25ea118u);
    g_ld64_u(c, 0x14au);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_11708c8; }
    g_addsub_rs(c, 0x1aadfu);
    if (COND_NE(c)) { goto L_11708c8; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1170918;
L_11708b0:;
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_11708ec; }
    g_addsub_rs(c, 0x1a6dfu);
    if (COND_NE(c)) { goto L_11708ec; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_1170970;
L_11708c8:;
    g_ld64_r(c, 8, 0x25ea138u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_NE(c)) { goto L_1170904; }
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { goto L_1170904; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1170918;
L_11708ec:;
    g_addsub_rs(c, 0x1aedfu);
    g_csel(c, 0x20ffe8u);
    g_addsub_rs(c, 0x1d15fu);
    g_csel(c, 0x20ffe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    goto L_1170970;
L_1170904:;
    g_addsub_rs(c, 0x1a6dfu);
    g_csel(c, 0x20ffe9u);
    g_addsub_rs(c, 0x1d11fu);
    g_csel(c, 0x20ffe8u);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
L_1170918:;
    g_ld64_r(c, 8, 0x25eef78u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1170934u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7c821u);
    rt_blr(c, 8, 0x117094cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x7c129u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] ^ (uint32_t)c->x[8]);
L_1170970:;
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(uint32_t)c->x[8] << 3));
    g_addi64(c, 0xa0109u);
    g_addi64(c, 0xb0108u);
    g_addsub_rs(c, 0x1e2ffu);
    g_csel(c, 0x82128u);
L_1170984:;
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_11709a0(Cpu *c) {
    FN_ENTER(0x11709a0ull);
L_11709a0:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x915u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1c109u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x11709d4u);
    c->x[1] = 0x1c9a6c4ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11709e4ull; f_1993628(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0xfe8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x1170a10u);
    g_st64_u(c, 0x5260u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1170a1cull; f_1993608(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1170a24ull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x915u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1c109u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x1170a40u);
    c->x[1] = 0x1c9a6e0ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1170a50ull; f_1993628(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0xfe8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x1170a7cu);
    g_st64_u(c, 0x5a60u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1170a88ull; f_1993608(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1170a90ull; f_1993608(c);
    c->x[20] = (uint32_t)(0xa0u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1170a9cull; f_19935a8(c);
    g_ld64_u(c, 0x5261u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1170ab0ull; f_10c8ed0(c);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x5675u);
    c->x[30] = 0x1170abcull; f_19935a8(c);
    g_ld64_u(c, 0x5a61u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1170ad0ull; f_10c8ed0(c);
    g_st64_u(c, 0x5e74u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x1bf5u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1170ae8(Cpu *c) {
    FN_ENTER(0x1170ae8ull);
L_1170ae8:;
    c->x[0] = (uint32_t)(0u | 0x7u);
    return;
}
void f_1170af0(Cpu *c) {
    FN_ENTER(0x1170af0ull);
L_1170af0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1170b04ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1170b14(Cpu *c) {
    FN_ENTER(0x1170b14ull);
L_1170b14:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ef058u);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1170b60; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1170b38ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ef060u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25ef028u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2009u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x100u);
L_1170b60:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1170b6c(Cpu *c) {
    FN_ENTER(0x1170b6cull);
L_1170b6c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ef068u);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1170bb8; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1170b90ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ef070u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25ef038u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2009u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x100u);
L_1170bb8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1170bc4(Cpu *c) {
    FN_ENTER(0x1170bc4ull);
L_1170bc4:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_stp64_d(c, 0x17fe1u);
    g_stp64_d(c, 0x77fffu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0xbffu);
    g_st32_u(c, 0x2be8u);
    g_ld64_u(c, 0x857u);
    if (c->x[23] == 0) { goto L_1170e20; }
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x10118u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_1170c20:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xae1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1170c34u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1170e18; }
    g_ld64_u(c, 0xaf3u);
    c->x[9] = (uint64_t)(ROR64(c->x[19], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[25]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[27] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    g_ld64_u(c, 0xbfau);
    if (c->x[26] == 0) { goto L_1170d00; }
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_1170c90; }
    g_addsub_rs(c, 0x1eb7fu);
    g_mov64(c, 0x37cu);
    if (COND_CC(c)) { goto L_1170c94; }
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
    goto L_1170c94;
L_1170c90:;
    c->x[28] = (uint64_t)(c->x[27] & c->x[9]);
L_1170c94:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf108u);
    if (c->x[8] == 0) { goto L_1170d00; }
    if (c->x[10] == 0) { goto L_1170cd8; }
L_1170ca4:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1170d00; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_CC(c)) { goto L_1170cc0; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[26]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[26]);
L_1170cc0:;
    g_addsub_rs(c, 0x1f13fu);
    if (COND_NE(c)) { goto L_1170d00; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1170ca4; }
    goto L_1170e18;
L_1170cd8:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1170d00; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { goto L_1170d00; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1170cd8; }
    goto L_1170e18;
L_1170d00:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1170d08ull; f_19935a8(c);
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x14be1u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x35a7bu);
    g_st64_u(c, 0x2dfu);
    if (c->x[26] == 0) { goto L_1170d38; }
    fp_fromint_s(c, 2, c->x[26], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1170da8; }
L_1170d38:;
    c->x[8] = (uint64_t)(ROR64(c->x[26], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f5fu);
    if (COND_CC(c)) { goto L_1170d54; }
    g_addi64(c, 0x1749u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[26])));
    g_csel(c, 0x20ffe9u);
    goto L_1170d58;
L_1170d54:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1170d58:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1170d78ull; f_1170e88(c);
    g_ld64_u(c, 0xbfau);
    g_addi64(c, 0x1748u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[26]);
    if (c->x[9] == 0) { goto L_1170d98; }
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_CS(c)) { goto L_1170da0; }
    g_mov64(c, 0x37cu);
    goto L_1170da8;
L_1170d98:;
    c->x[28] = (uint64_t)(c->x[8] & c->x[27]);
    goto L_1170da8;
L_1170da0:;
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
L_1170da8:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf109u);
    if (c->x[9] == 0) { goto L_1170dc4; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x136u);
    goto L_1170e0c;
L_1170dc4:;
    g_ld64_u(c, 0xfe9u);
    g_st64_u(c, 0xff6u);
    g_st64_u(c, 0x2c9u);
    g_ldst_x(c, 0x59f118u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1170e0c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_1170e00; }
    g_addsub_rs(c, 0x1e91fu);
    if (COND_CC(c)) { goto L_1170e04; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[26]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[26]);
    goto L_1170e04;
L_1170e00:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1170e04:;
    g_ld64_u(c, 0x7e9u);
    g_ldst_x(c, 0x59a136u);
L_1170e0c:;
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x13e8u);
L_1170e18:;
    g_ld64_u(c, 0x2f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1170c20; }
L_1170e20:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1170e28ull; f_19935a8(c);
    g_ld64_u(c, 0x3e2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1170e3cull; f_117121c(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1170e54; }
L_1170e44:;
    g_ld64_u(c, 0x13u);
    c->x[30] = 0x1170e4cull; f_19935d8(c);
    g_mov64(c, 0x260u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_1170e44; }
L_1170e54:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_1170e64; }
    c->x[30] = 0x1170e64ull; f_19935d8(c);
L_1170e64:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1170e88(Cpu *c) {
    FN_ENTER(0x1170e88ull);
L_1170e88:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_1170ec4; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_1170ec0; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1170eb8ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_1170ec4;
L_1170ec0:;
    g_mov64(c, 0x34u);
L_1170ec4:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_1170edc; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1170f48;
L_1170edc:;
    if (COND_CS(c)) { goto L_1170f58; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1170ef8; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_1170efc;
L_1170ef8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1170efc:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_1170f30; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1170f34;
L_1170f30:;
    c->x[30] = 0x1170f34ull; f_1993728(c);
L_1170f34:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1170f58; }
    g_mov64(c, 0x260u);
L_1170f48:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1170f68(c));
L_1170f58:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1170f68(Cpu *c) {
    FN_ENTER(0x1170f68ull);
L_1170f68:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_1170fc4; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_11711d0; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1170f94ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1170fa8; }
    c->x[30] = 0x1170fa8ull; f_19935d8(c);
L_1170fa8:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_1170fdc; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_1171020;
L_1170fc4:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1170fd4; }
    c->x[30] = 0x1170fd4ull; f_19935d8(c);
L_1170fd4:;
    g_st64_u(c, 0x67fu);
    goto L_11711c0;
L_1170fdc:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_1170fe4:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1170fe4; }
L_1171020:;
    if (c->x[9] == 0) { goto L_1171040; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_117102c:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_117102c; }
L_1171040:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_11711c0; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_117106c; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_1171070; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_1171070;
L_117106c:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_1171070:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_11711c0; }
    g_mov64(c, 0x14du);
L_1171084:;
    if (c->x[9] == 0) { goto L_1171120; }
    g_mov64(c, 0x14cu);
L_117108c:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_1171094:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_11710a8; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_11710a8:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_1171110; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_11711a8; }
L_11710c4:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_11710e0; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_11710c4; }
L_11710e0:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1171094; }
    goto L_11711c0;
L_1171110:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_117108c; }
    goto L_11711c0;
L_1171120:;
    g_mov64(c, 0x1ecu);
L_1171124:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_1171194; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_11711a8; }
    g_mov64(c, 0x190u);
L_1171148:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1171164; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1171148; }
L_1171164:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1171124; }
    goto L_11711c0;
L_1171194:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1171120; }
    goto L_11711c0;
L_11711a8:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1171084; }
L_11711c0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_11711d0:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11711e0ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1171204ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1171218ull; f_1993678(c);
    c->x[30] = 0x117121cull; f_1993688(c);
    TAIL_CALL(f_117121c(c));
}
void f_117121c(Cpu *c) {
    FN_ENTER(0x117121cull);
L_117121c:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x25ef078u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    g_st64_u(c, 0xa62u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x76u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x117125cull; f_1993638(c);
    g_ld64_r(c, 8, 0x25ef080u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x274u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_ldst_s(c, 0x30ce9fu);
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0x18cebfu);
    g_stp64_d(c, 0xb53ffu);
    g_st64_u(c, 0x129fu);
    g_stp64_d(c, 0x353ffu);
    g_st32_u(c, 0x3a88u);
    g_ld64_u(c, 0xad8u);
    if (c->x[24] == 0) { goto L_1171340; }
    c->x[22] = (uint64_t)(0x25ee000ull);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x7cad6u);
    g_ld64_u(c, 0x7cd08u);
    g_addi64(c, 0x10119u);
L_11712ac:;
    g_ld64_u(c, 0xb00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x509u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x11712c0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11712ccull; f_1171ca8(c);
    g_ld64_u(c, 0xb17u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11712dcull; f_1171364(c);
    g_st64_u(c, 0x17u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x11712e8ull; f_19935a8(c);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11712f4ull; f_111e194(c);
    g_st64_u(c, 0x2f9u);
    g_ld64_u(c, 0xb08u);
    g_st64_u(c, 0xae8u);
    g_st64_u(c, 0x17f7u);
    g_ldp64_d(c, 0xf4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_1171324; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x1e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x1e68u);
    goto L_1171330;
L_1171324:;
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1171330ull; f_1033a98(c);
L_1171330:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1171338ull; f_1993608(c);
    g_ld64_u(c, 0x318u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_11712ac; }
L_1171340:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1171348ull; f_111e238(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1171364(Cpu *c) {
    FN_ENTER(0x1171364ull);
L_1171364:;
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
    c->x[30] = 0x11713b0ull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_11714fc; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_11713e0; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_11713e4; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_11713e4;
L_11713e0:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_11713e4:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_11714fc; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_11714fc; }
    if (c->x[8] == 0) { goto L_1171484; }
L_11713fc:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1171410; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_1171410:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_11714fc; }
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
    if (COND_NE(c)) { goto L_1171478; }
    if (c->x[2] == 0) { goto L_1171624; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1171474ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1171624; }
L_1171478:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_11713fc; }
    goto L_11714fc;
L_1171484:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_11714fc; }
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
    if (COND_NE(c)) { goto L_11714f4; }
    if (c->x[2] == 0) { goto L_1171624; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x11714f0ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1171624; }
L_11714f4:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1171484; }
L_11714fc:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1171504ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1171514ull; f_1993638(c);
    g_st64_u(c, 0x169fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_1171540; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_11715b0; }
L_1171540:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_117155c; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_1171560;
L_117155c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1171560:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1171580ull; f_1171e88(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_11715a0; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_11715a8; }
    g_mov64(c, 0x2b8u);
    goto L_11715b0;
L_11715a0:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_11715b0;
L_11715a8:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_11715b0:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_11715cc; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1171618;
L_11715cc:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1171618; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_117160c; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1171610; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_1171610;
L_117160c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1171610:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1171618:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1171624:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1171644(Cpu *c) {
    FN_ENTER(0x1171644ull);
L_1171644:;
    g_addi64(c, 0x18001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_1171650(Cpu *c) {
    FN_ENTER(0x1171650ull);
L_1171650:;
    g_addi64(c, 0x30000u);
    return;
}
void f_1171658(Cpu *c) {
    FN_ENTER(0x1171658ull);
L_1171658:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_1171660(Cpu *c) {
    FN_ENTER(0x1171660ull);
L_1171660:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1171680ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1171698u);
    g_ld64_r(c, 1, 0x25eef90u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11716acull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eef98u);
    g_st64_u(c, 0xab3u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x10108u);
    g_ldp64_d(c, 0x57e74u);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_11716d4(Cpu *c) {
    FN_ENTER(0x11716d4ull);
L_11716d4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3100u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7c821u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1171714u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x7e2u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x10101u);
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 2));
}
void f_117173c(Cpu *c) {
    FN_ENTER(0x117173cull);
L_117173c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c8c1a0ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1171764ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_117177c(Cpu *c) {
    FN_ENTER(0x117177cull);
L_117177c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d67fu);
    if (COND_EQ(c)) { goto L_11718b8; }
    if (c->x[21] == 0) { goto L_11718b0; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x4442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11717bcull; f_1993708(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_11718b0; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x4842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11717e0ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_11718bc; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_11718b0; }
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x18d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x600au);
    g_ld64_u(c, 0x100bu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_11718b0; }
    if (c->x[2] == 0) { goto L_1171858; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1171854ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_11718b0; }
L_1171858:;
    g_ldp64_d(c, 0xd4d28u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_ldp64_d(c, 0xd518au);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_11718b0; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1171898; }
L_1171878:;
    g_ld64_u(c, 0x10bu);
    g_ld64_u(c, 0x14cu);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_11718b0; }
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x814au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1171878; }
L_1171898:;
    g_addi64(c, 0x48260u);
    g_addi64(c, 0x48281u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_11722ec(c));
L_11718b0:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_11718bc;
L_11718b8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_11718bc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_11718cc(Cpu *c) {
    FN_ENTER(0x11718ccull);
L_11718cc:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x1268u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    g_addi64(c, 0x18260u);
    c->x[20] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[30] = 0x11718fcull; f_13a055c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ldp64_d(c, 0xd4d17u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_1171990; }
    c->x[20] = (uint64_t)(0x25ee000ull);
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    g_ld64_u(c, 0x7ca94u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_1171930:;
    g_ldst_s(c, 0x85ef5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1171948u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld64_u(c, 0x908u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffff8ull);
    g_addi64(c, 0x8108u);
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[9]);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[9]);
    c->x[8] = (uint64_t)(c->x[9] ^ (c->x[8] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 47) & 0x1ffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[8]);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[8] * (uint32_t)c->x[25]);
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1171930; }
    goto L_1171994;
L_1171990:;
    c->x[24] = (uint32_t)(0u | 0u);
L_1171994:;
    c->x[0] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_11719b0(Cpu *c) {
    FN_ENTER(0x11719b0ull);
L_11719b0:;
    g_ldp64_d(c, 0xd0128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    return;
}
void f_11719c0(Cpu *c) {
    FN_ENTER(0x11719c0ull);
L_11719c0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x30de68u);
    g_ld64_u(c, 0x669u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d13fu);
    if (COND_HI(c)) { goto L_11719f8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11719f4ull; f_19936b8(c);
    g_ld64_u(c, 0x268u);
L_11719f8:;
    g_ldst_x(c, 0x5bd100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1171a08(Cpu *c) {
    FN_ENTER(0x1171a08ull);
L_1171a08:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0xd5116u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_1171a5c; }
    c->x[21] = (uint32_t)(0u | 0u);
L_1171a30:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_ld64_u(c, 0x2c1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1171a44u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1171a60; }
    g_ld64_u(c, 0x1e88u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1171a30; }
L_1171a5c:;
    c->x[21] = (uint32_t)(0u | 0u);
L_1171a60:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1171a74(Cpu *c) {
    FN_ENTER(0x1171a74ull);
L_1171a74:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x48000u);
    c->x[30] = 0x1171a84ull; f_11723c8(c);
    if (c->x[0] == 0) { goto L_1171a8c; }
    g_ld64_u(c, 0x1400u);
L_1171a8c:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1171a94(Cpu *c) {
    FN_ENTER(0x1171a94ull);
L_1171a94:;
    g_ld64_u(c, 0x20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x521u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1171aa4(Cpu *c) {
    FN_ENTER(0x1171aa4ull);
L_1171aa4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ef080u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0xd4d14u);
    goto L_1171ad4;
L_1171ad0:;
    g_addi64(c, 0x8294u);
L_1171ad4:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1171af8; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_1171ad0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1171af0u);
    g_ld64_u(c, 0x1e68u);
    __asm__ volatile("" ::: "memory"); goto L_1171ad0;
L_1171af8:;
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_1171b1c; }
L_1171b00:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x1171b0cull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1171b14ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1171b00; }
L_1171b1c:;
    g_ld64_u(c, 0x2660u);
    g_st64_u(c, 0x267fu);
    if (c->x[0] == 0) { goto L_1171b2c; }
    c->x[30] = 0x1171b2cull; f_19935d8(c);
L_1171b2c:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_1171b5c; }
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1171b58; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1e68u);
L_1171b58:;
    c->x[30] = 0x1171b5cull; f_19935d8(c);
L_1171b5c:;
    g_ld64_r(c, 8, 0x25ef078u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184e68u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993608(c));
}
void f_1171b80(Cpu *c) {
    FN_ENTER(0x1171b80ull);
L_1171b80:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1171b94ull; f_1171aa4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1171ba4(Cpu *c) {
    FN_ENTER(0x1171ba4ull);
L_1171ba4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1867fu);
    if (COND_EQ(c)) { goto L_1171c68; }
    if (c->x[1] == 0) { goto L_1171c60; }
    g_ld64_r(c, 8, 0x25eb418u);
    g_ld64_r(c, 2, 0x25ef090u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1171be0ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1171c6c; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1171c60; }
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x18d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x600au);
    g_ld64_u(c, 0x100bu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_1171c60; }
    if (c->x[2] == 0) { goto L_1171c68; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1171c54ull; f_1993868(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_1171c6c;
L_1171c60:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1171c6c;
L_1171c68:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1171c6c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1171c78(Cpu *c) {
    FN_ENTER(0x1171c78ull);
L_1171c78:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x1008u);
    g_addi64(c, 0x18000u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[30] = 0x1171c98ull; f_13a055c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[0]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1171ca8(Cpu *c) {
    FN_ENTER(0x1171ca8ull);
L_1171ca8:;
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
    c->x[30] = 0x1171cf0ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_1171e64; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_1171d20; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_1171d24; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_1171d24;
L_1171d20:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_1171d24:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_1171e64; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_1171e64; }
    if (c->x[8] == 0) { goto L_1171dd8; }
L_1171d3c:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1171d6c; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_1171d5c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_1171d5c:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1171e64; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_1171dcc; }
L_1171d6c:;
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
    if (COND_NE(c)) { goto L_1171dcc; }
    if (c->x[2] == 0) { goto L_1171e80; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1171dc8ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1171e80; }
L_1171dcc:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1171d3c; }
    goto L_1171e64;
L_1171dd8:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1171e64; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_1171e54; }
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
    if (COND_NE(c)) { goto L_1171e54; }
    if (c->x[2] == 0) { goto L_1171e80; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1171e50ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1171e80; }
L_1171e54:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1171dd8; }
    goto L_1171e68;
L_1171e64:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1171e68:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_1171e80:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_1171e68;
}
void f_1171e88(Cpu *c) {
    FN_ENTER(0x1171e88ull);
L_1171e88:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_1171ec4; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_1171ec0; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1171eb8ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_1171ec4;
L_1171ec0:;
    g_mov64(c, 0x34u);
L_1171ec4:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_1171edc; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1171f48;
L_1171edc:;
    if (COND_CS(c)) { goto L_1171f58; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1171ef8; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_1171efc;
L_1171ef8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1171efc:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_1171f30; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1171f34;
L_1171f30:;
    c->x[30] = 0x1171f34ull; f_1993728(c);
L_1171f34:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1171f58; }
    g_mov64(c, 0x260u);
L_1171f48:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1171f68(c));
L_1171f58:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1171f68(Cpu *c) {
    FN_ENTER(0x1171f68ull);
L_1171f68:;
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
    if (c->x[20] == 0) { goto L_1171fd4; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_11722a0; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1171fa4ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1171fb8; }
    c->x[30] = 0x1171fb8ull; f_19935d8(c);
L_1171fb8:;
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CS(c)) { goto L_1171fec; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_1172030;
L_1171fd4:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1171fe4; }
    c->x[30] = 0x1171fe4ull; f_19935d8(c);
L_1171fe4:;
    g_st64_u(c, 0x67fu);
    goto L_1172280;
L_1171fec:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_1171ff4:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1171ff4; }
L_1172030:;
    if (c->x[8] == 0) { goto L_1172050; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_117203c:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_117203c; }
L_1172050:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd17u);
    if (c->x[23] == 0) { goto L_1172280; }
    g_ld64_u(c, 0x6f8u);
    c->x[22] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[22] == 0) { goto L_117207c; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CC(c)) { goto L_1172080; }
    c->x[9] = (uint64_t)(udiv64(c->x[24], c->x[20]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[9] * c->x[20]);
    goto L_1172080;
L_117207c:;
    c->x[24] = (uint64_t)(c->x[24] & c->x[21]);
L_1172080:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e128u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1172280; }
L_1172090:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x117u);
L_1172098:;
    if (c->x[22] == 0) { goto L_1172184; }
L_117209c:;
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_CC(c)) { goto L_11720b0; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[20]));
    c->x[26] = (uint64_t)(c->x[26] - c->x[8] * c->x[20]);
L_11720b0:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_1172260; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_1172270; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1172150; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_11720e0:;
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
    if (COND_NE(c)) { goto L_1172150; }
    if (c->x[2] == 0) { goto L_1172144; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x117213cull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1172150; }
    g_ld64_u(c, 0x368u);
L_1172144:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_11720e0; }
L_1172150:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_117209c; }
    goto L_1172280;
L_1172184:;
    g_ld64_u(c, 0x6e8u);
    c->x[26] = (uint64_t)(c->x[8] & c->x[21]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_1172260; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_1172270; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_117222c; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_11721bc:;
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
    if (COND_NE(c)) { goto L_117222c; }
    if (c->x[2] == 0) { goto L_1172220; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x1172218ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_117222c; }
    g_ld64_u(c, 0x368u);
L_1172220:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_11721bc; }
L_117222c:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1172184; }
    goto L_1172280;
L_1172260:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1172098; }
    goto L_1172280;
L_1172270:;
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x358u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1172090; }
L_1172280:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_11722a0:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11722b0ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11722d4ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x11722e8ull; f_1993678(c);
    c->x[30] = 0x11722ecull; f_1993688(c);
    TAIL_CALL(f_11722ec(c));
}
void f_11722ec(Cpu *c) {
    FN_ENTER(0x11722ecull);
L_11722ec:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0xe69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_11723b4; }
    g_ld64_u(c, 0x816u);
    if (c->x[22] == 0) { goto L_11723ac; }
L_1172318:;
    g_addi64(c, 0x102d5u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1172328ull; f_11723c8(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_11723b4; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x10d109u);
    g_ld8_u(c, 0x42cau);
    g_ld64_u(c, 0xecbu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d82u);
    g_ld64_u(c, 0x50bu);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_11723b4; }
    if (c->x[2] == 0) { goto L_1172394; }
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x1289u);
    g_addi64(c, 0x4108u);
    g_csel(c, 0x82501u);
    g_ld64_u(c, 0x12c9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    g_addi64(c, 0x42a8u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x82500u);
    c->x[30] = 0x1172390ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_11723b4; }
L_1172394:;
    g_ld64_u(c, 0x16c8u);
    g_ld64_u(c, 0x1689u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_11723b4; }
    g_ld64_u(c, 0x2d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1172318; }
L_11723ac:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_11723b8;
L_11723b4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_11723b8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_11723c8(Cpu *c) {
    FN_ENTER(0x11723c8ull);
L_11723c8:;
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
    c->x[30] = 0x1172410ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_1172584; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_1172440; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_1172444; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_1172444;
L_1172440:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_1172444:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_1172584; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_1172584; }
    if (c->x[8] == 0) { goto L_11724f8; }
L_117245c:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_117248c; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_117247c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_117247c:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1172584; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_11724ec; }
L_117248c:;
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
    if (COND_NE(c)) { goto L_11724ec; }
    if (c->x[2] == 0) { goto L_11725a0; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x11724e8ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_11725a0; }
L_11724ec:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_117245c; }
    goto L_1172584;
L_11724f8:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1172584; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_1172574; }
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
    if (COND_NE(c)) { goto L_1172574; }
    if (c->x[2] == 0) { goto L_11725a0; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1172570ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_11725a0; }
L_1172574:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_11724f8; }
    goto L_1172588;
L_1172584:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1172588:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_11725a0:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_1172588;
}
void f_11725a8(Cpu *c) {
    FN_ENTER(0x11725a8ull);
L_11725a8:;
    g_ld8_u(c, 0x2000u);
    return;
}
void f_11725b0(Cpu *c) {
    FN_ENTER(0x11725b0ull);
L_11725b0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x11725c8ull; f_19935a8(c);
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld8_u(c, 0x2268u);
    g_ld64_u(c, 0x3129u);
    g_ldp64_d(c, 0x57fddu);
    g_st8_u(c, 0x2008u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x9u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11725ec(Cpu *c) {
    FN_ENTER(0x11725ecull);
L_11725ec:;
    return;
}
void f_11725f0(Cpu *c) {
    FN_ENTER(0x11725f0ull);
L_11725f0:;
    TAIL_CALL(f_19935d8(c));
}
void f_11725f4(Cpu *c) {
    FN_ENTER(0x11725f4ull);
L_11725f4:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_stp64_d(c, 0x17fe1u);
    g_stp64_d(c, 0x77fffu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0xbffu);
    g_st32_u(c, 0x2be8u);
    g_ld64_u(c, 0x857u);
    if (c->x[23] == 0) { goto L_1172850; }
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x10118u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_1172650:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xae1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1172664u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1172848; }
    g_ld64_u(c, 0xaf3u);
    c->x[9] = (uint64_t)(ROR64(c->x[19], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[25]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[27] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    g_ld64_u(c, 0xbfau);
    if (c->x[26] == 0) { goto L_1172730; }
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_11726c0; }
    g_addsub_rs(c, 0x1eb7fu);
    g_mov64(c, 0x37cu);
    if (COND_CC(c)) { goto L_11726c4; }
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
    goto L_11726c4;
L_11726c0:;
    c->x[28] = (uint64_t)(c->x[27] & c->x[9]);
L_11726c4:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf108u);
    if (c->x[8] == 0) { goto L_1172730; }
    if (c->x[10] == 0) { goto L_1172708; }
L_11726d4:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1172730; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_CC(c)) { goto L_11726f0; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[26]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[26]);
L_11726f0:;
    g_addsub_rs(c, 0x1f13fu);
    if (COND_NE(c)) { goto L_1172730; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11726d4; }
    goto L_1172848;
L_1172708:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1172730; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { goto L_1172730; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1172708; }
    goto L_1172848;
L_1172730:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1172738ull; f_19935a8(c);
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x14be1u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x35a7bu);
    g_st64_u(c, 0x2dfu);
    if (c->x[26] == 0) { goto L_1172768; }
    fp_fromint_s(c, 2, c->x[26], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_11727d8; }
L_1172768:;
    c->x[8] = (uint64_t)(ROR64(c->x[26], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f5fu);
    if (COND_CC(c)) { goto L_1172784; }
    g_addi64(c, 0x1749u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[26])));
    g_csel(c, 0x20ffe9u);
    goto L_1172788;
L_1172784:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1172788:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11727a8ull; f_11728b8(c);
    g_ld64_u(c, 0xbfau);
    g_addi64(c, 0x1748u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[26]);
    if (c->x[9] == 0) { goto L_11727c8; }
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_CS(c)) { goto L_11727d0; }
    g_mov64(c, 0x37cu);
    goto L_11727d8;
L_11727c8:;
    c->x[28] = (uint64_t)(c->x[8] & c->x[27]);
    goto L_11727d8;
L_11727d0:;
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
L_11727d8:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf109u);
    if (c->x[9] == 0) { goto L_11727f4; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x136u);
    goto L_117283c;
L_11727f4:;
    g_ld64_u(c, 0xfe9u);
    g_st64_u(c, 0xff6u);
    g_st64_u(c, 0x2c9u);
    g_ldst_x(c, 0x59f118u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_117283c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_1172830; }
    g_addsub_rs(c, 0x1e91fu);
    if (COND_CC(c)) { goto L_1172834; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[26]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[26]);
    goto L_1172834;
L_1172830:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1172834:;
    g_ld64_u(c, 0x7e9u);
    g_ldst_x(c, 0x59a136u);
L_117283c:;
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x13e8u);
L_1172848:;
    g_ld64_u(c, 0x2f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1172650; }
L_1172850:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1172858ull; f_19935a8(c);
    g_ld64_u(c, 0x3e2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x117286cull; f_1172c4c(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1172884; }
L_1172874:;
    g_ld64_u(c, 0x13u);
    c->x[30] = 0x117287cull; f_19935d8(c);
    g_mov64(c, 0x260u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_1172874; }
L_1172884:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_1172894; }
    c->x[30] = 0x1172894ull; f_19935d8(c);
L_1172894:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_11728b8(Cpu *c) {
    FN_ENTER(0x11728b8ull);
L_11728b8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_11728f4; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_11728f0; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x11728e8ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_11728f4;
L_11728f0:;
    g_mov64(c, 0x34u);
L_11728f4:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_117290c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1172978;
L_117290c:;
    if (COND_CS(c)) { goto L_1172988; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1172928; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_117292c;
L_1172928:;
    c->x[8] = (uint32_t)(0u | 0u);
L_117292c:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_1172960; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1172964;
L_1172960:;
    c->x[30] = 0x1172964ull; f_1993728(c);
L_1172964:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1172988; }
    g_mov64(c, 0x260u);
L_1172978:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1172998(c));
L_1172988:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1172998(Cpu *c) {
    FN_ENTER(0x1172998ull);
L_1172998:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_11729f4; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_1172c00; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x11729c4ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11729d8; }
    c->x[30] = 0x11729d8ull; f_19935d8(c);
L_11729d8:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_1172a0c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_1172a50;
L_11729f4:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1172a04; }
    c->x[30] = 0x1172a04ull; f_19935d8(c);
L_1172a04:;
    g_st64_u(c, 0x67fu);
    goto L_1172bf0;
L_1172a0c:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_1172a14:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1172a14; }
L_1172a50:;
    if (c->x[9] == 0) { goto L_1172a70; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_1172a5c:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1172a5c; }
L_1172a70:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_1172bf0; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_1172a9c; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_1172aa0; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_1172aa0;
L_1172a9c:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_1172aa0:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_1172bf0; }
    g_mov64(c, 0x14du);
L_1172ab4:;
    if (c->x[9] == 0) { goto L_1172b50; }
    g_mov64(c, 0x14cu);
L_1172abc:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_1172ac4:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_1172ad8; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_1172ad8:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_1172b40; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_1172bd8; }
L_1172af4:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1172b10; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1172af4; }
L_1172b10:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1172ac4; }
    goto L_1172bf0;
L_1172b40:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1172abc; }
    goto L_1172bf0;
L_1172b50:;
    g_mov64(c, 0x1ecu);
L_1172b54:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_1172bc4; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1172bd8; }
    g_mov64(c, 0x190u);
L_1172b78:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1172b94; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1172b78; }
L_1172b94:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1172b54; }
    goto L_1172bf0;
L_1172bc4:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1172b50; }
    goto L_1172bf0;
L_1172bd8:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1172ab4; }
L_1172bf0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_1172c00:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1172c10ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1172c34ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1172c48ull; f_1993678(c);
    c->x[30] = 0x1172c4cull; f_1993688(c);
    TAIL_CALL(f_1172c4c(c));
}
void f_1172c4c(Cpu *c) {
    FN_ENTER(0x1172c4cull);
L_1172c4c:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x25ef098u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    g_st64_u(c, 0xa62u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x76u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1172c8cull; f_1993638(c);
    g_ld64_r(c, 8, 0x25ef0a0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x274u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_ldst_s(c, 0x30ce9fu);
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0x18cebfu);
    g_stp64_d(c, 0xb53ffu);
    g_st64_u(c, 0x129fu);
    g_stp64_d(c, 0x353ffu);
    g_st32_u(c, 0x3a88u);
    g_ld64_u(c, 0xad8u);
    if (c->x[24] == 0) { goto L_1172d70; }
    c->x[22] = (uint64_t)(0x25ee000ull);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x7ded6u);
    g_ld64_u(c, 0x7e508u);
    g_addi64(c, 0x10119u);
L_1172cdc:;
    g_ld64_u(c, 0xb00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x509u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1172cf0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1172cfcull; f_11736d8(c);
    g_ld64_u(c, 0xb17u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1172d0cull; f_1172d94(c);
    g_st64_u(c, 0x17u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1172d18ull; f_19935a8(c);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x1172d24ull; f_111e194(c);
    g_st64_u(c, 0x2f9u);
    g_ld64_u(c, 0xb08u);
    g_st64_u(c, 0xae8u);
    g_st64_u(c, 0x17f7u);
    g_ldp64_d(c, 0xf4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_1172d54; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x1e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x1e68u);
    goto L_1172d60;
L_1172d54:;
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1172d60ull; f_1033a98(c);
L_1172d60:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1172d68ull; f_1993608(c);
    g_ld64_u(c, 0x318u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_1172cdc; }
L_1172d70:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1172d78ull; f_111e238(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1172d94(Cpu *c) {
    FN_ENTER(0x1172d94ull);
L_1172d94:;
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
    c->x[30] = 0x1172de0ull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_1172f2c; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_1172e10; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_1172e14; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_1172e14;
L_1172e10:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_1172e14:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_1172f2c; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_1172f2c; }
    if (c->x[8] == 0) { goto L_1172eb4; }
L_1172e2c:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1172e40; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_1172e40:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_1172f2c; }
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
    if (COND_NE(c)) { goto L_1172ea8; }
    if (c->x[2] == 0) { goto L_1173054; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1172ea4ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1173054; }
L_1172ea8:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1172e2c; }
    goto L_1172f2c;
L_1172eb4:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_1172f2c; }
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
    if (COND_NE(c)) { goto L_1172f24; }
    if (c->x[2] == 0) { goto L_1173054; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1172f20ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1173054; }
L_1172f24:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1172eb4; }
L_1172f2c:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1172f34ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1172f44ull; f_1993638(c);
    g_st64_u(c, 0x169fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_1172f70; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1172fe0; }
L_1172f70:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_1172f8c; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_1172f90;
L_1172f8c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1172f90:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1172fb0ull; f_11738b8(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_1172fd0; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_1172fd8; }
    g_mov64(c, 0x2b8u);
    goto L_1172fe0;
L_1172fd0:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_1172fe0;
L_1172fd8:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_1172fe0:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_1172ffc; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1173048;
L_1172ffc:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1173048; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_117303c; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1173040; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_1173040;
L_117303c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1173040:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1173048:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1173054:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1173074(Cpu *c) {
    FN_ENTER(0x1173074ull);
L_1173074:;
    g_addi64(c, 0x18001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_1173080(Cpu *c) {
    FN_ENTER(0x1173080ull);
L_1173080:;
    g_addi64(c, 0x30000u);
    return;
}
void f_1173088(Cpu *c) {
    FN_ENTER(0x1173088ull);
L_1173088:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_1173090(Cpu *c) {
    FN_ENTER(0x1173090ull);
L_1173090:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x11730b0ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x11730c8u);
    g_ld64_r(c, 1, 0x25eefb8u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11730dcull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eefc8u);
    g_st64_u(c, 0xab3u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x10108u);
    g_ldp64_d(c, 0x57e74u);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1173104(Cpu *c) {
    FN_ENTER(0x1173104ull);
L_1173104:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3100u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7dc21u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1173144u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x7e2u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x10101u);
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 2));
}
void f_117316c(Cpu *c) {
    FN_ENTER(0x117316cull);
L_117316c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c8c1a0ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1173194ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_11731ac(Cpu *c) {
    FN_ENTER(0x11731acull);
L_11731ac:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d67fu);
    if (COND_EQ(c)) { goto L_11732e8; }
    if (c->x[21] == 0) { goto L_11732e0; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x5442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11731ecull; f_1993708(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_11732e0; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x5842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1173210ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_11732ec; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_11732e0; }
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x18d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x600au);
    g_ld64_u(c, 0x100bu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_11732e0; }
    if (c->x[2] == 0) { goto L_1173288; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1173284ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_11732e0; }
L_1173288:;
    g_ldp64_d(c, 0xd4d28u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_ldp64_d(c, 0xd518au);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_11732e0; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_11732c8; }
L_11732a8:;
    g_ld64_u(c, 0x10bu);
    g_ld64_u(c, 0x14cu);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_11732e0; }
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x814au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11732a8; }
L_11732c8:;
    g_addi64(c, 0x48260u);
    g_addi64(c, 0x48281u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1173d1c(c));
L_11732e0:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_11732ec;
L_11732e8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_11732ec:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_11732fc(Cpu *c) {
    FN_ENTER(0x11732fcull);
L_11732fc:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x1268u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    g_addi64(c, 0x18260u);
    c->x[20] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[30] = 0x117332cull; f_13a055c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ldp64_d(c, 0xd4d17u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_11733c0; }
    c->x[20] = (uint64_t)(0x25ee000ull);
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    g_ld64_u(c, 0x7de94u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_1173360:;
    g_ldst_s(c, 0x85ef5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1173378u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld64_u(c, 0x908u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffff8ull);
    g_addi64(c, 0x8108u);
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[9]);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[9]);
    c->x[8] = (uint64_t)(c->x[9] ^ (c->x[8] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 47) & 0x1ffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[8]);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[8] * (uint32_t)c->x[25]);
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1173360; }
    goto L_11733c4;
L_11733c0:;
    c->x[24] = (uint32_t)(0u | 0u);
L_11733c4:;
    c->x[0] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_11733e0(Cpu *c) {
    FN_ENTER(0x11733e0ull);
L_11733e0:;
    g_ldp64_d(c, 0xd0128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    return;
}
void f_11733f0(Cpu *c) {
    FN_ENTER(0x11733f0ull);
L_11733f0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x30de68u);
    g_ld64_u(c, 0x669u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d13fu);
    if (COND_HI(c)) { goto L_1173428; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1173424ull; f_19936b8(c);
    g_ld64_u(c, 0x268u);
L_1173428:;
    g_ldst_x(c, 0x5bd100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1173438(Cpu *c) {
    FN_ENTER(0x1173438ull);
L_1173438:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0xd5116u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_117348c; }
    c->x[21] = (uint32_t)(0u | 0u);
L_1173460:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_ld64_u(c, 0x2c1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1173474u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1173490; }
    g_ld64_u(c, 0x1e88u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1173460; }
L_117348c:;
    c->x[21] = (uint32_t)(0u | 0u);
L_1173490:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_11734a4(Cpu *c) {
    FN_ENTER(0x11734a4ull);
L_11734a4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x48000u);
    c->x[30] = 0x11734b4ull; f_1173df8(c);
    if (c->x[0] == 0) { goto L_11734bc; }
    g_ld64_u(c, 0x1400u);
L_11734bc:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_11734c4(Cpu *c) {
    FN_ENTER(0x11734c4ull);
L_11734c4:;
    g_ld64_u(c, 0x20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x521u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11734d4(Cpu *c) {
    FN_ENTER(0x11734d4ull);
L_11734d4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ef0a0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0xd4d14u);
    goto L_1173504;
L_1173500:;
    g_addi64(c, 0x8294u);
L_1173504:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1173528; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_1173500; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1173520u);
    g_ld64_u(c, 0x1e68u);
    __asm__ volatile("" ::: "memory"); goto L_1173500;
L_1173528:;
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_117354c; }
L_1173530:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x117353cull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1173544ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1173530; }
L_117354c:;
    g_ld64_u(c, 0x2660u);
    g_st64_u(c, 0x267fu);
    if (c->x[0] == 0) { goto L_117355c; }
    c->x[30] = 0x117355cull; f_19935d8(c);
L_117355c:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_117358c; }
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1173588; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1e68u);
L_1173588:;
    c->x[30] = 0x117358cull; f_19935d8(c);
L_117358c:;
    g_ld64_r(c, 8, 0x25ef098u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184e68u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993608(c));
}
void f_11735b0(Cpu *c) {
    FN_ENTER(0x11735b0ull);
L_11735b0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11735c4ull; f_11734d4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11735d4(Cpu *c) {
    FN_ENTER(0x11735d4ull);
L_11735d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1867fu);
    if (COND_EQ(c)) { goto L_1173698; }
    if (c->x[1] == 0) { goto L_1173690; }
    g_ld64_r(c, 8, 0x25eb418u);
    g_ld64_r(c, 2, 0x25ef0b0u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1173610ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_117369c; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1173690; }
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x18d109u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82962u);
    g_ld8_u(c, 0x600au);
    g_ld64_u(c, 0x100bu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_1173690; }
    if (c->x[2] == 0) { goto L_1173698; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1173684ull; f_1993868(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_117369c;
L_1173690:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_117369c;
L_1173698:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_117369c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11736a8(Cpu *c) {
    FN_ENTER(0x11736a8ull);
L_11736a8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x1008u);
    g_addi64(c, 0x18000u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[30] = 0x11736c8ull; f_13a055c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[0]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11736d8(Cpu *c) {
    FN_ENTER(0x11736d8ull);
L_11736d8:;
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
    c->x[30] = 0x1173720ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_1173894; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_1173750; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_1173754; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_1173754;
L_1173750:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_1173754:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_1173894; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_1173894; }
    if (c->x[8] == 0) { goto L_1173808; }
L_117376c:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_117379c; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_117378c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_117378c:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1173894; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_11737fc; }
L_117379c:;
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
    if (COND_NE(c)) { goto L_11737fc; }
    if (c->x[2] == 0) { goto L_11738b0; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x11737f8ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_11738b0; }
L_11737fc:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_117376c; }
    goto L_1173894;
L_1173808:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1173894; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_1173884; }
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
    if (COND_NE(c)) { goto L_1173884; }
    if (c->x[2] == 0) { goto L_11738b0; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1173880ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_11738b0; }
L_1173884:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1173808; }
    goto L_1173898;
L_1173894:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1173898:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_11738b0:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_1173898;
}
void f_11738b8(Cpu *c) {
    FN_ENTER(0x11738b8ull);
L_11738b8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_11738f4; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_11738f0; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x11738e8ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_11738f4;
L_11738f0:;
    g_mov64(c, 0x34u);
L_11738f4:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_117390c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1173978;
L_117390c:;
    if (COND_CS(c)) { goto L_1173988; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1173928; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_117392c;
L_1173928:;
    c->x[8] = (uint32_t)(0u | 0u);
L_117392c:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_1173960; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1173964;
L_1173960:;
    c->x[30] = 0x1173964ull; f_1993728(c);
L_1173964:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1173988; }
    g_mov64(c, 0x260u);
L_1173978:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1173998(c));
L_1173988:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1173998(Cpu *c) {
    FN_ENTER(0x1173998ull);
L_1173998:;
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
    if (c->x[20] == 0) { goto L_1173a04; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_1173cd0; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x11739d4ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11739e8; }
    c->x[30] = 0x11739e8ull; f_19935d8(c);
L_11739e8:;
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CS(c)) { goto L_1173a1c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_1173a60;
L_1173a04:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1173a14; }
    c->x[30] = 0x1173a14ull; f_19935d8(c);
L_1173a14:;
    g_st64_u(c, 0x67fu);
    goto L_1173cb0;
L_1173a1c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_1173a24:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1173a24; }
L_1173a60:;
    if (c->x[8] == 0) { goto L_1173a80; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_1173a6c:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1173a6c; }
L_1173a80:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd17u);
    if (c->x[23] == 0) { goto L_1173cb0; }
    g_ld64_u(c, 0x6f8u);
    c->x[22] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[22] == 0) { goto L_1173aac; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CC(c)) { goto L_1173ab0; }
    c->x[9] = (uint64_t)(udiv64(c->x[24], c->x[20]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[9] * c->x[20]);
    goto L_1173ab0;
L_1173aac:;
    c->x[24] = (uint64_t)(c->x[24] & c->x[21]);
L_1173ab0:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e128u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1173cb0; }
L_1173ac0:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x117u);
L_1173ac8:;
    if (c->x[22] == 0) { goto L_1173bb4; }
L_1173acc:;
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_CC(c)) { goto L_1173ae0; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[20]));
    c->x[26] = (uint64_t)(c->x[26] - c->x[8] * c->x[20]);
L_1173ae0:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_1173c90; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_1173ca0; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1173b80; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_1173b10:;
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
    if (COND_NE(c)) { goto L_1173b80; }
    if (c->x[2] == 0) { goto L_1173b74; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x1173b6cull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1173b80; }
    g_ld64_u(c, 0x368u);
L_1173b74:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1173b10; }
L_1173b80:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1173acc; }
    goto L_1173cb0;
L_1173bb4:;
    g_ld64_u(c, 0x6e8u);
    c->x[26] = (uint64_t)(c->x[8] & c->x[21]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_1173c90; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_1173ca0; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1173c5c; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_1173bec:;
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
    if (COND_NE(c)) { goto L_1173c5c; }
    if (c->x[2] == 0) { goto L_1173c50; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x1173c48ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1173c5c; }
    g_ld64_u(c, 0x368u);
L_1173c50:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1173bec; }
L_1173c5c:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1173bb4; }
    goto L_1173cb0;
L_1173c90:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1173ac8; }
    goto L_1173cb0;
L_1173ca0:;
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x358u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1173ac0; }
L_1173cb0:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_1173cd0:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1173ce0ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1173d04ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1173d18ull; f_1993678(c);
    c->x[30] = 0x1173d1cull; f_1993688(c);
    TAIL_CALL(f_1173d1c(c));
}
void f_1173d1c(Cpu *c) {
    FN_ENTER(0x1173d1cull);
L_1173d1c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0xe69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1173de4; }
    g_ld64_u(c, 0x816u);
    if (c->x[22] == 0) { goto L_1173ddc; }
L_1173d48:;
    g_addi64(c, 0x102d5u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1173d58ull; f_1173df8(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1173de4; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x10d109u);
    g_ld8_u(c, 0x42cau);
    g_ld64_u(c, 0xecbu);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0x82d82u);
    g_ld64_u(c, 0x50bu);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82d8bu);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_NE(c)) { goto L_1173de4; }
    if (c->x[2] == 0) { goto L_1173dc4; }
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x1289u);
    g_addi64(c, 0x4108u);
    g_csel(c, 0x82501u);
    g_ld64_u(c, 0x12c9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    g_addi64(c, 0x42a8u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x82500u);
    c->x[30] = 0x1173dc0ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1173de4; }
L_1173dc4:;
    g_ld64_u(c, 0x16c8u);
    g_ld64_u(c, 0x1689u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1173de4; }
    g_ld64_u(c, 0x2d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1173d48; }
L_1173ddc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1173de8;
L_1173de4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1173de8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1173df8(Cpu *c) {
    FN_ENTER(0x1173df8ull);
L_1173df8:;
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
    c->x[30] = 0x1173e40ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_1173fb4; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_1173e70; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_1173e74; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_1173e74;
L_1173e70:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_1173e74:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_1173fb4; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_1173fb4; }
    if (c->x[8] == 0) { goto L_1173f28; }
L_1173e8c:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1173ebc; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_1173eac; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_1173eac:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1173fb4; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_1173f1c; }
L_1173ebc:;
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
    if (COND_NE(c)) { goto L_1173f1c; }
    if (c->x[2] == 0) { goto L_1173fd0; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1173f18ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1173fd0; }
L_1173f1c:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1173e8c; }
    goto L_1173fb4;
L_1173f28:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1173fb4; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_1173fa4; }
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
    if (COND_NE(c)) { goto L_1173fa4; }
    if (c->x[2] == 0) { goto L_1173fd0; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1173fa0ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1173fd0; }
L_1173fa4:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1173f28; }
    goto L_1173fb8;
L_1173fb4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1173fb8:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_1173fd0:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_1173fb8;
}
void f_1173fd8(Cpu *c) {
    FN_ENTER(0x1173fd8ull);
L_1173fd8:;
    g_ld8_u(c, 0x2000u);
    return;
}
void f_1173fe0(Cpu *c) {
    FN_ENTER(0x1173fe0ull);
L_1173fe0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1173ff8ull; f_19935a8(c);
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld8_u(c, 0x2268u);
    g_ld64_u(c, 0x3929u);
    g_ldp64_d(c, 0x57fddu);
    g_st8_u(c, 0x2008u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x9u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_117401c(Cpu *c) {
    FN_ENTER(0x117401cull);
L_117401c:;
    return;
}
