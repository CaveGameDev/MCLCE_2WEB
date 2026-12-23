// [chunk] world_121a75c.c (world): guest 0x121a75c..0x1230d00, 500 functions, was main_028.c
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
void f_1000aa8(Cpu *c);
void f_1000f50(Cpu *c);
void f_10014bc(Cpu *c);
void f_1008f04(Cpu *c);
void f_1008f0c(Cpu *c);
void f_1010200(Cpu *c);
void f_1018100(Cpu *c);
void f_10184ac(Cpu *c);
void f_10189ec(Cpu *c);
void f_101e0b8(Cpu *c);
void f_1020bb4(Cpu *c);
void f_102e8dc(Cpu *c);
void f_102f49c(Cpu *c);
void f_1030558(Cpu *c);
void f_1032cb4(Cpu *c);
void f_104f594(Cpu *c);
void f_104f5cc(Cpu *c);
void f_105a0e8(Cpu *c);
void f_105b610(Cpu *c);
void f_1060184(Cpu *c);
void f_1062448(Cpu *c);
void f_10625f0(Cpu *c);
void f_1075fc8(Cpu *c);
void f_10765cc(Cpu *c);
void f_1076c2c(Cpu *c);
void f_1077308(Cpu *c);
void f_1081688(Cpu *c);
void f_1084070(Cpu *c);
void f_108f520(Cpu *c);
void f_10a835c(Cpu *c);
void f_10a892c(Cpu *c);
void f_10a8944(Cpu *c);
void f_10a89a8(Cpu *c);
void f_10a8a18(Cpu *c);
void f_10a8a88(Cpu *c);
void f_10a8b68(Cpu *c);
void f_10a8c58(Cpu *c);
void f_10a8dcc(Cpu *c);
void f_10a8e3c(Cpu *c);
void f_10a8e5c(Cpu *c);
void f_10a8e7c(Cpu *c);
void f_10a8edc(Cpu *c);
void f_10a8f58(Cpu *c);
void f_10a8fd4(Cpu *c);
void f_10a90cc(Cpu *c);
void f_10a91c4(Cpu *c);
void f_10a9348(Cpu *c);
void f_10a93d8(Cpu *c);
void f_10a9478(Cpu *c);
void f_10a94f4(Cpu *c);
void f_10a993c(Cpu *c);
void f_10af138(Cpu *c);
void f_10af160(Cpu *c);
void f_10af168(Cpu *c);
void f_10b6cc0(Cpu *c);
void f_10b6ce8(Cpu *c);
void f_10c7c48(Cpu *c);
void f_10ca5b8(Cpu *c);
void f_10ca5c0(Cpu *c);
void f_10d6b50(Cpu *c);
void f_10e2404(Cpu *c);
void f_10e2cbc(Cpu *c);
void f_10e3274(Cpu *c);
void f_10e3588(Cpu *c);
void f_10e3730(Cpu *c);
void f_10e37d0(Cpu *c);
void f_10e3bcc(Cpu *c);
void f_10e7c78(Cpu *c);
void f_10e94f8(Cpu *c);
void f_10e952c(Cpu *c);
void f_10e9534(Cpu *c);
void f_10eb4c4(Cpu *c);
void f_111beb4(Cpu *c);
void f_111bfc4(Cpu *c);
void f_111bfcc(Cpu *c);
void f_111e194(Cpu *c);
void f_111e1ac(Cpu *c);
void f_1124abc(Cpu *c);
void f_1124bd0(Cpu *c);
void f_112986c(Cpu *c);
void f_112a4d0(Cpu *c);
void f_112a644(Cpu *c);
void f_112a64c(Cpu *c);
void f_1153000(Cpu *c);
void f_115745c(Cpu *c);
void f_11577f8(Cpu *c);
void f_115d00c(Cpu *c);
void f_115ffd8(Cpu *c);
void f_115ffe0(Cpu *c);
void f_11602f0(Cpu *c);
void f_11602f8(Cpu *c);
void f_1160308(Cpu *c);
void f_116034c(Cpu *c);
void f_1160400(Cpu *c);
void f_1160508(Cpu *c);
void f_1160b0c(Cpu *c);
void f_1167428(Cpu *c);
void f_11677f4(Cpu *c);
void f_11677fc(Cpu *c);
void f_116a44c(Cpu *c);
void f_1175e10(Cpu *c);
void f_117a3bc(Cpu *c);
void f_117a3dc(Cpu *c);
void f_117a3fc(Cpu *c);
void f_117a51c(Cpu *c);
void f_117a568(Cpu *c);
void f_117c764(Cpu *c);
void f_1191da0(Cpu *c);
void f_11922c4(Cpu *c);
void f_1192488(Cpu *c);
void f_119289c(Cpu *c);
void f_119a338(Cpu *c);
void f_11b3fd4(Cpu *c);
void f_11c3268(Cpu *c);
void f_11c3410(Cpu *c);
void f_11c3d80(Cpu *c);
void f_11e5518(Cpu *c);
void f_11e5a10(Cpu *c);
void f_11e5a2c(Cpu *c);
void f_11e5a48(Cpu *c);
void f_11e5a80(Cpu *c);
void f_11e5a9c(Cpu *c);
void f_11e5ab8(Cpu *c);
void f_11e5ad4(Cpu *c);
void f_11e5b28(Cpu *c);
void f_11e5bb4(Cpu *c);
void f_11e5bec(Cpu *c);
void f_11e5c5c(Cpu *c);
void f_11e5c94(Cpu *c);
void f_11e5ce8(Cpu *c);
void f_11e5d74(Cpu *c);
void f_11e6180(Cpu *c);
void f_11e670c(Cpu *c);
void f_11e6764(Cpu *c);
void f_11e6a68(Cpu *c);
void f_11e6a84(Cpu *c);
void f_11e6aa0(Cpu *c);
void f_11e6ad8(Cpu *c);
void f_11e6af4(Cpu *c);
void f_11e6b10(Cpu *c);
void f_11e6b2c(Cpu *c);
void f_11e6b84(Cpu *c);
void f_11e6bd8(Cpu *c);
void f_11e6c10(Cpu *c);
void f_11e6c80(Cpu *c);
void f_11e6cbc(Cpu *c);
void f_11e6cd8(Cpu *c);
void f_11e6f0c(Cpu *c);
void f_11e704c(Cpu *c);
void f_11eb8f8(Cpu *c);
void f_11eede8(Cpu *c);
void f_11eee58(Cpu *c);
void f_11ef520(Cpu *c);
void f_11ef790(Cpu *c);
void f_11ef8e8(Cpu *c);
void f_11efdec(Cpu *c);
void f_11fc06c(Cpu *c);
void f_1206494(Cpu *c);
void f_120a304(Cpu *c);
void f_120a380(Cpu *c);
void f_120a3c4(Cpu *c);
void f_120a484(Cpu *c);
void f_120a4b8(Cpu *c);
void f_121b3b0(Cpu *c);
void f_121b3b8(Cpu *c);
void f_121b610(Cpu *c);
void f_121ba04(Cpu *c);
void f_121bc28(Cpu *c);
void f_121c20c(Cpu *c);
void f_121c45c(Cpu *c);
void f_121c4a8(Cpu *c);
void f_121c6f0(Cpu *c);
void f_121c7d0(Cpu *c);
void f_121cad4(Cpu *c);
void f_121cd00(Cpu *c);
void f_121cde0(Cpu *c);
void f_121d094(Cpu *c);
void f_121d38c(Cpu *c);
void f_121d4a4(Cpu *c);
void f_121d6ec(Cpu *c);
void f_121d7cc(Cpu *c);
void f_121dad0(Cpu *c);
void f_121dc08(Cpu *c);
void f_121dce8(Cpu *c);
void f_121df9c(Cpu *c);
void f_121e1c4(Cpu *c);
void f_121e2a4(Cpu *c);
void f_121e558(Cpu *c);
void f_1221890(Cpu *c);
void f_1221a2c(Cpu *c);
void f_12220cc(Cpu *c);
void f_12221d0(Cpu *c);
void f_1222340(Cpu *c);
void f_1223460(Cpu *c);
void f_1224188(Cpu *c);
void f_122428c(Cpu *c);
void f_1224624(Cpu *c);
void f_1224e88(Cpu *c);
void f_12255f4(Cpu *c);
void f_1225954(Cpu *c);
void f_1225a1c(Cpu *c);
void f_1225a5c(Cpu *c);
void f_1225b24(Cpu *c);
void f_1225b50(Cpu *c);
void f_1225bbc(Cpu *c);
void f_1225c94(Cpu *c);
void f_1225e70(Cpu *c);
void f_1225ee8(Cpu *c);
void f_12263f8(Cpu *c);
void f_12265c4(Cpu *c);
void f_122683c(Cpu *c);
void f_122684c(Cpu *c);
void f_122686c(Cpu *c);
void f_1226894(Cpu *c);
void f_1226de4(Cpu *c);
void f_12270f4(Cpu *c);
void f_1227fe0(Cpu *c);
void f_1228090(Cpu *c);
void f_1228158(Cpu *c);
void f_1228190(Cpu *c);
void f_12287cc(Cpu *c);
void f_1228bfc(Cpu *c);
void f_1228f54(Cpu *c);
void f_1229204(Cpu *c);
void f_122a9a0(Cpu *c);
void f_122ae48(Cpu *c);
void f_122b18c(Cpu *c);
void f_122b438(Cpu *c);
void f_122b488(Cpu *c);
void f_122b62c(Cpu *c);
void f_122b9ec(Cpu *c);
void f_122bebc(Cpu *c);
void f_122c86c(Cpu *c);
void f_122cdd0(Cpu *c);
void f_122fd70(Cpu *c);
void f_1230cfc(Cpu *c);
void f_12396cc(Cpu *c);
void f_123b160(Cpu *c);
void f_123bb3c(Cpu *c);
void f_124039c(Cpu *c);
void f_12420ac(Cpu *c);
void f_12431ac(Cpu *c);
void f_1243860(Cpu *c);
void f_1244ebc(Cpu *c);
void f_1245af8(Cpu *c);
void f_1289678(Cpu *c);
void f_129aa48(Cpu *c);
void f_129eb40(Cpu *c);
void f_129ec10(Cpu *c);
void f_12a2d44(Cpu *c);
void f_12a2f2c(Cpu *c);
void f_12d4334(Cpu *c);
void f_12d4428(Cpu *c);
void f_12d461c(Cpu *c);
void f_12f8898(Cpu *c);
void f_1318ea0(Cpu *c);
void f_1319198(Cpu *c);
void f_13275cc(Cpu *c);
void f_13294a8(Cpu *c);
void f_132e474(Cpu *c);
void f_132e4e8(Cpu *c);
void f_132e508(Cpu *c);
void f_132e554(Cpu *c);
void f_132e6a0(Cpu *c);
void f_132e720(Cpu *c);
void f_132e758(Cpu *c);
void f_1338e74(Cpu *c);
void f_134cef4(Cpu *c);
void f_134d008(Cpu *c);
void f_1366bf4(Cpu *c);
void f_1371cdc(Cpu *c);
void f_1371ed8(Cpu *c);
void f_1373494(Cpu *c);
void f_13734b4(Cpu *c);
void f_1376724(Cpu *c);
void f_1377894(Cpu *c);
void f_1377bc0(Cpu *c);
void f_1379ba0(Cpu *c);
void f_1381f14(Cpu *c);
void f_1382888(Cpu *c);
void f_1382a9c(Cpu *c);
void f_1390164(Cpu *c);
void f_139040c(Cpu *c);
void f_13942c4(Cpu *c);
void f_1396b2c(Cpu *c);
void f_1396e5c(Cpu *c);
void f_139d2e8(Cpu *c);
void f_139d548(Cpu *c);
void f_139d550(Cpu *c);
void f_13b8cf4(Cpu *c);
void f_13b8d3c(Cpu *c);
void f_13b8e18(Cpu *c);
void f_13be654(Cpu *c);
void f_13cb9f4(Cpu *c);
void f_13ccce4(Cpu *c);
void f_13cd47c(Cpu *c);
void f_13ceb30(Cpu *c);
void f_13cec24(Cpu *c);
void f_13cec5c(Cpu *c);
void f_13cedc4(Cpu *c);
void f_13cee14(Cpu *c);
void f_13cf01c(Cpu *c);
void f_13cf080(Cpu *c);
void f_13cfb30(Cpu *c);
void f_13cfbf8(Cpu *c);
void f_13e53a4(Cpu *c);
void f_13e7c0c(Cpu *c);
void f_13e7c90(Cpu *c);
void f_13e7da8(Cpu *c);
void f_13e8378(Cpu *c);
void f_13e9438(Cpu *c);
void f_13ea64c(Cpu *c);
void f_13ea65c(Cpu *c);
void f_13ea7b4(Cpu *c);
void f_13ea8dc(Cpu *c);
void f_13ea904(Cpu *c);
void f_13ea938(Cpu *c);
void f_13ea96c(Cpu *c);
void f_13ea9d4(Cpu *c);
void f_13eaa3c(Cpu *c);
void f_13eaaa4(Cpu *c);
void f_13eab0c(Cpu *c);
void f_13eae40(Cpu *c);
void f_13f490c(Cpu *c);
void f_13fbe74(Cpu *c);
void f_13fc38c(Cpu *c);
void f_141ac78(Cpu *c);
void f_141acac(Cpu *c);
void f_1422694(Cpu *c);
void f_1422dc8(Cpu *c);
void f_1432aa4(Cpu *c);
void f_1432b50(Cpu *c);
void f_1432ccc(Cpu *c);
void f_144c6ec(Cpu *c);
void f_156af98(Cpu *c);
void f_156b434(Cpu *c);
void f_156b6cc(Cpu *c);
void f_1588cec(Cpu *c);
void f_158b940(Cpu *c);
void f_15937b0(Cpu *c);
void f_1597418(Cpu *c);
void f_15aecf0(Cpu *c);
void f_15bec08(Cpu *c);
void f_1694450(Cpu *c);
void f_16aaf64(Cpu *c);
void f_16aaf90(Cpu *c);
void f_16c669c(Cpu *c);
void f_16cef48(Cpu *c);
void f_16e7504(Cpu *c);
void f_16e9460(Cpu *c);
void f_170f49c(Cpu *c);
void f_1723188(Cpu *c);
void f_1723274(Cpu *c);
void f_17236c8(Cpu *c);
void f_172373c(Cpu *c);
void f_17237ec(Cpu *c);
void f_1723828(Cpu *c);
void f_19935a8(Cpu *c);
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
void f_19936c8(Cpu *c);
void f_19936d8(Cpu *c);
void f_19936e8(Cpu *c);
void f_19936f8(Cpu *c);
void f_1993708(Cpu *c);
void f_1993728(Cpu *c);
void f_1993738(Cpu *c);
void f_1993748(Cpu *c);
void f_1993778(Cpu *c);
void f_1993788(Cpu *c);
void f_1993798(Cpu *c);
void f_19937b8(Cpu *c);
void f_19937c8(Cpu *c);
void f_19937d8(Cpu *c);
void f_19937e8(Cpu *c);
void f_19937f8(Cpu *c);
void f_1993808(Cpu *c);
void f_1993818(Cpu *c);
void f_1993828(Cpu *c);
void f_1993868(Cpu *c);
void f_1993878(Cpu *c);
void f_1993908(Cpu *c);
void f_1993938(Cpu *c);
void f_1993958(Cpu *c);
void f_1993b98(Cpu *c);
void f_121a75c(Cpu *c) {
    FN_ENTER(0x121a75cull);
L_121a75c:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x121a77cull; f_19935a8(c);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x121a788ull; f_13e9438(c);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x2ff4u);
    c->x[30] = 0x121a794ull; f_13ceb30(c);
    g_ld64_r(c, 8, 0x25ea170u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x281u);
    g_addi64(c, 0x83f6u);
    rt_blr(c, 9, 0x121a7bcu);
    g_ld64_r(c, 8, 0x25ead58u);
    g_addi64(c, 0x603f4u);
    g_ldp64_d(c, 0x57d2au);
    g_addi64(c, 0x18280u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x182c1u);
    g_st64_u(c, 0x3be9u);
    g_stp64_d(c, 0x197d48u);
    c->x[30] = 0x121a7e4ull; f_1993638(c);
    g_addi64(c, 0x30280u);
    g_addi64(c, 0x302c1u);
    c->x[30] = 0x121a7f0ull; f_1993638(c);
    g_ld8_u(c, 0x143e8u);
    g_st8_u(c, 0x2a3e8u);
    g_ld64_r(c, 0, 0x25ed688u);
    g_addi64(c, 0x603e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x263u);
    c->x[30] = 0x121a810ull; f_121bc28(c);
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x121a818ull; f_17236c8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x121a820ull; f_17236c8(c);
    g_ld64_r(c, 0, 0x25f0650u);
    g_addi64(c, 0x583e1u);
    c->x[30] = 0x121a830ull; f_121ba04(c);
    g_st64_u(c, 0x13u);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_121a848(Cpu *c) {
    FN_ENTER(0x121a848ull);
L_121a848:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121a858ull; f_122686c(c);
    c->x[30] = 0x121a85cull; f_139d2e8(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_139d548(c));
}
void f_121a864(Cpu *c) {
    FN_ENTER(0x121a864ull);
L_121a864:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121a874ull; f_122686c(c);
    c->x[30] = 0x121a878ull; f_139d2e8(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_139d550(c));
}
void f_121a880(Cpu *c) {
    FN_ENTER(0x121a880ull);
L_121a880:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121a890ull; f_122686c(c);
    c->x[30] = 0x121a894ull; f_1167428(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_11677f4(c));
}
void f_121a89c(Cpu *c) {
    FN_ENTER(0x121a89cull);
L_121a89c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121a8acull; f_122686c(c);
    c->x[30] = 0x121a8b0ull; f_1167428(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_11677fc(c));
}
void f_121a8b8(Cpu *c) {
    FN_ENTER(0x121a8b8ull);
L_121a8b8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121a8c8ull; f_122686c(c);
    c->x[30] = 0x121a8ccull; f_1432b50(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_1432ccc(c));
}
void f_121a8d4(Cpu *c) {
    FN_ENTER(0x121a8d4ull);
L_121a8d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea220u);
    g_ld64_u(c, 0x113u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x17501u);
    g_st64_u(c, 0x7e1u);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121a900ull; f_122686c(c);
    g_ld64_u(c, 0x7e2u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_121a918(Cpu *c) {
    FN_ENTER(0x121a918ull);
L_121a918:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121a928ull; f_122686c(c);
    c->x[30] = 0x121a92cull; f_112a4d0(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_112a644(c));
}
void f_121a934(Cpu *c) {
    FN_ENTER(0x121a934ull);
L_121a934:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121a944ull; f_122686c(c);
    c->x[30] = 0x121a948ull; f_112a4d0(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_112a64c(c));
}
void f_121a950(Cpu *c) {
    FN_ENTER(0x121a950ull);
L_121a950:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea210u);
    g_ld64_u(c, 0x113u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0xd14u);
    c->x[30] = 0x121a978ull; f_122686c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x121a984u);
    g_ld64_r(c, 8, 0x25ec328u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x121a99cu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x19c21u);
    rt_blr(c, 8, 0x121a9b4u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x121a9c4ull; f_1432aa4(c);
    g_ld64_r(c, 8, 0x25f0848u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_x(c, 0x730100u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_121a9dc(Cpu *c) {
    FN_ENTER(0x121a9dcull);
L_121a9dc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea218u);
    g_ld64_u(c, 0x113u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0xd14u);
    c->x[30] = 0x121aa04ull; f_122686c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x121aa10u);
    g_ld64_r(c, 8, 0x25edc38u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x121aa28u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x19c21u);
    rt_blr(c, 8, 0x121aa40u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x121aa50ull; f_1432aa4(c);
    g_ld64_r(c, 8, 0x25f0848u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_x(c, 0x730100u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_121aa68(Cpu *c) {
    FN_ENTER(0x121aa68ull);
L_121aa68:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eadc0u);
    g_ld64_u(c, 0x113u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0xd14u);
    c->x[30] = 0x121aa90ull; f_122686c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x121aa9cu);
    g_ld64_r(c, 8, 0x25f0850u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x121aab4u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x121aaccu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    c->x[9] = (uint32_t)(0xf0ad0000u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9486u);
    g_ld8_u(c, 0x4108u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0xba980000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe3d7u);
    g_csel(c, 0xa120u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_121aafc(Cpu *c) {
    FN_ENTER(0x121aafcull);
L_121aafc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eadc0u);
    g_ld64_u(c, 0x113u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0xd14u);
    c->x[30] = 0x121ab24ull; f_122686c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x121ab30u);
    g_ld64_r(c, 8, 0x25f0850u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x121ab48u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x121ab60u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    c->x[9] = (uint32_t)(0xf8eb0000u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xf1cbu);
    g_ld8_u(c, 0x4108u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0x56700000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x96dau);
    g_csel(c, 0xa120u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_121ab90(Cpu *c) {
    FN_ENTER(0x121ab90ull);
L_121ab90:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121aba0ull; f_122686c(c);
    c->x[30] = 0x121aba4ull; f_134cef4(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_134d008(c));
}
void f_121abac(Cpu *c) {
    FN_ENTER(0x121abacull);
L_121abac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121abbcull; f_122686c(c);
    c->x[30] = 0x121abc0ull; f_10b6ce8(c);
    c->x[30] = 0x121abc4ull; f_10b6cc0(c);
    c->x[8] = 0x1d08034ull;
    g_ldst_x(c, 0x730100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_121abd8(Cpu *c) {
    FN_ENTER(0x121abd8ull);
L_121abd8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x121abf4ull; f_1225e70(c);
    if (c->x[0] == 0) { goto L_121ac28; }
    g_st64_u(c, 0x7e0u);
    g_ld64_r(c, 8, 0x25ed688u);
    g_addi64(c, 0x68100u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x121ac10ull; f_121c20c(c);
    if (c->x[0] == 0) { goto L_121ac30; }
    g_ld32_u(c, 0x1808u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_LE(c)) { goto L_121ac34; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_121ac48;
L_121ac28:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_121ac34;
L_121ac30:;
    c->x[8] = (uint32_t)(0xffffffffu);
L_121ac34:;
    g_ld64_r(c, 9, 0x25ea170u);
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    g_ld64_u(c, 0x6914u);
L_121ac48:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0xd15u);
    c->x[30] = 0x121ac58ull; f_122686c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x121ac64u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5281u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x121ac74u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x1ac21u);
    rt_blr(c, 8, 0x121ac8cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x121ac9cull; f_10ca5b8(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_121acac(Cpu *c) {
    FN_ENTER(0x121acacull);
L_121acac:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x121acc8ull; f_1225e70(c);
    if (c->x[0] == 0) { goto L_121acfc; }
    g_st64_u(c, 0x7e0u);
    g_ld64_r(c, 8, 0x25ed688u);
    g_addi64(c, 0x68100u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x121ace4ull; f_121c20c(c);
    if (c->x[0] == 0) { goto L_121ad04; }
    g_ld32_u(c, 0x1808u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_LE(c)) { goto L_121ad08; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_121ad1c;
L_121acfc:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_121ad08;
L_121ad04:;
    c->x[8] = (uint32_t)(0xffffffffu);
L_121ad08:;
    g_ld64_r(c, 9, 0x25ea170u);
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    g_ld64_u(c, 0x6914u);
L_121ad1c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0xd15u);
    c->x[30] = 0x121ad2cull; f_122686c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x121ad38u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5281u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x121ad48u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x1ac21u);
    rt_blr(c, 8, 0x121ad60u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x121ad70ull; f_10ca5c0(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_121ad80(Cpu *c) {
    FN_ENTER(0x121ad80ull);
L_121ad80:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121ad90ull; f_122686c(c);
    c->x[30] = 0x121ad94ull; f_1396b2c(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_1396e5c(c));
}
void f_121ad9c(Cpu *c) {
    FN_ENTER(0x121ad9cull);
L_121ad9c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121adacull; f_122686c(c);
    c->x[30] = 0x121adb0ull; f_1377894(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_1377bc0(c));
}
void f_121adb8(Cpu *c) {
    FN_ENTER(0x121adb8ull);
L_121adb8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121adc8ull; f_122686c(c);
    c->x[30] = 0x121adccull; f_1422694(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_1422dc8(c));
}
void f_121add4(Cpu *c) {
    FN_ENTER(0x121add4ull);
L_121add4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121ade4ull; f_122686c(c);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_is(c, 0x481fu);
    c->x[9] = (uint64_t)(0x1d07000ull);
    g_csel(c, 0xc23e8u);
    g_addi64(c, 0xfe8129u);
    g_ldst_x(c, 0x5b2120u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_121ae04(Cpu *c) {
    FN_ENTER(0x121ae04ull);
L_121ae04:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121ae14ull; f_122686c(c);
    c->x[30] = 0x121ae18ull; f_10b6ce8(c);
    c->x[30] = 0x121ae1cull; f_10b6cc0(c);
    c->x[8] = 0x1d07ff4ull;
    g_ldst_x(c, 0x730100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_121ae30(Cpu *c) {
    FN_ENTER(0x121ae30ull);
L_121ae30:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121ae40ull; f_122686c(c);
    c->x[30] = 0x121ae44ull; f_10b6ce8(c);
    c->x[30] = 0x121ae48ull; f_10b6cc0(c);
    c->x[8] = 0x1d08074ull;
    g_ldst_x(c, 0x730100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_121ae5c(Cpu *c) {
    FN_ENTER(0x121ae5cull);
L_121ae5c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121ae6cull; f_122686c(c);
    c->x[30] = 0x121ae70ull; f_10af138(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_10af160(c));
}
void f_121ae78(Cpu *c) {
    FN_ENTER(0x121ae78ull);
L_121ae78:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121ae88ull; f_122686c(c);
    c->x[30] = 0x121ae8cull; f_10af138(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_10af168(c));
}
void f_121ae94(Cpu *c) {
    FN_ENTER(0x121ae94ull);
L_121ae94:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121aea4ull; f_122686c(c);
    c->x[30] = 0x121aea8ull; f_10b6ce8(c);
    c->x[30] = 0x121aeacull; f_10b6cc0(c);
    c->x[8] = 0x1d080b4ull;
    g_ldst_x(c, 0x730100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_121aec0(Cpu *c) {
    FN_ENTER(0x121aec0ull);
L_121aec0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121aed0ull; f_122686c(c);
    c->x[30] = 0x121aed4ull; f_10b6ce8(c);
    c->x[30] = 0x121aed8ull; f_10b6cc0(c);
    c->x[8] = 0x1d080f4ull;
    g_ldst_x(c, 0x730100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_121aeec(Cpu *c) {
    FN_ENTER(0x121aeecull);
L_121aeec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121aefcull; f_122686c(c);
    c->x[30] = 0x121af00ull; f_111beb4(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_111bfc4(c));
}
void f_121af08(Cpu *c) {
    FN_ENTER(0x121af08ull);
L_121af08:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121af18ull; f_122686c(c);
    c->x[30] = 0x121af1cull; f_111beb4(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_111bfcc(c));
}
void f_121af24(Cpu *c) {
    FN_ENTER(0x121af24ull);
L_121af24:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x121af34ull; f_122686c(c);
    c->x[30] = 0x121af38ull; f_1124abc(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_1124bd0(c));
}
void f_121af40(Cpu *c) {
    FN_ENTER(0x121af40ull);
L_121af40:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x121af58ull; f_1993828(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_121af68(Cpu *c) {
    FN_ENTER(0x121af68ull);
L_121af68:;
    g_st32_u(c, 0x1801u);
    return;
}
void f_121af70(Cpu *c) {
    FN_ENTER(0x121af70ull);
L_121af70:;
    g_st32_u(c, 0x5801u);
    return;
}
void f_121af78(Cpu *c) {
    FN_ENTER(0x121af78ull);
L_121af78:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0xc408u);
    return;
}
void f_121af84(Cpu *c) {
    FN_ENTER(0x121af84ull);
L_121af84:;
    TAIL_CALL(f_13942c4(c));
}
void f_121af88(Cpu *c) {
    FN_ENTER(0x121af88ull);
L_121af88:;
    g_ld32_u(c, 0x400u);
    return;
}
void f_121af90(Cpu *c) {
    FN_ENTER(0x121af90ull);
L_121af90:;
    v_ld_u(c, 0x4800u);
    return;
}
void f_121af98(Cpu *c) {
    FN_ENTER(0x121af98ull);
L_121af98:;
    v_ld_u(c, 0x6800u);
    return;
}
void f_121afa0(Cpu *c) {
    FN_ENTER(0x121afa0ull);
L_121afa0:;
    g_ld32_u(c, 0x0u);
    return;
}
void f_121afa8(Cpu *c) {
    FN_ENTER(0x121afa8ull);
L_121afa8:;
    g_ld32_u(c, 0x1000u);
    return;
}
void f_121afb0(Cpu *c) {
    FN_ENTER(0x121afb0ull);
L_121afb0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f0030u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_121b030; }
    g_ld64_r(c, 8, 0x25f06a8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_121b05c; }
    g_ld64_r(c, 8, 0x25f06c0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_121b088; }
    g_ld64_r(c, 8, 0x25f06b0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_121b094; }
    g_ld64_r(c, 8, 0x25f06b8u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x1d929u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1811fu);
    g_csel(c, 0x87d20u);
    goto L_121b0a0;
L_121b030:;
    g_ld64_r(c, 8, 0x25ea7a8u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_r(c, 0, 0x25f0650u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x121b050ull; f_121dad0(c);
    if (c->x[0] == 0) { goto L_121b0a0; }
    g_ld64_u(c, 0xc00u);
    goto L_121b0a0;
L_121b05c:;
    g_ld64_r(c, 8, 0x25ead60u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_r(c, 0, 0x25f0650u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x121b07cull; f_121dad0(c);
    if (c->x[0] == 0) { goto L_121b0a0; }
    g_ld64_u(c, 0xc00u);
    goto L_121b0a0;
L_121b088:;
    g_ld64_r(c, 8, 0x25eb6c0u);
    goto L_121b09c;
L_121b094:;
    g_ld64_r(c, 8, 0x25ea2a0u);
L_121b09c:;
    g_ld64_u(c, 0x100u);
L_121b0a0:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_121b0ac(Cpu *c) {
    FN_ENTER(0x121b0acull);
L_121b0ac:;
    g_addi64(c, 0x1707ffu);
    g_st64_u(c, 0x8bfcu);
    g_stp64_d(c, 0x497f3au);
    g_stp64_d(c, 0x4d7ef8u);
    g_stp64_d(c, 0x517eb6u);
    g_stp64_d(c, 0x557e74u);
    g_stp64_d(c, 0x597fddu);
    g_addi64(c, 0x1603fdu);
    g_ld64_r(c, 8, 0x25ea7e0u);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x134fffu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x1a0294u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x40u);
    g_ldst_s(c, 0x40cc1fu);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    g_stp32_d(c, 0xdd4fe8u);
    g_ldst_s(c, 0x1d0067fu);
    g_ldst_s(c, 0x1d80e7fu);
    c->x[30] = 0x121b110ull; f_1993748(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1c80e7fu);
    c->x[30] = 0x121b120ull; f_1993748(c);
    c->x[0] = (uint32_t)(0x50u);
    g_ldst_s(c, 0x1c00e7fu);
    g_st8_u(c, 0x627fu);
    c->x[30] = 0x121b130ull; f_19935a8(c);
    g_st64_u(c, 0x181fu);
    g_ld64_r(c, 8, 0x25f0858u);
    g_stp64_d(c, 0x903ffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x503ffu);
    c->x[20] = (uint64_t)(0x1c9e000ull);
    g_stp64_d(c, 0x103e8u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_stp64_d(c, 0x903ffu);
    g_addi64(c, 0xcf4294u);
    g_st32_u(c, 0x3008u);
    g_mov64(c, 0x8u);
    g_st64_u(c, 0x241fu);
    g_stp64_d(c, 0x503ffu);
    g_ldst_s(c, 0x40cd1fu);
    g_st64_u(c, 0x1c08u);
    g_ldst_s(c, 0x1b00e60u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x2fffu);
    g_stp64_d(c, 0x197fffu);
    c->x[30] = 0x121b188ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x121b198ull; f_19935f8(c);
    g_addi64(c, 0x703e0u);
    g_addi64(c, 0x583e1u);
    g_addi64(c, 0x703f9u);
    c->x[30] = 0x121b1a8ull; f_1723274(c);
    g_ld64_r(c, 8, 0x25f0688u);
    g_ldst_s(c, 0x1b01e77u);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x51au);
    g_ld64_r(c, 8, 0x25ead58u);
    g_addi64(c, 0x10118u);
    g_ld64_u(c, 0x43e8u);
    g_ldst_s(c, 0x1700fa8u);
    g_ld64_u(c, 0x3fe8u);
    g_addi64(c, 0xa07b5u);
    g_addi64(c, 0x182b4u);
    g_addi64(c, 0x18321u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x1600fb8u);
    g_ldst_s(c, 0x1680fa8u);
    c->x[30] = 0x121b1f4ull; f_1993638(c);
    g_addi64(c, 0x302b5u);
    g_addi64(c, 0x30321u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x121b204ull; f_1993638(c);
    g_ld8_u(c, 0x2e3e8u);
    g_addi64(c, 0xa07a1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c2u);
    g_ldst_s(c, 0x1a803a8u);
    rt_blr(c, 26, 0x121b21cu);
    g_addi64(c, 0xa07a0u);
    c->x[30] = 0x121b224ull; f_17236c8(c);
    g_addi64(c, 0x703e0u);
    c->x[30] = 0x121b22cull; f_17236c8(c);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x121b234ull; f_1993608(c);
    c->x[22] = 0x1c9ed20ull;
    g_st64_u(c, 0x2fffu);
    g_stp64_d(c, 0x197fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x121b24cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x121b25cull; f_19935f8(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x583e1u);
    g_addi64(c, 0x83f7u);
    c->x[30] = 0x121b26cull; f_1723274(c);
    g_ld64_r(c, 8, 0x25f0698u);
    g_ldst_s(c, 0x1b01e73u);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x519u);
    g_ld64_u(c, 0xfe8u);
    g_ldst_s(c, 0x1700fa8u);
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x182e1u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x1600fb8u);
    g_ldst_s(c, 0x1680fa8u);
    c->x[30] = 0x121b2a4ull; f_1993638(c);
    g_addi64(c, 0x302e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x121b2b0ull; f_1993638(c);
    g_ld8_u(c, 0x143e8u);
    g_addi64(c, 0xa07a1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c2u);
    g_ldst_s(c, 0x1a803a8u);
    rt_blr(c, 25, 0x121b2c8u);
    g_addi64(c, 0xa07a0u);
    c->x[30] = 0x121b2d0ull; f_17236c8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x121b2d8ull; f_17236c8(c);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x121b2e0ull; f_1993608(c);
    g_ldp64_d(c, 0x597fddu);
    g_ld64_u(c, 0x8bfcu);
    g_ldp64_d(c, 0x557e74u);
    g_ldp64_d(c, 0x517eb6u);
    g_ldp64_d(c, 0x4d7ef8u);
    g_ldp64_d(c, 0x497f3au);
    g_addi64(c, 0x1703ffu);
    return;
}
void f_121b300(Cpu *c) {
    FN_ENTER(0x121b300ull);
L_121b300:;
    g_ld32_u(c, 0x2800u);
    return;
}
void f_121b308(Cpu *c) {
    FN_ENTER(0x121b308ull);
L_121b308:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_121b310(Cpu *c) {
    FN_ENTER(0x121b310ull);
L_121b310:;
    fp_imm_s(c, 0, 0x3f800000u);
    return;
}
void f_121b318(Cpu *c) {
    FN_ENTER(0x121b318ull);
L_121b318:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_121b320(Cpu *c) {
    FN_ENTER(0x121b320ull);
L_121b320:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ldp64_d(c, 0x10695u);
    g_mov64(c, 0x113u);
    if (c->x[20] == 0) { goto L_121b36c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x121b344ull; f_19936c8(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x268u);
    c->x[30] = 0x121b354ull; f_19936c8(c);
    g_stp64_d(c, 0x34e95u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993698(c));
L_121b36c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x268u);
    g_stp64_d(c, 0x34ff5u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_121b388(Cpu *c) {
    FN_ENTER(0x121b388ull);
L_121b388:;
    g_ld64_u(c, 0x29u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x429u);
    g_st64_u(c, 0x509u);
    g_stp64_d(c, 0x107ffu);
    return;
}
void f_121b3a0(Cpu *c) {
    FN_ENTER(0x121b3a0ull);
L_121b3a0:;
    g_ld32_u(c, 0x1800u);
    return;
}
void f_121b3a8(Cpu *c) {
    FN_ENTER(0x121b3a8ull);
L_121b3a8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_121b3b0(Cpu *c) {
    FN_ENTER(0x121b3b0ull);
L_121b3b0:;
    g_ld8_u(c, 0xc400u);
    return;
}
void f_121b3b8(Cpu *c) {
    FN_ENTER(0x121b3b8ull);
L_121b3b8:;
    g_ld32_u(c, 0x1c00u);
    return;
}
void f_121b3c0(Cpu *c) {
    FN_ENTER(0x121b3c0ull);
L_121b3c0:;
    g_addi64(c, 0x1707ffu);
    g_st64_u(c, 0x8bfcu);
    g_stp64_d(c, 0x497f3au);
    g_stp64_d(c, 0x4d7ef8u);
    g_stp64_d(c, 0x517eb6u);
    g_stp64_d(c, 0x557e74u);
    g_stp64_d(c, 0x597fddu);
    g_addi64(c, 0x1603fdu);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x283fu);
    g_st32_u(c, 0x1e61u);
    if (COND_LT(c)) { goto L_121b560; }
    c->x[20] = 0x1c9ed44ull;
    g_st64_u(c, 0x2fffu);
    g_stp64_d(c, 0x197fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x121b408ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x121b418ull; f_19935f8(c);
    g_addi64(c, 0x703e0u);
    g_addi64(c, 0x583e1u);
    g_addi64(c, 0x703f9u);
    c->x[30] = 0x121b428ull; f_1723274(c);
    g_ld64_r(c, 8, 0x25f0668u);
    g_ld64_u(c, 0xa77u);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x51au);
    g_ld64_r(c, 8, 0x25ead58u);
    g_addi64(c, 0x10118u);
    g_ld64_u(c, 0x43e8u);
    g_ldst_s(c, 0x1700fa8u);
    g_ld64_u(c, 0x3fe8u);
    g_addi64(c, 0xa07b5u);
    g_addi64(c, 0x182b4u);
    g_addi64(c, 0x18321u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x1600fb8u);
    g_ldst_s(c, 0x1680fa8u);
    c->x[30] = 0x121b474ull; f_1993638(c);
    g_addi64(c, 0x302b5u);
    g_addi64(c, 0x30321u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x121b484ull; f_1993638(c);
    g_ld8_u(c, 0x2e3e8u);
    g_addi64(c, 0xa07a1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c2u);
    g_ldst_s(c, 0x1a803a8u);
    rt_blr(c, 26, 0x121b49cu);
    g_addi64(c, 0xa07a0u);
    c->x[30] = 0x121b4a4ull; f_17236c8(c);
    g_addi64(c, 0x703e0u);
    c->x[30] = 0x121b4acull; f_17236c8(c);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x121b4b4ull; f_1993608(c);
    c->x[22] = 0x1c91d14ull;
    g_st64_u(c, 0x2fffu);
    g_stp64_d(c, 0x197fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x121b4ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x121b4dcull; f_19935f8(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x583e1u);
    g_addi64(c, 0x83f9u);
    c->x[30] = 0x121b4ecull; f_1723274(c);
    g_ld64_r(c, 8, 0x25f0678u);
    g_ld64_u(c, 0xa77u);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x51au);
    g_ld64_u(c, 0xfe8u);
    g_ldst_s(c, 0x1700fa8u);
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x18321u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x1600fb8u);
    g_ldst_s(c, 0x1680fa8u);
    c->x[30] = 0x121b524ull; f_1993638(c);
    g_addi64(c, 0x30321u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x121b530ull; f_1993638(c);
    g_ld8_u(c, 0x143e8u);
    g_addi64(c, 0xa07a1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c2u);
    g_ldst_s(c, 0x1a803a8u);
    rt_blr(c, 26, 0x121b548u);
    g_addi64(c, 0xa07a0u);
    c->x[30] = 0x121b550ull; f_17236c8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x121b558ull; f_17236c8(c);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x121b560ull; f_1993608(c);
L_121b560:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x597fddu);
    g_ldp64_d(c, 0x557e74u);
    g_ld64_u(c, 0x8bfcu);
    g_ldp64_d(c, 0x517eb6u);
    g_ldp64_d(c, 0x4d7ef8u);
    g_ldp64_d(c, 0x497f3au);
    g_addi64(c, 0x1703ffu);
    return;
}
void f_121b584(Cpu *c) {
    FN_ENTER(0x121b584ull);
L_121b584:;
    g_ld32_u(c, 0x1c08u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_121b5a8; }
    g_ld8_u(c, 0xc408u);
    if ((uint32_t)c->x[8] == 0) { goto L_121b5b0; }
    g_ld32_u(c, 0x1808u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x20ffe0u);
    return;
L_121b5a8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_121b5b0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_121b5b8(Cpu *c) {
    FN_ENTER(0x121b5b8ull);
L_121b5b8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_121b5c0(Cpu *c) {
    FN_ENTER(0x121b5c0ull);
L_121b5c0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_121b5c8(Cpu *c) {
    FN_ENTER(0x121b5c8ull);
L_121b5c8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_121b5d0(Cpu *c) {
    FN_ENTER(0x121b5d0ull);
L_121b5d0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_121b5d8(Cpu *c) {
    FN_ENTER(0x121b5d8ull);
L_121b5d8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_121b5e0(Cpu *c) {
    FN_ENTER(0x121b5e0ull);
L_121b5e0:;
    g_ld8_u(c, 0xc000u);
    return;
}
void f_121b5e8(Cpu *c) {
    FN_ENTER(0x121b5e8ull);
L_121b5e8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_121b5f0(Cpu *c) {
    FN_ENTER(0x121b5f0ull);
L_121b5f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0xffffffffu);
    rt_blr(c, 8, 0x121b608u);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_144c6ec(c));
}
void f_121b610(Cpu *c) {
    FN_ENTER(0x121b610ull);
L_121b610:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_121b644; }
    c->x[30] = 0x121b644ull; f_19936c8(c);
L_121b644:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x121b650u);
    c->x[30] = 0x121b654ull; f_144c6ec(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_121b664; }
    c->x[30] = 0x121b664ull; f_1993698(c);
L_121b664:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_121b678(Cpu *c) {
    FN_ENTER(0x121b678ull);
L_121b678:;
    g_ld32_u(c, 0x5800u);
    return;
}
void f_121b680(Cpu *c) {
    FN_ENTER(0x121b680ull);
L_121b680:;
    g_ld32_u(c, 0x5800u);
    return;
}
void f_121b688(Cpu *c) {
    FN_ENTER(0x121b688ull);
L_121b688:;
    g_ld32_u(c, 0x5c00u);
    return;
}
void f_121b690(Cpu *c) {
    FN_ENTER(0x121b690ull);
L_121b690:;
    g_ld32_u(c, 0x5c00u);
    return;
}
void f_121b698(Cpu *c) {
    FN_ENTER(0x121b698ull);
L_121b698:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_121b6a0(Cpu *c) {
    FN_ENTER(0x121b6a0ull);
L_121b6a0:;
    g_ld64_u(c, 0x1c00u);
    return;
}
void f_121b6a8(Cpu *c) {
    FN_ENTER(0x121b6a8ull);
L_121b6a8:;
    g_ld64_u(c, 0x1c08u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_121b6b8(Cpu *c) {
    FN_ENTER(0x121b6b8ull);
L_121b6b8:;
    c->x[0] = (uint32_t)(0u | 0xffffffu);
    return;
}
void f_121b6c0(Cpu *c) {
    FN_ENTER(0x121b6c0ull);
L_121b6c0:;
    return;
}
void f_121b6c4(Cpu *c) {
    FN_ENTER(0x121b6c4ull);
L_121b6c4:;
    return;
}
void f_121b6c8(Cpu *c) {
    FN_ENTER(0x121b6c8ull);
L_121b6c8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_121b6d0(Cpu *c) {
    FN_ENTER(0x121b6d0ull);
L_121b6d0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_121b6d8(Cpu *c) {
    FN_ENTER(0x121b6d8ull);
L_121b6d8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_121b6e0(Cpu *c) {
    FN_ENTER(0x121b6e0ull);
L_121b6e0:;
    return;
}
void f_121b6e4(Cpu *c) {
    FN_ENTER(0x121b6e4ull);
L_121b6e4:;
    return;
}
void f_121b6e8(Cpu *c) {
    FN_ENTER(0x121b6e8ull);
L_121b6e8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4915u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_121b724; }
    c->x[30] = 0x121b724ull; f_19936c8(c);
L_121b724:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x121b730u);
    c->x[30] = 0x121b734ull; f_144c6ec(c);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    c->x[30] = 0x121b744ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x121b754ull; f_19935f8(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_121b760; }
    c->x[30] = 0x121b760ull; f_1993698(c);
L_121b760:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_121b774(Cpu *c) {
    FN_ENTER(0x121b774ull);
L_121b774:;
    g_ld64_u(c, 0x20u);
    TAIL_CALL(f_122b18c(c));
}
void f_121b77c(Cpu *c) {
    FN_ENTER(0x121b77cull);
L_121b77c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x20u);
    c->x[30] = 0x121b78cull; f_122b18c(c);
    c->x[8] = (uint64_t)(0x25eb000ull);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x57508u);
    g_ld64_u(c, 0x56d29u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8a508u);
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_121b7b0(Cpu *c) {
    FN_ENTER(0x121b7b0ull);
L_121b7b0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x121b7ccu);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_121b7f8; }
    g_ld32_u(c, 0x1e68u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_121b7f8; }
    g_ld8_u(c, 0xc668u);
    if ((uint32_t)c->x[8] == 0) { goto L_121b808; }
    g_ld32_u(c, 0x1a68u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x20ffe0u);
    goto L_121b7fc;
L_121b7f8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_121b7fc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_121b808:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_121b7fc;
}
void f_121b810(Cpu *c) {
    FN_ENTER(0x121b810ull);
L_121b810:;
    v_stp_p(c, 0x3b3fd4bu);
    v_stp_p(c, 0x137d09u);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x55u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    v_ldp_p(c, 0x1510149u);
    g_ld64_u(c, 0x2a908u);
    v_ldp_p(c, 0x7b0168u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x121b84cu);
    fp_dp1_p(c, 0x1000u);
    g_ld64_u(c, 0x2a8u);
    v_ld_u(c, 0x22d02u);
    fp_op_p(c, 0x100161u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x121b864ull; f_13fbe74(c);
    g_ld64_r(c, 8, 0x25ebcb8u);
    v_ld_u(c, 0x90bu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1c6901u);
    fp_op_p(c, 0x2d20u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x28u | ((uint32_t)FOP_SUB << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x15u);
    c->x[30] = 0x121b88cull; f_1993778(c);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x121b898ull; f_1993788(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x2d40u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2d4au | ((uint32_t)FOP_NMUL << 15));
    c->x[30] = 0x121b8a8ull; f_1993778(c);
    fp_dp1_p(c, 0x80bu);
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x121b8b4ull; f_1993788(c);
    fp_op_p(c, 0x2d01u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2d22u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    fp_imm_d(c, 4, 0x4014000000000000ull);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x101023u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101001u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1040u);
    fp_op_p(c, 0x101002u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x38c60u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x121b8e4ull; f_13fc38c(c);
    v_ldp_p(c, 0x137d09u);
    g_mov64(c, 0x2u);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[20]);
    c->x[3] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    c->x[4] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[7] = (uint64_t)(0ull | 0ull);
    v_ldp_p(c, 0x52fd4bu);
    TAIL_CALL(f_123bb3c(c));
}
void f_121b920(Cpu *c) {
    FN_ENTER(0x121b920ull);
L_121b920:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_121b928(Cpu *c) {
    FN_ENTER(0x121b928ull);
L_121b928:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_121b930(Cpu *c) {
    FN_ENTER(0x121b930ull);
L_121b930:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_121b938(Cpu *c) {
    FN_ENTER(0x121b938ull);
L_121b938:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x121b948ull; f_19935a8(c);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x103ffu);
    g_st32_u(c, 0x2008u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_121b960(Cpu *c) {
    FN_ENTER(0x121b960ull);
L_121b960:;
    g_addi64(c, 0x60001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_121b96c(Cpu *c) {
    FN_ENTER(0x121b96cull);
L_121b96c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x909u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x60268u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x121b994u);
    g_st64_u(c, 0x1260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_121b9a4(Cpu *c) {
    FN_ENTER(0x121b9a4ull);
L_121b9a4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_121b9ac(Cpu *c) {
    FN_ENTER(0x121b9acull);
L_121b9ac:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa902u);
    TAIL_CALL(rt_br(c, 2));
}
void f_121b9b8(Cpu *c) {
    FN_ENTER(0x121b9b8ull);
L_121b9b8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_121b9c0(Cpu *c) {
    FN_ENTER(0x121b9c0ull);
L_121b9c0:;
    g_ld64_u(c, 0x1000u);
    return;
}
void f_121b9c8(Cpu *c) {
    FN_ENTER(0x121b9c8ull);
L_121b9c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xa900u);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x20u);
    c->x[30] = 0x121b9ecull; f_122686c(c);
    g_ld64_u(c, 0x7e2u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_121ba04(Cpu *c) {
    FN_ENTER(0x121ba04ull);
L_121ba04:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x38u);
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(ROR64(c->x[24], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x675u);
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    if (c->x[21] == 0) { goto L_121baf4; }
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_121ba84; }
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d7u);
    if (COND_CC(c)) { goto L_121ba88; }
    c->x[10] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[10] * c->x[21]);
    goto L_121ba88;
L_121ba84:;
    c->x[23] = (uint64_t)(c->x[22] & c->x[8]);
L_121ba88:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x5bdd54u);
    if (c->x[20] == 0) { goto L_121baf4; }
    if (c->x[9] == 0) { goto L_121bacc; }
L_121ba98:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_121baf4; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_121bab4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
L_121bab4:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_121baf4; }
    g_ld64_u(c, 0xa88u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_121ba98; }
    goto L_121bc10;
L_121bacc:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_121baf4; }
    g_ld64_u(c, 0x689u);
    c->x[9] = (uint64_t)(c->x[9] & c->x[8]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_121baf4; }
    g_ld64_u(c, 0xa89u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_121bacc; }
    goto L_121bc10;
L_121baf4:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x121bafcull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x553f8u);
    g_stp64_d(c, 0x152dfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[21] == 0) { goto L_121bb2c; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_121bb9c; }
L_121bb2c:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_121bb48; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_121bb4c;
L_121bb48:;
    c->x[9] = (uint32_t)(0u | 0u);
L_121bb4c:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x121bb6cull; f_121dc08(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_121bb8c; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_121bb94; }
    g_mov64(c, 0x2d7u);
    goto L_121bb9c;
L_121bb8c:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
    goto L_121bb9c;
L_121bb94:;
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[8] * c->x[21]);
L_121bb9c:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_121bbb8; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_121bc04;
L_121bbb8:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_121bc04; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_121bbf8; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_121bbfc; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_121bbfc;
L_121bbf8:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_121bbfc:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_121bc04:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_121bc10:;
    g_addi64(c, 0x18280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_121bc28(Cpu *c) {
    FN_ENTER(0x121bc28ull);
L_121bc28:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x33f7u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x73u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x68280u);
    g_addi64(c, 0x287a1u);
    g_ldst_s(c, 0x1d80fb3u);
    g_mov64(c, 0x55u);
    c->x[30] = 0x121bc60ull; f_121df9c(c);
    g_st32_u(c, 0x17u);
    g_mov64(c, 0x296u);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[23] & 0xffffffffull));
    g_ldst_s(c, 0x90dec9u);
    g_ld64_u(c, 0x6c8u);
    c->x[10] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    goto L_121bc8c;
L_121bc80:;
    g_ld64_u(c, 0x2c9u);
    c->x[10] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
L_121bc8c:;
    g_addsub_rs(c, 0x1dd5fu);
    if (COND_HI(c)) { goto L_121bccc; }
    g_ldst_s(c, 0x1c80fbfu);
    g_ld64_u(c, 0x5289u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_121bcb8; }
    g_st64_u(c, 0x11fu);
    g_ld64_u(c, 0x4e88u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4e88u);
    __asm__ volatile("" ::: "memory"); goto L_121bc80;
L_121bcb8:;
    g_addi64(c, 0x387a1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x121bcc4ull; f_121e558(c);
    g_ld64_u(c, 0x4e88u);
    __asm__ volatile("" ::: "memory"); goto L_121bc80;
L_121bccc:;
    g_ld64_r(c, 8, 0x25ead58u);
    g_ldst_s(c, 0x1d81faau);
    g_ldst_x(c, 0x59dd2au);
    g_ld64_u(c, 0x289u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x83f7u);
    g_addi64(c, 0x182e0u);
    g_ld64_u(c, 0x536u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0xaa8u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x182a1u);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x121bd0cull; f_1993638(c);
    g_addi64(c, 0x302e0u);
    g_addi64(c, 0x302a1u);
    c->x[30] = 0x121bd18ull; f_1993638(c);
    g_ld8_u(c, 0x122a8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x143e8u);
    rt_blr(c, 22, 0x121bd30u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x121bd38ull; f_17236c8(c);
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x33f7u);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_121bd50(Cpu *c) {
    FN_ENTER(0x121bd50ull);
L_121bd50:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_121bd58(Cpu *c) {
    FN_ENTER(0x121bd58ull);
L_121bd58:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb108u);
    rt_blr(c, 8, 0x121bd6cu);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_121bd7c(Cpu *c) {
    FN_ENTER(0x121bd7cull);
L_121bd7c:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_121bd84(Cpu *c) {
    FN_ENTER(0x121bd84ull);
L_121bd84:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_121bd8c(Cpu *c) {
    FN_ENTER(0x121bd8cull);
L_121bd8c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_121bd94(Cpu *c) {
    FN_ENTER(0x121bd94ull);
L_121bd94:;
    g_ld8_u(c, 0x1e008u);
    if ((uint32_t)c->x[8] == 0) { goto L_121bda4; }
    c->x[0] = (uint32_t)(0u | 0xfu);
    TAIL_CALL(f_16e9460(c));
L_121bda4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_121bdac(Cpu *c) {
    FN_ENTER(0x121bdacull);
L_121bdac:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea7e0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x60260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x404e88u);
    c->x[30] = 0x121bdd8ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x121bde0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_121bdf0(Cpu *c) {
    FN_ENTER(0x121bdf0ull);
L_121bdf0:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_r(c, 8, 0x25ead58u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x33u);
    g_ldst_s(c, 0x1b80fb7u);
    g_mov64(c, 0x278u);
    g_addi64(c, 0x83f5u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x182a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ldst_s(c, 0x8df08u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x708u);
    g_addi64(c, 0x10314u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0xfe8u);
    c->x[30] = 0x121be54ull; f_1993638(c);
    g_addi64(c, 0x302a0u);
    g_addi64(c, 0x28315u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x121be64ull; f_1993638(c);
    g_ld8_u(c, 0x10308u);
    g_addi64(c, 0x102c0u);
    g_addi64(c, 0x83e1u);
    g_st8_u(c, 0x143e8u);
    c->x[30] = 0x121be78ull; f_121c4a8(c);
    g_st64_u(c, 0x17u);
    g_mov64(c, 0x2d9u);
    g_ldst_s(c, 0x40df3au);
    if (c->x[26] == 0) { goto L_121bec8; }
    g_addi64(c, 0x402d9u);
    goto L_121be98;
L_121be90:;
    g_mov64(c, 0x359u);
    g_mov64(c, 0x11au);
L_121be98:;
    g_ld64_u(c, 0x1348u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_LS(c)) { goto L_121beb0; }
    g_ld64_u(c, 0x348u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_121be90; }
    goto L_121bed0;
L_121beb0:;
    if (COND_CS(c)) { goto L_121bed4; }
    g_mov64(c, 0x359u);
    g_ldst_s(c, 0x8df28u);
    if (c->x[8] == 0) { goto L_121bed4; }
    g_mov64(c, 0x11au);
    __asm__ volatile("" ::: "memory"); goto L_121be98;
L_121bec8:;
    g_mov64(c, 0x33au);
    goto L_121bed4;
L_121bed0:;
    g_mov64(c, 0x359u);
L_121bed4:;
    g_ld64_u(c, 0x328u);
    if (c->x[8] != 0) { goto L_121bf24; }
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x121bee4ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_st64_u(c, 0x1117u);
    g_st64_u(c, 0x91au);
    g_stp64_d(c, 0x123ffu);
    g_st64_u(c, 0x328u);
    g_ld64_u(c, 0x1ec9u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_121bf0c; }
    g_st64_u(c, 0x1ec9u);
    g_ld64_u(c, 0x328u);
L_121bf0c:;
    g_ld64_u(c, 0x22c0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x121bf18ull; f_1030558(c);
    g_ld64_u(c, 0x26c8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x26c8u);
L_121bf24:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x121bf2cull; f_17236c8(c);
    g_addi64(c, 0xa82c0u);
    g_addi64(c, 0x487a1u);
    c->x[30] = 0x121bf38ull; f_121cad4(c);
    g_ld32_u(c, 0xb08u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x182c0u);
    g_st32_u(c, 0x12c8u);
    g_ld64_u(c, 0x308u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x6c8u);
    c->x[30] = 0x121bf58ull; f_1993828(c);
    g_addi64(c, 0x302c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x121bf64ull; f_1993828(c);
    g_ld8_u(c, 0x12268u);
    g_st8_u(c, 0x122c8u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_121bf88(Cpu *c) {
    FN_ENTER(0x121bf88ull);
L_121bf88:;
    g_addi64(c, 0x10000u);
    return;
}
void f_121bf90(Cpu *c) {
    FN_ENTER(0x121bf90ull);
L_121bf90:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    g_ld32_u(c, 0x4a68u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x121bfb0ull; f_132e6a0(c);
    g_ld64_u(c, 0x1e69u);
    g_addi64(c, 0x40268u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_121c018; }
L_121bfc0:;
    if ((uint32_t)c->x[0] == 0) { goto L_121c020; }
    g_ld64_u(c, 0x52au);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    if (c->x[10] == 0) { goto L_121bfe0; }
L_121bfd0:;
    g_mov64(c, 0x149u);
    g_ld64_u(c, 0x12au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_121bfd0; }
    goto L_121c010;
L_121bfe0:;
    g_mov64(c, 0x12au);
    g_ldst_s(c, 0x10dd4bu);
    g_ld64_u(c, 0x16cu);
    g_addsub_rs(c, 0x1a59fu);
    g_mov64(c, 0x169u);
    if (COND_EQ(c)) { goto L_121c010; }
L_121bff8:;
    g_ld64_u(c, 0x14bu);
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x10dd49u);
    g_ld64_u(c, 0x12cu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_121bff8; }
L_121c010:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_121bfc0; }
L_121c018:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_121c024;
L_121c020:;
    g_ld64_u(c, 0x1120u);
L_121c024:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_121c030(Cpu *c) {
    FN_ENTER(0x121c030ull);
L_121c030:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x2bf5u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_r(c, 8, 0x25ead58u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x3f5u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x182a0u);
    g_addi64(c, 0x18261u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa68u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x121c07cull; f_1993638(c);
    g_addi64(c, 0x302a0u);
    g_addi64(c, 0x30261u);
    c->x[30] = 0x121c088ull; f_1993638(c);
    g_ld8_u(c, 0x12268u);
    g_addi64(c, 0x10280u);
    g_addi64(c, 0x3e1u);
    g_st8_u(c, 0x123e8u);
    c->x[30] = 0x121c09cull; f_10e2404(c);
    g_addsub_is(c, 0xc1fu);
    g_addi64(c, 0x3e0u);
    g_csel(c, 0x207ff3u);
    c->x[30] = 0x121c0acull; f_17236c8(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ld64_u(c, 0x2bf5u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_121c0c4(Cpu *c) {
    FN_ENTER(0x121c0c4ull);
L_121c0c4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_st64_u(c, 0x7e1u);
    g_addi64(c, 0xa8000u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x121c0e8ull; f_121d094(c);
    g_ld64_r(c, 8, 0x25ead58u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x18260u);
    g_addi64(c, 0x30281u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x1688u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0x1288u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x121c118ull; f_1993638(c);
    g_addi64(c, 0x30260u);
    g_addi64(c, 0x48281u);
    c->x[30] = 0x121c124ull; f_1993638(c);
    g_ld8_u(c, 0x18288u);
    g_st8_u(c, 0x12268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_121c13c(Cpu *c) {
    FN_ENTER(0x121c13cull);
L_121c13c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e1u);
    g_addi64(c, 0x18000u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x121c158ull; f_121c20c(c);
    if (c->x[0] == 0) { goto L_121c164; }
    g_ld32_u(c, 0x1800u);
    goto L_121c168;
L_121c164:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_121c168:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_121c174(Cpu *c) {
    FN_ENTER(0x121c174ull);
L_121c174:;
    if (((c->x[1] >> 31) & 1) != 0) { goto L_121c194; }
    g_ldp64_d(c, 0x110149u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_121c19c; }
    g_ldst_x(c, 0x5ba120u);
    return;
L_121c194:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_121c19c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_121c1a4(Cpu *c) {
    FN_ENTER(0x121c1a4ull);
L_121c1a4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e1u);
    g_addi64(c, 0x8000u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x121c1c0ull; f_121c20c(c);
    if (c->x[0] == 0) { goto L_121c1cc; }
    g_ld32_u(c, 0x1800u);
    goto L_121c1d0;
L_121c1cc:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_121c1d0:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_121c1dc(Cpu *c) {
    FN_ENTER(0x121c1dcull);
L_121c1dc:;
    if (((c->x[1] >> 31) & 1) != 0) { goto L_121c1fc; }
    g_ldp64_d(c, 0xd0149u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_121c204; }
    g_ldst_x(c, 0x5ba120u);
    return;
L_121c1fc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_121c204:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_121c20c(Cpu *c) {
    FN_ENTER(0x121c20cull);
L_121c20c:;
    g_ld64_u(c, 0x28u);
    c->x[11] = (uint64_t)(0x9ddf000000000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffff8ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addi64(c, 0x814au);
    c->x[10] = (uint64_t)(c->x[10] ^ c->x[9]);
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[11]);
    c->x[9] = (uint64_t)(c->x[10] ^ c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] ^ (c->x[10] >> 47));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[11]);
    c->x[9] = (uint64_t)(c->x[9] ^ (c->x[9] >> 47));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[11]);
    g_ld64_u(c, 0x40cu);
    if (c->x[12] == 0) { goto L_121c274; }
    g_addi64(c, 0x158du);
    c->x[14] = (uint64_t)(c->x[13] & c->x[12]);
    if (c->x[14] == 0) { goto L_121c27c; }
    g_addsub_rs(c, 0x1b13fu);
    g_mov64(c, 0x12au);
    if (COND_CC(c)) { goto L_121c280; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[12]));
    c->x[10] = (uint64_t)(c->x[9] - c->x[10] * c->x[12]);
    goto L_121c280;
L_121c274:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_121c27c:;
    c->x[10] = (uint64_t)(c->x[9] & c->x[13]);
L_121c280:;
    g_ld64_u(c, 0xbu);
    g_ldst_x(c, 0x5ba96bu);
    if (c->x[11] == 0) { goto L_121c2e4; }
    g_ld64_u(c, 0x16bu);
    if (c->x[11] == 0) { goto L_121c2ec; }
    if (c->x[14] == 0) { goto L_121c2f4; }
L_121c298:;
    g_ld64_u(c, 0x56du);
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_EQ(c)) { goto L_121c2c8; }
    g_addsub_rs(c, 0x1b1bfu);
    g_mov64(c, 0x1aeu);
    if (COND_CC(c)) { goto L_121c2b8; }
    c->x[14] = (uint64_t)(udiv64(c->x[13], c->x[12]));
    c->x[14] = (uint64_t)(c->x[13] - c->x[14] * c->x[12]);
L_121c2b8:;
    g_addsub_rs(c, 0x1a9dfu);
    if (COND_NE(c)) { goto L_121c33c; }
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_NE(c)) { goto L_121c2d4; }
L_121c2c8:;
    g_ld64_u(c, 0x96du);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_EQ(c)) { goto L_121c334; }
L_121c2d4:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_121c298; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_121c2e4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_121c2ec:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_121c2f4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_121c2f8:;
    g_ld64_u(c, 0x56cu);
    c->x[14] = (uint64_t)(c->x[12] & c->x[13]);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) (void)subs64(c, c->x[14], c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_121c32c; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_121c320; }
    g_ld64_u(c, 0x96cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_EQ(c)) { goto L_121c334; }
L_121c320:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_121c2f8; }
    goto L_121c338;
L_121c32c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_121c334:;
    g_mov64(c, 0x160u);
L_121c338:;
    return;
L_121c33c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_121c344(Cpu *c) {
    FN_ENTER(0x121c344ull);
L_121c344:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x10000u);
    c->x[30] = 0x121c354ull; f_10e2404(c);
    g_ld64_u(c, 0x3000u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_121c360(Cpu *c) {
    FN_ENTER(0x121c360ull);
L_121c360:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10260u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x121c380ull; f_121c4a8(c);
    g_st64_u(c, 0x14u);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x40deb6u);
    if (c->x[22] == 0) { goto L_121c3d0; }
    g_addi64(c, 0x40275u);
    goto L_121c3a0;
L_121c398:;
    g_mov64(c, 0x2d5u);
    g_mov64(c, 0x116u);
L_121c3a0:;
    g_ld64_u(c, 0x12c8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_LS(c)) { goto L_121c3b8; }
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_121c398; }
    goto L_121c3d8;
L_121c3b8:;
    if (COND_CS(c)) { goto L_121c3dc; }
    g_mov64(c, 0x2d5u);
    g_ldst_s(c, 0x8dea8u);
    if (c->x[8] == 0) { goto L_121c3dc; }
    g_mov64(c, 0x116u);
    __asm__ volatile("" ::: "memory"); goto L_121c3a0;
L_121c3d0:;
    g_mov64(c, 0x2b6u);
    goto L_121c3dc;
L_121c3d8:;
    g_mov64(c, 0x2d5u);
L_121c3dc:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] != 0) { goto L_121c42c; }
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x121c3ecull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_st64_u(c, 0x1114u);
    g_st64_u(c, 0x916u);
    g_stp64_d(c, 0x123ffu);
    g_st64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1e69u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_121c414; }
    g_st64_u(c, 0x1e69u);
    g_ld64_u(c, 0x2a8u);
L_121c414:;
    g_ld64_u(c, 0x2260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x121c420ull; f_1030558(c);
    g_ld64_u(c, 0x2668u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x2668u);
L_121c42c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_121c43c(Cpu *c) {
    FN_ENTER(0x121c43cull);
L_121c43c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x10000u);
    c->x[30] = 0x121c44cull; f_10e2404(c);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_121c45c(Cpu *c) {
    FN_ENTER(0x121c45cull);
L_121c45c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_121c49c; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x121c480ull; f_121c45c(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x121c48cull; f_121c45c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
L_121c49c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_121c4a8(Cpu *c) {
    FN_ENTER(0x121c4a8ull);
L_121c4a8:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x121c4d0ull; f_17237ec(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_121c578; }
    g_addi64(c, 0x16f9u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[23]);
    if (c->x[8] == 0) { goto L_121c500; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_121c504; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_121c504;
L_121c500:;
    c->x[24] = (uint64_t)(c->x[25] & c->x[21]);
L_121c504:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be134u);
    if (c->x[20] == 0) { goto L_121c578; }
    if (c->x[8] == 0) { goto L_121c54c; }
L_121c514:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_121c578; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_121c530; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_121c530:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_121c578; }
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x121c544ull; f_1723828(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_121c514; }
    goto L_121c6d4;
L_121c54c:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_121c578; }
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_121c578; }
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x121c570ull; f_1723828(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_121c54c; }
    goto L_121c6d4;
L_121c578:;
    c->x[0] = (uint32_t)(0x68u);
    c->x[30] = 0x121c580ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ead58u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x28280u);
    g_addi64(c, 0x182c1u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0xac8u);
    g_st64_u(c, 0x1288u);
    g_ld64_u(c, 0x6c8u);
    g_st64_u(c, 0xe88u);
    c->x[30] = 0x121c5b0ull; f_1993638(c);
    g_addi64(c, 0x40280u);
    g_addi64(c, 0x302c1u);
    c->x[30] = 0x121c5bcull; f_1993638(c);
    g_ld8_u(c, 0x122c8u);
    g_st8_u(c, 0x16288u);
    g_st64_u(c, 0x329fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[23] == 0) { goto L_121c5f0; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_121c660; }
L_121c5f0:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_121c60c; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_121c610;
L_121c60c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_121c610:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x121c630ull; f_121c6f0(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_121c650; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_121c658; }
    g_mov64(c, 0x2b8u);
    goto L_121c660;
L_121c650:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_121c660;
L_121c658:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_121c660:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_121c67c; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_121c6c8;
L_121c67c:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_121c6c8; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_121c6bc; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_121c6c0; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_121c6c0;
L_121c6bc:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_121c6c0:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_121c6c8:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_121c6d4:;
    g_addi64(c, 0x60280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_121c6f0(Cpu *c) {
    FN_ENTER(0x121c6f0ull);
L_121c6f0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_121c72c; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_121c728; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x121c720ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_121c72c;
L_121c728:;
    g_mov64(c, 0x34u);
L_121c72c:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_121c744; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_121c7b0;
L_121c744:;
    if (COND_CS(c)) { goto L_121c7c0; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_121c760; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_121c764;
L_121c760:;
    c->x[8] = (uint32_t)(0u | 0u);
L_121c764:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_121c798; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_121c79c;
L_121c798:;
    c->x[30] = 0x121c79cull; f_1993728(c);
L_121c79c:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_121c7c0; }
    g_mov64(c, 0x260u);
L_121c7b0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_121c7d0(c));
L_121c7c0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_121c7d0(Cpu *c) {
    FN_ENTER(0x121c7d0ull);
L_121c7d0:;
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
    if (c->x[20] == 0) { goto L_121c83c; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_121ca88; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x121c80cull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_121c820; }
    c->x[30] = 0x121c820ull; f_19935d8(c);
L_121c820:;
    g_addi64(c, 0x1696u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6edfu);
    if (COND_CS(c)) { goto L_121c854; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_121c898;
L_121c83c:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_121c84c; }
    c->x[30] = 0x121c84cull; f_19935d8(c);
L_121c84c:;
    g_st64_u(c, 0x67fu);
    goto L_121ca68;
L_121c854:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_121c85c:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_121c85c; }
L_121c898:;
    if (c->x[8] == 0) { goto L_121c8b8; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_121c8a4:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_121c8a4; }
L_121c8b8:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd18u);
    if (c->x[24] == 0) { goto L_121ca68; }
    g_ld64_u(c, 0x719u);
    c->x[9] = (uint64_t)(c->x[22] & c->x[20]);
    g_st64_u(c, 0x7e9u);
    if (c->x[9] == 0) { goto L_121c8e8; }
    g_addsub_rs(c, 0x1d33fu);
    if (COND_CC(c)) { goto L_121c8ec; }
    c->x[9] = (uint64_t)(udiv64(c->x[25], c->x[20]));
    c->x[25] = (uint64_t)(c->x[25] - c->x[9] * c->x[20]);
    goto L_121c8ec;
L_121c8e8:;
    c->x[25] = (uint64_t)(c->x[25] & c->x[22]);
L_121c8ec:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e528u);
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_121ca68; }
    g_mov64(c, 0x31bu);
L_121c900:;
    g_ld64_u(c, 0x7e9u);
    if (c->x[9] == 0) { goto L_121c9b4; }
    g_mov64(c, 0x317u);
L_121c90c:;
    g_mov64(c, 0x2f8u);
    g_mov64(c, 0x117u);
L_121c914:;
    g_ld64_u(c, 0x6fcu);
    g_addsub_rs(c, 0x1d39fu);
    if (COND_CC(c)) { goto L_121c928; }
    c->x[8] = (uint64_t)(udiv64(c->x[28], c->x[20]));
    c->x[28] = (uint64_t)(c->x[28] - c->x[8] * c->x[20]);
L_121c928:;
    g_addsub_rs(c, 0x1e79fu);
    if (COND_EQ(c)) { goto L_121c9a4; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[28] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_121ca50; }
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fau);
    if (c->x[8] == 0) { goto L_121c970; }
    g_addi64(c, 0x102f5u);
    g_mov64(c, 0x2fau);
L_121c954:;
    g_addi64(c, 0x10101u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x121c960ull; f_1723828(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_121c970; }
    g_ld64_u(c, 0x35au);
    g_ld64_u(c, 0x348u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_121c954; }
L_121c970:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_121c914; }
    goto L_121ca68;
L_121c9a4:;
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_121c90c; }
    goto L_121ca68;
L_121c9b4:;
    g_mov64(c, 0x117u);
L_121c9b8:;
    g_ld64_u(c, 0x6e8u);
    c->x[28] = (uint64_t)(c->x[8] & c->x[22]);
    g_addsub_rs(c, 0x1e79fu);
    if (COND_EQ(c)) { goto L_121ca3c; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[28] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_121ca50; }
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fau);
    if (c->x[8] == 0) { goto L_121ca08; }
    g_addi64(c, 0x102f5u);
    g_mov64(c, 0x2fau);
L_121c9ec:;
    g_addi64(c, 0x10101u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x121c9f8ull; f_1723828(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_121ca08; }
    g_ld64_u(c, 0x35au);
    g_ld64_u(c, 0x348u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_121c9ec; }
L_121ca08:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_121c9b8; }
    goto L_121ca68;
L_121ca3c:;
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fbu);
    g_mov64(c, 0x2f8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_121c9b4; }
    goto L_121ca68;
L_121ca50:;
    g_st64_u(c, 0x118u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fbu);
    g_mov64(c, 0x399u);
    g_mov64(c, 0x2f8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_121c900; }
L_121ca68:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
L_121ca88:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x121ca98ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xbe8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x121cabcull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x121cad0ull; f_1993678(c);
    c->x[30] = 0x121cad4ull; f_1993688(c);
    TAIL_CALL(f_121cad4(c));
}
void f_121cad4(Cpu *c) {
    FN_ENTER(0x121cad4ull);
L_121cad4:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x38u);
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(ROR64(c->x[24], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x675u);
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    if (c->x[21] == 0) { goto L_121cbc4; }
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_121cb54; }
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d7u);
    if (COND_CC(c)) { goto L_121cb58; }
    c->x[10] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[10] * c->x[21]);
    goto L_121cb58;
L_121cb54:;
    c->x[23] = (uint64_t)(c->x[22] & c->x[8]);
L_121cb58:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x5bdd54u);
    if (c->x[20] == 0) { goto L_121cbc4; }
    if (c->x[9] == 0) { goto L_121cb9c; }
L_121cb68:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_121cbc4; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_121cb84; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
L_121cb84:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_121cbc4; }
    g_ld64_u(c, 0xa88u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_121cb68; }
    goto L_121cce8;
L_121cb9c:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_121cbc4; }
    g_ld64_u(c, 0x689u);
    c->x[9] = (uint64_t)(c->x[9] & c->x[8]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_121cbc4; }
    g_ld64_u(c, 0xa89u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_121cb9c; }
    goto L_121cce8;
L_121cbc4:;
    c->x[0] = (uint32_t)(0x68u);
    c->x[30] = 0x121cbccull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x18280u);
    g_st64_u(c, 0xa98u);
    c->x[30] = 0x121cbdcull; f_1723188(c);
    g_stp64_d(c, 0x152dfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[21] == 0) { goto L_121cc04; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_121cc74; }
L_121cc04:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_121cc20; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_121cc24;
L_121cc20:;
    c->x[9] = (uint32_t)(0u | 0u);
L_121cc24:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x121cc44ull; f_121cd00(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_121cc64; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_121cc6c; }
    g_mov64(c, 0x2d7u);
    goto L_121cc74;
L_121cc64:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
    goto L_121cc74;
L_121cc6c:;
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[8] * c->x[21]);
L_121cc74:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_121cc90; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_121ccdc;
L_121cc90:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_121ccdc; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_121ccd0; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_121ccd4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_121ccd4;
L_121ccd0:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_121ccd4:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_121ccdc:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_121cce8:;
    g_addi64(c, 0x18280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_121cd00(Cpu *c) {
    FN_ENTER(0x121cd00ull);
L_121cd00:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_121cd3c; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_121cd38; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x121cd30ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_121cd3c;
L_121cd38:;
    g_mov64(c, 0x34u);
L_121cd3c:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_121cd54; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_121cdc0;
L_121cd54:;
    if (COND_CS(c)) { goto L_121cdd0; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_121cd70; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_121cd74;
L_121cd70:;
    c->x[8] = (uint32_t)(0u | 0u);
L_121cd74:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_121cda8; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_121cdac;
L_121cda8:;
    c->x[30] = 0x121cdacull; f_1993728(c);
L_121cdac:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_121cdd0; }
    g_mov64(c, 0x260u);
L_121cdc0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_121cde0(c));
L_121cdd0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_121cde0(Cpu *c) {
    FN_ENTER(0x121cde0ull);
L_121cde0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_121ce3c; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_121d048; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x121ce0cull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_121ce20; }
    c->x[30] = 0x121ce20ull; f_19935d8(c);
L_121ce20:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_121ce54; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_121ce98;
L_121ce3c:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_121ce4c; }
    c->x[30] = 0x121ce4cull; f_19935d8(c);
L_121ce4c:;
    g_st64_u(c, 0x67fu);
    goto L_121d038;
L_121ce54:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_121ce5c:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_121ce5c; }
L_121ce98:;
    if (c->x[9] == 0) { goto L_121ceb8; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_121cea4:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_121cea4; }
L_121ceb8:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_121d038; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_121cee4; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_121cee8; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_121cee8;
L_121cee4:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_121cee8:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_121d038; }
    g_mov64(c, 0x14du);
L_121cefc:;
    if (c->x[9] == 0) { goto L_121cf98; }
    g_mov64(c, 0x14cu);
L_121cf04:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_121cf0c:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_121cf20; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_121cf20:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_121cf88; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_121d020; }
L_121cf3c:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_121cf58; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_121cf3c; }
L_121cf58:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_121cf0c; }
    goto L_121d038;
L_121cf88:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_121cf04; }
    goto L_121d038;
L_121cf98:;
    g_mov64(c, 0x1ecu);
L_121cf9c:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_121d00c; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_121d020; }
    g_mov64(c, 0x190u);
L_121cfc0:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_121cfdc; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_121cfc0; }
L_121cfdc:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_121cf9c; }
    goto L_121d038;
L_121d00c:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_121cf98; }
    goto L_121d038;
L_121d020:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_121cefc; }
L_121d038:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_121d048:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x121d058ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x121d07cull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x121d090ull; f_1993678(c);
    c->x[30] = 0x121d094ull; f_1993688(c);
    TAIL_CALL(f_121d094(c));
}
void f_121d094(Cpu *c) {
    FN_ENTER(0x121d094ull);
L_121d094:;
    g_ld64_u(c, 0x28u);
    c->x[11] = (uint64_t)(0x9ddf000000000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffff8ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addi64(c, 0x814au);
    c->x[10] = (uint64_t)(c->x[10] ^ c->x[9]);
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[11]);
    c->x[9] = (uint64_t)(c->x[10] ^ c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] ^ (c->x[10] >> 47));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[11]);
    c->x[9] = (uint64_t)(c->x[9] ^ (c->x[9] >> 47));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[11]);
    g_ld64_u(c, 0x40cu);
    if (c->x[12] == 0) { goto L_121d0fc; }
    g_addi64(c, 0x158du);
    c->x[14] = (uint64_t)(c->x[13] & c->x[12]);
    if (c->x[14] == 0) { goto L_121d104; }
    g_addsub_rs(c, 0x1b13fu);
    g_mov64(c, 0x12au);
    if (COND_CC(c)) { goto L_121d108; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[12]));
    c->x[10] = (uint64_t)(c->x[9] - c->x[10] * c->x[12]);
    goto L_121d108;
L_121d0fc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_121d104:;
    c->x[10] = (uint64_t)(c->x[9] & c->x[13]);
L_121d108:;
    g_ld64_u(c, 0xbu);
    g_ldst_x(c, 0x5ba96bu);
    if (c->x[11] == 0) { goto L_121d16c; }
    g_ld64_u(c, 0x16bu);
    if (c->x[11] == 0) { goto L_121d174; }
    if (c->x[14] == 0) { goto L_121d17c; }
L_121d120:;
    g_ld64_u(c, 0x56du);
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_EQ(c)) { goto L_121d150; }
    g_addsub_rs(c, 0x1b1bfu);
    g_mov64(c, 0x1aeu);
    if (COND_CC(c)) { goto L_121d140; }
    c->x[14] = (uint64_t)(udiv64(c->x[13], c->x[12]));
    c->x[14] = (uint64_t)(c->x[13] - c->x[14] * c->x[12]);
L_121d140:;
    g_addsub_rs(c, 0x1a9dfu);
    if (COND_NE(c)) { goto L_121d1c4; }
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_NE(c)) { goto L_121d15c; }
L_121d150:;
    g_ld64_u(c, 0x96du);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_EQ(c)) { goto L_121d1bc; }
L_121d15c:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_121d120; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_121d16c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_121d174:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_121d17c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_121d180:;
    g_ld64_u(c, 0x56cu);
    c->x[14] = (uint64_t)(c->x[12] & c->x[13]);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) (void)subs64(c, c->x[14], c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_121d1b4; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_121d1a8; }
    g_ld64_u(c, 0x96cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_EQ(c)) { goto L_121d1bc; }
L_121d1a8:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_121d180; }
    goto L_121d1c0;
L_121d1b4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_121d1bc:;
    g_mov64(c, 0x160u);
L_121d1c0:;
    return;
L_121d1c4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_121d1cc(Cpu *c) {
    FN_ENTER(0x121d1ccull);
L_121d1cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x10000u);
    c->x[30] = 0x121d1dcull; f_121d38c(c);
    g_ld64_u(c, 0x3000u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_121d1e8(Cpu *c) {
    FN_ENTER(0x121d1e8ull);
L_121d1e8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10260u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x121d208ull; f_121d4a4(c);
    g_st64_u(c, 0x14u);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x40deb6u);
    if (c->x[22] == 0) { goto L_121d258; }
    g_addi64(c, 0x40275u);
    goto L_121d228;
L_121d220:;
    g_mov64(c, 0x2d5u);
    g_mov64(c, 0x116u);
L_121d228:;
    g_ld64_u(c, 0x12c8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_LS(c)) { goto L_121d240; }
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_121d220; }
    goto L_121d260;
L_121d240:;
    if (COND_CS(c)) { goto L_121d264; }
    g_mov64(c, 0x2d5u);
    g_ldst_s(c, 0x8dea8u);
    if (c->x[8] == 0) { goto L_121d264; }
    g_mov64(c, 0x116u);
    __asm__ volatile("" ::: "memory"); goto L_121d228;
L_121d258:;
    g_mov64(c, 0x2b6u);
    goto L_121d264;
L_121d260:;
    g_mov64(c, 0x2d5u);
L_121d264:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] != 0) { goto L_121d2b4; }
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x121d274ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_st64_u(c, 0x1114u);
    g_st64_u(c, 0x916u);
    g_stp64_d(c, 0x123ffu);
    g_st64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1e69u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_121d29c; }
    g_st64_u(c, 0x1e69u);
    g_ld64_u(c, 0x2a8u);
L_121d29c:;
    g_ld64_u(c, 0x2260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x121d2a8ull; f_1030558(c);
    g_ld64_u(c, 0x2668u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x2668u);
L_121d2b4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_121d2c4(Cpu *c) {
    FN_ENTER(0x121d2c4ull);
L_121d2c4:;
    g_addi64(c, 0x10000u);
    return;
}
void f_121d2cc(Cpu *c) {
    FN_ENTER(0x121d2ccull);
L_121d2cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    g_ld32_u(c, 0x4a68u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x121d2ecull; f_132e6a0(c);
    g_ld64_u(c, 0x1e69u);
    g_addi64(c, 0x40268u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_121d354; }
L_121d2fc:;
    if ((uint32_t)c->x[0] == 0) { goto L_121d35c; }
    g_ld64_u(c, 0x52au);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    if (c->x[10] == 0) { goto L_121d31c; }
L_121d30c:;
    g_mov64(c, 0x149u);
    g_ld64_u(c, 0x12au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_121d30c; }
    goto L_121d34c;
L_121d31c:;
    g_mov64(c, 0x12au);
    g_ldst_s(c, 0x10dd4bu);
    g_ld64_u(c, 0x16cu);
    g_addsub_rs(c, 0x1a59fu);
    g_mov64(c, 0x169u);
    if (COND_EQ(c)) { goto L_121d34c; }
L_121d334:;
    g_ld64_u(c, 0x14bu);
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x10dd49u);
    g_ld64_u(c, 0x12cu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_121d334; }
L_121d34c:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_121d2fc; }
L_121d354:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_121d360;
L_121d35c:;
    g_ld64_u(c, 0x1120u);
L_121d360:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_121d36c(Cpu *c) {
    FN_ENTER(0x121d36cull);
L_121d36c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x10000u);
    c->x[30] = 0x121d37cull; f_121d38c(c);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_121d38c(Cpu *c) {
    FN_ENTER(0x121d38cull);
L_121d38c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x121d3b0ull; f_17237ec(c);
    g_ld64_u(c, 0x6b7u);
    g_mov64(c, 0x14u);
    if (c->x[23] == 0) { goto L_121d484; }
    g_addi64(c, 0x16f8u);
    c->x[8] = (uint64_t)(c->x[24] & c->x[23]);
    if (c->x[8] == 0) { goto L_121d3e0; }
    g_addsub_rs(c, 0x1de9fu);
    g_mov64(c, 0x296u);
    if (COND_CC(c)) { goto L_121d3e4; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[23]));
    c->x[22] = (uint64_t)(c->x[20] - c->x[9] * c->x[23]);
    goto L_121d3e4;
L_121d3e0:;
    c->x[22] = (uint64_t)(c->x[24] & c->x[20]);
L_121d3e4:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bd929u);
    if (c->x[9] == 0) { goto L_121d484; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_121d484; }
    if (c->x[8] == 0) { goto L_121d448; }
L_121d3fc:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_121d42c; }
    g_addsub_rs(c, 0x1dd1fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_121d41c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_121d41c:;
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { goto L_121d484; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_121d43c; }
L_121d42c:;
    g_addi64(c, 0x102a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x121d438ull; f_1723828(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_121d49c; }
L_121d43c:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_121d3fc; }
    goto L_121d484;
L_121d448:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[24]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[22]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_121d484; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_121d474; }
    g_addi64(c, 0x102a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x121d470ull; f_1723828(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_121d49c; }
L_121d474:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_121d448; }
    goto L_121d488;
L_121d484:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_121d488:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_121d49c:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_121d488;
}
void f_121d4a4(Cpu *c) {
    FN_ENTER(0x121d4a4ull);
L_121d4a4:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x121d4ccull; f_17237ec(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_121d574; }
    g_addi64(c, 0x16f9u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[23]);
    if (c->x[8] == 0) { goto L_121d4fc; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_121d500; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_121d500;
L_121d4fc:;
    c->x[24] = (uint64_t)(c->x[25] & c->x[21]);
L_121d500:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be134u);
    if (c->x[20] == 0) { goto L_121d574; }
    if (c->x[8] == 0) { goto L_121d548; }
L_121d510:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_121d574; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_121d52c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_121d52c:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_121d574; }
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x121d540ull; f_1723828(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_121d510; }
    goto L_121d6d0;
L_121d548:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_121d574; }
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_121d574; }
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x121d56cull; f_1723828(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_121d548; }
    goto L_121d6d0;
L_121d574:;
    c->x[0] = (uint32_t)(0x68u);
    c->x[30] = 0x121d57cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ead58u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x28280u);
    g_addi64(c, 0x182c1u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0xac8u);
    g_st64_u(c, 0x1288u);
    g_ld64_u(c, 0x6c8u);
    g_st64_u(c, 0xe88u);
    c->x[30] = 0x121d5acull; f_1993638(c);
    g_addi64(c, 0x40280u);
    g_addi64(c, 0x302c1u);
    c->x[30] = 0x121d5b8ull; f_1993638(c);
    g_ld8_u(c, 0x122c8u);
    g_st8_u(c, 0x16288u);
    g_st64_u(c, 0x329fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[23] == 0) { goto L_121d5ec; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_121d65c; }
L_121d5ec:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_121d608; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_121d60c;
L_121d608:;
    c->x[9] = (uint32_t)(0u | 0u);
L_121d60c:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x121d62cull; f_121d6ec(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_121d64c; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_121d654; }
    g_mov64(c, 0x2b8u);
    goto L_121d65c;
L_121d64c:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_121d65c;
L_121d654:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_121d65c:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_121d678; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_121d6c4;
L_121d678:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_121d6c4; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_121d6b8; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_121d6bc; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_121d6bc;
L_121d6b8:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_121d6bc:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_121d6c4:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_121d6d0:;
    g_addi64(c, 0x60280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_121d6ec(Cpu *c) {
    FN_ENTER(0x121d6ecull);
L_121d6ec:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_121d728; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_121d724; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x121d71cull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_121d728;
L_121d724:;
    g_mov64(c, 0x34u);
L_121d728:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_121d740; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_121d7ac;
L_121d740:;
    if (COND_CS(c)) { goto L_121d7bc; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_121d75c; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_121d760;
L_121d75c:;
    c->x[8] = (uint32_t)(0u | 0u);
L_121d760:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_121d794; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_121d798;
L_121d794:;
    c->x[30] = 0x121d798ull; f_1993728(c);
L_121d798:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_121d7bc; }
    g_mov64(c, 0x260u);
L_121d7ac:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_121d7cc(c));
L_121d7bc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_121d7cc(Cpu *c) {
    FN_ENTER(0x121d7ccull);
L_121d7cc:;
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
    if (c->x[20] == 0) { goto L_121d838; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_121da84; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x121d808ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_121d81c; }
    c->x[30] = 0x121d81cull; f_19935d8(c);
L_121d81c:;
    g_addi64(c, 0x1696u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6edfu);
    if (COND_CS(c)) { goto L_121d850; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_121d894;
L_121d838:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_121d848; }
    c->x[30] = 0x121d848ull; f_19935d8(c);
L_121d848:;
    g_st64_u(c, 0x67fu);
    goto L_121da64;
L_121d850:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_121d858:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_121d858; }
L_121d894:;
    if (c->x[8] == 0) { goto L_121d8b4; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_121d8a0:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_121d8a0; }
L_121d8b4:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd18u);
    if (c->x[24] == 0) { goto L_121da64; }
    g_ld64_u(c, 0x719u);
    c->x[9] = (uint64_t)(c->x[22] & c->x[20]);
    g_st64_u(c, 0x7e9u);
    if (c->x[9] == 0) { goto L_121d8e4; }
    g_addsub_rs(c, 0x1d33fu);
    if (COND_CC(c)) { goto L_121d8e8; }
    c->x[9] = (uint64_t)(udiv64(c->x[25], c->x[20]));
    c->x[25] = (uint64_t)(c->x[25] - c->x[9] * c->x[20]);
    goto L_121d8e8;
L_121d8e4:;
    c->x[25] = (uint64_t)(c->x[25] & c->x[22]);
L_121d8e8:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e528u);
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_121da64; }
    g_mov64(c, 0x31bu);
L_121d8fc:;
    g_ld64_u(c, 0x7e9u);
    if (c->x[9] == 0) { goto L_121d9b0; }
    g_mov64(c, 0x317u);
L_121d908:;
    g_mov64(c, 0x2f8u);
    g_mov64(c, 0x117u);
L_121d910:;
    g_ld64_u(c, 0x6fcu);
    g_addsub_rs(c, 0x1d39fu);
    if (COND_CC(c)) { goto L_121d924; }
    c->x[8] = (uint64_t)(udiv64(c->x[28], c->x[20]));
    c->x[28] = (uint64_t)(c->x[28] - c->x[8] * c->x[20]);
L_121d924:;
    g_addsub_rs(c, 0x1e79fu);
    if (COND_EQ(c)) { goto L_121d9a0; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[28] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_121da4c; }
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fau);
    if (c->x[8] == 0) { goto L_121d96c; }
    g_addi64(c, 0x102f5u);
    g_mov64(c, 0x2fau);
L_121d950:;
    g_addi64(c, 0x10101u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x121d95cull; f_1723828(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_121d96c; }
    g_ld64_u(c, 0x35au);
    g_ld64_u(c, 0x348u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_121d950; }
L_121d96c:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_121d910; }
    goto L_121da64;
L_121d9a0:;
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_121d908; }
    goto L_121da64;
L_121d9b0:;
    g_mov64(c, 0x117u);
L_121d9b4:;
    g_ld64_u(c, 0x6e8u);
    c->x[28] = (uint64_t)(c->x[8] & c->x[22]);
    g_addsub_rs(c, 0x1e79fu);
    if (COND_EQ(c)) { goto L_121da38; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[28] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_121da4c; }
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fau);
    if (c->x[8] == 0) { goto L_121da04; }
    g_addi64(c, 0x102f5u);
    g_mov64(c, 0x2fau);
L_121d9e8:;
    g_addi64(c, 0x10101u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x121d9f4ull; f_1723828(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_121da04; }
    g_ld64_u(c, 0x35au);
    g_ld64_u(c, 0x348u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_121d9e8; }
L_121da04:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_121d9b4; }
    goto L_121da64;
L_121da38:;
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fbu);
    g_mov64(c, 0x2f8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_121d9b0; }
    goto L_121da64;
L_121da4c:;
    g_st64_u(c, 0x118u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fbu);
    g_mov64(c, 0x399u);
    g_mov64(c, 0x2f8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_121d8fc; }
L_121da64:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
L_121da84:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x121da94ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xbe8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x121dab8ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x121daccull; f_1993678(c);
    c->x[30] = 0x121dad0ull; f_1993688(c);
    TAIL_CALL(f_121dad0(c));
}
void f_121dad0(Cpu *c) {
    FN_ENTER(0x121dad0ull);
L_121dad0:;
    g_ld64_u(c, 0x28u);
    c->x[11] = (uint64_t)(0x9ddf000000000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffff8ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addi64(c, 0x814au);
    c->x[10] = (uint64_t)(c->x[10] ^ c->x[9]);
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[11]);
    c->x[9] = (uint64_t)(c->x[10] ^ c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] ^ (c->x[10] >> 47));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[11]);
    c->x[9] = (uint64_t)(c->x[9] ^ (c->x[9] >> 47));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[11]);
    g_ld64_u(c, 0x40cu);
    if (c->x[12] == 0) { goto L_121db38; }
    g_addi64(c, 0x158du);
    c->x[14] = (uint64_t)(c->x[13] & c->x[12]);
    if (c->x[14] == 0) { goto L_121db40; }
    g_addsub_rs(c, 0x1b13fu);
    g_mov64(c, 0x12au);
    if (COND_CC(c)) { goto L_121db44; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[12]));
    c->x[10] = (uint64_t)(c->x[9] - c->x[10] * c->x[12]);
    goto L_121db44;
L_121db38:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_121db40:;
    c->x[10] = (uint64_t)(c->x[9] & c->x[13]);
L_121db44:;
    g_ld64_u(c, 0xbu);
    g_ldst_x(c, 0x5ba96bu);
    if (c->x[11] == 0) { goto L_121dba8; }
    g_ld64_u(c, 0x16bu);
    if (c->x[11] == 0) { goto L_121dbb0; }
    if (c->x[14] == 0) { goto L_121dbb8; }
L_121db5c:;
    g_ld64_u(c, 0x56du);
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_EQ(c)) { goto L_121db8c; }
    g_addsub_rs(c, 0x1b1bfu);
    g_mov64(c, 0x1aeu);
    if (COND_CC(c)) { goto L_121db7c; }
    c->x[14] = (uint64_t)(udiv64(c->x[13], c->x[12]));
    c->x[14] = (uint64_t)(c->x[13] - c->x[14] * c->x[12]);
L_121db7c:;
    g_addsub_rs(c, 0x1a9dfu);
    if (COND_NE(c)) { goto L_121dc00; }
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_NE(c)) { goto L_121db98; }
L_121db8c:;
    g_ld64_u(c, 0x96du);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_EQ(c)) { goto L_121dbf8; }
L_121db98:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_121db5c; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_121dba8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_121dbb0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_121dbb8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_121dbbc:;
    g_ld64_u(c, 0x56cu);
    c->x[14] = (uint64_t)(c->x[12] & c->x[13]);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) (void)subs64(c, c->x[14], c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_121dbf0; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_121dbe4; }
    g_ld64_u(c, 0x96cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_EQ(c)) { goto L_121dbf8; }
L_121dbe4:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_121dbbc; }
    goto L_121dbfc;
L_121dbf0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_121dbf8:;
    g_mov64(c, 0x160u);
L_121dbfc:;
    return;
L_121dc00:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_121dc08(Cpu *c) {
    FN_ENTER(0x121dc08ull);
L_121dc08:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_121dc44; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_121dc40; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x121dc38ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_121dc44;
L_121dc40:;
    g_mov64(c, 0x34u);
L_121dc44:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_121dc5c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_121dcc8;
L_121dc5c:;
    if (COND_CS(c)) { goto L_121dcd8; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_121dc78; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_121dc7c;
L_121dc78:;
    c->x[8] = (uint32_t)(0u | 0u);
L_121dc7c:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_121dcb0; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_121dcb4;
L_121dcb0:;
    c->x[30] = 0x121dcb4ull; f_1993728(c);
L_121dcb4:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_121dcd8; }
    g_mov64(c, 0x260u);
L_121dcc8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_121dce8(c));
L_121dcd8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_121dce8(Cpu *c) {
    FN_ENTER(0x121dce8ull);
L_121dce8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_121dd44; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_121df50; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x121dd14ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_121dd28; }
    c->x[30] = 0x121dd28ull; f_19935d8(c);
L_121dd28:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_121dd5c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_121dda0;
L_121dd44:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_121dd54; }
    c->x[30] = 0x121dd54ull; f_19935d8(c);
L_121dd54:;
    g_st64_u(c, 0x67fu);
    goto L_121df40;
L_121dd5c:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_121dd64:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_121dd64; }
L_121dda0:;
    if (c->x[9] == 0) { goto L_121ddc0; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_121ddac:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_121ddac; }
L_121ddc0:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_121df40; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_121ddec; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_121ddf0; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_121ddf0;
L_121ddec:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_121ddf0:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_121df40; }
    g_mov64(c, 0x14du);
L_121de04:;
    if (c->x[9] == 0) { goto L_121dea0; }
    g_mov64(c, 0x14cu);
L_121de0c:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_121de14:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_121de28; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_121de28:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_121de90; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_121df28; }
L_121de44:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_121de60; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_121de44; }
L_121de60:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_121de14; }
    goto L_121df40;
L_121de90:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_121de0c; }
    goto L_121df40;
L_121dea0:;
    g_mov64(c, 0x1ecu);
L_121dea4:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_121df14; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_121df28; }
    g_mov64(c, 0x190u);
L_121dec8:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_121dee4; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_121dec8; }
L_121dee4:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_121dea4; }
    goto L_121df40;
L_121df14:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_121dea0; }
    goto L_121df40;
L_121df28:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_121de04; }
L_121df40:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_121df50:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x121df60ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x121df84ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x121df98ull; f_1993678(c);
    c->x[30] = 0x121df9cull; f_1993688(c);
    TAIL_CALL(f_121df9c(c));
}
void f_121df9c(Cpu *c) {
    FN_ENTER(0x121df9cull);
L_121df9c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x38u);
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(ROR64(c->x[24], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x675u);
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    if (c->x[21] == 0) { goto L_121e08c; }
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_121e01c; }
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d7u);
    if (COND_CC(c)) { goto L_121e020; }
    c->x[10] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[10] * c->x[21]);
    goto L_121e020;
L_121e01c:;
    c->x[23] = (uint64_t)(c->x[22] & c->x[8]);
L_121e020:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x5bdd54u);
    if (c->x[20] == 0) { goto L_121e08c; }
    if (c->x[9] == 0) { goto L_121e064; }
L_121e030:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_121e08c; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_121e04c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
L_121e04c:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_121e08c; }
    g_ld64_u(c, 0xa88u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_121e030; }
    goto L_121e1ac;
L_121e064:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_121e08c; }
    g_ld64_u(c, 0x689u);
    c->x[9] = (uint64_t)(c->x[9] & c->x[8]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_121e08c; }
    g_ld64_u(c, 0xa89u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_121e064; }
    goto L_121e1ac;
L_121e08c:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x121e094ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x35316u);
    g_st32_u(c, 0x1a9fu);
    g_st64_u(c, 0x29fu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[21] == 0) { goto L_121e0c8; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_121e138; }
L_121e0c8:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_121e0e4; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_121e0e8;
L_121e0e4:;
    c->x[9] = (uint32_t)(0u | 0u);
L_121e0e8:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x121e108ull; f_121e1c4(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_121e128; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_121e130; }
    g_mov64(c, 0x2d7u);
    goto L_121e138;
L_121e128:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
    goto L_121e138;
L_121e130:;
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[8] * c->x[21]);
L_121e138:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_121e154; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_121e1a0;
L_121e154:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_121e1a0; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_121e194; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_121e198; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_121e198;
L_121e194:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_121e198:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_121e1a0:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_121e1ac:;
    g_addi64(c, 0x18280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_121e1c4(Cpu *c) {
    FN_ENTER(0x121e1c4ull);
L_121e1c4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_121e200; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_121e1fc; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x121e1f4ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_121e200;
L_121e1fc:;
    g_mov64(c, 0x34u);
L_121e200:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_121e218; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_121e284;
L_121e218:;
    if (COND_CS(c)) { goto L_121e294; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_121e234; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_121e238;
L_121e234:;
    c->x[8] = (uint32_t)(0u | 0u);
L_121e238:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_121e26c; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_121e270;
L_121e26c:;
    c->x[30] = 0x121e270ull; f_1993728(c);
L_121e270:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_121e294; }
    g_mov64(c, 0x260u);
L_121e284:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_121e2a4(c));
L_121e294:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_121e2a4(Cpu *c) {
    FN_ENTER(0x121e2a4ull);
L_121e2a4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_121e300; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_121e50c; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x121e2d0ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_121e2e4; }
    c->x[30] = 0x121e2e4ull; f_19935d8(c);
L_121e2e4:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_121e318; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_121e35c;
L_121e300:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_121e310; }
    c->x[30] = 0x121e310ull; f_19935d8(c);
L_121e310:;
    g_st64_u(c, 0x67fu);
    goto L_121e4fc;
L_121e318:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_121e320:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_121e320; }
L_121e35c:;
    if (c->x[9] == 0) { goto L_121e37c; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_121e368:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_121e368; }
L_121e37c:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_121e4fc; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_121e3a8; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_121e3ac; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_121e3ac;
L_121e3a8:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_121e3ac:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_121e4fc; }
    g_mov64(c, 0x14du);
L_121e3c0:;
    if (c->x[9] == 0) { goto L_121e45c; }
    g_mov64(c, 0x14cu);
L_121e3c8:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_121e3d0:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_121e3e4; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_121e3e4:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_121e44c; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_121e4e4; }
L_121e400:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_121e41c; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_121e400; }
L_121e41c:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_121e3d0; }
    goto L_121e4fc;
L_121e44c:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_121e3c8; }
    goto L_121e4fc;
L_121e45c:;
    g_mov64(c, 0x1ecu);
L_121e460:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_121e4d0; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_121e4e4; }
    g_mov64(c, 0x190u);
L_121e484:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_121e4a0; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_121e484; }
L_121e4a0:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_121e460; }
    goto L_121e4fc;
L_121e4d0:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_121e45c; }
    goto L_121e4fc;
L_121e4e4:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_121e3c0; }
L_121e4fc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_121e50c:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x121e51cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x121e540ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x121e554ull; f_1993678(c);
    c->x[30] = 0x121e558ull; f_1993688(c);
    TAIL_CALL(f_121e558(c));
}
void f_121e558(Cpu *c) {
    FN_ENTER(0x121e558ull);
L_121e558:;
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
    if (c->x[8] == 0) { goto L_121e59c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x121e598ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_121e59c:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_121e624; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d7u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[23] == 0) { goto L_121e6ac; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_121e634; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x121e5e8ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x121e60cull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x121e620ull; f_1993678(c);
    c->x[30] = 0x121e624ull; f_1993688(c);
L_121e624:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_121e634:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x121e63cull; f_19935a8(c);
L_121e63c:;
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[24] << 3));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    g_mov64(c, 0x136u);
    c->x[23] = (uint64_t)(c->x[0] + (c->x[23] << 3));
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_ldst_s(c, 0x84ec8u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_121e66c; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_121e66c:;
    g_stp64_d(c, 0x14ed5u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { goto L_121e694; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_121e694:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_121e6ac:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_121e63c;
}
void f_121e6b4(Cpu *c) {
    FN_ENTER(0x121e6b4ull);
L_121e6b4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261e9b8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x121e6d0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x121e6d8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x121e6e0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x121e6e8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x121e6f0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x121e6f8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_121e708(Cpu *c) {
    FN_ENTER(0x121e708ull);
L_121e708:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261e000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x9b8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x121e738ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x121e748ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x121e764ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x121e774ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x121e790ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x121e7a0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x121e7bcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x121e7ccull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x121e7e4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x121e7f4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x121e6b4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_121e824(Cpu *c) {
    FN_ENTER(0x121e824ull);
L_121e824:;
    v_stp_p(c, 0x3c3fd09u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[0] = (uint32_t)(0x308u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x121e84cull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x121e860u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x121e874u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x121e888u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x121e8a0ull; f_12a2d44(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x121e8a8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea808u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_121e8d4; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_121e8fc; }
L_121e8d4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x121e8dcull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x121e8e4ull; f_19936e8(c);
    g_ld64_u(c, 0xa80u);
    g_stp64_d(c, 0x352b4u);
    if (c->x[0] == 0) { goto L_121e8f4; }
    c->x[30] = 0x121e8f4ull; f_19936f8(c);
L_121e8f4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x121e8fcull; f_1993698(c);
L_121e8fc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2b688u);
    g_addi64(c, 0x288288u);
    g_ldp64_d(c, 0xd7fddu);
    g_stp64_d(c, 0x14ea8u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    v_ldp_p(c, 0x42fd09u);
    return;
}
void f_121e920(Cpu *c) {
    FN_ENTER(0x121e920ull);
L_121e920:;
    v_stp_p(c, 0x3b3fd09u);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[0] = (uint32_t)(0x308u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x121e950ull; f_19935a8(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x121e964u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2c0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x121e978u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x121e98cu);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x121e9a4ull; f_12a2d44(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x121e9acull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea808u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55abfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0xaa8u);
    if (c->x[8] == 0) { goto L_121e9d8; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_121ea00; }
L_121e9d8:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x121e9e0ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x121e9e8ull; f_19936e8(c);
    g_ld64_u(c, 0xaa0u);
    g_stp64_d(c, 0x356d5u);
    if (c->x[0] == 0) { goto L_121e9f8; }
    c->x[30] = 0x121e9f8ull; f_19936f8(c);
L_121e9f8:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x121ea00ull; f_1993698(c);
L_121ea00:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x121ea0cull; f_12a2f2c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2b6a8u);
    g_addi64(c, 0x2882a8u);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_stp64_d(c, 0x14ec8u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    v_ldp_p(c, 0x52fd09u);
    return;
}
void f_121ea34(Cpu *c) {
    FN_ENTER(0x121ea34ull);
L_121ea34:;
    v_stp_p(c, 0x3c3fd09u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[0] = (uint32_t)(0x2e8u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x121ea5cull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x121ea70u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x121ea84u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x121ea98u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x121eab0ull; f_1289678(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x121eab8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0860u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_121eae4; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_121eb0c; }
L_121eae4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x121eaecull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x121eaf4ull; f_19936e8(c);
    g_ld64_u(c, 0xa80u);
    g_stp64_d(c, 0x352b4u);
    if (c->x[0] == 0) { goto L_121eb04; }
    c->x[30] = 0x121eb04ull; f_19936f8(c);
L_121eb04:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x121eb0cull; f_1993698(c);
L_121eb0c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2b688u);
    g_addi64(c, 0x288288u);
    g_ldp64_d(c, 0xd7fddu);
    g_stp64_d(c, 0x14ea8u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    v_ldp_p(c, 0x42fd09u);
    return;
}
void f_121eb30(Cpu *c) {
    FN_ENTER(0x121eb30ull);
L_121eb30:;
    v_stp_p(c, 0x3c3fd09u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[0] = (uint32_t)(0x2e0u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x116u);
    c->x[30] = 0x121eb58ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x121eb6cu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x121eb80u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x121eb94u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x121ebacull; f_13cb9f4(c);
    g_addi64(c, 0x288268u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x121ebbcull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ef158u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x5527fu);
    g_st64_u(c, 0x6d4u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0xa68u);
    if (c->x[8] == 0) { goto L_121ec00; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_121ec00; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    v_ldp_p(c, 0x42fd09u);
    return;
L_121ec00:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x121ec08ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x121ec10ull; f_19936e8(c);
    g_ld64_u(c, 0xa60u);
    g_stp64_d(c, 0x34e93u);
    if (c->x[0] == 0) { goto L_121ec20; }
    c->x[30] = 0x121ec20ull; f_19936f8(c);
L_121ec20:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    v_ldp_p(c, 0x42fd09u);
    TAIL_CALL(f_1993698(c));
}
void f_121ec38(Cpu *c) {
    FN_ENTER(0x121ec38ull);
L_121ec38:;
    v_stp_p(c, 0x3c3fd09u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[0] = (uint32_t)(0x2e0u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x116u);
    c->x[30] = 0x121ec60ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x121ec74u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x121ec88u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x121ec9cu);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x121ecb4ull; f_1379ba0(c);
    g_addi64(c, 0x288268u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x121ecc4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0868u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x5527fu);
    g_st64_u(c, 0x6d4u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0xa68u);
    if (c->x[8] == 0) { goto L_121ed08; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_121ed08; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    v_ldp_p(c, 0x42fd09u);
    return;
L_121ed08:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x121ed10ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x121ed18ull; f_19936e8(c);
    g_ld64_u(c, 0xa60u);
    g_stp64_d(c, 0x34e93u);
    if (c->x[0] == 0) { goto L_121ed28; }
    c->x[30] = 0x121ed28ull; f_19936f8(c);
L_121ed28:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    v_ldp_p(c, 0x42fd09u);
    TAIL_CALL(f_1993698(c));
}
void f_121ed40(Cpu *c) {
    FN_ENTER(0x121ed40ull);
L_121ed40:;
    v_stp_p(c, 0x3c3fd09u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[0] = (uint32_t)(0x2e0u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x116u);
    c->x[30] = 0x121ed68ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x121ed7cu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x121ed90u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x121eda4u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x121edbcull; f_13ccce4(c);
    g_addi64(c, 0x288268u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x121edccull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25efaa8u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x5527fu);
    g_st64_u(c, 0x6d4u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0xa68u);
    if (c->x[8] == 0) { goto L_121ee10; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_121ee10; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    v_ldp_p(c, 0x42fd09u);
    return;
L_121ee10:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x121ee18ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x121ee20ull; f_19936e8(c);
    g_ld64_u(c, 0xa60u);
    g_stp64_d(c, 0x34e93u);
    if (c->x[0] == 0) { goto L_121ee30; }
    c->x[30] = 0x121ee30ull; f_19936f8(c);
L_121ee30:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    v_ldp_p(c, 0x42fd09u);
    TAIL_CALL(f_1993698(c));
}
void f_121ee48(Cpu *c) {
    FN_ENTER(0x121ee48ull);
L_121ee48:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x121ee54ull; f_1008f04(c);
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_121ee64(Cpu *c) {
    FN_ENTER(0x121ee64ull);
L_121ee64:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x121ee70ull; f_1008f0c(c);
    fp_imm_s(c, 1, 0x3fa00000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_121ee80(Cpu *c) {
    FN_ENTER(0x121ee80ull);
L_121ee80:;
    g_addi64(c, 0x607ffu);
    v_st_u(c, 0x4feau);
    v_stp_p(c, 0x1b7d09u);
    g_st64_u(c, 0x17f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[0] = (uint32_t)(0x2f0u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x117u);
    c->x[30] = 0x121eeb8ull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x121eeccu);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x121eee0u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x121eef4u);
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x3e8u);
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x121ef04ull; f_1226de4(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x121ef20ull; f_13cd47c(c);
    g_addi64(c, 0x288268u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2e8u);
    c->x[30] = 0x121ef30ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed940u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x5527fu);
    g_st64_u(c, 0x6f4u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0xa68u);
    if (c->x[8] == 0) { goto L_121ef60; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_121ef88; }
L_121ef60:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x121ef68ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x121ef70ull; f_19936e8(c);
    g_ld64_u(c, 0xa60u);
    g_stp64_d(c, 0x34e93u);
    if (c->x[0] == 0) { goto L_121ef80; }
    c->x[30] = 0x121ef80ull; f_19936f8(c);
L_121ef80:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x121ef88ull; f_1993698(c);
L_121ef88:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_121ef94; }
    c->x[30] = 0x121ef94ull; f_1993698(c);
L_121ef94:;
    v_ldp_p(c, 0x1b7d09u);
    v_ld_u(c, 0x4feau);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x17f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_121efb4(Cpu *c) {
    FN_ENTER(0x121efb4ull);
L_121efb4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x121efc0ull; f_1008f04(c);
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_121efd0(Cpu *c) {
    FN_ENTER(0x121efd0ull);
L_121efd0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x121efdcull; f_1008f0c(c);
    fp_imm_s(c, 1, 0x3fa00000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_121efec(Cpu *c) {
    FN_ENTER(0x121efecull);
L_121efec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f0870u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x121f014ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eef08u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x660u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_121f034(Cpu *c) {
    FN_ENTER(0x121f034ull);
L_121f034:;
    g_ld64_r(c, 8, 0x25f0870u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_121f058; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_121f058:;
    return;
}
void f_121f05c(Cpu *c) {
    FN_ENTER(0x121f05cull);
L_121f05c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x43908u);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_121f090; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x121f090u);
L_121f090:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_121f0a0(Cpu *c) {
    FN_ENTER(0x121f0a0ull);
L_121f0a0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x415u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x916u);
    g_ld64_u(c, 0x48u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x440u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_121f0e0; }
    c->x[30] = 0x121f0e0ull; f_19936c8(c);
L_121f0e0:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x288u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 22, 0x121f0f4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_121f100; }
    c->x[30] = 0x121f100ull; f_1993698(c);
L_121f100:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_121f114(Cpu *c) {
    FN_ENTER(0x121f114ull);
L_121f114:;
    g_addi64(c, 0x1007ffu);
    v_st_u(c, 0x24feau);
    v_stp_p(c, 0xa37d09u);
    g_stp64_d(c, 0x2d7f3cu);
    g_stp64_d(c, 0x317ef8u);
    g_stp64_d(c, 0x357eb6u);
    g_stp64_d(c, 0x397e74u);
    g_stp64_d(c, 0x3d7fddu);
    g_addi64(c, 0xf03fdu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x121f158u);
    g_ld64_r(c, 8, 0x25ea1d0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x121f170u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x121f188u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld64_u(c, 0x917u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x121f1a4u);
    v_ld_u(c, 0x24ae1u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    g_ld64_u(c, 0x2c8u);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2c0u);
    fp_op_p(c, 0x100408u | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x121f1c4u);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x16c901u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1009u);
    rt_blr(c, 8, 0x121f1ecu);
    g_ld32_u(c, 0x52e8u);
    g_ldst_s(c, 0x1ac0bbfu);
    g_mov64(c, 0x2c0u);
    fp_fromint_d(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1508u);
    fp_op_p(c, 0x10040au | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x121f20cu);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x2fe8u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x33e0u);
    if (c->x[0] == 0) { goto L_121f228; }
    c->x[30] = 0x121f228ull; f_19936c8(c);
L_121f228:;
    g_addi64(c, 0x683e8u);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x121f234ull; f_1381f14(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x707a8u);
    g_addi64(c, 0x683e1u);
    g_addi64(c, 0x547a2u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x121f254ull; f_1382888(c);
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x121f25cull; f_1993608(c);
    g_ld64_u(c, 0x33e0u);
    if (c->x[0] == 0) { goto L_121f268; }
    c->x[30] = 0x121f268ull; f_1993698(c);
L_121f268:;
    g_ldst_s(c, 0x1901fa0u);
    if (c->x[0] == 0) { goto L_121f2d4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x121f27cu);
    c->x[8] = (uint32_t)(0xd000000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_121f348; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x121f294ull; f_1229204(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_121f348; }
    g_ldst_s(c, 0x1901fa0u);
    if (c->x[0] == 0) { goto L_121f2e0; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x60042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x121f2b8ull; f_1993708(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_121f2ec; }
    g_ldst_s(c, 0x1981fb7u);
    if (c->x[23] == 0) { goto L_121f2f0; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x121f2d0ull; f_19936c8(c);
    goto L_121f2f0;
L_121f2d4:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x2a8u);
    goto L_121f3e8;
L_121f2e0:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint64_t)(0ull | 0ull);
    goto L_121f2f0;
L_121f2ec:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_121f2f0:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x27119u);
    g_addi64(c, 0x683e8u);
    c->x[30] = 0x121f304ull; f_1228190(c);
    g_ld64_u(c, 0x260u);
    g_addi64(c, 0x403e8u);
    c->x[30] = 0x121f310ull; f_1228f54(c);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x121f318ull; f_12287cc(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x683e1u);
    g_addi64(c, 0x403e2u);
    g_mov64(c, 0x300u);
    rt_blr(c, 25, 0x121f32cu);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x121f334ull; f_1993608(c);
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x121f33cull; f_1993608(c);
    if (c->x[23] == 0) { goto L_121f348; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x121f348ull; f_1993698(c);
L_121f348:;
    g_st32_u(c, 0x2bfu);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x121f35cu);
    g_stp64_d(c, 0xd7fffu);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x13e8u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_121f37c; }
    c->x[30] = 0x121f37cull; f_19936c8(c);
L_121f37c:;
    g_ldst_s(c, 0x1901fa8u);
    g_ldst_s(c, 0x1981fa0u);
    g_st64_u(c, 0xbe8u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_121f394; }
    c->x[30] = 0x121f394ull; f_19936c8(c);
L_121f394:;
    g_addi64(c, 0x303e1u);
    g_addi64(c, 0x203e2u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x121f3a8ull; f_1382a9c(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_121f3b4; }
    c->x[30] = 0x121f3b4ull; f_1993698(c);
L_121f3b4:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_121f3c0; }
    c->x[30] = 0x121f3c0ull; f_1993698(c);
L_121f3c0:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_121f3cc; }
    c->x[30] = 0x121f3ccull; f_1993698(c);
L_121f3cc:;
    g_ld64_u(c, 0x260u);
    g_addi64(c, 0x3e8u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x121f3dcull; f_1225ee8(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_121f3e8; }
    c->x[30] = 0x121f3e8ull; f_1993698(c);
L_121f3e8:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x688u);
    g_stp64_d(c, 0x14fffu);
    g_ldst_s(c, 0x1981fa0u);
    if (c->x[0] == 0) { goto L_121f408; }
    c->x[30] = 0x121f408ull; f_1993698(c);
L_121f408:;
    v_ldp_p(c, 0xa37d09u);
    v_ld_u(c, 0x24feau);
    g_ldp64_d(c, 0x3d7fddu);
    g_ldp64_d(c, 0x397e74u);
    g_ldp64_d(c, 0x357eb6u);
    g_ldp64_d(c, 0x317ef8u);
    g_ldp64_d(c, 0x2d7f3cu);
    g_addi64(c, 0x1003ffu);
    return;
}
void f_121f42c(Cpu *c) {
    FN_ENTER(0x121f42cull);
L_121f42c:;
    g_addi64(c, 0x907ffu);
    v_st_u(c, 0xcfeau);
    v_stp_p(c, 0x3b7d09u);
    g_st64_u(c, 0x27f9u);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x121f470u);
    c->x[1] = (uint32_t)(0u | 0x80000000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x17u);
    c->x[30] = 0x121f488ull; f_1243860(c);
    g_addsub_is(c, 0x25881fu);
    if (COND_CC(c)) { goto L_121f4b0; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x688u);
    g_stp64_d(c, 0x14fffu);
    goto L_121f684;
L_121f4b0:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x121f4c0u);
    g_ld64_r(c, 8, 0x25ea1d0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x121f4d8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x121f4f0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff08u);
    g_ld64_u(c, 0x918u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x121f50cu);
    v_ld_u(c, 0x24b01u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    g_ld64_u(c, 0x2c8u);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2c0u);
    fp_op_p(c, 0x100408u | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x121f52cu);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x16c901u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1009u);
    rt_blr(c, 8, 0x121f554u);
    g_ld32_u(c, 0x5308u);
    fp_fromint_d(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    c->x[0] = (uint32_t)(0x290u);
    fp_op_p(c, 0x10040au | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x121f568ull; f_19935a8(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x13e8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_121f584; }
    c->x[30] = 0x121f584ull; f_19936c8(c);
L_121f584:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x121f5a0ull; f_11c3268(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x121f5a8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25efcf8u);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x55f1fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15fe8u);
    g_ld64_u(c, 0xb08u);
    if (c->x[8] == 0) { goto L_121f5d4; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_121f5fc; }
L_121f5d4:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x121f5dcull; f_19936c8(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x121f5e4ull; f_19936e8(c);
    g_ld64_u(c, 0xb00u);
    g_stp64_d(c, 0x362f8u);
    if (c->x[0] == 0) { goto L_121f5f4; }
    c->x[30] = 0x121f5f4ull; f_19936f8(c);
L_121f5f4:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x121f5fcull; f_1993698(c);
L_121f5fc:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_121f608; }
    c->x[30] = 0x121f608ull; f_1993698(c);
L_121f608:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x121f618u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2e0u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9919u);
    g_stp64_d(c, 0x57ef8u);
    c->x[30] = 0x121f630ull; f_19936c8(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 25, 0x121f63cu);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_121f648; }
    c->x[30] = 0x121f648ull; f_1993698(c);
L_121f648:;
    g_st32_u(c, 0x2bfu);
    g_ld64_u(c, 0x260u);
    g_addi64(c, 0x3e8u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x121f65cull; f_1225ee8(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_121f668; }
    c->x[30] = 0x121f668ull; f_1993698(c);
L_121f668:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x668u);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x688u);
    g_stp64_d(c, 0x14fffu);
    c->x[30] = 0x121f684ull; f_1993698(c);
L_121f684:;
    v_ldp_p(c, 0x3b7d09u);
    v_ld_u(c, 0xcfeau);
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x27f9u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_121f6a8(Cpu *c) {
    FN_ENTER(0x121f6a8ull);
L_121f6a8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    if ((uint32_t)c->x[2] == 0) { goto L_121f6d4; }
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(f_11577f8(c));
L_121f6d4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x121f6e4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x121f6f8u);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    c->x[1] = (uint32_t)(0x3ecu);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x121f714ull; f_12396cc(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_121f724(Cpu *c) {
    FN_ENTER(0x121f724ull);
L_121f724:;
    g_addi64(c, 0xa07ffu);
    v_stp_p(c, 0x237d8du);
    g_st64_u(c, 0x2bf9u);
    v_stp_p(c, 0x337d4bu);
    v_stp_p(c, 0x437d09u);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x121f76cu);
    c->x[1] = (uint32_t)(0x8a400000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x4u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x16u);
    c->x[30] = 0x121f788ull; f_1243860(c);
    g_addsub_is(c, 0x19081fu);
    if (COND_CC(c)) { goto L_121f79c; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x2a8u);
    goto L_121f99c;
L_121f79c:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x121f7acu);
    g_ld64_r(c, 8, 0x25ea1d0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x121f7c4u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x121f7dcu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff08u);
    g_ld64_u(c, 0x918u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x121f7f0ull; f_116a44c(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x121f800u);
    v_ld_u(c, 0x24b01u);
    fp_scalar_fromint_s(c, 0, 0, 1, 1);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x17290au);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x508u);
    fp_op_p(c, 0x2821u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1021u);
    g_mov64(c, 0x2e0u);
    fp_op_p(c, 0x100408u | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x121f82cu);
    v_ld_u(c, 0x24b01u);
    fp_scalar_fromint_s(c, 0, 0, 1, 1);
    fp_op_p(c, 0x2822u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x908u);
    fp_dp1_p(c, 0x1041u);
    g_mov64(c, 0x2e0u);
    fp_op_p(c, 0x100409u | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x121f850u);
    v_ld_u(c, 0x28b01u);
    fp_scalar_fromint_s(c, 0, 0, 1, 1);
    fp_op_p(c, 0x2821u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x10040au | ((uint32_t)FOP_ADD << 15));
    if (c->x[23] == 0) { goto L_121f878; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x121f878u);
L_121f878:;
    g_ld64_u(c, 0xbad7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x121f884ull; f_132e554(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2dad0du);
    g_ld32_u(c, 0x4b08u);
    fp_fromint_d(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x103400u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x2e0u);
    fp_op_p(c, 0x10040bu | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x121f8a4ull; f_132e554(c);
    g_ld32_u(c, 0x4f08u);
    fp_fromint_d(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x103403u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x2e0u);
    fp_op_p(c, 0x10046cu | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x121f8bcull; f_132e554(c);
    v_ld_u(c, 0x28b01u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    g_ld64_u(c, 0x2c8u);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    fp_op_p(c, 0x103400u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x9919u);
    c->x[0] = (uint32_t)(0x2d0u);
    fp_op_p(c, 0x10040du | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x121f8e0ull; f_19935a8(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad63u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b184u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2c1u);
    v_bin_p(c, 0x3b5a5u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x17u);
    c->x[30] = 0x121f904ull; f_1376724(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x121f90cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ec3c8u);
    g_mov64(c, 0x18u);
    g_stp64_d(c, 0x562ffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x163e8u);
    g_ld64_u(c, 0xae8u);
    if (c->x[8] == 0) { goto L_121f938; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_121f960; }
L_121f938:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x121f940ull; f_19936c8(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x121f948ull; f_19936e8(c);
    g_ld64_u(c, 0xae0u);
    g_stp64_d(c, 0x35f17u);
    if (c->x[0] == 0) { goto L_121f958; }
    c->x[30] = 0x121f958ull; f_19936f8(c);
L_121f958:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x121f960ull; f_1993698(c);
L_121f960:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x57f17u);
    rt_blr(c, 25, 0x121f970u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_121f97c; }
    c->x[30] = 0x121f97cull; f_1993698(c);
L_121f97c:;
    g_st32_u(c, 0x2bfu);
    g_ld64_u(c, 0x260u);
    g_addi64(c, 0x3e8u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x121f990ull; f_1225ee8(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_121f99c; }
    c->x[30] = 0x121f99cull; f_1993698(c);
L_121f99c:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x688u);
    g_stp64_d(c, 0x14fffu);
    v_ldp_p(c, 0x437d09u);
    g_ld64_u(c, 0x2bf9u);
    v_ldp_p(c, 0x337d4bu);
    v_ldp_p(c, 0x237d8du);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_121f9d8(Cpu *c) {
    FN_ENTER(0x121f9d8ull);
L_121f9d8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    if ((uint32_t)c->x[2] == 0) { goto L_121fa04; }
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(f_11577f8(c));
L_121fa04:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x121fa14u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x121fa28u);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    c->x[1] = (uint32_t)(0x3fau);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x121fa44ull; f_12396cc(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_121fa54(Cpu *c) {
    FN_ENTER(0x121fa54ull);
L_121fa54:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    g_st32_u(c, 0xa61u);
    g_ld64_r(c, 8, 0x25f0878u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x121fa80ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eef08u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0xa60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_121faa0(Cpu *c) {
    FN_ENTER(0x121faa0ull);
L_121faa0:;
    g_ld64_r(c, 8, 0x25f0878u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x800u);
    if (c->x[0] == 0) { goto L_121fac4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_121fac4:;
    return;
}
void f_121fac8(Cpu *c) {
    FN_ENTER(0x121fac8ull);
L_121fac8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x43d08u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_121fafc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x121fafcu);
L_121fafc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_121fb0c(Cpu *c) {
    FN_ENTER(0x121fb0cull);
L_121fb0c:;
    g_addi64(c, 0x1107ffu);
    v_st_u(c, 0x1cfeeu);
    v_stp_p(c, 0x837d8du);
    v_stp_p(c, 0x937d4bu);
    v_stp_p(c, 0xa37d09u);
    g_stp64_d(c, 0x2d7f7cu);
    g_stp64_d(c, 0x317f3au);
    g_stp64_d(c, 0x357ef8u);
    g_stp64_d(c, 0x397eb6u);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    g_mov64(c, 0x38u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x54u);
    rt_blr(c, 8, 0x121fb60u);
    g_ld64_r(c, 8, 0x25ea1d0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x121fb78u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x121fb90u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x917u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x121fbacu);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x121fbc0u);
    g_ld64_u(c, 0x308u);
    v_ld_u(c, 0x24aebu);
    g_mov64(c, 0x300u);
    g_ld64_u(c, 0x508u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x121fbd8u);
    g_ld64_u(c, 0x308u);
    v_ld_u(c, 0x26aecu);
    g_mov64(c, 0x300u);
    g_ld64_u(c, 0x908u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x121fbf0u);
    g_ld64_u(c, 0x308u);
    v_ld_u(c, 0x28aedu);
    g_mov64(c, 0x300u);
    g_ld64_u(c, 0x1908u);
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x121fc08u);
    g_st64_u(c, 0x2be0u);
    g_st32_u(c, 0x5be1u);
    g_addi64(c, 0x503e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x121fc1cull; f_13eab0c(c);
    g_st64_u(c, 0x33e0u);
    g_st32_u(c, 0x6be1u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x603e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x121fc38u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x121fc44u);
    g_ld64_u(c, 0x301bu);
    c->x[1] = (uint32_t)(0x8000000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x8u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x121fc64ull; f_1243860(c);
    g_addsub_is(c, 0x5081fu);
    if (COND_CC(c)) { goto L_121fcb0; }
    g_ld64_u(c, 0xab5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x916u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_121fc90; }
    c->x[30] = 0x121fc90ull; f_19936c8(c);
L_121fc90:;
    g_addi64(c, 0x403e2u);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x301u);
    rt_blr(c, 22, 0x121fca4u);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] != 0) { goto L_121fe94; }
    goto L_121fe98;
L_121fcb0:;
    g_ld64_r(c, 8, 0x25ec450u);
    g_ld64_u(c, 0x11au);
    g_addsub_rs(c, 0x1ef5fu);
    if (COND_EQ(c)) { goto L_121fd58; }
    g_ld64_r(c, 8, 0x25ea1f0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_NE(c)) { goto L_121fd14; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x151bu);
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x121fce8ull; f_13ea904(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 27, 0x121fcfcu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x121fd08u);
    g_ld64_u(c, 0x3008u);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_EQ(c)) { goto L_121fd60; }
L_121fd14:;
    g_ld64_u(c, 0xab5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x916u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_121fd38; }
    c->x[30] = 0x121fd38ull; f_19936c8(c);
L_121fd38:;
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x301u);
    rt_blr(c, 22, 0x121fd4cu);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] != 0) { goto L_121fe94; }
    goto L_121fe98;
L_121fd58:;
    fp_imm_d(c, 14, 0x3ff0000000000000ull);
    goto L_121fd64;
L_121fd60:;
    fp_imm_d(c, 14, 0ull);
L_121fd64:;
    fp_scalar_fromint_s(c, 0, 0, 0, 11);
    fp_imm_s(c, 1, 0x3f900000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100108u | ((uint32_t)FOP_ADD << 15));
    fp_scalar_fromint_s(c, 0, 0, 0, 12);
    fp_op_p(c, 0x403u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1060u);
    fp_op_p(c, 0x10012bu | ((uint32_t)FOP_ADD << 15));
    c->x[0] = (uint32_t)(0x2f0u);
    fp_scalar_fromint_s(c, 0, 0, 0, 13);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100149u | ((uint32_t)FOP_ADD << 15));
    g_st32_u(c, 0x33fu);
    c->x[30] = 0x121fda4ull; f_19935a8(c);
    fp_op_p(c, 0x103961u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x121fdbcull; f_1081688(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x121fdc4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ec470u);
    g_mov64(c, 0x18u);
    g_stp64_d(c, 0x5633fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x163e8u);
    g_ld64_u(c, 0xb28u);
    if (c->x[8] == 0) { goto L_121fdf0; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_121fe18; }
L_121fdf0:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x121fdf8ull; f_19936c8(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x121fe00ull; f_19936e8(c);
    g_ld64_u(c, 0xb20u);
    g_stp64_d(c, 0x36719u);
    if (c->x[0] == 0) { goto L_121fe10; }
    c->x[30] = 0x121fe10ull; f_19936f8(c);
L_121fe10:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x121fe18ull; f_1993698(c);
L_121fe18:;
    g_ld32_u(c, 0xaa1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x121fe24ull; f_1084070(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x121fe2cull; f_1160308(c);
    c->x[30] = 0x121fe30ull; f_1160508(c);
    v_st_u(c, 0x54b20u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9915u);
    g_mov64(c, 0x300u);
    g_stp64_d(c, 0x57f19u);
    c->x[30] = 0x121fe48ull; f_19936c8(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 21, 0x121fe54u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_121fe60; }
    c->x[30] = 0x121fe60ull; f_1993698(c);
L_121fe60:;
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x3e8u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x121fe70ull; f_1225ee8(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_121fe7c; }
    c->x[30] = 0x121fe7cull; f_1993698(c);
L_121fe7c:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x668u);
    g_stp64_d(c, 0x153ffu);
    g_mov64(c, 0x300u);
L_121fe94:;
    c->x[30] = 0x121fe98ull; f_1993698(c);
L_121fe98:;
    v_ldp_p(c, 0xa37d09u);
    v_ld_u(c, 0x1cfeeu);
    v_ldp_p(c, 0x937d4bu);
    v_ldp_p(c, 0x837d8du);
    g_ldp64_d(c, 0x417fddu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ldp64_d(c, 0x397eb6u);
    g_ldp64_d(c, 0x357ef8u);
    g_ldp64_d(c, 0x317f3au);
    g_ldp64_d(c, 0x2d7f7cu);
    g_addi64(c, 0x1103ffu);
    return;
}
void f_121fec8(Cpu *c) {
    FN_ENTER(0x121fec8ull);
L_121fec8:;
    TAIL_CALL(f_11577f8(c));
}
void f_121fecc(Cpu *c) {
    FN_ENTER(0x121feccull);
L_121fecc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f0880u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x121fef4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eef08u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x660u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_121ff14(Cpu *c) {
    FN_ENTER(0x121ff14ull);
L_121ff14:;
    g_ld64_r(c, 8, 0x25f0880u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_121ff38; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_121ff38:;
    return;
}
void f_121ff3c(Cpu *c) {
    FN_ENTER(0x121ff3cull);
L_121ff3c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x44108u);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_121ff70; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x121ff70u);
L_121ff70:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_121ff80(Cpu *c) {
    FN_ENTER(0x121ff80ull);
L_121ff80:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x23f9u);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x54u);
    rt_blr(c, 8, 0x121ffc0u);
    g_ld64_r(c, 8, 0x25ea1d0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x121ffd8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x121fff0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_ld64_u(c, 0x280u);
    g_csel(c, 0x8ff08u);
    g_ld64_u(c, 0x918u);
    c->x[30] = 0x1220004ull; f_1225e70(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1220018u);
    g_st64_u(c, 0x13e0u);
    g_st32_u(c, 0x2be1u);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x122002cull; f_13eab0c(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x57fffu);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x1220048u);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x303e3u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x122005cull; f_108f520(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_122006c; }
    c->x[30] = 0x122006cull; f_1993698(c);
L_122006c:;
    if (((c->x[24] >> 0) & 1) == 0) { goto L_12200ac; }
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x36908u);
    g_ld64_u(c, 0x101u);
    c->x[30] = 0x1220084ull; f_122b62c(c);
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1109u);
    g_st32_u(c, 0x2dfu);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x668u);
    g_stp64_d(c, 0x153ffu);
    goto L_12200f0;
L_12200ac:;
    g_ld64_u(c, 0x6f6u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x917u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12200d0; }
    c->x[30] = 0x12200d0ull; f_19936c8(c);
L_12200d0:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 23, 0x12200e4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12200f0; }
    c->x[30] = 0x12200f0ull; f_1993698(c);
L_12200f0:;
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x23f9u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_122010c(Cpu *c) {
    FN_ENTER(0x122010cull);
L_122010c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f0888u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1220134ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eef08u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x660u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1220154(Cpu *c) {
    FN_ENTER(0x1220154ull);
L_1220154:;
    g_ld64_r(c, 8, 0x25f0888u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_1220178; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_1220178:;
    return;
}
void f_122017c(Cpu *c) {
    FN_ENTER(0x122017cull);
L_122017c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x44508u);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12201b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x12201b0u);
L_12201b0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12201c0(Cpu *c) {
    FN_ENTER(0x12201c0ull);
L_12201c0:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    rt_blr(c, 8, 0x1220204u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1220218u);
    g_ld64_r(c, 8, 0x25ea1d0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x1220230u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x1220248u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff28u);
    g_ld64_u(c, 0x919u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1220264u);
    g_st64_u(c, 0x33e0u);
    g_st32_u(c, 0x6be1u);
    g_addi64(c, 0x603e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x1220278ull; f_13eab0c(c);
    g_ldst_s(c, 0x1a00fa0u);
    g_ldst_s(c, 0x1a80ba1u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1220294u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x12202a4u);
    g_mov64(c, 0x1au);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x335cu);
    g_ld64_u(c, 0x22908u);
    g_ld64_u(c, 0x108u);
    g_addsub_is(c, 0xf5fu);
    if (COND_NE(c)) (void)subs64(c, c->x[8], c->x[28]); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_1220328; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x340u);
    g_ld64_u(c, 0x6f421u);
    g_ld64_u(c, 0x44842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12202e0ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1220328; }
    g_ld64_r(c, 8, 0x25ec458u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1220300u);
    g_mov64(c, 0x1bu);
    g_ld64_u(c, 0x368u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x1220318u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff68u);
    g_ld32_u(c, 0x1108u);
    if ((uint32_t)c->x[8] == 0) { goto L_12203e4; }
L_1220328:;
    g_ld64_r(c, 8, 0x25ec658u);
    g_ld64_u(c, 0x108u);
    g_addsub_is(c, 0xf5fu);
    if (COND_NE(c)) (void)subs64(c, c->x[8], c->x[28]); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_12203a4; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x340u);
    g_ld64_u(c, 0x6f421u);
    g_ld64_u(c, 0x44842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x122035cull; f_1993708(c);
    if (c->x[0] == 0) { goto L_12203a4; }
    g_ld64_r(c, 8, 0x25ec458u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x122037cu);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x1220394u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff28u);
    g_ld32_u(c, 0x1108u);
    if ((uint32_t)c->x[8] == 0) { goto L_12203f0; }
L_12203a4:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x2be8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_12203bc; }
    c->x[30] = 0x12203bcull; f_19936c8(c);
L_12203bc:;
    g_addi64(c, 0x503e2u);
    g_mov64(c, 0x288u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x12203d4ull; f_115745c(c);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_1220614; }
    c->x[30] = 0x12203e0ull; f_1993698(c);
    goto L_1220614;
L_12203e4:;
    g_ld64_r(c, 8, 0x25ec688u);
    goto L_12203f8;
L_12203f0:;
    g_ld64_r(c, 8, 0x25ec678u);
L_12203f8:;
    g_ld64_u(c, 0x11cu);
    g_ld64_u(c, 0x308u);
    g_addi64(c, 0x607a1u);
    g_ld64_u(c, 0x6d08u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1220410u);
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0x1109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x1109u);
    if ((uint32_t)c->x[9] == 0) { goto L_12205e4; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2509u);
    g_addi64(c, 0x403e8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 9, 0x1220438u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x23e0u);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0x79042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1220454ull; f_1993708(c);
    g_ld64_u(c, 0x27fbu);
    g_mov64(c, 0x1au);
    c->x[24] = (uint64_t)(0ull | 0ull);
    if (c->x[27] == 0) { goto L_1220470; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x122046cull; f_19936c8(c);
    g_mov64(c, 0x378u);
L_1220470:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0xad19u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1220480ull; f_19935a8(c);
    g_mov64(c, 0x381u);
    g_mov64(c, 0x1bu);
    g_st64_u(c, 0x7fcu);
    c->x[30] = 0x1220490ull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x1bfbu);
    c->x[30] = 0x122049cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x1cu);
    g_stp64_d(c, 0x5737fu);
    g_st64_u(c, 0x1ffcu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x173e8u);
    g_ld64_u(c, 0x768u);
    if (c->x[8] == 0) { goto L_12204cc; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_12204f4; }
L_12204cc:;
    g_mov64(c, 0x380u);
    c->x[30] = 0x12204d4ull; f_19936c8(c);
    g_mov64(c, 0x380u);
    c->x[30] = 0x12204dcull; f_19936e8(c);
    g_ld64_u(c, 0x760u);
    g_stp64_d(c, 0x16f9bu);
    if (c->x[0] == 0) { goto L_12204ec; }
    c->x[30] = 0x12204ecull; f_19936f8(c);
L_12204ec:;
    g_mov64(c, 0x380u);
    c->x[30] = 0x12204f4ull; f_1993698(c);
L_12204f4:;
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x340u);
    rt_blr(c, 25, 0x1220500u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1220510; }
    c->x[30] = 0x1220510ull; f_1993698(c);
L_1220510:;
    g_ld64_u(c, 0x7f9u);
    if (c->x[24] == 0) { goto L_1220520; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1220520ull; f_1993698(c);
L_1220520:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_122052c; }
    c->x[30] = 0x122052cull; f_1993698(c);
L_122052c:;
    if (((c->x[26] >> 31) & 1) == 0) { goto L_12205fc; }
    g_ld64_u(c, 0x6f7u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x91au);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1220544ull; f_19935a8(c);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x1220550ull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0xbf8u);
    c->x[30] = 0x122055cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x19u);
    g_stp64_d(c, 0x5671fu);
    g_st64_u(c, 0xff9u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x167e8u);
    g_ld64_u(c, 0x708u);
    if (c->x[8] == 0) { goto L_122058c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_12205b4; }
L_122058c:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x1220594ull; f_19936c8(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x122059cull; f_19936e8(c);
    g_ld64_u(c, 0x700u);
    g_stp64_d(c, 0x16338u);
    if (c->x[0] == 0) { goto L_12205ac; }
    c->x[30] = 0x12205acull; f_19936f8(c);
L_12205ac:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x12205b4ull; f_1993698(c);
L_12205b4:;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 26, 0x12205c8u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12205d4; }
    c->x[30] = 0x12205d4ull; f_1993698(c);
L_12205d4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12205fc; }
    c->x[30] = 0x12205e0ull; f_1993698(c);
    goto L_12205fc;
L_12205e4:;
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x381u);
    c->x[30] = 0x12205f0ull; f_122b62c(c);
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1109u);
L_12205fc:;
    g_st32_u(c, 0x27fu);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0x688u);
    g_stp64_d(c, 0x157ffu);
L_1220614:;
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_1220634(Cpu *c) {
    FN_ENTER(0x1220634ull);
L_1220634:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x23f9u);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x37u);
    g_st32_u(c, 0x2dfu);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x1220674u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1220688u);
    g_ld64_r(c, 8, 0x25ea1d0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x12206a0u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x12206b8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff08u);
    g_ld64_u(c, 0x918u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x12206d4u);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x12206e8ull; f_13eab0c(c);
    g_st64_u(c, 0xfe0u);
    g_st32_u(c, 0x23e1u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1220704u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1220750; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x7516u);
    g_ld64_r(c, 8, 0x25eaea0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1220720ull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x1220730u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0xbaa2u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1220740ull; f_1226894(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1220828; }
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x111fu);
    goto L_1220828;
L_1220750:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1220764u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1220770u);
    g_ld64_r(c, 8, 0x25eae80u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x17u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_1220794; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x2c8u);
    goto L_1220828;
L_1220794:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xbd19u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12207a4ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25efc80u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0x5b021u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x12207c4ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x17e8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xe3e8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x283e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x12207f4u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x1220800ull; f_111e1ac(c);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c3u);
    rt_blr(c, 25, 0x1220814u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6d08u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1220828u);
L_1220828:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x688u);
    g_stp64_d(c, 0x14fffu);
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x23f9u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1220858(Cpu *c) {
    FN_ENTER(0x1220858ull);
L_1220858:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    rt_blr(c, 8, 0x1220884u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[21] == 0) { goto L_12208ac; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x122089cu);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    c->x[1] = (uint32_t)(0x3e9u);
    goto L_12208c8;
L_12208ac:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x12208bcu);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    c->x[1] = (uint32_t)(0x3e8u);
L_12208c8:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12208d8ull; f_12396cc(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12208ec(Cpu *c) {
    FN_ENTER(0x12208ecull);
L_12208ec:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x114u);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x57508u);
    g_ld64_u(c, 0x118u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x37u);
    c->x[30] = 0x122092cull; f_122686c(c);
    c->x[30] = 0x1220930ull; f_10b6ce8(c);
    g_addsub_rs(c, 0x1831fu);
    if (COND_EQ(c)) { goto L_1220978; }
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1220950; }
    c->x[30] = 0x1220950ull; f_19936c8(c);
L_1220950:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x288u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x1220968ull; f_115745c(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1220a84; }
    c->x[30] = 0x1220974ull; f_1993698(c);
    goto L_1220a84;
L_1220978:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1220988u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x122099cu);
    g_ld64_r(c, 8, 0x25ea1d0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x12209b4u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x12209ccu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff08u);
    g_ld64_u(c, 0x918u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x12209e8u);
    g_st64_u(c, 0x13e0u);
    g_st32_u(c, 0x2be1u);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x12209fcull; f_13eab0c(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1220a1c; }
    c->x[30] = 0x1220a1cull; f_19936c8(c);
L_1220a1c:;
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1220a30ull; f_1175e10(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1220a40; }
    c->x[30] = 0x1220a40ull; f_1993698(c);
L_1220a40:;
    if (((c->x[23] >> 0) & 1) == 0) { goto L_1220a68; }
    g_ld8_u(c, 0x7a2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1220a60; }
    c->x[1] = (uint32_t)(0x7d5u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x2c0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1220a60ull; f_12396cc(c);
L_1220a60:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_1220a6c;
L_1220a68:;
    c->x[8] = (uint32_t)(0u | 0x2u);
L_1220a6c:;
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0x688u);
    g_stp64_d(c, 0x157ffu);
L_1220a84:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1220a9c(Cpu *c) {
    FN_ENTER(0x1220a9cull);
L_1220a9c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    rt_blr(c, 8, 0x1220ac8u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[21] == 0) { goto L_1220af0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1220ae0u);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    c->x[1] = (uint32_t)(0x3e9u);
    goto L_1220b0c;
L_1220af0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1220b00u);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    c->x[1] = (uint32_t)(0x3e8u);
L_1220b0c:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1220b1cull; f_12396cc(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1220b30(Cpu *c) {
    FN_ENTER(0x1220b30ull);
L_1220b30:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x1220b6cu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x12908u);
    rt_blr(c, 8, 0x1220b7cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1220d40; }
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0xdu);
    c->x[30] = 0x1220b90ull; f_158b940(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1220d40; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1220ba4u);
    g_ld64_r(c, 8, 0x25ea1d0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x1220bbcu);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x1220bd4u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff08u);
    g_ld64_u(c, 0x918u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1220bf0u);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_addi64(c, 0x303e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1220c04ull; f_13eab0c(c);
    g_mov64(c, 0x17u);
    c->x[0] = (uint32_t)(0x2a0u);
    g_mov64(c, 0x39u);
    c->x[26] = (uint64_t)(ROR64(c->x[23], 32) & 0xffffffffull);
    c->x[30] = 0x1220c18ull; f_19935a8(c);
    fp_fromint_d(c, 0, (uint32_t)c->x[23], 32, 0, 0);
    fp_imm_d(c, 2, 0x3fe0000000000000ull);
    fp_fromint_d(c, 3, (uint32_t)c->x[25], 32, 0, 0);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_fromint_d(c, 1, (uint32_t)c->x[26], 32, 0, 0);
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_ADD << 15));
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x18u);
    g_stp64_d(c, 0x97fffu);
    c->x[30] = 0x1220c44ull; f_13275cc(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1220c4cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0898u);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x55f1fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15fe8u);
    g_ld64_u(c, 0xb08u);
    if (c->x[8] == 0) { goto L_1220c78; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1220ca0; }
L_1220c78:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1220c80ull; f_19936c8(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1220c88ull; f_19936e8(c);
    g_ld64_u(c, 0xb00u);
    g_stp64_d(c, 0x362f8u);
    if (c->x[0] == 0) { goto L_1220c98; }
    c->x[30] = 0x1220c98ull; f_19936f8(c);
L_1220c98:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1220ca0ull; f_1993698(c);
L_1220ca0:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1220cac; }
    c->x[30] = 0x1220cacull; f_1993698(c);
L_1220cac:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9919u);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x57ef8u);
    c->x[30] = 0x1220cc0ull; f_19936c8(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 25, 0x1220cccu);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1220cd8; }
    c->x[30] = 0x1220cd8ull; f_1993698(c);
L_1220cd8:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x8d08u);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_stp64_d(c, 0x17fffu);
    v_ld_u(c, 0x22f02u);
    v_ldp_p(c, 0x7b6020u);
    g_ld64_u(c, 0x45129u);
    fp_imm_s(c, 3, 0x3f800000u);
    v_bin_p(c, 0x38c64u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x122u);
    fp_imm_s(c, 5, 0x41800000u);
    g_addi64(c, 0x3e1u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1220d14u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1220d20; }
    c->x[30] = 0x1220d20ull; f_1993698(c);
L_1220d20:;
    g_st32_u(c, 0x2bfu);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x1109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_mov64(c, 0x2e0u);
    g_st32_u(c, 0x1109u);
    c->x[30] = 0x1220d3cull; f_1993698(c);
    goto L_1220d48;
L_1220d40:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x2a8u);
L_1220d48:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x688u);
    g_stp64_d(c, 0x14fffu);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1220d78(Cpu *c) {
    FN_ENTER(0x1220d78ull);
L_1220d78:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x38u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x1220db8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1220dccu);
    g_ld64_r(c, 8, 0x25ea1d0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x1220de4u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x1220dfcu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld64_u(c, 0x917u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1220e18u);
    g_st64_u(c, 0x2fe0u);
    g_st32_u(c, 0x63e1u);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1220e2cull; f_13eab0c(c);
    g_st64_u(c, 0x37e0u);
    g_st32_u(c, 0x73e1u);
    g_ld64_r(c, 27, 0x25eb1b8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x379u);
    g_addi64(c, 0x683e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1220e54u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1220fb0; }
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27e8u);
    g_mov64(c, 0x27cu);
    g_ldst_s(c, 0x8df80u);
    g_st64_u(c, 0x2be0u);
    if (c->x[0] == 0) { goto L_1220e74; }
    c->x[30] = 0x1220e74ull; f_19936c8(c);
L_1220e74:;
    g_addi64(c, 0x683e2u);
    g_addi64(c, 0x483e3u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1220e88ull; f_1371cdc(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2be0u);
    if (c->x[0] == 0) { goto L_1220e98; }
    c->x[30] = 0x1220e98ull; f_1993698(c);
L_1220e98:;
    if (((c->x[26] >> 0) & 1) == 0) { goto L_1220fb4; }
    g_ld8_u(c, 0x7a2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1221004; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x1220eb8ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25f08a8u);
    g_ld64_u(c, 0x119u);
    g_ld64_r(c, 8, 0x25ea130u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x11au);
    g_ld64_u(c, 0xec21u);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x1220ee4ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_ldst_s(c, 0x1a80fbau);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x1980fa8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x687a2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    rt_blr(c, 8, 0x1220f10u);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x1220f1cull; f_111e1ac(c);
    g_ld64_u(c, 0x3e8u);
    g_addi64(c, 0x683e1u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x302u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1220f38u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x683e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 9, 0x1220f50u);
    g_ld64_u(c, 0x1fe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1220f60u);
    c->x[8] = (uint32_t)(0x1200000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1008u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_1221108; }
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1221038; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0x45842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1220f90ull; f_1993708(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_1221044; }
    g_ld64_u(c, 0x23f8u);
    if (c->x[24] == 0) { goto L_1221044; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1220fa8ull; f_19936c8(c);
    g_st64_u(c, 0x3f8u);
    goto L_1221048;
L_1220fb0:;
    g_addi64(c, 0x827cu);
L_1220fb4:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x380u);
    g_st64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_1220fcc; }
    c->x[30] = 0x1220fccull; f_19936c8(c);
L_1220fcc:;
    g_addi64(c, 0x687a8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1220fe0ull; f_105a0e8(c);
    g_ldp64_d(c, 0xe77416u);
    if (c->x[0] == 0) { goto L_1220fec; }
    c->x[30] = 0x1220fecull; f_1993698(c);
L_1220fec:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_1220ff8; }
    c->x[30] = 0x1220ff8ull; f_1993698(c);
L_1220ff8:;
    if (c->x[22] != 0) { goto L_1221004; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x2a8u);
L_1221004:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x388u);
    g_st64_u(c, 0x688u);
    g_stp64_d(c, 0x14fffu);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_1221038:;
    g_st64_u(c, 0x3ffu);
    c->x[25] = (uint64_t)(0ull | 0ull);
    goto L_1221048;
L_1221044:;
    g_st64_u(c, 0x3ffu);
L_1221048:;
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x1221050ull; f_122686c(c);
    c->x[24] = 0x1c8c1a0ull;
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_stp64_d(c, 0xe977ffu);
    g_mov64(c, 0x300u);
    g_ldst_s(c, 0x1980fbfu);
    c->x[30] = 0x122106cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x687a0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x122107cull; f_19935f8(c);
    g_addi64(c, 0x687a2u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x122108cull; f_1373494(c);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x1221094ull; f_1993608(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x122109cull; f_1160308(c);
    c->x[30] = 0x12210a0ull; f_11602f8(c);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[0], 30) & 0xfffffffcu);
    g_mov64(c, 0x320u);
    c->x[30] = 0x12210acull; f_13734b4(c);
    g_ld64_u(c, 0x3e8u);
    g_ld64_u(c, 0x377u);
    g_mov64(c, 0x118u);
    g_stp64_d(c, 0xb7d19u);
    if (c->x[24] == 0) { goto L_12210c8; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x12210c8ull; f_19936c8(c);
L_12210c8:;
    g_addi64(c, 0x683e2u);
    g_addi64(c, 0x283e3u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0x77fffu);
    c->x[30] = 0x12210e4ull; f_1371ed8(c);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_12210f0; }
    c->x[30] = 0x12210f0ull; f_1993698(c);
L_12210f0:;
    g_ld64_u(c, 0x1be0u);
    if (c->x[0] == 0) { goto L_12210fc; }
    c->x[30] = 0x12210fcull; f_1993698(c);
L_12210fc:;
    if (c->x[24] == 0) { goto L_1221108; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1221108ull; f_1993698(c);
L_1221108:;
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x1109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x1109u);
    g_st32_u(c, 0x2bfu);
    g_ld64_u(c, 0x23e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_1221004; }
    c->x[30] = 0x1221128ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_1221004;
}
void f_122112c(Cpu *c) {
    FN_ENTER(0x122112cull);
L_122112c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    rt_blr(c, 8, 0x1221158u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[21] == 0) { goto L_1221180; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1221170u);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    c->x[1] = (uint32_t)(0x3e9u);
    goto L_122119c;
L_1221180:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1221190u);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    c->x[1] = (uint32_t)(0x3e8u);
L_122119c:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12211acull; f_12396cc(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12211c0(Cpu *c) {
    FN_ENTER(0x12211c0ull);
L_12211c0:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x12211f8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x122120cu);
    g_ld64_r(c, 8, 0x25ea1d0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x1221224u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x122123cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff08u);
    g_ld64_u(c, 0x918u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1221258u);
    g_st64_u(c, 0x13e0u);
    g_st32_u(c, 0x2be1u);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x122126cull; f_13eab0c(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_ld64_r(c, 8, 0x25ea780u);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1221294u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12212f8; }
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12212a8ull; f_13294a8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12212f8; }
    g_ld8_u(c, 0x7a2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_12212dc; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x6116u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12212c4ull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x303e1u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2e0u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 22, 0x12212dcu);
L_12212dc:;
    g_mov64(c, 0x277u);
    g_ldst_s(c, 0x85ee8u);
    g_ld32_u(c, 0x1109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x1109u);
    g_st32_u(c, 0x2bfu);
    goto L_122134c;
L_12212f8:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x277u);
    g_ldst_s(c, 0x8dee0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1221314; }
    c->x[30] = 0x1221314ull; f_19936c8(c);
L_1221314:;
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1221328ull; f_105a0e8(c);
    g_ldp64_d(c, 0x57c16u);
    if (c->x[0] == 0) { goto L_1221334; }
    c->x[30] = 0x1221334ull; f_1993698(c);
L_1221334:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1221340; }
    c->x[30] = 0x1221340ull; f_1993698(c);
L_1221340:;
    if (c->x[22] != 0) { goto L_122134c; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x2a8u);
L_122134c:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x688u);
    g_stp64_d(c, 0x14fffu);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1221378(Cpu *c) {
    FN_ENTER(0x1221378ull);
L_1221378:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    rt_blr(c, 8, 0x12213a4u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[21] == 0) { goto L_12213cc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x12213bcu);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    c->x[1] = (uint32_t)(0x3e9u);
    goto L_12213e8;
L_12213cc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x12213dcu);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    c->x[1] = (uint32_t)(0x3e8u);
L_12213e8:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12213f8ull; f_12396cc(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_122140c(Cpu *c) {
    FN_ENTER(0x122140cull);
L_122140c:;
    TAIL_CALL(f_19935d8(c));
}
void f_1221410(Cpu *c) {
    FN_ENTER(0x1221410ull);
L_1221410:;
    TAIL_CALL(f_19935d8(c));
}
void f_1221414(Cpu *c) {
    FN_ENTER(0x1221414ull);
L_1221414:;
    TAIL_CALL(f_19935d8(c));
}
void f_1221418(Cpu *c) {
    FN_ENTER(0x1221418ull);
L_1221418:;
    TAIL_CALL(f_19935d8(c));
}
void f_122141c(Cpu *c) {
    FN_ENTER(0x122141cull);
L_122141c:;
    TAIL_CALL(f_19935d8(c));
}
void f_1221420(Cpu *c) {
    FN_ENTER(0x1221420ull);
L_1221420:;
    TAIL_CALL(f_19935d8(c));
}
void f_1221424(Cpu *c) {
    FN_ENTER(0x1221424ull);
L_1221424:;
    TAIL_CALL(f_19935d8(c));
}
void f_1221428(Cpu *c) {
    FN_ENTER(0x1221428ull);
L_1221428:;
    TAIL_CALL(f_19935d8(c));
}
void f_122142c(Cpu *c) {
    FN_ENTER(0x122142cull);
L_122142c:;
    TAIL_CALL(f_19935d8(c));
}
void f_1221430(Cpu *c) {
    FN_ENTER(0x1221430ull);
L_1221430:;
    TAIL_CALL(f_19935d8(c));
}
void f_1221434(Cpu *c) {
    FN_ENTER(0x1221434ull);
L_1221434:;
    TAIL_CALL(f_19935d8(c));
}
void f_1221438(Cpu *c) {
    FN_ENTER(0x1221438ull);
L_1221438:;
    TAIL_CALL(f_19935d8(c));
}
void f_122143c(Cpu *c) {
    FN_ENTER(0x122143cull);
L_122143c:;
    TAIL_CALL(f_19935d8(c));
}
void f_1221440(Cpu *c) {
    FN_ENTER(0x1221440ull);
L_1221440:;
    TAIL_CALL(f_19935d8(c));
}
void f_1221444(Cpu *c) {
    FN_ENTER(0x1221444ull);
L_1221444:;
    TAIL_CALL(f_19935d8(c));
}
void f_1221448(Cpu *c) {
    FN_ENTER(0x1221448ull);
L_1221448:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x122145cull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_122146c(Cpu *c) {
    FN_ENTER(0x122146cull);
L_122146c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1221480; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_1221480:;
    return;
}
void f_1221484(Cpu *c) {
    FN_ENTER(0x1221484ull);
L_1221484:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x45d29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12214a0(Cpu *c) {
    FN_ENTER(0x12214a0ull);
L_12214a0:;
    TAIL_CALL(f_19935d8(c));
}
void f_12214a4(Cpu *c) {
    FN_ENTER(0x12214a4ull);
L_12214a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12214b8ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12214c8(Cpu *c) {
    FN_ENTER(0x12214c8ull);
L_12214c8:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12214dc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12214dc:;
    return;
}
void f_12214e0(Cpu *c) {
    FN_ENTER(0x12214e0ull);
L_12214e0:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x46129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12214fc(Cpu *c) {
    FN_ENTER(0x12214fcull);
L_12214fc:;
    TAIL_CALL(f_19935d8(c));
}
void f_1221500(Cpu *c) {
    FN_ENTER(0x1221500ull);
L_1221500:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1221514ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1221524(Cpu *c) {
    FN_ENTER(0x1221524ull);
L_1221524:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1221538; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_1221538:;
    return;
}
void f_122153c(Cpu *c) {
    FN_ENTER(0x122153cull);
L_122153c:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x46529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_1221558(Cpu *c) {
    FN_ENTER(0x1221558ull);
L_1221558:;
    TAIL_CALL(f_19935d8(c));
}
void f_122155c(Cpu *c) {
    FN_ENTER(0x122155cull);
L_122155c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261ea60ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1221578ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1221580ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1221588ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1221590ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1221598ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12215a0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12215b0(Cpu *c) {
    FN_ENTER(0x12215b0ull);
L_12215b0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261e000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xa60273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12215e0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12215f0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x122160cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122161cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1221638ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1221648ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1221664ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1221674ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x122168cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122169cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x122155cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12216cc(Cpu *c) {
    FN_ENTER(0x12216ccull);
L_12216cc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ed208u);
    g_ld64_u(c, 0x113u);
    c->x[0] = (uint32_t)(0x8000000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xau);
    c->x[1] = (uint32_t)(0u | 0x8000000u);
    g_st32_u(c, 0xfe0u);
    c->x[30] = 0x12216fcull; f_13b8e18(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x1221710ull; f_1010200(c);
    g_st32_u(c, 0x14u);
    if (c->x[19] == 0) { goto L_1221730; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x122172cu);
    goto L_1221734;
L_1221730:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1221734:;
    g_ld64_r(c, 8, 0x25f08d0u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1221750(Cpu *c) {
    FN_ENTER(0x1221750ull);
L_1221750:;
    v_st_s(c, 0xe86feau);
    v_stp_p(c, 0xb7d09u);
    g_st64_u(c, 0xff3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    v_bin_p(c, 0x38848u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38429u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x13u);
    c->x[30] = 0x122177cull; f_1191da0(c);
    g_ld64_r(c, 8, 0x25f08d8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x284268u);
    g_st64_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0x5u);
    g_st64_u(c, 0x15e7fu);
    g_st64_u(c, 0x15a7fu);
    g_st64_u(c, 0x1567fu);
    g_st64_u(c, 0x1527fu);
    g_st64_u(c, 0x14e7fu);
    g_st64_u(c, 0x14a7fu);
    g_st32_u(c, 0x28e68u);
    c->x[30] = 0x12217b8ull; f_122bebc(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x344d01u);
    g_ld64_u(c, 0x268u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x5000u);
    v_st_u(c, 0x160a60u);
    g_ld64_u(c, 0x3908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12217e0u);
    g_ld64_u(c, 0x268u);
    fp_imm_s(c, 0, 0x3e800000u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12217f8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1221814u);
    c->x[30] = 0x1221818ull; f_122bebc(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x340d01u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x5020u);
    v_st_u(c, 0x54a60u);
    c->x[30] = 0x1221830ull; f_122bebc(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x318d08u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2f2d09u);
    c->x[8] = (uint64_t)(0x3fc9000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x999900000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xa0000000ull);
    g_st64_u(c, 0x4e68u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x5000u);
    fp_dp1_p(c, 0x1000u);
    v_st_u(c, 0x24e60u);
    c->x[30] = 0x1221868ull; f_122bebc(c);
    fp_op_p(c, 0x102001u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102420u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x5000u);
    fp_dp1_p(c, 0x1000u);
    v_st_u(c, 0x28e60u);
    g_ld64_u(c, 0xff3u);
    v_ldp_p(c, 0xb7d09u);
    g_ldp64_d(c, 0x97fddu);
    v_ld_s(c, 0x182feau);
    return;
}
void f_1221890(Cpu *c) {
    FN_ENTER(0x1221890ull);
L_1221890:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0x4feau);
    v_stp_p(c, 0x237d09u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x54u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    v_bin_p(c, 0x38848u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38429u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x13u);
    c->x[30] = 0x12218c4ull; f_1191da0(c);
    g_ld64_r(c, 8, 0x25f08d8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x284268u);
    g_st64_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0x5u);
    g_st64_u(c, 0x15e7fu);
    g_st64_u(c, 0x15a7fu);
    g_st64_u(c, 0x1567fu);
    g_st64_u(c, 0x1527fu);
    g_st64_u(c, 0x14e7fu);
    g_st64_u(c, 0x14a7fu);
    g_st32_u(c, 0x28e68u);
    c->x[30] = 0x1221900ull; f_122bebc(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x344d01u);
    g_ld64_u(c, 0x268u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x5000u);
    v_st_u(c, 0x160a60u);
    g_ld64_u(c, 0x3908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1221928u);
    g_ld64_u(c, 0x268u);
    fp_imm_s(c, 0, 0x3e800000u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1221940u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x122195cu);
    c->x[30] = 0x1221960ull; f_122bebc(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x340d01u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x5020u);
    v_st_u(c, 0x54a60u);
    c->x[30] = 0x1221978ull; f_122bebc(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x318d08u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2f2d09u);
    c->x[8] = (uint64_t)(0x3fc9000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x999900000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xa0000000ull);
    g_st64_u(c, 0x4e68u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x5000u);
    fp_dp1_p(c, 0x1000u);
    v_st_u(c, 0x24e60u);
    c->x[30] = 0x12219b0ull; f_122bebc(c);
    fp_op_p(c, 0x102001u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102420u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x5000u);
    fp_dp1_p(c, 0x1000u);
    v_st_u(c, 0x28e60u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x694u);
    g_st64_u(c, 0x7f4u);
    if (c->x[20] == 0) { goto L_1221a08; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12219e0ull; f_19936c8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12219ecull; f_1221a2c(c);
    v_ldp_p(c, 0x237d09u);
    v_ld_u(c, 0x4feau);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_1993698(c));
L_1221a08:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1221a14ull; f_1221a2c(c);
    v_ldp_p(c, 0x237d09u);
    v_ld_u(c, 0x4feau);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1221a2c(Cpu *c) {
    FN_ENTER(0x1221a2cull);
L_1221a2c:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1221a54ull; f_1192488(c);
    g_ld64_r(c, 23, 0x25f08d0u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x13f4u);
    g_ld64_u(c, 0x2f5u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1221a7c; }
    c->x[30] = 0x1221a7cull; f_19936c8(c);
L_1221a7c:;
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1221a8cull; f_11c3410(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1221a98; }
    c->x[30] = 0x1221a98ull; f_1993698(c);
L_1221a98:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1221aa4; }
    c->x[30] = 0x1221aa4ull; f_1993698(c);
L_1221aa4:;
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1221ab0ull; f_1192488(c);
    g_ld64_u(c, 0x2e9u);
    g_ld64_u(c, 0x3e8u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_lds_u(c, 0x1800129u);
    c->x[9] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x529u);
    g_st8_u(c, 0x212au);
    g_st8_u(c, 0x20050au);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1221adc; }
    c->x[30] = 0x1221adcull; f_1993698(c);
L_1221adc:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1221af4(Cpu *c) {
    FN_ENTER(0x1221af4ull);
L_1221af4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1221afc(Cpu *c) {
    FN_ENTER(0x1221afcull);
L_1221afc:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1221b1cull; f_1191da0(c);
    g_ld64_r(c, 8, 0x25f08d8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x284268u);
    g_st64_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0x5u);
    g_st64_u(c, 0x15e7fu);
    g_st64_u(c, 0x15a7fu);
    g_st64_u(c, 0x1567fu);
    g_st64_u(c, 0x1527fu);
    g_st64_u(c, 0x14e7fu);
    g_st64_u(c, 0x14a7fu);
    g_st32_u(c, 0x28e68u);
    c->x[30] = 0x1221b58ull; f_122bebc(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x344d01u);
    g_ld64_u(c, 0x268u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x5000u);
    v_st_u(c, 0x160a60u);
    g_ld64_u(c, 0x3908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1221b80u);
    g_ld64_u(c, 0x268u);
    fp_imm_s(c, 0, 0x3e800000u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1221b98u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1221ba0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea190u);
    g_ld64_u(c, 0x101u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1221bb8ull; f_1225a5c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x3f5u);
    c->x[30] = 0x1221bc4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x552bfu);
    g_st64_u(c, 0x7f4u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_1221bf4; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1221c1c; }
L_1221bf4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1221bfcull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1221c04ull; f_19936e8(c);
    g_ld64_u(c, 0x6a0u);
    g_stp64_d(c, 0x15695u);
    if (c->x[0] == 0) { goto L_1221c14; }
    c->x[30] = 0x1221c14ull; f_19936f8(c);
L_1221c14:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1221c1cull; f_1993698(c);
L_1221c1c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1221c28ull; f_1221a2c(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(f_1993698(c));
}
void f_1221c40(Cpu *c) {
    FN_ENTER(0x1221c40ull);
L_1221c40:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x1221c54ull; f_1192488(c);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x46908u);
    g_ld64_u(c, 0x101u);
    g_addi64(c, 0x103e2u);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x1221c70ull; f_11c3d80(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1221c7c; }
    c->x[30] = 0x1221c7cull; f_1993698(c);
L_1221c7c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1221c88; }
    c->x[30] = 0x1221c88ull; f_1993698(c);
L_1221c88:;
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1221c94(Cpu *c) {
    FN_ENTER(0x1221c94ull);
L_1221c94:;
    g_addi64(c, 0x707ffu);
    v_stp_p(c, 0x237d09u);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x13u);
    c->x[0] = 0x1cdf42bull;
    c->x[30] = 0x1221cc4ull; f_16aaf64(c);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1221cd0ull; f_12220cc(c);
    g_ldp64_d(c, 0x57c14u);
    if (c->x[0] == 0) { goto L_1221cdc; }
    c->x[30] = 0x1221cdcull; f_1993698(c);
L_1221cdc:;
    if (c->x[20] == 0) { goto L_1221ffc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1221ce8ull; f_119289c(c);
    g_ld32_u(c, 0x28a69u);
    g_addsub_is(c, 0x2928u);
    if (COND_LT(c)) { goto L_1221d04; }
    c->x[10] = (uint32_t)(0u | 0x7fffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_1221d04; }
    g_st32_u(c, 0x28a68u);
L_1221d04:;
    g_ldp64_d(c, 0x1f4d28u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x194d28u);
    g_ld64_u(c, 0x4668u);
    g_st64_u(c, 0x3a68u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    rt_blr(c, 8, 0x1221d24u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1221d3c; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x26e60u);
    v_ld_u(c, 0x3bed01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x26e60u);
L_1221d3c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1f114u);
    v_ld_u(c, 0x1ee68u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1221d54u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x2c09u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x29d08u);
    rt_blr(c, 8, 0x1221d68u);
    v_ld_u(c, 0x8c00u);
    g_mov64(c, 0x260u);
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x22e62u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 20, 0x1221d88u);
    fp_imm_s(c, 0, 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[0] = 0x1cdf43cull;
    g_st8_u(c, 0x47268u);
    c->x[30] = 0x1221da0ull; f_16aaf64(c);
    g_ld64_u(c, 0x268u);
    v_ldp_p(c, 0x934c20u);
    v_ld_u(c, 0x28e62u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x6d08u);
    rt_blr(c, 8, 0x1221dbcu);
    c->x[30] = 0x1221dc0ull; f_16aaf90(c);
    v_ld_u(c, 0x18e60u);
    c->x[8] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    v_ld_u(c, 0x1ee60u);
    c->x[9] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1221e30; }
    v_ld_u(c, 0x1ae60u);
    c->x[8] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    v_ld_u(c, 0x20e60u);
    c->x[9] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1221e30; }
    v_ld_u(c, 0x1ce60u);
    c->x[8] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    v_ld_u(c, 0x22e60u);
    c->x[9] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1221e30; }
    g_lds_u(c, 0x1813268u);
    c->x[9] = (uint32_t)(0x51eb0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x851fu);
    c->x[9] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[9], 35) & 0x1fffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0x19u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    if ((uint32_t)c->x[8] != 0) { goto L_1221f60; }
L_1221e30:;
    g_ld64_u(c, 0x2e74u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1515u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1221e50; }
    c->x[30] = 0x1221e50ull; f_19936d8(c);
L_1221e50:;
    g_st64_u(c, 0xfe0u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x1221e60ull; f_13ea65c(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x1221e6cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1221e78u);
    g_ld64_r(c, 8, 0x25ec658u);
    g_ld64_u(c, 0x3014u);
    g_ld64_u(c, 0xfe0u);
    g_ld64_u(c, 0x115u);
    if (c->x[0] == 0) { goto L_1221e94; }
    c->x[30] = 0x1221e94ull; f_1993698(c);
L_1221e94:;
    g_addsub_rs(c, 0x1d69fu);
    if (COND_NE(c)) { goto L_1221f4c; }
    g_ld64_u(c, 0x9660u);
    c->x[8] = (uint64_t)(0x3fc9000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x999900000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xa0000000ull);
    g_st64_u(c, 0x4e68u);
    c->x[30] = 0x1221eb4ull; f_132e720(c);
    g_ld64_u(c, 0x9660u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1221ec0ull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_SUB << 15));
    g_ld64_u(c, 0x9660u);
    v_ld_u(c, 0x16c909u);
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    v_st_u(c, 0x24e60u);
    c->x[30] = 0x1221ee0ull; f_132e720(c);
    g_ld64_u(c, 0x9660u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1221eecull; f_132e720(c);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x2401u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1020u);
    c->x[0] = (uint32_t)(0u | 0x1fu);
    v_st_u(c, 0x28e60u);
    c->x[30] = 0x1221f04ull; f_170f49c(c);
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x56129u);
    g_ld64_u(c, 0x9660u);
    g_ld64_u(c, 0x8515u);
    g_ld64_u(c, 0x134u);
    c->x[30] = 0x1221f20ull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1cc902u);
    fp_op_p(c, 0x800u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x40000000u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 21, 0x1221f44u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1221f4cull; f_170f49c(c);
L_1221f4c:;
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_1221f60; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1221f60ull; f_12221d0(c);
L_1221f60:;
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3b6d28u);
    g_ld8_u(c, 0x30268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1222028; }
    g_ld64_u(c, 0x2e74u);
    g_ld64_u(c, 0x288u);
    v_ld_u(c, 0x1ee60u);
    g_ld64_u(c, 0x1517u);
    c->x[30] = 0x1221f84ull; f_12d461c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1221f98u);
    v_ld_u(c, 0x2c00u);
    c->x[30] = 0x1221fa0ull; f_12d461c(c);
    v_ld_u(c, 0x22e60u);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    c->x[30] = 0x1221facull; f_12d461c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1221fc0ull; f_13ea64c(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 23, 0x1221fccu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1221fd8u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x38800u);
    v_ld_u(c, 0x1ea901u);
    g_ld8_u(c, 0x30268u);
    g_addsub_is(c, 0x91fu);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    g_csel(c, 0x20ffe8u);
    goto L_1222030;
L_1221ffc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x122200cu);
    v_ldp_p(c, 0x237d09u);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    TAIL_CALL(f_16aaf90(c));
L_1222028:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
L_1222030:;
    v_ldp_p(c, 0x934c41u);
    fp_op_p(c, 0x100404u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102041u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x28e62u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_MUL << 15));
    v_stp_p(c, 0x934c24u);
    v_st_u(c, 0x28e60u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_122205c; }
    fp_imm_d(c, 0, 0xbfe0000000000000ull);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x26e60u);
L_122205c:;
    g_ld32_u(c, 0x28668u);
    g_addsub_is(c, 0x1111fu);
    if (COND_EQ(c)) { goto L_1222070; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x28668u);
L_1222070:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xb108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1222080u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_12220ac; }
    g_ld32_u(c, 0x28668u);
    c->x[9] = (uint32_t)(0x1770u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LT(c)) { goto L_12220ac; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12220acu);
L_12220ac:;
    c->x[30] = 0x12220b0ull; f_16aaf90(c);
    v_ldp_p(c, 0x237d09u);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_12220cc(Cpu *c) {
    FN_ENTER(0x12220ccull);
L_12220cc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x114u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x12220ecull; f_1192488(c);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x3e8u);
    g_ld64_u(c, 0x46929u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ldp64_d(c, 0x72275u);
    if (c->x[19] == 0) { goto L_1222118; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1222118ull; f_19936c8(c);
L_1222118:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1222124; }
    c->x[30] = 0x1222124ull; f_1993698(c);
L_1222124:;
    if (c->x[21] == 0) { goto L_1222130; }
    g_stp64_d(c, 0x15275u);
    goto L_12221bc;
L_1222130:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1222138ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eac78u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x122214cull; f_1225a1c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x295u);
    c->x[30] = 0x1222158ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55abfu);
    g_st64_u(c, 0x696u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_1222188; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_12221b0; }
L_1222188:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1222190ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1222198ull; f_19936e8(c);
    g_ld64_u(c, 0x6a0u);
    g_stp64_d(c, 0x156d5u);
    if (c->x[0] == 0) { goto L_12221a8; }
    c->x[30] = 0x12221a8ull; f_19936f8(c);
L_12221a8:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12221b0ull; f_1993698(c);
L_12221b0:;
    if (c->x[19] == 0) { goto L_12221bc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x12221bcull; f_1993698(c);
L_12221bc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12221d0(Cpu *c) {
    FN_ENTER(0x12221d0ull);
L_12221d0:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_122233c; }
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1f81d15u);
    g_ld64_u(c, 0x29d08u);
    g_ld64_u(c, 0x2e93u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x122220cu);
    fp_imm_d(c, 0, 0x3fe0000000000000ull);
    fp_imm_d(c, 1, 0ull);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x122221cull; f_1000f50(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122222cull; f_12431ac(c);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d19u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_EQ(c)) { goto L_12222dc; }
    c->x[21] = (uint64_t)(0x25ea000ull);
    c->x[22] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0xd2b5u);
    g_ld64_u(c, 0x1d2d6u);
L_122224c:;
    g_ld64_u(c, 0x320u);
    if (c->x[0] == 0) { goto L_12222b0; }
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1222264ull; f_1993708(c);
    g_mov64(c, 0x18u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[24] == 0) { goto L_12222b4; }
    g_ld64_u(c, 0x737u);
    g_mov64(c, 0x308u);
    if (c->x[23] == 0) { goto L_12222b4; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1222284ull; f_19936c8(c);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x17ef8u);
    c->x[30] = 0x1222290ull; f_19936c8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122229cull; f_1222340(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12222a4ull; f_1993698(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12222acull; f_1993698(c);
    goto L_12222c4;
L_12222b0:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_12222b4:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x17fe8u);
    c->x[30] = 0x12222c4ull; f_1222340(c);
L_12222c4:;
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x10339u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_122224c; }
    g_ld64_u(c, 0x274u);
    goto L_12222e0;
L_12222dc:;
    g_mov64(c, 0x334u);
L_12222e0:;
    if (c->x[20] == 0) { goto L_122231c; }
    g_addsub_rs(c, 0x1d33fu);
    if (COND_EQ(c)) { goto L_1222314; }
L_12222ec:;
    g_addi64(c, 0x10728u);
    g_st64_u(c, 0x668u);
    g_ldst_s(c, 0x1f81f20u);
    if (c->x[0] == 0) { goto L_1222304; }
    c->x[30] = 0x1222300ull; f_1993698(c);
    g_ld64_u(c, 0x668u);
L_1222304:;
    g_addsub_rs(c, 0x1d11fu);
    g_mov64(c, 0x119u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12222ec; }
    g_ld64_u(c, 0x274u);
L_1222314:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x122231cull; f_19935d8(c);
L_122231c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(f_19935d8(c));
L_122233c:;
    c->x[30] = 0x1222340ull; f_1993958(c);
    TAIL_CALL(f_1222340(c));
}
void f_1222340(Cpu *c) {
    FN_ENTER(0x1222340ull);
L_1222340:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x34c16u);
    g_mov64(c, 0x34u);
    if (c->x[0] == 0) { goto L_1222388; }
    c->x[30] = 0x122236cull; f_19936d8(c);
    g_ld64_u(c, 0x295u);
    if (c->x[0] == 0) { goto L_122239c; }
    c->x[30] = 0x1222378ull; f_1993698(c);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_12223fc; }
    g_ld64_u(c, 0x295u);
    goto L_12223a4;
L_1222388:;
    g_ld64_u(c, 0x295u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_NE(c)) { goto L_12223a4; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1222400;
L_122239c:;
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_12223fc; }
L_12223a4:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x12508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x12223b4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12223fc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x12508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12223c8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12223fc; }
    g_addi64(c, 0x303e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12223d8ull; f_12220cc(c);
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x203e8u);
    c->x[30] = 0x12223e4ull; f_12220cc(c);
    g_ld32_u(c, 0x28a68u);
    c->x[9] = (uint32_t)(0u | 0x7fffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_122241c; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1222688;
L_12223fc:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1222400:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
L_122241c:;
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x2890au);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1222434; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1222688;
L_1222434:;
    g_ld32_u(c, 0x28669u);
    g_addsub_is(c, 0x1113fu);
    if (COND_NE(c)) { goto L_1222448; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1222688;
L_1222448:;
    g_ld32_u(c, 0x28508u);
    g_addsub_is(c, 0x1111fu);
    if (COND_NE(c)) { goto L_122245c; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1222688;
L_122245c:;
    g_ld64_u(c, 0x13f5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1222468ull; f_1225e70(c);
    g_ld64_u(c, 0x1bf6u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1222478ull; f_1225e70(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_EQ(c)) { goto L_1222488; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1222688;
L_1222488:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1222490ull; f_122683c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x122249cull; f_122683c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] ^ (uint32_t)c->x[0]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_12224ac; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1222688;
L_12224ac:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12224b4ull; f_122683c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12224e4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12224c0ull; f_122684c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1d18u);
    c->x[30] = 0x12224d4ull; f_122684c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 24, 0x12224e0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1222544; }
L_12224e4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12224ecull; f_1225e70(c);
    if (c->x[0] == 0) { goto L_1222544; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12224f8ull; f_1225e70(c);
    c->x[30] = 0x12224fcull; f_121b3b0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_122251c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1222508ull; f_122686c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1222514ull; f_122686c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_1222560; }
L_122251c:;
    g_ld32_u(c, 0x12a8u);
    g_ld32_u(c, 0x12c9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_122254c; }
    g_ld64_u(c, 0x295u);
    g_ldp64_d(c, 0x34c16u);
    if (c->x[0] == 0) { goto L_12225dc; }
    c->x[30] = 0x122253cull; f_19936d8(c);
    g_mov64(c, 0x14u);
    goto L_12225e0;
L_1222544:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1222688;
L_122254c:;
    g_mov64(c, 0x2a0u);
    c->x[23] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[30] = 0x1222558ull; f_12265c4(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_LE(c)) { goto L_1222568; }
L_1222560:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1222688;
L_1222568:;
    g_ld32_u(c, 0x12c8u);
    g_ld32_u(c, 0x12a9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x12a8u);
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x28909u);
    g_ld32_u(c, 0x28a6au);
    g_addsub_rs(c, 0x1293fu);
    g_csel(c, 0x5a549u);
    g_st32_u(c, 0x28909u);
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x28669u);
    g_ld32_u(c, 0x2850au);
    g_addsub_rs(c, 0x1293fu);
    g_csel(c, 0x5a929u);
    g_st32_u(c, 0x28509u);
    g_ld64_u(c, 0x294u);
    g_st64_u(c, 0x3f5u);
    g_ld64_u(c, 0x17f5u);
    g_st64_u(c, 0x7f5u);
    if (c->x[21] == 0) { goto L_1222654; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12225c4ull; f_19936c8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12225d0ull; f_1221a2c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12225d8ull; f_1993698(c);
    goto L_1222660;
L_12225dc:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_12225e0:;
    if (c->x[22] == 0) { goto L_1222630; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x1d042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1222600ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1222630; }
    g_stp64_d(c, 0x57e80u);
    if (c->x[20] == 0) { goto L_1222678; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1222614ull; f_19936c8(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1222620ull; f_1222340(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122262cull; f_1993698(c);
    goto L_1222648;
L_1222630:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x1222640ull; f_1222340(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[20] == 0) { goto L_1222688; }
L_1222648:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1222650ull; f_1993698(c);
    goto L_1222688;
L_1222654:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1222660ull; f_1221a2c(c);
L_1222660:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1222670u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_1222688;
L_1222678:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1222684ull; f_1222340(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1222688:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1222694; }
    c->x[30] = 0x1222694ull; f_1993698(c);
L_1222694:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_1222400; }
    c->x[30] = 0x12226a0ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_1222400;
}
void f_12226a4(Cpu *c) {
    FN_ENTER(0x12226a4ull);
L_12226a4:;
    c->x[8] = (uint32_t)(0x12c0u);
    g_st32_u(c, 0x28408u);
    return;
}
void f_12226b0(Cpu *c) {
    FN_ENTER(0x12226b0ull);
L_12226b0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_ld64_u(c, 0x2e74u);
    rt_blr(c, 8, 0x12226d8u);
    g_ld64_r(c, 8, 0x25ec450u);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_12226fc; }
    c->x[30] = 0x12226fcull; f_19936d8(c);
L_12226fc:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x1222714ull; f_124039c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1222724; }
    c->x[30] = 0x1222724ull; f_1993698(c);
L_1222724:;
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1222750; }
    g_ld8_u(c, 0x4f268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1222748; }
    g_ld8_u(c, 0x51268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1222748; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xb508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1222748u);
L_1222748:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1222754;
L_1222750:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1222754:;
    g_st8_u(c, 0x4f260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_122276c(Cpu *c) {
    FN_ENTER(0x122276cull);
L_122276c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe502u);
    c->x[8] = (uint64_t)(0x25ea000ull);
    fp_fromint_s(c, 0, (uint32_t)c->x[1], 32, 0, 0);
    g_ld64_u(c, 0x3c908u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x101u);
    TAIL_CALL(rt_br(c, 2));
}
void f_122278c(Cpu *c) {
    FN_ENTER(0x122278cull);
L_122278c:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0x8fe8u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x34u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_122287c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1fd08u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x12227ccu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_122287c; }
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12227dcull; f_12220cc(c);
    g_ld64_u(c, 0xbe8u);
    if (c->x[8] == 0) { goto L_1222814; }
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12227f0ull; f_12220cc(c);
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x12227f8ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ed868u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_122281c; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_1222828;
L_1222814:;
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_1222834;
L_122281c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1222824ull; f_1153000(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1222828:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1222834; }
    c->x[30] = 0x1222834ull; f_1993698(c);
L_1222834:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1222840; }
    c->x[30] = 0x1222840ull; f_1993698(c);
L_1222840:;
    if (((c->x[20] >> 0) & 1) != 0) { goto L_122287c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xe108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1222854u);
    c->x[8] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 8));
    g_ld32_u(c, 0x28e69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_st32_u(c, 0x28e68u);
    g_addsub_is(c, 0x91fu);
    if (COND_GT(c)) { goto L_122287c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x122287cu);
L_122287c:;
    v_ld_u(c, 0x8fe8u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1222894(Cpu *c) {
    FN_ENTER(0x1222894ull);
L_1222894:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x12228b4ull; f_19935a8(c);
    c->x[21] = 0x1c95a00ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x12228d0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12228e0ull; f_19935f8(c);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x37fffu);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x12228f0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1222900ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1222910ull; f_16c669c(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1222920ull; f_1694450(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1222928ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1222930ull; f_1993608(c);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1222944(Cpu *c) {
    FN_ENTER(0x1222944ull);
L_1222944:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[21] = 0x1c9bdecull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0xf577ffu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    g_ldst_s(c, 0x1c80fbfu);
    c->x[30] = 0x1222978ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x387a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1222988ull; f_19935f8(c);
    g_ld32_u(c, 0x28e82u);
    g_addi64(c, 0x387a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1222998ull; f_10a8a18(c);
    g_addi64(c, 0x387a0u);
    c->x[30] = 0x12229a0ull; f_1993608(c);
    c->x[21] = 0x1c8d1c0ull;
    g_ldst_s(c, 0x1c80fbfu);
    g_stp64_d(c, 0xf577ffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12229b8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x387a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12229c8ull; f_19935f8(c);
    g_ld32_u(c, 0x28682u);
    g_addi64(c, 0x387a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12229d8ull; f_10a8a18(c);
    g_addi64(c, 0x387a0u);
    c->x[30] = 0x12229e0ull; f_1993608(c);
    c->x[21] = 0x1c9ed64ull;
    g_ldst_s(c, 0x1c80fbfu);
    g_stp64_d(c, 0xf577ffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12229f8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x387a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1222a08ull; f_19935f8(c);
    g_ld32_u(c, 0x28a82u);
    g_addi64(c, 0x387a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1222a18ull; f_10a8a18(c);
    g_addi64(c, 0x387a0u);
    c->x[30] = 0x1222a20ull; f_1993608(c);
    g_addi64(c, 0x290295u);
    g_addi64(c, 0x303e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1222a30ull; f_1993638(c);
    g_ld8_u(c, 0xc3e8u);
    g_ld64_u(c, 0x1fe9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x303e0u);
    g_csel(c, 0x82556u);
    c->x[30] = 0x1222a4cull; f_1993608(c);
    if (c->x[22] == 0) { goto L_1222a90; }
    c->x[22] = 0x1c9ed94ull;
    g_ldst_s(c, 0x1c80fbfu);
    g_stp64_d(c, 0xf577ffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1222a68ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x387a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1222a78ull; f_19935f8(c);
    g_addi64(c, 0x387a1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1222a88ull; f_10a8c58(c);
    g_addi64(c, 0x387a0u);
    c->x[30] = 0x1222a90ull; f_1993608(c);
L_1222a90:;
    g_addi64(c, 0x2a8295u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1222aa0ull; f_1993638(c);
    g_ld8_u(c, 0x63e8u);
    g_ld64_u(c, 0x13e9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x183e0u);
    g_csel(c, 0x82556u);
    c->x[30] = 0x1222abcull; f_1993608(c);
    if (c->x[22] == 0) { goto L_1222b00; }
    c->x[22] = 0x1c9edb4ull;
    g_ldst_s(c, 0x1c80fbfu);
    g_stp64_d(c, 0xf577ffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1222ad8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x387a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1222ae8ull; f_19935f8(c);
    g_addi64(c, 0x387a1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1222af8ull; f_10a8c58(c);
    g_addi64(c, 0x387a0u);
    c->x[30] = 0x1222b00ull; f_1993608(c);
L_1222b00:;
    g_addi64(c, 0x387a8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1222b0cull; f_12220cc(c);
    g_ldp64_d(c, 0xf37415u);
    if (c->x[0] == 0) { goto L_1222b18; }
    c->x[30] = 0x1222b18ull; f_1993698(c);
L_1222b18:;
    if (c->x[21] == 0) { goto L_1222b94; }
    c->x[21] = 0x1c95a00ull;
    g_ldst_s(c, 0x1c80fbfu);
    g_stp64_d(c, 0xf577ffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1222b34ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x387a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1222b44ull; f_19935f8(c);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1222b50ull; f_12220cc(c);
    g_ld64_u(c, 0x7f4u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1222b5cull; f_19935a8(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1222b64ull; f_10a835c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1222b70ull; f_12263f8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x387a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1222b80ull; f_10a8944(c);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_1222b8c; }
    c->x[30] = 0x1222b8cull; f_1993698(c);
L_1222b8c:;
    g_addi64(c, 0x387a0u);
    c->x[30] = 0x1222b94ull; f_1993608(c);
L_1222b94:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1222ba8(Cpu *c) {
    FN_ENTER(0x1222ba8ull);
L_1222ba8:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[21] = 0x1c9bdecull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x34u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x1222bdcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1222becull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1222bf8ull; f_10a8f58(c);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    g_addi64(c, 0x283e0u);
    g_st32_u(c, 0x28e68u);
    c->x[30] = 0x1222c08ull; f_1993608(c);
    c->x[21] = 0x1c8d1c0ull;
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1222c20ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1222c30ull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1222c3cull; f_10a8f58(c);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    g_addi64(c, 0x283e0u);
    g_st32_u(c, 0x28668u);
    c->x[30] = 0x1222c4cull; f_1993608(c);
    c->x[21] = 0x1c9ed64ull;
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1222c64ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1222c74ull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1222c80ull; f_10a8e5c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x1222c8cull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1222cd4; }
    c->x[21] = 0x1c9ed64ull;
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1222ca8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1222cb8ull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1222cc4ull; f_10a8f58(c);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    g_addi64(c, 0x283e0u);
    g_st32_u(c, 0x28a68u);
    c->x[30] = 0x1222cd4ull; f_1993608(c);
L_1222cd4:;
    c->x[21] = 0x1c9edb4ull;
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1222cecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1222cfcull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1222d08ull; f_10a8e5c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x1222d14ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1222db0; }
    c->x[22] = 0x1c9edb4ull;
    g_st64_u(c, 0xbffu);
    g_stp64_d(c, 0x77fffu);
    g_mov64(c, 0x2c0u);
    g_addi64(c, 0x2a8275u);
    c->x[30] = 0x1222d34ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1222d44ull; f_19935f8(c);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1222d54ull; f_10a91c4(c);
    g_ld8_u(c, 0xaa268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1222d68; }
    g_st32_u(c, 0x6bfu);
    g_st8_u(c, 0x2bfu);
    goto L_1222d74;
L_1222d68:;
    g_ld64_u(c, 0x15e68u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x15a7fu);
L_1222d74:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1222d80ull; f_1993798(c);
    g_ld64_u(c, 0x1fe8u);
    g_st64_u(c, 0xaa8u);
    g_ld64_u(c, 0x1be8u);
    g_st64_u(c, 0x6a8u);
    g_ld64_u(c, 0x17e8u);
    g_addi64(c, 0x283e0u);
    g_st64_u(c, 0x2a8u);
    g_stp64_d(c, 0xd7fffu);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x1222da8ull; f_1993608(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1222db0ull; f_1993608(c);
L_1222db0:;
    c->x[21] = 0x1c9ed94ull;
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1222dc8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1222dd8ull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1222de4ull; f_10a8e5c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x1222df0ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1222e8c; }
    c->x[22] = 0x1c9ed94ull;
    g_st64_u(c, 0xbffu);
    g_stp64_d(c, 0x77fffu);
    g_mov64(c, 0x2c0u);
    g_addi64(c, 0x290275u);
    c->x[30] = 0x1222e10ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1222e20ull; f_19935f8(c);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1222e30ull; f_10a91c4(c);
    g_ld8_u(c, 0xa4268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1222e44; }
    g_st32_u(c, 0x6bfu);
    g_st8_u(c, 0x2bfu);
    goto L_1222e50;
L_1222e44:;
    g_ld64_u(c, 0x15268u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x14e7fu);
L_1222e50:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1222e5cull; f_1993798(c);
    g_ld64_u(c, 0x1fe8u);
    g_st64_u(c, 0xaa8u);
    g_ld64_u(c, 0x1be8u);
    g_st64_u(c, 0x6a8u);
    g_ld64_u(c, 0x17e8u);
    g_addi64(c, 0x283e0u);
    g_st64_u(c, 0x2a8u);
    g_stp64_d(c, 0xd7fffu);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x1222e84ull; f_1993608(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1222e8cull; f_1993608(c);
L_1222e8c:;
    c->x[21] = 0x1c95a00ull;
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1222ea4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1222eb4ull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1222ec0ull; f_10a9348(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x1222eccull; f_1993608(c);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1222ed8ull; f_1225bbc(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1222ee4ull; f_1221a2c(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1222ef0; }
    c->x[30] = 0x1222ef0ull; f_1993698(c);
L_1222ef0:;
    g_addi64(c, 0x283e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1222efcull; f_12220cc(c);
    g_ldp64_d(c, 0xb7c14u);
    if (c->x[0] == 0) { goto L_1222f08; }
    c->x[30] = 0x1222f08ull; f_1993698(c);
L_1222f08:;
    if (c->x[20] != 0) { goto L_1222f1c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1222f1cu);
L_1222f1c:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1222f30(Cpu *c) {
    FN_ENTER(0x1222f30ull);
L_1222f30:;
    g_addi64(c, 0x1107ffu);
    v_stp_p(c, 0xa37d4bu);
    g_st64_u(c, 0x63fcu);
    v_stp_p(c, 0xb37d09u);
    g_stp64_d(c, 0x357ef8u);
    g_stp64_d(c, 0x397eb6u);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    g_mov64(c, 0x35u);
    if ((uint32_t)c->x[8] != 0) { goto L_1223328; }
    g_addi64(c, 0x707a8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1222f74ull; f_12220cc(c);
    g_ldst_s(c, 0x1901fa8u);
    g_ld32_u(c, 0x1114u);
    g_addsub_is(c, 0xa9fu);
    if (COND_LE(c)) { goto L_122330c; }
    g_ldst_s(c, 0x1cc03bfu);
    g_ld32_u(c, 0x28a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_122331c; }
    g_ld8_u(c, 0xaa268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1222fa0; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_1222fa4;
L_1222fa0:;
    g_ld64_u(c, 0x15a68u);
L_1222fa4:;
    if (c->x[8] == 0) { goto L_1222fbc; }
    g_ld32_u(c, 0x28668u);
    c->x[9] = (uint32_t)(0x1770u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addsub_is(c, 0x19291fu);
    if (COND_GE(c)) { goto L_1223034; }
L_1222fbc:;
    c->x[23] = (uint32_t)(0u | 0u);
L_1222fc0:;
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x61d08u);
    g_addi64(c, 0x707a1u);
    g_addi64(c, 0x707a2u);
    g_addi64(c, 0x347a3u);
    rt_blr(c, 8, 0x1222fdcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1222ff0; }
    if ((uint32_t)c->x[23] == 0) { goto L_12230e8; }
    g_addi64(c, 0x783e0u);
    c->x[30] = 0x1222fecull; f_1993608(c);
    goto L_12230e8;
L_1222ff0:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x22116u);
    g_ldst_s(c, 0x1901fa8u);
    g_ldst_s(c, 0x1981fa0u);
    g_st64_u(c, 0x3be0u);
    g_st64_u(c, 0x37e8u);
    if (c->x[0] == 0) { goto L_1223010; }
    c->x[30] = 0x1223010ull; f_19936c8(c);
L_1223010:;
    g_addi64(c, 0x683e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x122301cull; f_1206494(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x3be0u);
    if (c->x[0] == 0) { goto L_12230d8; }
    c->x[30] = 0x122302cull; f_1993698(c);
    if (((c->x[23] >> 0) & 1) != 0) { goto L_12230dc; }
    goto L_12230e4;
L_1223034:;
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1f909u);
    g_addi64(c, 0x783e8u);
    g_addi64(c, 0x2a8277u);
    rt_blr(c, 9, 0x122304cu);
    g_ld8_u(c, 0x2e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1223060; }
    c->x[22] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_1223064;
L_1223060:;
    g_ld64_u(c, 0x15a76u);
L_1223064:;
    g_ld8_u(c, 0x1e3e8u);
    g_ld64_u(c, 0x43eau);
    c->x[11] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82978u);
    if ((uint32_t)c->x[9] != 0) { goto L_1223084; }
    g_addi64(c, 0x42e0u);
    goto L_1223088;
L_1223084:;
    g_ld64_u(c, 0x15e60u);
L_1223088:;
    g_addsub_rs(c, 0x1db1fu);
    g_csel(c, 0x9db02u);
    if (c->x[2] == 0) { goto L_12230b0; }
    g_ld64_u(c, 0x47e9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x783e8u);
    c->x[8] = (uint64_t)(c->x[8] | 0x4ull);
    g_csel(c, 0x82501u);
    c->x[30] = 0x12230acull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_12230cc; }
L_12230b0:;
    g_addsub_rs(c, 0x1db1fu);
    g_csel(c, 0x21ffe8u);
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_CC(c)) { goto L_12230cc; }
    if ((uint32_t)c->x[8] == 0) { goto L_12230cc; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_1222fc0;
L_12230cc:;
    g_addi64(c, 0x783e0u);
    c->x[30] = 0x12230d4ull; f_1993608(c);
    goto L_122331c;
L_12230d8:;
    if ((uint32_t)c->x[23] == 0) { goto L_12230e4; }
L_12230dc:;
    g_addi64(c, 0x783e0u);
    c->x[30] = 0x12230e4ull; f_1993608(c);
L_12230e4:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_122331c; }
L_12230e8:;
    g_ldst_s(c, 0x1901fa0u);
    c->x[30] = 0x12230f0ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ea3b0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_12231d0; }
    g_ld64_u(c, 0x2b6u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5a518u);
    c->x[30] = 0x1223114ull; f_11e5bb4(c);
    g_mov64(c, 0x17u);
    c->x[30] = 0x122311cull; f_11e6bd8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 24, 0x1223130u);
    g_addi64(c, 0x290276u);
    g_addi64(c, 0x503e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1223140ull; f_1993638(c);
    g_ld8_u(c, 0x143e8u);
    g_ld64_u(c, 0x2fe9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x503e0u);
    g_csel(c, 0x82557u);
    c->x[30] = 0x122315cull; f_1993608(c);
    if (c->x[23] == 0) { goto L_12231d0; }
    g_ld64_u(c, 0x2e77u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1223170ull; f_1993638(c);
    g_addi64(c, 0x403e8u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1223180ull; f_1244ebc(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x1223188ull; f_1993608(c);
    g_ld64_u(c, 0x23f6u);
    if (c->x[22] == 0) { goto L_12231c4; }
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_12231c4; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5a518u);
    c->x[30] = 0x12231a8ull; f_11e5d74(c);
    g_mov64(c, 0x17u);
    c->x[30] = 0x12231b0ull; f_11e704c(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 24, 0x12231c4u);
L_12231c4:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_12231d0; }
    c->x[30] = 0x12231d0ull; f_1993698(c);
L_12231d0:;
    g_ldst_s(c, 0x1901fa0u);
    c->x[30] = 0x12231d8ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ea3d0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1223218; }
    g_ld64_u(c, 0x2b6u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5a518u);
    c->x[30] = 0x12231fcull; f_11e5bec(c);
    g_mov64(c, 0x17u);
    c->x[30] = 0x1223204ull; f_11e6c10(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 24, 0x1223218u);
L_1223218:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1223228u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12232bc; }
    g_ld64_u(c, 0x2e76u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x8d18u);
    g_stp64_d(c, 0x77fffu);
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    v_ldp_p(c, 0x7b2128u);
    g_ld64_u(c, 0x67529u);
    v_ld_u(c, 0x22d0au);
    g_ld64_u(c, 0x9660u);
    g_ld64_u(c, 0x137u);
    c->x[30] = 0x122325cull; f_132e720(c);
    g_ld64_u(c, 0x9660u);
    v_bin_p(c, 0x3800bu | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1223268ull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x160u | ((uint32_t)FOP_SUB << 15));
    fp_imm_s(c, 5, 0x41800000u);
    v_ld_u(c, 0x192901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x16c903u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x4u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x183e1u);
    c->x[3] = (uint32_t)(0u | 0x7u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e2u);
    rt_blr(c, 24, 0x12232b0u);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_12232bc; }
    c->x[30] = 0x12232bcull; f_1993698(c);
L_12232bc:;
    g_ld64_u(c, 0x2b5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4a516u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_12232dc; }
    c->x[30] = 0x12232dcull; f_19936d8(c);
L_12232dc:;
    g_st64_u(c, 0xbe0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 22, 0x12232f0u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_12232fc; }
    c->x[30] = 0x12232fcull; f_1993698(c);
L_12232fc:;
    g_ldst_s(c, 0x1901fa8u);
    g_ld32_u(c, 0x1108u);
    g_addsub_is(c, 0x91fu);
    if (COND_GT(c)) { goto L_122331c; }
L_122330c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x122331cu);
L_122331c:;
    g_ldst_s(c, 0x1981fa0u);
    if (c->x[0] == 0) { goto L_1223328; }
    c->x[30] = 0x1223328ull; f_1993698(c);
L_1223328:;
    v_ldp_p(c, 0xb37d09u);
    g_ld64_u(c, 0x63fcu);
    v_ldp_p(c, 0xa37d4bu);
    g_ldp64_d(c, 0x417fddu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ldp64_d(c, 0x397eb6u);
    g_ldp64_d(c, 0x357ef8u);
    g_addi64(c, 0x1103ffu);
    return;
}
void f_122334c(Cpu *c) {
    FN_ENTER(0x122334cull);
L_122334c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x27908u);
    rt_blr(c, 8, 0x122336cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_122338c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x27501u);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_122338c:;
    c->x[20] = 0x1c8c1a0ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12233a4ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_12233bc(Cpu *c) {
    FN_ENTER(0x12233bcull);
L_12233bc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x12233d4ull; f_119a338(c);
    g_ld64_u(c, 0x2e88u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_122342c; }
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_122342c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12233f4u);
    c->x[8] = (uint32_t)(0x8000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xau);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_122342c; }
    g_ldp64_d(c, 0x14e74u);
    if (c->x[19] == 0) { goto L_1223438; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1223414ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122341cull; f_12221d0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1993698(c));
L_122342c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_1223438:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_12221d0(c));
}
void f_1223448(Cpu *c) {
    FN_ENTER(0x1223448ull);
L_1223448:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1223450(Cpu *c) {
    FN_ENTER(0x1223450ull);
L_1223450:;
    g_addi64(c, 0x2a8000u);
    TAIL_CALL(f_1993828(c));
}
void f_1223458(Cpu *c) {
    FN_ENTER(0x1223458ull);
L_1223458:;
    g_addi64(c, 0x290000u);
    TAIL_CALL(f_1993828(c));
}
void f_1223460(Cpu *c) {
    FN_ENTER(0x1223460ull);
L_1223460:;
    c->x[8] = (uint32_t)(0xau);
    g_st32_u(c, 0x28808u);
    return;
}
void f_122346c(Cpu *c) {
    FN_ENTER(0x122346cull);
L_122346c:;
    g_st32_u(c, 0x2881fu);
    return;
}
void f_1223474(Cpu *c) {
    FN_ENTER(0x1223474ull);
L_1223474:;
    g_st32_u(c, 0x28801u);
    return;
}
void f_122347c(Cpu *c) {
    FN_ENTER(0x122347cull);
L_122347c:;
    g_ld32_u(c, 0x28808u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x26ffe0u);
    return;
}
void f_122348c(Cpu *c) {
    FN_ENTER(0x122348cull);
L_122348c:;
    c->x[8] = (uint32_t)(0xffffe890u);
    g_st32_u(c, 0x28408u);
    return;
}
void f_1223498(Cpu *c) {
    FN_ENTER(0x1223498ull);
L_1223498:;
    c->x[9] = (uint64_t)(0ull | 0x7fff00007fffull);
    g_addi64(c, 0x284008u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x176full);
    g_st64_u(c, 0x109u);
    return;
}
void f_12234ac(Cpu *c) {
    FN_ENTER(0x12234acull);
L_12234ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f08d8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x2a8260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x12234d4ull; f_1993608(c);
    g_addi64(c, 0x290260u);
    c->x[30] = 0x12234dcull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_11922c4(c));
}
void f_12234ec(Cpu *c) {
    FN_ENTER(0x12234ecull);
L_12234ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f08d8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x2a8260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1223514ull; f_1993608(c);
    g_addi64(c, 0x290260u);
    c->x[30] = 0x122351cull; f_1993608(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1223524ull; f_11922c4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1223534(Cpu *c) {
    FN_ENTER(0x1223534ull);
L_1223534:;
    c->x[0] = (uint32_t)(0x8000000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xau);
    return;
}
void f_1223540(Cpu *c) {
    FN_ENTER(0x1223540ull);
L_1223540:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261eb10ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x122355cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1223564ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x122356cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1223574ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x122357cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1223584ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1223594(Cpu *c) {
    FN_ENTER(0x1223594ull);
L_1223594:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261e000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xb10273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12235c4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12235d4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12235f0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1223600ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x122361cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122362cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1223648ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1223658ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1223670ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1223680ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1223540ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12236b0(Cpu *c) {
    FN_ENTER(0x12236b0ull);
L_12236b0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25ed208u);
    c->x[19] = (uint32_t)(0xa100000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x2u);
    c->x[20] = (uint32_t)((uint32_t)c->x[19] - 0x2u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_st32_u(c, 0xbf3u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ld64_u(c, 0x115u);
    c->x[30] = 0x12236ecull; f_13b8e18(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x1223700ull; f_1010200(c);
    g_st32_u(c, 0x16u);
    if (c->x[21] == 0) { goto L_1223720; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x122371cu);
    goto L_1223724;
L_1223720:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1223724:;
    c->x[8] = (uint64_t)(0x25f0000ull);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x47108u);
    g_ld64_u(c, 0x30129u);
    g_ld64_u(c, 0x135u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0xff3u);
    c->x[30] = 0x122374cull; f_13b8e18(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x1223760ull; f_1010200(c);
    g_st32_u(c, 0x13u);
    if (c->x[21] == 0) { goto L_1223780; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x122377cu);
    goto L_1223784;
L_1223780:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1223784:;
    g_ld64_r(c, 8, 0x25f08e8u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12237a4(Cpu *c) {
    FN_ENTER(0x12237a4ull);
L_12237a4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12237c0ull; f_11eede8(c);
    g_ld64_r(c, 8, 0x25f08f0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12237dcull; f_1192488(c);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x47108u);
    g_ld64_u(c, 0x101u);
    g_addi64(c, 0x103e2u);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x12237f8ull; f_11c3d80(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1223804; }
    c->x[30] = 0x1223804ull; f_1993698(c);
L_1223804:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1223810; }
    c->x[30] = 0x1223810ull; f_1993698(c);
L_1223810:;
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122381cull; f_1192488(c);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0xbf5u);
    g_ld64_u(c, 0x47508u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x1223834ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x122383cull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1223844ull; f_13b8cf4(c);
    g_ld64_r(c, 8, 0x25ea648u);
    g_st64_u(c, 0xa96u);
    g_st32_u(c, 0x1a9fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_lds_u(c, 0x18002c8u);
    c->x[9] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_122387c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1223878u);
    g_ld32_u(c, 0x2c8u);
L_122387c:;
    c->x[8] = (uint64_t)(c->x[21] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x514u);
    g_st8_u(c, 0x2002bfu);
    c->x[30] = 0x1223890ull; f_170f49c(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_122389c; }
    c->x[30] = 0x122389cull; f_1993698(c);
L_122389c:;
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x2a268u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12238b8(Cpu *c) {
    FN_ENTER(0x12238b8ull);
L_12238b8:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12238dcull; f_11eee58(c);
    g_ld64_r(c, 8, 0x25f08f0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12238f8ull; f_1192488(c);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x47108u);
    g_ld64_u(c, 0x101u);
    g_addi64(c, 0x103e2u);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x1223914ull; f_11c3d80(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1223920; }
    c->x[30] = 0x1223920ull; f_1993698(c);
L_1223920:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_122392c; }
    c->x[30] = 0x122392cull; f_1993698(c);
L_122392c:;
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1223938ull; f_1192488(c);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0xbf6u);
    g_ld64_u(c, 0x47508u);
    g_ld64_u(c, 0x117u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x1223950ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1223958ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1223960ull; f_13b8cf4(c);
    g_ld64_r(c, 8, 0x25ea648u);
    g_st64_u(c, 0xab7u);
    g_st32_u(c, 0x1abfu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2a8u);
    g_lds_u(c, 0x18002e8u);
    c->x[9] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_1223998; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1223994u);
    g_ld32_u(c, 0x2e8u);
L_1223998:;
    c->x[8] = (uint64_t)(c->x[22] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x515u);
    g_st8_u(c, 0x2002dfu);
    c->x[30] = 0x12239acull; f_170f49c(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12239b8; }
    c->x[30] = 0x12239b8ull; f_1993698(c);
L_12239b8:;
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x2a288u);
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x33502u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(rt_br(c, 2));
}
void f_12239e8(Cpu *c) {
    FN_ENTER(0x12239e8ull);
L_12239e8:;
    TAIL_CALL(f_11922c4(c));
}
void f_12239ec(Cpu *c) {
    FN_ENTER(0x12239ecull);
L_12239ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1223a00ull; f_11922c4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1223a10(Cpu *c) {
    FN_ENTER(0x1223a10ull);
L_1223a10:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1223a30ull; f_1192488(c);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x47108u);
    g_ld64_u(c, 0x101u);
    g_addi64(c, 0x203e2u);
    g_stp64_d(c, 0x97fffu);
    c->x[30] = 0x1223a4cull; f_11c3d80(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1223a58; }
    c->x[30] = 0x1223a58ull; f_1993698(c);
L_1223a58:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1223a64; }
    c->x[30] = 0x1223a64ull; f_1993698(c);
L_1223a64:;
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1223a70ull; f_1192488(c);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x3f4u);
    g_ld64_u(c, 0x47508u);
    g_ld64_u(c, 0x115u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x1223a88ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1223a90ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1223a98ull; f_13b8cf4(c);
    g_ld64_r(c, 8, 0x25ea648u);
    g_st64_u(c, 0xa75u);
    g_st32_u(c, 0x1a7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_lds_u(c, 0x18002a8u);
    c->x[9] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_1223ad0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1223accu);
    g_ld32_u(c, 0x2a8u);
L_1223ad0:;
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x513u);
    g_st8_u(c, 0x20029fu);
    c->x[30] = 0x1223ae4ull; f_170f49c(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1223af0; }
    c->x[30] = 0x1223af0ull; f_1993698(c);
L_1223af0:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1223b04(Cpu *c) {
    FN_ENTER(0x1223b04ull);
L_1223b04:;
    fp_imm_s(c, 0, 0u);
    return;
}
void f_1223b0c(Cpu *c) {
    FN_ENTER(0x1223b0cull);
L_1223b0c:;
    g_addi64(c, 0x807ffu);
    v_st_u(c, 0x10fe8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1fd08u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x1223b3cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1223b48; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1223ca8;
L_1223b48:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x1223b5cu);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_1223c14; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1223b70u);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_1223c14; }
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_1223bbc; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0xd442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1223ba0ull; f_1993708(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_1223bc0; }
    g_ld64_u(c, 0x17f5u);
    if (c->x[21] == 0) { goto L_1223bc4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1223bb8ull; f_19936c8(c);
    goto L_1223bc4;
L_1223bbc:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_1223bc0:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1223bc4:;
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1223bd8; }
    c->x[30] = 0x1223bd8ull; f_19936d8(c);
L_1223bd8:;
    g_st64_u(c, 0xfe0u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1223be8ull; f_1319198(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1223bf8; }
    c->x[30] = 0x1223bf8ull; f_1993698(c);
L_1223bf8:;
    if (c->x[21] == 0) { goto L_1223c10; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1223c04ull; f_1993698(c);
    if (((c->x[22] >> 0) & 1) != 0) { goto L_1223c14; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1223c9c;
L_1223c10:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_1223d48; }
L_1223c14:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1223c1cull; f_1153000(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1223c88; }
    g_addi64(c, 0x303e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1223c2cull; f_1192488(c);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x1be8u);
    g_ld64_u(c, 0x47129u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ldp64_d(c, 0x722b6u);
    if (c->x[21] == 0) { goto L_1223c58; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1223c58ull; f_19936c8(c);
L_1223c58:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1223c64; }
    c->x[30] = 0x1223c64ull; f_1993698(c);
L_1223c64:;
    if (c->x[21] == 0) { goto L_1223c70; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1223c70ull; f_1993698(c);
L_1223c70:;
    if (c->x[22] == 0) { goto L_1223c88; }
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1223cc4; }
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_1223c9c;
L_1223c88:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1223c98ull; f_11ef520(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1223c9c:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1223ca8; }
    c->x[30] = 0x1223ca8ull; f_1993698(c);
L_1223ca8:;
    v_ld_u(c, 0x10fe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
L_1223cc4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x35515u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x1223ce0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 21, 0x1223cf0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1223cfc; }
    c->x[30] = 0x1223cfcull; f_1993698(c);
L_1223cfc:;
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25f0000ull);
    fp_imm_s(c, 0, 0x3f800000u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x8508u);
    g_ld64_u(c, 0x47d29u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1223d20u);
    g_addi64(c, 0x303e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0xd7fffu);
    c->x[30] = 0x1223d34ull; f_122428c(c);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1223d40; }
    c->x[30] = 0x1223d40ull; f_1993698(c);
L_1223d40:;
    c->x[19] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_1223c9c;
L_1223d48:;
    c->x[19] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_1223c9c;
}
void f_1223d50(Cpu *c) {
    FN_ENTER(0x1223d50ull);
L_1223d50:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x1223d6cull; f_1192488(c);
    g_ld64_r(c, 8, 0x25f08e0u);
    g_ld64_u(c, 0x3e9u);
    g_ld64_u(c, 0x108u);
    g_lds_u(c, 0x1800108u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_ld64_u(c, 0x508u);
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x269u);
    g_ld64_u(c, 0x1100u);
    g_st64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_1223da0; }
    c->x[30] = 0x1223da0ull; f_19936c8(c);
L_1223da0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1223dac; }
    c->x[30] = 0x1223dacull; f_1993698(c);
L_1223dac:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1223dbc(Cpu *c) {
    FN_ENTER(0x1223dbcull);
L_1223dbc:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1223de8; }
    c->x[30] = 0x1223de8ull; f_19936c8(c);
L_1223de8:;
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1223df8ull; f_122428c(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1223e10; }
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(f_1993698(c));
L_1223e10:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1223e20(Cpu *c) {
    FN_ENTER(0x1223e20ull);
L_1223e20:;
    c->x[0] = (uint32_t)(0u | 0xcu);
    return;
}
void f_1223e28(Cpu *c) {
    FN_ENTER(0x1223e28ull);
L_1223e28:;
    c->x[0] = (uint32_t)(0u | 0xcu);
    return;
}
void f_1223e30(Cpu *c) {
    FN_ENTER(0x1223e30ull);
L_1223e30:;
    TAIL_CALL(f_11efdec(c));
}
void f_1223e34(Cpu *c) {
    FN_ENTER(0x1223e34ull);
L_1223e34:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x8508u);
    g_ld64_u(c, 0x48129u);
    fp_imm_s(c, 0, 0x3f800000u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x121u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x1223e70u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x35515u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1223e90; }
    c->x[30] = 0x1223e90ull; f_19936c8(c);
L_1223e90:;
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x1223ea0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1223eac; }
    c->x[30] = 0x1223eacull; f_1993698(c);
L_1223eac:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1223ec0(Cpu *c) {
    FN_ENTER(0x1223ec0ull);
L_1223ec0:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x37u);
    c->x[30] = 0x1223eecull; f_1245af8(c);
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x1223ef4ull; f_11e5518(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1224170; }
    g_addi64(c, 0x407a8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1223f04ull; f_1192488(c);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ldst_s(c, 0x1c01fa8u);
    g_ld64_u(c, 0x47129u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ldp64_d(c, 0x72295u);
    if (c->x[20] == 0) { goto L_1223f30; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1223f30ull; f_19936c8(c);
L_1223f30:;
    g_ldst_s(c, 0x1c81fa0u);
    if (c->x[0] == 0) { goto L_1223f3c; }
    c->x[30] = 0x1223f3cull; f_1993698(c);
L_1223f3c:;
    g_ld64_u(c, 0x2e0u);
    if (c->x[0] == 0) { goto L_1223fd4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1223f50u);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_1223fd4; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0xd442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1223f7cull; f_1993708(c);
    g_ld64_u(c, 0x6f7u);
    g_mov64(c, 0x18u);
    if (c->x[23] == 0) { goto L_1223fa4; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1223f90ull; f_19936c8(c);
    g_ld8_u(c, 0x160f18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1223f9cull; f_1993698(c);
    if ((uint32_t)c->x[24] != 0) { goto L_1223fac; }
    goto L_1223fd4;
L_1223fa4:;
    g_ld8_u(c, 0x160f08u);
    if ((uint32_t)c->x[8] == 0) { goto L_1223fd4; }
L_1223fac:;
    g_stp64_d(c, 0x157e95u);
    if (c->x[20] == 0) { goto L_1224154; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1223fbcull; f_19936c8(c);
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1223fc8ull; f_1224188(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1223fd0ull; f_1993698(c);
    goto L_1224160;
L_1223fd4:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_122408c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x12118u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1223fe8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed838u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x1223ffcull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x1bf6u);
    c->x[30] = 0x1224008ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x55edfu);
    g_st64_u(c, 0x1ff7u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15fe8u);
    g_ld64_u(c, 0x6c8u);
    if (c->x[8] == 0) { goto L_1224038; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1224060; }
L_1224038:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1224040ull; f_19936c8(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1224048ull; f_19936e8(c);
    g_ld64_u(c, 0x6c0u);
    g_stp64_d(c, 0x15af6u);
    if (c->x[0] == 0) { goto L_1224058; }
    c->x[30] = 0x1224058ull; f_19936f8(c);
L_1224058:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1224060ull; f_1993698(c);
L_1224060:;
    fp_imm_s(c, 0, 0u);
    g_addi64(c, 0x403e8u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 24, 0x1224074u);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1224080; }
    c->x[30] = 0x1224080ull; f_1993698(c);
L_1224080:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_122408c; }
    c->x[30] = 0x122408cull; f_1993698(c);
L_122408c:;
    g_mov64(c, 0x296u);
    if (c->x[21] == 0) { goto L_1224164; }
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x122409cull; f_132e720(c);
    v_ld_u(c, 0x150a61u);
    g_mov64(c, 0x296u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_1224164; }
    g_stp64_d(c, 0x97e95u);
    if (c->x[20] == 0) { goto L_12240d4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12240bcull; f_19936c8(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12240c8ull; f_1224188(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12240d0ull; f_1993698(c);
    goto L_12240e0;
L_12240d4:;
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12240e0ull; f_1224188(c);
L_12240e0:;
    g_addi64(c, 0x407a8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12240ecull; f_1226de4(c);
    g_ldp64_d(c, 0xf176d5u);
    g_stp64_d(c, 0xf177ffu);
    if (c->x[20] == 0) { goto L_122410c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1224100ull; f_1993698(c);
    g_ldst_s(c, 0x1c81fa0u);
    if (c->x[0] == 0) { goto L_122410c; }
    c->x[30] = 0x122410cull; f_1993698(c);
L_122410c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x12114u);
    g_stp64_d(c, 0x17ed5u);
    if (c->x[22] == 0) { goto L_1224124; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1224124ull; f_19936c8(c);
L_1224124:;
    fp_imm_s(c, 0, 0u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1224138u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1224144; }
    c->x[30] = 0x1224144ull; f_1993698(c);
L_1224144:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1224164; }
    c->x[30] = 0x1224150ull; f_1993698(c);
    goto L_1224164;
L_1224154:;
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1224160ull; f_1224188(c);
L_1224160:;
    g_mov64(c, 0x296u);
L_1224164:;
    if (c->x[22] == 0) { goto L_1224170; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1224170ull; f_1993698(c);
L_1224170:;
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1224188(Cpu *c) {
    FN_ENTER(0x1224188ull);
L_1224188:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x23f5u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_1224258; }
    c->x[30] = 0x12241b0ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ed7e0u);
    g_ld64_u(c, 0x115u);
    g_addsub_rs(c, 0x1d41fu);
    if (COND_NE(c)) { goto L_122423c; }
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12241dc; }
    c->x[30] = 0x12241dcull; f_19936c8(c);
L_12241dc:;
    g_ld64_u(c, 0x2e82u);
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12241f0ull; f_129aa48(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12241fc; }
    c->x[30] = 0x12241fcull; f_1993698(c);
L_12241fc:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x1bf4u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1224218; }
    c->x[30] = 0x1224218ull; f_19936c8(c);
L_1224218:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1224224ull; f_129ec10(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1224230; }
    c->x[30] = 0x1224230ull; f_1993698(c);
L_1224230:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_122423c; }
    c->x[30] = 0x122423cull; f_1993698(c);
L_122423c:;
    g_ld64_u(c, 0x260u);
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x122424cull; f_122b438(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1224258; }
    c->x[30] = 0x1224258ull; f_1993698(c);
L_1224258:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x23f5u);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_122426c(Cpu *c) {
    FN_ENTER(0x122426cull);
L_122426c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8502u);
    g_ld64_r(c, 8, 0x25f0908u);
    fp_imm_s(c, 0, 0x3f800000u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x101u);
    TAIL_CALL(rt_br(c, 2));
}
void f_122428c(Cpu *c) {
    FN_ENTER(0x122428cull);
L_122428c:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2a0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    if (c->x[0] == 0) { goto L_1224330; }
    g_addi64(c, 0x403e8u);
    c->x[30] = 0x12242c4ull; f_1226de4(c);
    g_ldp64_d(c, 0x117d28u);
    g_mov64(c, 0x2b8u);
    g_stp64_d(c, 0x117fffu);
    g_st64_u(c, 0x2a8u);
    g_ldst_s(c, 0x8df00u);
    g_st64_u(c, 0x309u);
    if (c->x[0] == 0) { goto L_12242f0; }
    c->x[30] = 0x12242e4ull; f_1993698(c);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_12242f0; }
    c->x[30] = 0x12242f0ull; f_1993698(c);
L_12242f0:;
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x2b7u);
    g_ldp64_d(c, 0x34c19u);
    if (c->x[0] == 0) { goto L_1224338; }
    c->x[30] = 0x122430cull; f_19936d8(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x303e8u);
    g_stp64_d(c, 0xd7ed9u);
    g_addi64(c, 0x8119u);
    if (c->x[22] == 0) { goto L_1224350; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1224328ull; f_19936c8(c);
    c->x[26] = (uint32_t)(0u | 0u);
    goto L_1224354;
L_1224330:;
    g_addi64(c, 0x82b8u);
    goto L_1224378;
L_1224338:;
    g_addi64(c, 0x303e8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0xd7ff9u);
    g_addi64(c, 0x8119u);
    goto L_1224354;
L_1224350:;
    c->x[26] = (uint32_t)(0u | 0x1u);
L_1224354:;
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1224360ull; f_122b438(c);
    g_ld64_u(c, 0x320u);
    if (c->x[0] == 0) { goto L_122436c; }
    c->x[30] = 0x122436cull; f_1993698(c);
L_122436c:;
    if (((c->x[26] >> 0) & 1) != 0) { goto L_1224378; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1224378ull; f_1993698(c);
L_1224378:;
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1224384ull; f_1192488(c);
    g_ld64_r(c, 25, 0x25f08e0u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x13f6u);
    g_ld64_u(c, 0x337u);
    g_ld64_u(c, 0x300u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12243ac; }
    c->x[30] = 0x12243acull; f_19936c8(c);
L_12243ac:;
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12243bcull; f_11c3410(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12243c8; }
    c->x[30] = 0x12243c8ull; f_1993698(c);
L_12243c8:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12243d4; }
    c->x[30] = 0x12243d4ull; f_1993698(c);
L_12243d4:;
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12243e0ull; f_1192488(c);
    g_ld64_u(c, 0x329u);
    g_ld64_u(c, 0x3e8u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_lds_u(c, 0x1800129u);
    c->x[9] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x529u);
    g_st8_u(c, 0x212au);
    g_st8_u(c, 0x20050au);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_122440c; }
    c->x[30] = 0x122440cull; f_1993698(c);
L_122440c:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_1224438; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25f0000ull);
    fp_imm_s(c, 0, 0x3f800000u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x8508u);
    g_ld64_u(c, 0x48929u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1224438u);
L_1224438:;
    if (((c->x[20] >> 0) & 1) == 0) { goto L_122445c; }
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_addi64(c, 0x288261u);
    g_ld64_u(c, 0x12108u);
    g_ld64_u(c, 0xc929u);
    g_ld64_u(c, 0x122u);
    rt_blr(c, 8, 0x122445cu);
L_122445c:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_1224478(Cpu *c) {
    FN_ENTER(0x1224478ull);
L_1224478:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[19] = (uint64_t)(0x25f0000ull);
    g_ld32_u(c, 0x28u);
    g_ld64_u(c, 0x47273u);
    g_ld64_u(c, 0x269u);
    g_ld32_u(c, 0x129u);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_12245b8; }
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12244bcull; f_1192488(c);
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ldp64_d(c, 0x72274u);
    if (c->x[19] == 0) { goto L_12244e0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x12244e0ull; f_19936c8(c);
L_12244e0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12244ec; }
    c->x[30] = 0x12244ecull; f_1993698(c);
L_12244ec:;
    if (c->x[20] == 0) { goto L_12245ac; }
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12244fcull; f_122b488(c);
    g_ldp64_d(c, 0x35416u);
    if (c->x[0] == 0) { goto L_1224520; }
    c->x[30] = 0x1224508ull; f_19936d8(c);
    g_ld64_u(c, 0xbe8u);
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x207ff6u);
    if (c->x[0] == 0) { goto L_122452c; }
    c->x[30] = 0x122451cull; f_1993698(c);
    goto L_122452c;
L_1224520:;
    g_ld64_u(c, 0xbe8u);
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x207ff6u);
L_122452c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1224538; }
    c->x[30] = 0x1224538ull; f_1993698(c);
L_1224538:;
    if ((uint32_t)c->x[22] == 0) { goto L_12245ac; }
    g_ldp64_d(c, 0x35416u);
    if (c->x[0] == 0) { goto L_122456c; }
    c->x[30] = 0x1224548ull; f_19936d8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e8u);
    g_stp64_d(c, 0x17eb6u);
    g_addi64(c, 0x8116u);
    if (c->x[21] == 0) { goto L_1224584; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1224564ull; f_19936c8(c);
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_1224588;
L_122456c:;
    g_addi64(c, 0x3e8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x17ff6u);
    g_addi64(c, 0x8116u);
    goto L_1224588;
L_1224584:;
    c->x[23] = (uint32_t)(0u | 0x1u);
L_1224588:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1224594ull; f_122b438(c);
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_12245a0; }
    c->x[30] = 0x12245a0ull; f_1993698(c);
L_12245a0:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_12245ac; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12245acull; f_1993698(c);
L_12245ac:;
    if (c->x[19] == 0) { goto L_12245b8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x12245b8ull; f_1993698(c);
L_12245b8:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_12245d0(Cpu *c) {
    FN_ENTER(0x12245d0ull);
L_12245d0:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x12245e8ull; f_1192488(c);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ldp64_d(c, 0x17c08u);
    g_ld64_u(c, 0x47529u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x1913u);
    if (c->x[0] == 0) { goto L_1224610; }
    c->x[30] = 0x1224610ull; f_1993698(c);
L_1224610:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1224624(Cpu *c) {
    FN_ENTER(0x1224624ull);
L_1224624:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x3e8u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1224648ull; f_1192488(c);
    g_ld64_r(c, 8, 0x25f08e8u);
    g_ld64_u(c, 0x3f6u);
    g_ld64_u(c, 0x114u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x7u);
    g_addsub_is(c, 0xabfu);
    g_csel(c, 0x5d508u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_ld64_u(c, 0x515u);
    g_ld32_u(c, 0x1aa8u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_12246bc; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1224694u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x12246a8u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x12246b8ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006d4u);
L_12246bc:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12246c8; }
    c->x[30] = 0x12246c8ull; f_1993698(c);
L_12246c8:;
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_addi64(c, 0x288261u);
    g_ld64_u(c, 0x12108u);
    g_ld64_u(c, 0xc929u);
    g_ld64_u(c, 0x122u);
    rt_blr(c, 8, 0x12246e8u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12246fc(Cpu *c) {
    FN_ENTER(0x12246fcull);
L_12246fc:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x122471cull; f_19935a8(c);
    c->x[21] = 0x1c9b910ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x1224738ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1224748ull; f_19935f8(c);
    c->x[21] = 0x1c95a00ull;
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1224760ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1224770ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1224780ull; f_16c669c(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1224790ull; f_1694450(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1224798ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12247a0ull; f_1993608(c);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_12247b4(Cpu *c) {
    FN_ENTER(0x12247b4ull);
L_12247b4:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12247dcull; f_1192488(c);
    c->x[22] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x472d6u);
    g_ld64_u(c, 0x2c9u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ldp64_d(c, 0x722b7u);
    if (c->x[21] == 0) { goto L_1224808; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1224808ull; f_19936c8(c);
L_1224808:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_1224814; }
    c->x[30] = 0x1224814ull; f_1993698(c);
L_1224814:;
    if (c->x[21] == 0) { goto L_1224820; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1224820ull; f_1993698(c);
L_1224820:;
    if (c->x[23] == 0) { goto L_122497c; }
    c->x[21] = 0x1c95a00ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122483cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122484cull; f_19935f8(c);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1224858ull; f_1192488(c);
    g_ld64_u(c, 0x2c9u);
    g_ld64_u(c, 0x13e8u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ldp64_d(c, 0x722b6u);
    if (c->x[21] == 0) { goto L_122487c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122487cull; f_19936c8(c);
L_122487c:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1224888; }
    c->x[30] = 0x1224888ull; f_1993698(c);
L_1224888:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1224890ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    c->x[30] = 0x1224898ull; f_10a835c(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12248a4ull; f_12263f8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12248b4ull; f_10a8944(c);
    if (c->x[21] == 0) { goto L_12248c0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12248c0ull; f_1993698(c);
L_12248c0:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12248c8ull; f_1993608(c);
    c->x[21] = 0x1c9edccull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12248e0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12248f0ull; f_19935f8(c);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12248fcull; f_1192488(c);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ldp64_d(c, 0x97c08u);
    g_ld64_u(c, 0x47529u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x1915u);
    if (c->x[0] == 0) { goto L_1224924; }
    c->x[30] = 0x1224924ull; f_1993698(c);
L_1224924:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1224934ull; f_10a89a8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122493cull; f_1993608(c);
    c->x[21] = 0x1c9ee00ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1224954ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1224964ull; f_19935f8(c);
    v_ld_u(c, 0x150a80u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1224974ull; f_10a8b68(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122497cull; f_1993608(c);
L_122497c:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1224988ull; f_11ef790(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_12249a0(Cpu *c) {
    FN_ENTER(0x12249a0ull);
L_12249a0:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[21] = 0x1c95a00ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x12249d8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12249e8ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12249f4ull; f_10a9348(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1224a00ull; f_1993608(c);
    if (c->x[21] == 0) { goto L_1224c7c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1224a14u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1224c7c; }
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1224a24ull; f_1225bbc(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1224a34ull; f_122428c(c);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_1224a40; }
    c->x[30] = 0x1224a40ull; f_1993698(c);
L_1224a40:;
    c->x[21] = 0x1c9edccull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1224a58ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1224a68ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1224a74ull; f_10a8edc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x303e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1224a84ull; f_1192488(c);
    c->x[23] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x1bf8u);
    g_ld64_u(c, 0x476f7u);
    g_ld64_u(c, 0x2f6u);
    g_lds_u(c, 0x18002c8u);
    c->x[8] = (uint64_t)(c->x[24] + (c->x[8] << 3));
    c->x[1] = (uint32_t)((uint32_t)c->x[21] & 0x7u);
    g_ld64_u(c, 0x515u);
    g_ld32_u(c, 0x1aa8u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_1224ae8; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1224ac0u);
    g_ld64_u(c, 0x300u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x1224ad4u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1224ae4ull; f_13b8d3c(c);
    g_st8_u(c, 0x200716u);
L_1224ae8:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1224af4; }
    c->x[30] = 0x1224af4ull; f_1993698(c);
L_1224af4:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1224afcull; f_1993608(c);
    c->x[21] = 0x1c9ee00ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1224b14ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1224b24ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x63u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1224b34ull; f_10a8e7c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1224b40ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1224b84; }
    c->x[21] = 0x1c9ee00ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1224b5cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1224b6cull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1224b78ull; f_10a90cc(c);
    g_addi64(c, 0x183e0u);
    v_st_u(c, 0x150a80u);
    c->x[30] = 0x1224b84ull; f_1993608(c);
L_1224b84:;
    c->x[21] = 0x1c9ee3cull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1224b9cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1224bacull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1224bb8ull; f_10a8e5c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1224bc4ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1224c7c; }
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1224bd4ull; f_1192488(c);
    g_ld64_u(c, 0x2e9u);
    g_ldp64_d(c, 0x77c08u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x1915u);
    if (c->x[0] == 0) { goto L_1224bf4; }
    c->x[30] = 0x1224bf4ull; f_1993698(c);
L_1224bf4:;
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x280u);
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[21], 31) & 0xfffffffeu);
    c->x[30] = 0x1224c04ull; f_1192488(c);
    g_ld64_u(c, 0x2f5u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x7u);
    g_addsub_is(c, 0xadfu);
    g_csel(c, 0x5d908u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    g_ld64_u(c, 0xff8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[8]);
    g_lds_u(c, 0x18002a8u);
    c->x[8] = (uint64_t)(c->x[24] + (c->x[8] << 3));
    g_ld64_u(c, 0x516u);
    g_ld32_u(c, 0x1ac8u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_1224c70; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1224c48u);
    g_ld64_u(c, 0x300u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1224c5cu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1224c6cull; f_13b8d3c(c);
    g_st8_u(c, 0x200715u);
L_1224c70:;
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_1224c7c; }
    c->x[30] = 0x1224c7cull; f_1993698(c);
L_1224c7c:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1224c88ull; f_11ef8e8(c);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1224ca0(Cpu *c) {
    FN_ENTER(0x1224ca0ull);
L_1224ca0:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x276u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa80u);
    g_mov64(c, 0x55u);
    if (c->x[0] == 0) { goto L_1224cdc; }
    c->x[30] = 0x1224cdcull; f_19936d8(c);
L_1224cdc:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1224cecull; f_1318ea0(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1224cfc; }
    c->x[30] = 0x1224cfcull; f_1993698(c);
L_1224cfc:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_1224dd4; }
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1224d0cull; f_1192488(c);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0xbe8u);
    g_ld64_u(c, 0x47129u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ldp64_d(c, 0x722d7u);
    if (c->x[22] == 0) { goto L_1224d38; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1224d38ull; f_19936c8(c);
L_1224d38:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1224d44; }
    c->x[30] = 0x1224d44ull; f_1993698(c);
L_1224d44:;
    if (c->x[22] == 0) { goto L_1224d50; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1224d50ull; f_1993698(c);
L_1224d50:;
    if (c->x[23] == 0) { goto L_1224ddc; }
    g_ld64_u(c, 0x2e88u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_1224e00; }
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint64_t)(0x25f0000ull);
    fp_imm_s(c, 0, 0x3f800000u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x8508u);
    g_ld64_u(c, 0x48d29u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1224d84u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1224d90ull; f_1192488(c);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ldp64_d(c, 0x57c08u);
    g_ld64_u(c, 0x47529u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x1915u);
    if (c->x[0] == 0) { goto L_1224db8; }
    c->x[30] = 0x1224db8ull; f_1993698(c);
L_1224db8:;
    c->x[1] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1224dc4ull; f_1224624(c);
L_1224dc4:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1224dd0ull; f_1224e88(c);
    goto L_1224e00;
L_1224dd4:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1224e04;
L_1224ddc:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_1224e00; }
    c->x[30] = 0x1224de8ull; f_16e7504(c);
    c->x[0] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x1224df0ull; f_16e9460(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1224e00; }
    g_ld64_u(c, 0x2e88u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1224e1c; }
L_1224e00:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1224e04:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_1224e1c:;
    g_ldp64_d(c, 0x156d7u);
    if (c->x[22] == 0) { goto L_1224e3c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1224e2cull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x57ed7u);
    c->x[30] = 0x1224e38ull; f_19936c8(c);
    goto L_1224e40;
L_1224e3c:;
    g_stp64_d(c, 0x57ff7u);
L_1224e40:;
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1224e50ull; f_122428c(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1224e5c; }
    c->x[30] = 0x1224e5cull; f_1993698(c);
L_1224e5c:;
    if (c->x[22] == 0) { goto L_1224e68; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1224e68ull; f_1993698(c);
L_1224e68:;
    g_ld64_u(c, 0x268u);
    g_ld8_u(c, 0x160d08u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1224dc4; }
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0x1109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x1109u);
    __asm__ volatile("" ::: "memory"); goto L_1224dc4;
}
void f_1224e88(Cpu *c) {
    FN_ENTER(0x1224e88ull);
L_1224e88:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x2107ffu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x2e88u);
    g_ld64_u(c, 0xc100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x38u);
    rt_blr(c, 8, 0x1224ec4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12254c8; }
    g_addi64(c, 0x703e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1224ed4ull; f_1192488(c);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x3be8u);
    g_ld64_u(c, 0x47129u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ldp64_d(c, 0x722b3u);
    if (c->x[21] == 0) { goto L_1224f00; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1224f00ull; f_19936c8(c);
L_1224f00:;
    g_ld64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_1224f0c; }
    c->x[30] = 0x1224f0cull; f_1993698(c);
L_1224f0c:;
    if (c->x[19] == 0) { goto L_1224f7c; }
    g_addi64(c, 0x703e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1224f1cull; f_1192488(c);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x3be8u);
    g_ld64_u(c, 0x47129u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ldp64_d(c, 0x722d7u);
    if (c->x[22] == 0) { goto L_1224f48; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1224f48ull; f_19936c8(c);
L_1224f48:;
    g_ld64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_1224f54; }
    c->x[30] = 0x1224f54ull; f_1993698(c);
L_1224f54:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1224f5cull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ed7e0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x20fff3u);
    if (c->x[22] == 0) { goto L_1224f7c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1224f7cull; f_1993698(c);
L_1224f7c:;
    if (c->x[21] == 0) { goto L_1224f90; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1224f88ull; f_1993698(c);
    if (((c->x[19] >> 0) & 1) != 0) { goto L_1224f94; }
    goto L_12254c8;
L_1224f90:;
    if ((uint32_t)c->x[19] == 0) { goto L_12254c8; }
L_1224f94:;
    c->x[2] = (uint32_t)(0x190u);
    g_addi64(c, 0x703e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xbf8u);
    g_addi64(c, 0x703f3u);
    hle_memset(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x29108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1224fbcu);
    c->x[30] = 0x1224fc0ull; f_1160400(c);
    g_ld64_r(c, 26, 0x25ea130u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x288296u);
    g_addi64(c, 0x827cu);
    c->x[23] = (uint64_t)(0ull | 0xfffffffffffffffeull);
L_1224fd8:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xffcu);
L_1224fe0:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x1224ff0ull; f_13ea8dc(c);
    g_st32_u(c, 0x5be1u);
    g_ld64_u(c, 0x341u);
    g_st64_u(c, 0x2be0u);
    c->x[2] = (uint32_t)((uint32_t)c->x[19] - 0x2u);
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x1225008ull; f_13ea8dc(c);
    g_st64_u(c, 0x33e0u);
    g_st32_u(c, 0x6be1u);
    g_ld64_u(c, 0x2e80u);
    g_addi64(c, 0x403e8u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x1225020ull; f_12255f4(c);
    g_ld64_u(c, 0x23f8u);
    if (c->x[24] == 0) { goto L_1225248; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x29108u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1225038u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x29108u);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x122504cu);
    g_addsub_rs(c, 0x1833fu);
    if (COND_NE(c)) { goto L_1225248; }
    g_addi64(c, 0x607a8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1225060ull; f_1192488(c);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld64_u(c, 0x47129u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ldp64_d(c, 0x7233au);
    if (c->x[25] == 0) { goto L_122508c; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x122508cull; f_19936c8(c);
L_122508c:;
    g_ldst_s(c, 0x1a81fa0u);
    if (c->x[0] == 0) { goto L_1225098; }
    c->x[30] = 0x1225098ull; f_1993698(c);
L_1225098:;
    if (c->x[26] == 0) { goto L_122510c; }
    g_addi64(c, 0x607a8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12250a8ull; f_1192488(c);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld64_u(c, 0x47129u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ldp64_d(c, 0x7235bu);
    if (c->x[26] == 0) { goto L_12250d4; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x12250d4ull; f_19936c8(c);
L_12250d4:;
    g_ldst_s(c, 0x1a81fa0u);
    if (c->x[0] == 0) { goto L_12250e0; }
    c->x[30] = 0x12250e0ull; f_1993698(c);
L_12250e0:;
    g_mov64(c, 0x360u);
    c->x[30] = 0x12250e8ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ed7e0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x20fffbu);
    if (c->x[26] == 0) { goto L_1225110; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x1225108ull; f_1993698(c);
    goto L_1225110;
L_122510c:;
    c->x[27] = (uint32_t)(0u | 0u);
L_1225110:;
    g_ld64_r(c, 26, 0x25ea130u);
    if (c->x[25] == 0) { goto L_122512c; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x1225124ull; f_1993698(c);
    if (((c->x[27] >> 0) & 1) != 0) { goto L_1225130; }
    goto L_1225248;
L_122512c:;
    if ((uint32_t)c->x[27] == 0) { goto L_1225248; }
L_1225130:;
    g_ld64_r(c, 8, 0x25ed7e0u);
    g_ld64_u(c, 0x119u);
    g_addi64(c, 0x607a8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1225148ull; f_1192488(c);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld64_u(c, 0x47129u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x13e9u);
    g_ld64_u(c, 0x1100u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_122517c; }
    c->x[30] = 0x122517cull; f_19936c8(c);
L_122517c:;
    g_ldst_s(c, 0x1a81fa0u);
    if (c->x[0] == 0) { goto L_1225188; }
    c->x[30] = 0x1225188ull; f_1993698(c);
L_1225188:;
    g_ld64_u(c, 0x2e82u);
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x122519cull; f_129aa48(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12251a8; }
    c->x[30] = 0x12251a8ull; f_1993698(c);
L_12251a8:;
    g_ld64_u(c, 0x1be0u);
    g_ld32_u(c, 0x3c08u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xff00ffu);
    g_addsub_is(c, 0x6191fu);
    if (COND_NE(c)) { goto L_122523c; }
    c->x[30] = 0x12251c0ull; f_129eb40(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_122523c; }
    g_ld64_u(c, 0x1be8u);
    g_ldp32_d(c, 0x1b2359u);
    g_addi64(c, 0x607a8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12251d8ull; f_1192488(c);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ldp64_d(c, 0xe97408u);
    g_ld64_u(c, 0x47529u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x1918u);
    if (c->x[0] == 0) { goto L_1225200; }
    c->x[30] = 0x1225200ull; f_1993698(c);
L_1225200:;
    g_addsub_is(c, 0xb1fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x3u);
    g_ldst_s(c, 0x1a017aau);
    g_csel(c, 0x5e108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffcu);
    g_ldst_s(c, 0x1f80389u);
    g_ldst_s(c, 0x1a213a9u);
    g_ldst_s(c, 0x1f9078au);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - (uint32_t)c->x[8]);
    g_stp32_d(c, 0xff7359u);
    g_st32_u(c, 0x788u);
    c->x[26] = (uint64_t)(0x25ea000ull);
    g_ldst_s(c, 0x1fb0389u);
    g_ld64_u(c, 0x9b5au);
L_122523c:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1225248; }
    c->x[30] = 0x1225248ull; f_1993698(c);
L_1225248:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1225254; }
    c->x[30] = 0x1225254ull; f_1993698(c);
L_1225254:;
    g_addi64(c, 0x1273u);
    g_addi64(c, 0x1039cu);
    g_addsub_is(c, 0xae7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1224fe0; }
    g_ld64_u(c, 0xffcu);
    g_addi64(c, 0x12f7u);
    g_addsub_is(c, 0x6effu);
    g_addi64(c, 0x5039cu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1224fd8; }
    g_ld64_u(c, 0xbe5u);
    c->x[11] = (uint32_t)(0x55550000u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0x50u);
    g_addi64(c, 0x703eau);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x5556u);
L_1225290:;
    c->x[12] = (uint64_t)(0ull | 0ull);
L_1225294:;
    c->x[13] = (uint64_t)(c->x[10] + c->x[8] * c->x[9]);
    c->x[14] = (uint64_t)(c->x[13] + (c->x[12] << 4));
    g_ldp32_d(c, 0x53a4du);
    c->x[14] = (uint64_t)(c->x[14] | 0x4ull);
    if ((uint32_t)c->x[18] == 0) { goto L_1225354; }
    g_addsub_is(c, 0x2a5fu);
    if (COND_NE(c)) { goto L_12253f8; }
    c->x[16] = (uint32_t)(0u | 0u);
    c->x[15] = (uint32_t)(0u | 0u);
L_12252b8:;
    c->x[17] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[16] * (int64_t)(int32_t)(uint32_t)c->x[11]));
    c->x[18] = (uint64_t)(ROR64(c->x[17], 63) & 0x1ull);
    c->x[17] = (uint64_t)(ROR64(c->x[17], 32) & 0xffffffffull);
    c->x[1] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[18]);
    c->x[17] = (uint32_t)((uint32_t)c->x[1] + ((uint32_t)c->x[1] << 1));
    c->x[17] = (uint32_t)((uint32_t)c->x[16] - (uint32_t)c->x[17]);
    c->x[0] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[8]);
    c->x[2] = (uint64_t)(c->x[10] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[18] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[12]);
    c->x[3] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[18] >> 31) & 1)) & 0xfffffff000000000ull) | (ROR64(c->x[18], 60) & 0xffffffff0ull));
    g_ldst_x(c, 0x1a0c42u);
    g_addsub_is(c, 0x285fu);
    if (COND_NE(c)) { goto L_122533c; }
    g_ld32_u(c, 0x1c2u);
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    c->x[1] = (uint32_t)((uint32_t)c->x[2] - ((uint32_t)c->x[1] << 10));
    c->x[2] = (uint64_t)(c->x[10] + c->x[0] * c->x[9]);
    c->x[18] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[18] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[18] & 0xffffffffull));
    c->x[2] = (uint64_t)(c->x[2] + (c->x[18] << 4));
    g_ld32_u(c, 0x442u);
    g_addsub_rs(c, 0x1045fu);
    if (COND_NE(c)) { goto L_122533c; }
    c->x[1] = (uint64_t)(c->x[10] + c->x[0] * c->x[9]);
    c->x[1] = (uint64_t)(c->x[1] + (c->x[18] << 4));
    g_ld32_u(c, 0x821u);
    c->x[17] = (uint32_t)((uint32_t)c->x[13] - ((uint32_t)c->x[17] << 10));
    g_addsub_rs(c, 0x1443fu);
    if (COND_NE(c)) { goto L_122533c; }
    c->x[17] = (uint64_t)(c->x[10] + c->x[0] * c->x[9]);
    c->x[17] = (uint64_t)(c->x[17] + (c->x[18] << 4));
    g_ld32_u(c, 0xe31u);
    g_addsub_is(c, 0x2a3fu);
    g_csel(c, 0x20bdefu);
L_122533c:;
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + 0x1u);
    g_addsub_is(c, 0x12a1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12252b8; }
    c->x[16] = (uint32_t)(0u | 0xfffffffeu);
    c->x[17] = (uint32_t)(0u | 0xfffffffeu);
    goto L_12254a8;
L_1225354:;
    c->x[16] = (uint32_t)(0u | 0u);
    c->x[15] = (uint32_t)(0u | 0u);
L_122535c:;
    c->x[17] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[16] * (int64_t)(int32_t)(uint32_t)c->x[11]));
    c->x[18] = (uint64_t)(ROR64(c->x[17], 63) & 0x1ull);
    c->x[17] = (uint64_t)(ROR64(c->x[17], 32) & 0xffffffffull);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[18]);
    c->x[18] = (uint32_t)((uint32_t)c->x[17] + ((uint32_t)c->x[17] << 1));
    c->x[1] = (uint32_t)((uint32_t)c->x[16] - (uint32_t)c->x[18]);
    c->x[18] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[12]);
    c->x[0] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[8]);
    c->x[2] = (uint64_t)(c->x[10] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[3] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[18] >> 31) & 1)) & 0xfffffff000000000ull) | (ROR64(c->x[18], 60) & 0xffffffff0ull));
    g_ldst_x(c, 0x1a0c42u);
    g_addsub_is(c, 0x285fu);
    if (COND_NE(c)) { goto L_12253e0; }
    g_ld32_u(c, 0x1c2u);
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    c->x[1] = (uint32_t)((uint32_t)c->x[2] + ((uint32_t)c->x[1] << 10));
    c->x[2] = (uint64_t)(c->x[10] + c->x[0] * c->x[9]);
    c->x[18] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[18] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[18] & 0xffffffffull));
    c->x[2] = (uint64_t)(c->x[2] + (c->x[18] << 4));
    g_ld32_u(c, 0x442u);
    g_addsub_rs(c, 0x1045fu);
    if (COND_NE(c)) { goto L_12253e0; }
    c->x[1] = (uint64_t)(c->x[10] + c->x[0] * c->x[9]);
    c->x[1] = (uint64_t)(c->x[1] + (c->x[18] << 4));
    g_ld32_u(c, 0x821u);
    c->x[17] = (uint32_t)((uint32_t)c->x[13] - ((uint32_t)c->x[17] << 10));
    g_addsub_rs(c, 0x1443fu);
    if (COND_NE(c)) { goto L_12253e0; }
    c->x[17] = (uint64_t)(c->x[10] + c->x[0] * c->x[9]);
    c->x[17] = (uint64_t)(c->x[17] + (c->x[18] << 4));
    g_ld32_u(c, 0xe31u);
    g_addsub_is(c, 0xa3fu);
    g_csel(c, 0x20bdefu);
L_12253e0:;
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + 0x1u);
    g_addsub_is(c, 0x12a1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_122535c; }
    c->x[17] = (uint32_t)(0u | 0xfffffffeu);
    c->x[16] = (uint32_t)(0u | 0x2u);
    goto L_12254a8;
L_12253f8:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[15] = (uint32_t)(0u | 0u);
L_1225400:;
    c->x[1] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[11]));
    g_addsub_is(c, 0x4a5fu);
    c->x[2] = (uint64_t)(ROR64(c->x[1], 63) & 0x1ull);
    c->x[1] = (uint64_t)(ROR64(c->x[1], 32) & 0xffffffffull);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)((uint32_t)c->x[1] + ((uint32_t)c->x[1] << 1));
    c->x[2] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[2]);
    g_csel(c, 0x308a10u);
    g_csel(c, 0x8631u);
    g_addsub_is(c, 0x6a5fu);
    g_csel(c, 0x4451u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[8]);
    c->x[3] = (uint64_t)(c->x[10] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[2] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    g_csel(c, 0x4030u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[12]);
    c->x[4] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xfffffff000000000ull) | (ROR64(c->x[1], 60) & 0xffffffff0ull));
    g_ldst_x(c, 0x1a1063u);
    g_addsub_is(c, 0x287fu);
    if (COND_NE(c)) { goto L_122549c; }
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[2] & 0xffffffffull));
    c->x[4] = (uint64_t)(c->x[10] + c->x[2] * c->x[9]);
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    g_ld32_u(c, 0x1c3u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] + ((uint32_t)c->x[16] << 10));
    c->x[4] = (uint64_t)(c->x[4] + (c->x[1] << 4));
    g_ld32_u(c, 0x484u);
    g_addsub_rs(c, 0x10c9fu);
    if (COND_NE(c)) { goto L_122549c; }
    c->x[4] = (uint64_t)(c->x[10] + c->x[2] * c->x[9]);
    c->x[4] = (uint64_t)(c->x[4] + (c->x[1] << 4));
    g_ld32_u(c, 0x884u);
    c->x[3] = (uint32_t)((uint32_t)c->x[13] + ((uint32_t)c->x[17] << 10));
    g_addsub_rs(c, 0x10c9fu);
    if (COND_NE(c)) { goto L_122549c; }
    c->x[2] = (uint64_t)(c->x[10] + c->x[2] * c->x[9]);
    c->x[1] = (uint64_t)(c->x[2] + (c->x[1] << 4));
    g_ld32_u(c, 0xc21u);
    g_addsub_rs(c, 0x1483fu);
    g_csel(c, 0x20bdefu);
L_122549c:;
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_addsub_is(c, 0x1281fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1225400; }
L_12254a8:;
    g_addsub_is(c, 0x129ffu);
    if (COND_EQ(c)) { goto L_12254d0; }
    g_addi64(c, 0x118cu);
    g_addsub_is(c, 0x4d9fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_1225294; }
    g_addi64(c, 0x1108u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1225290; }
L_12254c8:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1225504;
L_12254d0:;
    g_ld64_u(c, 0xb3u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5a515u);
    c->x[30] = 0x12254e0ull; f_11e6180(c);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0x9u);
    c->x[30] = 0x12254ecull; f_11e6f0c(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 21, 0x1225500u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1225504:;
    g_addi64(c, 0x2103ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_1225524(Cpu *c) {
    FN_ENTER(0x1225524ull);
L_1225524:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1225544ull; f_1192488(c);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x3e8u);
    g_ld64_u(c, 0x47129u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ldp64_d(c, 0x72295u);
    if (c->x[20] == 0) { goto L_1225570; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1225570ull; f_19936c8(c);
L_1225570:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_122557c; }
    c->x[30] = 0x122557cull; f_1993698(c);
L_122557c:;
    if (c->x[20] == 0) { goto L_1225588; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1225588ull; f_1993698(c);
L_1225588:;
    if (c->x[21] == 0) { goto L_12255dc; }
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1225598ull; f_1192488(c);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ldp64_d(c, 0x17c08u);
    g_ld64_u(c, 0x47529u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x1913u);
    if (c->x[0] == 0) { goto L_12255c0; }
    c->x[30] = 0x12255c0ull; f_1993698(c);
L_12255c0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + 0x7u);
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x5cd08u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] - (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_12255e0;
L_12255dc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_12255e0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12255f4(Cpu *c) {
    FN_ENTER(0x12255f4ull);
L_12255f4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    fp_imm_d(c, 0, 0ull);
    fp_imm_d(c, 3, 0x3ff0000000000000ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c64u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c65u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x114u);
    c->x[30] = 0x1225634ull; f_1000554(c);
    fp_imm_d(c, 0, 0x3fe0000000000000ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1225644ull; f_1000aa8(c);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122564cull; f_10014bc(c);
    g_ld64_r(c, 1, 0x25ecb18u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1225660ull; f_12431ac(c);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d18u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_EQ(c)) { goto L_12256d8; }
L_1225670:;
    g_ld64_u(c, 0x317u);
    g_st64_u(c, 0x297u);
    g_ld64_u(c, 0x716u);
    g_st64_u(c, 0x696u);
    if (c->x[22] == 0) { goto L_122568c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x122568cull; f_19936c8(c);
L_122568c:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x35108u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x122569cu);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12256b0ull; f_13eae40(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1225728; }
    if (c->x[22] == 0) { goto L_12256c0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12256c0ull; f_1993698(c);
L_12256c0:;
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x10318u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1225670; }
    g_ld64_u(c, 0x275u);
    goto L_12256dc;
L_12256d8:;
    g_mov64(c, 0x315u);
L_12256dc:;
    if (c->x[21] == 0) { goto L_1225718; }
    g_addsub_rs(c, 0x1d71fu);
    if (COND_EQ(c)) { goto L_1225710; }
L_12256e8:;
    g_addi64(c, 0x10708u);
    g_st64_u(c, 0x668u);
    g_ldst_s(c, 0x1f81f00u);
    if (c->x[0] == 0) { goto L_1225700; }
    c->x[30] = 0x12256fcull; f_1993698(c);
    g_ld64_u(c, 0x668u);
L_1225700:;
    g_addsub_rs(c, 0x1d51fu);
    g_mov64(c, 0x118u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12256e8; }
    g_ld64_u(c, 0x275u);
L_1225710:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1225718ull; f_19935d8(c);
L_1225718:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1225720ull; f_19935d8(c);
    g_stp64_d(c, 0x153ffu);
    goto L_1225778;
L_1225728:;
    if (c->x[19] == 0) { goto L_1225778; }
    g_ld64_u(c, 0x274u);
    if (c->x[20] == 0) { goto L_1225770; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1225768; }
L_1225740:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x669u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_1225758; }
    c->x[30] = 0x1225754ull; f_1993698(c);
    g_ld64_u(c, 0x669u);
L_1225758:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1225740; }
    g_ld64_u(c, 0x274u);
L_1225768:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1225770ull; f_19935d8(c);
L_1225770:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1225778ull; f_19935d8(c);
L_1225778:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1225790(Cpu *c) {
    FN_ENTER(0x1225790ull);
L_1225790:;
    c->x[0] = (uint32_t)(0xa100000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x2u);
    return;
}
void f_122579c(Cpu *c) {
    FN_ENTER(0x122579cull);
L_122579c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261ebc8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12257b8ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12257c0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12257c8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12257d0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12257d8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12257e0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12257f0(Cpu *c) {
    FN_ENTER(0x12257f0ull);
L_12257f0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261e000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xbc8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1225820ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1225830ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x122584cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122585cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1225878ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1225888ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12258a4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12258b4ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12258ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12258dcull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[0] = (uint64_t)(0x1225000ull);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0x79c000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 19, 0x25ea148u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1225904ull; f_100019c(c);
    g_ld64_r(c, 20, 0x25f0920u);
    c->x[21] = 0x1c9ee64ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x1225924ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1225934ull; f_19935f8(c);
    g_ld64_r(c, 0, 0x25ea8e8u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1225954(Cpu *c) {
    FN_ENTER(0x1225954ull);
L_1225954:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0xa0u);
    g_stp32_d(c, 0x94fe2u);
    g_st32_u(c, 0x2a63u);
    g_stp64_d(c, 0x74fe1u);
    g_st8_u(c, 0xb27fu);
    c->x[30] = 0x1225980ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0xad360000u);
    c->x[2] = (uint32_t)(0x62950000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0xb773u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xb66u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1225998ull; f_156af98(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12259a0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ebf18u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_12259cc; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_12259f4; }
L_12259cc:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12259d4ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12259dcull; f_19936e8(c);
    g_ld64_u(c, 0x680u);
    g_stp64_d(c, 0x152b4u);
    if (c->x[0] == 0) { goto L_12259ec; }
    c->x[30] = 0x12259ecull; f_19936f8(c);
L_12259ec:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12259f4ull; f_1993698(c);
L_12259f4:;
    g_ld64_u(c, 0x2660u);
    g_stp64_d(c, 0x114eb4u);
    if (c->x[0] == 0) { goto L_1225a04; }
    c->x[30] = 0x1225a04ull; f_1993698(c);
L_1225a04:;
    g_st64_u(c, 0x2a7fu);
    g_st8_u(c, 0x1627fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1225a1c(Cpu *c) {
    FN_ENTER(0x1225a1cull);
L_1225a1c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    g_stp64_d(c, 0x14fffu);
    g_stp64_d(c, 0x114fffu);
    g_stp64_d(c, 0xd4fffu);
    c->x[30] = 0x1225a40ull; f_120a484(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1225954(c));
}
void f_1225a5c(Cpu *c) {
    FN_ENTER(0x1225a5cull);
L_1225a5c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_stp64_d(c, 0x157ffu);
    g_stp64_d(c, 0x1157ffu);
    g_stp64_d(c, 0xd57ffu);
    c->x[30] = 0x1225a90ull; f_120a484(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1117u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1225aa4ull; f_13cedc4(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 23, 0x1225ab0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_1225954(c));
}
void f_1225ad4(Cpu *c) {
    FN_ENTER(0x1225ad4ull);
L_1225ad4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x20u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_stp64_d(c, 0x157ffu);
    g_stp64_d(c, 0x1157ffu);
    g_stp64_d(c, 0xd57ffu);
    c->x[30] = 0x1225b04ull; f_120a484(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1225954(c));
}
void f_1225b24(Cpu *c) {
    FN_ENTER(0x1225b24ull);
L_1225b24:;
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x103ffu);
    g_stp64_d(c, 0x1103ffu);
    g_stp64_d(c, 0xd03ffu);
    TAIL_CALL(f_1225954(c));
}
void f_1225b3c(Cpu *c) {
    FN_ENTER(0x1225b3cull);
L_1225b3c:;
    c->x[3] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x103ffu);
    g_stp64_d(c, 0x1103ffu);
    g_stp64_d(c, 0xd03ffu);
    TAIL_CALL(f_1225954(c));
}
void f_1225b50(Cpu *c) {
    FN_ENTER(0x1225b50ull);
L_1225b50:;
    g_stp64_d(c, 0x103ffu);
    g_stp64_d(c, 0x1103ffu);
    g_stp64_d(c, 0xd03ffu);
    TAIL_CALL(f_1225954(c));
}
void f_1225b60(Cpu *c) {
    FN_ENTER(0x1225b60ull);
L_1225b60:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1225b84; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x1225b84u);
L_1225b84:;
    g_ld64_u(c, 0x2660u);
    if (c->x[0] == 0) { goto L_1225b90; }
    c->x[30] = 0x1225b90ull; f_1993698(c);
L_1225b90:;
    g_ld64_u(c, 0x1e60u);
    if (c->x[0] == 0) { goto L_1225b9c; }
    c->x[30] = 0x1225b9cull; f_19936f8(c);
L_1225b9c:;
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_1225bb0; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_1225bb0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1225bbc(Cpu *c) {
    FN_ENTER(0x1225bbcull);
L_1225bbc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1225bdcull; f_19935a8(c);
    g_mov64(c, 0x15u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x157ffu);
    g_stp64_d(c, 0x1157ffu);
    g_stp64_d(c, 0xd57ffu);
    c->x[30] = 0x1225bfcull; f_1225954(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1225c04ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55abfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_1225c30; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1225c58; }
L_1225c30:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1225c38ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1225c40ull; f_19936e8(c);
    g_ld64_u(c, 0x6a0u);
    g_stp64_d(c, 0x156d5u);
    if (c->x[0] == 0) { goto L_1225c50; }
    c->x[30] = 0x1225c50ull; f_19936f8(c);
L_1225c50:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1225c58ull; f_1993698(c);
L_1225c58:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1225c64ull; f_1225c94(c);
    g_ld64_u(c, 0xea8u);
    if (c->x[8] == 0) { goto L_1225c7c; }
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x14ed5u);
    c->x[30] = 0x1225c78ull; f_19936c8(c);
    goto L_1225c80;
L_1225c7c:;
    g_stp64_d(c, 0x14fffu);
L_1225c80:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1993698(c));
}
void f_1225c94(Cpu *c) {
    FN_ENTER(0x1225c94ull);
L_1225c94:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[21] = 0x1c8d6f4ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x34u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x1225cc8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1225cd8ull; f_19935f8(c);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1225ce8ull; f_10a91c4(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1225cf0ull; f_120a4b8(c);
    g_st64_u(c, 0xe60u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1225cfcull; f_1993608(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1225d04ull; f_1993608(c);
    c->x[21] = 0x1c9efd8ull;
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x167fu);
    g_stp64_d(c, 0x97fffu);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x1225d20ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1225d30ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1225d3cull; f_10a8edc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x183e0u);
    g_st32_u(c, 0x1268u);
    c->x[30] = 0x1225d4cull; f_1993608(c);
    c->x[21] = 0x1c9eff0ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1225d64ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1225d74ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1225d80ull; f_10a8f58(c);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    g_addi64(c, 0x183e0u);
    g_st32_u(c, 0x2a68u);
    c->x[30] = 0x1225d90ull; f_1993608(c);
    g_ld32_u(c, 0x2a68u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_1225d9c; }
    g_st32_u(c, 0x2a7fu);
L_1225d9c:;
    c->x[21] = 0x1c9f00cull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1225db4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1225dc4ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1225dd4ull; f_10a8e7c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1225de0ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1225e5c; }
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1225df8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x1225df8u);
L_1225df8:;
    c->x[21] = 0x1c9f00cull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1225e10ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1225e20ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1225e2cull; f_10a9348(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x1225e38u);
    g_st64_u(c, 0x1260u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1225e44ull; f_1993608(c);
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_1225e5c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x1261u);
    rt_blr(c, 8, 0x1225e5cu);
L_1225e5c:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1225e70(Cpu *c) {
    FN_ENTER(0x1225e70ull);
L_1225e70:;
    g_ld64_u(c, 0xc00u);
    return;
}
void f_1225e78(Cpu *c) {
    FN_ENTER(0x1225e78ull);
L_1225e78:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1225e94ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1225e9cull; f_16cef48(c);
    c->x[21] = (uint32_t)(0x5u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1225eb0ull; f_1694450(c);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x1225eb8ull; f_19935a8(c);
    g_ld64_r(c, 9, 0x25f0928u);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x102u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x109u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1694450(c));
}
void f_1225ee8(Cpu *c) {
    FN_ENTER(0x1225ee8ull);
L_1225ee8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x117u);
    g_ld32_u(c, 0x1268u);
    g_addsub_rs(c, 0x1051fu);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_csel(c, 0x58514u);
    c->x[30] = 0x1225f18ull; f_19935a8(c);
    g_ld64_u(c, 0xe61u);
    g_ld32_u(c, 0x2a63u);
    g_mov64(c, 0x15u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_stp64_d(c, 0x157ffu);
    g_stp64_d(c, 0x1157ffu);
    g_stp64_d(c, 0xd57ffu);
    c->x[30] = 0x1225f38ull; f_1225954(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2f5u);
    c->x[30] = 0x1225f44ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55abfu);
    g_st64_u(c, 0x6f6u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_1225f74; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1225f9c; }
L_1225f74:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1225f7cull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1225f84ull; f_19936e8(c);
    g_ld64_u(c, 0x6a0u);
    g_stp64_d(c, 0x156d5u);
    if (c->x[0] == 0) { goto L_1225f94; }
    c->x[30] = 0x1225f94ull; f_19936f8(c);
L_1225f94:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1225f9cull; f_1993698(c);
L_1225f9c:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1225fb4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x1225fb0u);
    g_st64_u(c, 0x12a0u);
L_1225fb4:;
    g_ld32_u(c, 0x1268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[20]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x67d08u);
    g_st32_u(c, 0x1268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1225fdc(Cpu *c) {
    FN_ENTER(0x1225fdcull);
L_1225fdc:;
    g_addi64(c, 0xb07ffu);
    v_st_u(c, 0x10feau);
    v_stp_p(c, 0x4b7d09u);
    g_st64_u(c, 0x2ffbu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe7au);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0xd1bu);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x660u);
    v_bin_p(c, 0x38848u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38429u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb4u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x59u);
    g_mov64(c, 0x35u);
    if (c->x[0] == 0) { goto L_122604c; }
    c->x[30] = 0x122604cull; f_19936d8(c);
L_122604c:;
    g_st64_u(c, 0x1fe0u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1226068; }
    c->x[30] = 0x1226068ull; f_19936c8(c);
L_1226068:;
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    c->x[7] = (uint32_t)((uint32_t)c->x[24] & 0x1u);
    g_addi64(c, 0x303e1u);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x323u);
    g_mov64(c, 0x2e4u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x286u);
    rt_blr(c, 27, 0x1226098u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12260a8; }
    c->x[30] = 0x12260a8ull; f_1993698(c);
L_12260a8:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_12260b4; }
    c->x[30] = 0x12260b4ull; f_1993698(c);
L_12260b4:;
    if ((uint32_t)c->x[20] != 0) { goto L_1226158; }
    g_ld64_u(c, 0x2b6u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5a518u);
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xe60u);
    g_ld64_u(c, 0x7e108u);
    g_ld64_u(c, 0x117u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9119u);
    c->x[30] = 0x12260e0ull; f_120a380(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 25, 0x12260ecu);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1226108; }
    c->x[30] = 0x1226108ull; f_19936c8(c);
L_1226108:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_122611c; }
    c->x[30] = 0x122611cull; f_19936d8(c);
L_122611c:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x122612cull; f_11e6764(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 24, 0x1226140u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_122614c; }
    c->x[30] = 0x122614cull; f_1993698(c);
L_122614c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1226158; }
    c->x[30] = 0x1226158ull; f_1993698(c);
L_1226158:;
    v_ldp_p(c, 0x4b7d09u);
    v_ld_u(c, 0x10feau);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ld64_u(c, 0x2ffbu);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1226184(Cpu *c) {
    FN_ENTER(0x1226184ull);
L_1226184:;
    g_addi64(c, 0x407ffu);
    v_st_u(c, 0x4fe8u);
    g_st64_u(c, 0xff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0xc14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1115u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x400u);
    g_mov64(c, 0x33u);
    if (c->x[0] == 0) { goto L_12261c0; }
    c->x[30] = 0x12261c0ull; f_19936d8(c);
L_12261c0:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    rt_blr(c, 21, 0x12261d4u);
    g_ld64_u(c, 0x7e0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    if (c->x[0] == 0) { goto L_12261e4; }
    c->x[30] = 0x12261e4ull; f_1993698(c);
L_12261e4:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x4fe8u);
    g_ld64_u(c, 0xff5u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1226200(Cpu *c) {
    FN_ENTER(0x1226200ull);
L_1226200:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0xc14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1516u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x420u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1226240; }
    c->x[30] = 0x1226240ull; f_19936c8(c);
L_1226240:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1226258; }
    c->x[30] = 0x1226258ull; f_19936c8(c);
L_1226258:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    rt_blr(c, 22, 0x122626cu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_122627c; }
    c->x[30] = 0x122627cull; f_1993698(c);
L_122627c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1226288; }
    c->x[30] = 0x1226288ull; f_1993698(c);
L_1226288:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12262a0(Cpu *c) {
    FN_ENTER(0x12262a0ull);
L_12262a0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_u(c, 0xc16u);
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1918u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x400u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x34u);
    if (c->x[0] == 0) { goto L_12262e8; }
    c->x[30] = 0x12262e8ull; f_19936d8(c);
L_12262e8:;
    g_st64_u(c, 0xfe0u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6e0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1226304; }
    c->x[30] = 0x1226304ull; f_19936c8(c);
L_1226304:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x2a8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x282u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 24, 0x1226320u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_122632c; }
    c->x[30] = 0x122632cull; f_1993698(c);
L_122632c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1226338; }
    c->x[30] = 0x1226338ull; f_1993698(c);
L_1226338:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1226350(Cpu *c) {
    FN_ENTER(0x1226350ull);
L_1226350:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_u(c, 0xc15u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d17u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x400u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    if (c->x[0] == 0) { goto L_1226394; }
    c->x[30] = 0x1226394ull; f_19936d8(c);
L_1226394:;
    g_st64_u(c, 0xfe0u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12263b0; }
    c->x[30] = 0x12263b0ull; f_19936c8(c);
L_12263b0:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x288u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x262u);
    rt_blr(c, 23, 0x12263c8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12263d4; }
    c->x[30] = 0x12263d4ull; f_1993698(c);
L_12263d4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12263e0; }
    c->x[30] = 0x12263e0ull; f_1993698(c);
L_12263e0:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_12263f8(Cpu *c) {
    FN_ENTER(0x12263f8ull);
L_12263f8:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xe88u);
    g_st64_u(c, 0xfe8u);
    g_ld64_r(c, 8, 0x25ed688u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0xa8100u);
    c->x[30] = 0x1226430ull; f_121d094(c);
    g_ld64_r(c, 8, 0x25ead58u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x303f6u);
    g_addi64(c, 0x182c0u);
    g_addi64(c, 0x302a1u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x16a8u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x12a8u);
    g_st64_u(c, 0x1fe8u);
    c->x[30] = 0x1226464ull; f_1993638(c);
    g_addi64(c, 0x302c0u);
    g_addi64(c, 0x482a1u);
    c->x[30] = 0x1226470ull; f_1993638(c);
    g_ld8_u(c, 0x182a8u);
    c->x[21] = 0x1c8d6f4ull;
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    g_st8_u(c, 0x1e3e8u);
    c->x[30] = 0x1226490ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12264a0ull; f_19935f8(c);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x12264acull; f_172373c(c);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12264bcull; f_10a8c58(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12264c4ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12264ccull; f_1993608(c);
    c->x[21] = 0x1c9efd8ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12264e4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12264f4ull; f_19935f8(c);
    g_ld32_u(c, 0x1282u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1226504ull; f_10a89a8(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x122650cull; f_1993608(c);
    c->x[21] = 0x1c9eff0ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1226524ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1226534ull; f_19935f8(c);
    g_ld32_u(c, 0x2a82u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1226544ull; f_10a8a18(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x122654cull; f_1993608(c);
    g_ld64_u(c, 0x1288u);
    if (c->x[8] == 0) { goto L_12265a4; }
    c->x[21] = 0x1c9f00cull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122656cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122657cull; f_19935f8(c);
    g_ld64_u(c, 0x1280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x122658cu);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122659cull; f_10a8944(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12265a4ull; f_1993608(c);
L_12265a4:;
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x12265acull; f_17236c8(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_12265c4(Cpu *c) {
    FN_ENTER(0x12265c4ull);
L_12265c4:;
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2101u);
    TAIL_CALL(rt_br(c, 1));
}
void f_12265d4(Cpu *c) {
    FN_ENTER(0x12265d4ull);
L_12265d4:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x12265fcu);
    g_addsub_is(c, 0x481fu);
    if (COND_LT(c)) { goto L_12266d4; }
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_12266cc; }
    c->x[30] = 0x1226610ull; f_121b3b8(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_12266cc; }
    g_ld64_u(c, 0x1274u);
    if (c->x[20] == 0) { goto L_1226668; }
    g_ld64_r(c, 8, 0x25f0930u);
    g_ld64_u(c, 0x115u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x122663cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122664cull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1226658ull; f_10a9478(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1226664ull; f_1993608(c);
    if (((c->x[20] >> 0) & 1) != 0) { goto L_12266cc; }
L_1226668:;
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_12266cc; }
    c->x[30] = 0x1226674ull; f_121b3b8(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_12266cc; }
    g_ld64_u(c, 0x1274u);
    if (c->x[20] == 0) { goto L_12266ec; }
    g_ld64_r(c, 8, 0x25f0930u);
    g_ld64_u(c, 0x115u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x12266a0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12266b0ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12266bcull; f_10a9478(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12266c8ull; f_1993608(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_12266ec; }
L_12266cc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_12266d8;
L_12266d4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_12266d8:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_12266ec:;
    g_ld32_u(c, 0x2a68u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x257fe0u);
    __asm__ volatile("" ::: "memory"); goto L_12266d8;
}
void f_12266fc(Cpu *c) {
    FN_ENTER(0x12266fcull);
L_12266fc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_1226788; }
    c->x[30] = 0x122671cull; f_121b3b8(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_122677c; }
    g_ld64_u(c, 0x1273u);
    if (c->x[19] == 0) { goto L_1226784; }
    g_ld64_r(c, 8, 0x25f0930u);
    g_ld64_u(c, 0x114u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x1226748ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1226758ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1226764ull; f_10a9478(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1226770ull; f_1993608(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[19]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    goto L_1226788;
L_122677c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1226788;
L_1226784:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1226788:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1226798(Cpu *c) {
    FN_ENTER(0x1226798ull);
L_1226798:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_1226828; }
    c->x[30] = 0x12267bcull; f_121b3b8(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_1226814; }
    g_ld64_u(c, 0x1274u);
    if (c->x[20] == 0) { goto L_122681c; }
    g_ld64_r(c, 8, 0x25f0930u);
    g_ld64_u(c, 0x115u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x12267e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12267f8ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1226804ull; f_10a9478(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1226810ull; f_1993608(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_122681c; }
L_1226814:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1226828;
L_122681c:;
    g_ld32_u(c, 0x2a68u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x26ffe0u);
L_1226828:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_122683c(Cpu *c) {
    FN_ENTER(0x122683cull);
L_122683c:;
    g_ld64_u(c, 0x1008u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_122684c(Cpu *c) {
    FN_ENTER(0x122684cull);
L_122684c:;
    g_ld64_u(c, 0x1000u);
    return;
}
void f_1226854(Cpu *c) {
    FN_ENTER(0x1226854ull);
L_1226854:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1226860; }
    TAIL_CALL(f_121b3b0(c));
L_1226860:;
    return;
}
void f_1226864(Cpu *c) {
    FN_ENTER(0x1226864ull);
L_1226864:;
    g_ld32_u(c, 0x2800u);
    return;
}
void f_122686c(Cpu *c) {
    FN_ENTER(0x122686cull);
L_122686c:;
    g_ld32_u(c, 0x2800u);
    return;
}
void f_1226874(Cpu *c) {
    FN_ENTER(0x1226874ull);
L_1226874:;
    g_addsub_is(c, 0x83fu);
    g_csel(c, 0x587e8u);
    g_st32_u(c, 0x2808u);
    return;
}
void f_1226884(Cpu *c) {
    FN_ENTER(0x1226884ull);
L_1226884:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1226890; }
    TAIL_CALL(f_121b3b8(c));
L_1226890:;
    return;
}
void f_1226894(Cpu *c) {
    FN_ENTER(0x1226894ull);
L_1226894:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x1bf9u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe60u);
    g_mov64(c, 0x55u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[0] == 0) { goto L_12269fc; }
    c->x[30] = 0x12268c8ull; f_121b3b8(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_12269f8; }
    g_ld64_u(c, 0x1276u);
    if (c->x[22] == 0) { goto L_1226920; }
    g_ld64_r(c, 8, 0x25f0930u);
    g_ld64_u(c, 0x117u);
    g_stp64_d(c, 0x77fffu);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x12268f4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1226904ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1226910ull; f_10a9478(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x122691cull; f_1993608(c);
    if (((c->x[22] >> 0) & 1) != 0) { goto L_12269f8; }
L_1226920:;
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_12269d4; }
    g_ld64_r(c, 8, 0x25ecf60u);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_1226948; }
    c->x[30] = 0x1226948ull; f_19936d8(c);
L_1226948:;
    g_st64_u(c, 0x13e0u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1226958ull; f_117c764(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_1226968; }
    c->x[30] = 0x1226968ull; f_1993698(c);
L_1226968:;
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_12269c4; }
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[20]);
L_1226978:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_122698c; }
    c->x[30] = 0x122698cull; f_19936d8(c);
L_122698c:;
    g_st64_u(c, 0xbe0u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x12269a0ull; f_115d00c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_12269b0; }
    c->x[30] = 0x12269b0ull; f_1993698(c);
L_12269b0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    c->x[24] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[24]);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    if ((uint32_t)c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_1226978; }
    goto L_12269c8;
L_12269c4:;
    c->x[24] = (uint32_t)(0u | 0u);
L_12269c8:;
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[24]);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_12269f8; }
L_12269d4:;
    g_ld32_u(c, 0x2a68u);
    g_ld64_u(c, 0xe60u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_st32_u(c, 0x2a74u);
    if (c->x[0] == 0) { goto L_12269ec; }
    c->x[30] = 0x12269ecull; f_121b3b8(c);
L_12269ec:;
    g_addsub_rs(c, 0x1029fu);
    g_csel(c, 0x26ffe0u);
    goto L_12269fc;
L_12269f8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_12269fc:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x1bf9u);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1226a18(Cpu *c) {
    FN_ENTER(0x1226a18ull);
L_1226a18:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2a0u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[0] == 0) { goto L_1226a84; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x33421u);
    g_ld64_u(c, 0xd442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1226a5cull; f_1993708(c);
    g_mov64(c, 0x17u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    if (c->x[23] == 0) { goto L_1226a88; }
    g_ld64_u(c, 0x6b4u);
    if (c->x[20] == 0) { goto L_1226a78; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1226a78ull; f_19936c8(c);
L_1226a78:;
    g_ld8_u(c, 0x160ee8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1226b70; }
    goto L_1226a88;
L_1226a84:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1226a88:;
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_1226b70; }
    c->x[30] = 0x1226a94ull; f_121b3b8(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_1226b70; }
    g_ld64_u(c, 0x1277u);
    if (c->x[23] == 0) { goto L_1226aec; }
    g_ld64_r(c, 8, 0x25f0930u);
    g_ld64_u(c, 0x118u);
    g_stp64_d(c, 0x77fffu);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x1226ac0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1226ad0ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1226adcull; f_10a9478(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1226ae8ull; f_1993608(c);
    if (((c->x[23] >> 0) & 1) != 0) { goto L_1226b70; }
L_1226aec:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x1226af4ull; f_16e9460(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1226b70; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x35908u);
    rt_blr(c, 8, 0x1226b08u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1226b18ull; f_1226894(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1226b70; }
    g_ld64_u(c, 0x2b5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3d116u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_1226b3c; }
    c->x[30] = 0x1226b3cull; f_19936d8(c);
L_1226b3c:;
    g_st64_u(c, 0xbe0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x1226b4cu);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_1226b58; }
    c->x[30] = 0x1226b58ull; f_1993698(c);
L_1226b58:;
    g_ld32_u(c, 0x1268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x5a3e8u);
    g_st32_u(c, 0x1268u);
    g_st32_u(c, 0x2a7fu);
L_1226b70:;
    if (c->x[20] == 0) { goto L_1226b7c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1226b7cull; f_1993698(c);
L_1226b7c:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1226b94(Cpu *c) {
    FN_ENTER(0x1226b94ull);
L_1226b94:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_u(c, 0xc13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2916u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x400u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    if (c->x[0] == 0) { goto L_1226bd0; }
    c->x[30] = 0x1226bd0ull; f_19936d8(c);
L_1226bd0:;
    g_st64_u(c, 0x17e0u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1226bec; }
    c->x[30] = 0x1226becull; f_19936c8(c);
L_1226bec:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1226c04; }
    c->x[30] = 0x1226c04ull; f_19936c8(c);
L_1226c04:;
    g_addi64(c, 0x203e1u);
    g_addi64(c, 0x103e2u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x1226c18u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1226c24; }
    c->x[30] = 0x1226c24ull; f_1993698(c);
L_1226c24:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1226c30; }
    c->x[30] = 0x1226c30ull; f_1993698(c);
L_1226c30:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1226c3c; }
    c->x[30] = 0x1226c3cull; f_1993698(c);
L_1226c3c:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1226c50(Cpu *c) {
    FN_ENTER(0x1226c50ull);
L_1226c50:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_u(c, 0xc16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2d18u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x400u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    if (c->x[0] == 0) { goto L_1226c98; }
    c->x[30] = 0x1226c98ull; f_19936d8(c);
L_1226c98:;
    g_st64_u(c, 0xfe0u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6e0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1226cb4; }
    c->x[30] = 0x1226cb4ull; f_19936c8(c);
L_1226cb4:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e5u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    g_mov64(c, 0x264u);
    rt_blr(c, 24, 0x1226cd0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1226cdc; }
    c->x[30] = 0x1226cdcull; f_1993698(c);
L_1226cdc:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1226ce8; }
    c->x[30] = 0x1226ce8ull; f_1993698(c);
L_1226ce8:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1226d00(Cpu *c) {
    FN_ENTER(0x1226d00ull);
L_1226d00:;
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3502u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1226d10(Cpu *c) {
    FN_ENTER(0x1226d10ull);
L_1226d10:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_u(c, 0xc14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3917u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x400u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    if (c->x[0] == 0) { goto L_1226d54; }
    c->x[30] = 0x1226d54ull; f_19936d8(c);
L_1226d54:;
    g_st64_u(c, 0x17e0u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1226d70; }
    c->x[30] = 0x1226d70ull; f_19936c8(c);
L_1226d70:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1226d88; }
    c->x[30] = 0x1226d88ull; f_19936c8(c);
L_1226d88:;
    g_addi64(c, 0x203e1u);
    g_addi64(c, 0x103e2u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x280u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 23, 0x1226da0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1226db0; }
    c->x[30] = 0x1226db0ull; f_1993698(c);
L_1226db0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1226dbc; }
    c->x[30] = 0x1226dbcull; f_1993698(c);
L_1226dbc:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1226dc8; }
    c->x[30] = 0x1226dc8ull; f_1993698(c);
L_1226dc8:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1226de4(Cpu *c) {
    FN_ENTER(0x1226de4ull);
L_1226de4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x116u);
    c->x[30] = 0x1226e04ull; f_19935a8(c);
    g_ld64_u(c, 0xe81u);
    g_ld32_u(c, 0x1282u);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x2a83u);
    g_stp64_d(c, 0x14fffu);
    g_stp64_d(c, 0x114fffu);
    g_stp64_d(c, 0xd4fffu);
    c->x[30] = 0x1226e24ull; f_1225954(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2d3u);
    c->x[30] = 0x1226e30ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5567fu);
    g_st64_u(c, 0x6d5u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_1226e60; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1226e88; }
L_1226e60:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1226e68ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1226e70ull; f_19936e8(c);
    g_ld64_u(c, 0x660u);
    g_stp64_d(c, 0x14eb3u);
    if (c->x[0] == 0) { goto L_1226e80; }
    c->x[30] = 0x1226e80ull; f_19936f8(c);
L_1226e80:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1226e88ull; f_1993698(c);
L_1226e88:;
    g_ld64_u(c, 0x1280u);
    if (c->x[0] == 0) { goto L_1226ea0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x1226e9cu);
    g_st64_u(c, 0x1260u);
L_1226ea0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1226eb0(Cpu *c) {
    FN_ENTER(0x1226eb0ull);
L_1226eb0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1226ec8ull; f_19935a8(c);
    g_ld64_u(c, 0xe81u);
    g_ld32_u(c, 0x1282u);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x2a83u);
    g_stp64_d(c, 0x14fffu);
    g_stp64_d(c, 0x114fffu);
    g_stp64_d(c, 0xd4fffu);
    c->x[30] = 0x1226ee8ull; f_1225954(c);
    g_ld64_u(c, 0x1280u);
    if (c->x[0] == 0) { goto L_1226f10; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x1226efcu);
    g_st64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_ld64_u(c, 0x1281u);
    rt_blr(c, 8, 0x1226f10u);
L_1226f10:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1226f20(Cpu *c) {
    FN_ENTER(0x1226f20ull);
L_1226f20:;
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x28u);
    c->x[10] = (uint64_t)(c->x[9] | c->x[8]);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x20ffe0u);
    g_addsub_is(c, 0xd3fu);
    if (COND_NE(c)) (void)subs64(c, c->x[8], 0x0ull); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_1226f84; }
    g_ld64_u(c, 0x1120u);
    if (c->x[0] == 0) { goto L_1226f70; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1d29u);
    g_ld64_u(c, 0x1101u);
    rt_blr(c, 9, 0x1226f60u);
    g_ldp64_d(c, 0x4ffddu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1226f80; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1226f70:;
    g_ld64_u(c, 0x1108u);
    if (c->x[8] == 0) { goto L_1226f80; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1226f80:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1226f84:;
    return;
}
void f_1226f88(Cpu *c) {
    FN_ENTER(0x1226f88ull);
L_1226f88:;
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x28u);
    c->x[10] = (uint64_t)(c->x[9] | c->x[8]);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x20ffe0u);
    g_addsub_is(c, 0xd3fu);
    if (COND_NE(c)) (void)subs64(c, c->x[8], 0x0ull); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_1227034; }
    g_ld32_u(c, 0x112au);
    g_ld32_u(c, 0x110bu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1226fd0; }
    g_ld64_u(c, 0xd2au);
    g_ld64_u(c, 0xd0bu);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_EQ(c)) { goto L_1226fd8; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1226fd0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1226fd8:;
    g_ld32_u(c, 0x292au);
    g_ld32_u(c, 0x290bu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1227018; }
    g_ld64_u(c, 0x1120u);
    if (c->x[0] == 0) { goto L_1227020; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x1101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x1227008u);
    g_ldp64_d(c, 0x4ffddu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1227030; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1227018:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1227020:;
    g_ld64_u(c, 0x1108u);
    if (c->x[8] == 0) { goto L_1227030; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1227030:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1227034:;
    return;
}
void f_1227038(Cpu *c) {
    FN_ENTER(0x1227038ull);
L_1227038:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_122706c; }
    c->x[0] = (uint32_t)(0u | 0u);
    if (c->x[8] == 0) { goto L_1227084; }
    if (c->x[9] == 0) { goto L_1227084; }
    g_ld64_u(c, 0xd0au);
    g_ld64_u(c, 0xd2bu);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_EQ(c)) { goto L_1227074; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_122706c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_1227074:;
    g_ld32_u(c, 0x2908u);
    g_ld32_u(c, 0x2929u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x20ffe0u);
L_1227084:;
    return;
}
void f_1227088(Cpu *c) {
    FN_ENTER(0x1227088ull);
L_1227088:;
    g_ld64_u(c, 0x28u);
    if (c->x[8] == 0) { goto L_12270a8; }
    g_ld64_u(c, 0xc09u);
    g_ld64_u(c, 0xd0au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_12270b0; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_12270a8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_12270b0:;
    g_ld32_u(c, 0x2809u);
    g_ld32_u(c, 0x2908u);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_12270c4(Cpu *c) {
    FN_ENTER(0x12270c4ull);
L_12270c4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_12270e8; }
    c->x[0] = (uint32_t)(0u | 0u);
    if (c->x[8] == 0) { goto L_12270f0; }
    if (c->x[9] == 0) { goto L_12270f0; }
    g_mov64(c, 0x100u);
    TAIL_CALL(f_12270f4(c));
L_12270e8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_12270f0:;
    return;
}
void f_12270f4(Cpu *c) {
    FN_ENTER(0x12270f4ull);
L_12270f4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe60u);
    g_mov64(c, 0x34u);
    if (c->x[0] == 0) { goto L_1227174; }
    c->x[30] = 0x122711cull; f_121b3b8(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_1227174; }
    g_ld64_u(c, 0x1275u);
    if (c->x[21] == 0) { goto L_122719c; }
    g_ld64_r(c, 8, 0x25f0930u);
    g_ld64_u(c, 0x116u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x1227148ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1227158ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1227164ull; f_10a9478(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1227170ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_122719c; }
L_1227174:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_12271b8; }
    g_ld64_u(c, 0xe69u);
    g_ld64_u(c, 0xd0au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_12271b8; }
    g_ld32_u(c, 0x2a69u);
    g_ld32_u(c, 0x2908u);
    g_addsub_rs(c, 0x1213fu);
    goto L_12271b0;
L_122719c:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_12271b8; }
    g_ld64_u(c, 0xe69u);
    g_ld64_u(c, 0xd08u);
    g_addsub_rs(c, 0x1a13fu);
L_12271b0:;
    g_csel(c, 0x20ffe0u);
    goto L_12271bc;
L_12271b8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_12271bc:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12271d0(Cpu *c) {
    FN_ENTER(0x12271d0ull);
L_12271d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0xc09u);
    g_ld64_u(c, 0xd0au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_12271f8; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_12271f8:;
    g_ld32_u(c, 0x2809u);
    g_ld32_u(c, 0x290au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1227224; }
    g_ld64_u(c, 0x1000u);
    if (c->x[0] != 0) { goto L_1227230; }
    g_ld64_u(c, 0x1109u);
    if (c->x[9] == 0) { goto L_1227230; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_1227224:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_1227230:;
    if (c->x[2] == 0) { goto L_1227250; }
    if (c->x[0] == 0) { goto L_1227268; }
    g_ld64_u(c, 0x1101u);
    c->x[30] = 0x1227240ull; f_10a993c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1227268; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_1227250:;
    if (c->x[0] == 0) { goto L_1227268; }
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1d29u);
    g_ld64_u(c, 0x1101u);
    rt_blr(c, 9, 0x1227264u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1227274; }
L_1227268:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_1227274:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1227280(Cpu *c) {
    FN_ENTER(0x1227280ull);
L_1227280:;
    g_ld64_u(c, 0xc08u);
    if (c->x[8] == 0) { goto L_122729c; }
    g_ld64_u(c, 0xc29u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_12272a4; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_122729c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_12272a4:;
    g_ld32_u(c, 0x2808u);
    g_ld32_u(c, 0x2829u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_12272b8(Cpu *c) {
    FN_ENTER(0x12272b8ull);
L_12272b8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xc13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5114u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_12272e8; }
    c->x[30] = 0x12272e8ull; f_19936d8(c);
L_12272e8:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12272f8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1227308; }
    c->x[30] = 0x1227308ull; f_1993698(c);
L_1227308:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_122731c(Cpu *c) {
    FN_ENTER(0x122731cull);
L_122731c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xc13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4914u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_122734c; }
    c->x[30] = 0x122734cull; f_19936d8(c);
L_122734c:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x122735cu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_122736c; }
    c->x[30] = 0x122736cull; f_1993698(c);
L_122736c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1227380(Cpu *c) {
    FN_ENTER(0x1227380ull);
L_1227380:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_122738c; }
    TAIL_CALL(f_1226de4(c));
L_122738c:;
    g_stp64_d(c, 0x123ffu);
    return;
}
void f_1227394(Cpu *c) {
    FN_ENTER(0x1227394ull);
L_1227394:;
    g_addi64(c, 0x1a07ffu);
    g_stp64_d(c, 0x517f7cu);
    g_stp64_d(c, 0x557f3au);
    g_stp64_d(c, 0x597ef8u);
    g_stp64_d(c, 0x5d7eb6u);
    g_stp64_d(c, 0x617e74u);
    g_stp64_d(c, 0x657fddu);
    g_addi64(c, 0x1903fdu);
    g_mov64(c, 0x115u);
    g_ld64_r(c, 8, 0x25ea8c0u);
    g_addi64(c, 0x203f8u);
    g_addi64(c, 0x70313u);
    g_addi64(c, 0x8314u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x18109u);
    g_addi64(c, 0x40108u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x13e9u);
    g_st64_u(c, 0x4be8u);
    c->x[30] = 0x12273ecull; f_19937c8(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x8fffu);
    c->x[26] = (uint64_t)(0x25ea000ull);
    g_st32_u(c, 0x123e8u);
    g_ld64_u(c, 0x4675au);
    g_addi64(c, 0x18348u);
    g_st64_u(c, 0x13e8u);
    g_addi64(c, 0x40348u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x4be8u);
    c->x[30] = 0x1227418ull; f_19937d8(c);
    g_ld64_r(c, 27, 0x25ea8d0u);
    g_ldst_s(c, 0x1980fbfu);
    g_stp64_d(c, 0x1f7fffu);
    g_addi64(c, 0x10368u);
    g_stp64_d(c, 0x1b7fffu);
    g_st64_u(c, 0x17e8u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x48316u);
    g_stp64_d(c, 0xe977ffu);
    g_st32_u(c, 0x8be8u);
    c->x[30] = 0x1227450ull; f_10184ac(c);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x1227458ull; f_1993608(c);
    g_ld64_u(c, 0x13e8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[24] + c->x[8]);
    g_ld32_u(c, 0x909u);
    c->x[10] = (uint32_t)(0xffffffb5u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x2u);
    g_ld64_u(c, 0xefcu);
    g_st32_u(c, 0x909u);
    g_ld32_u(c, 0x12e1u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1227488ull; f_19937e8(c);
    c->x[25] = 0x1c8d6dcull;
    g_mov64(c, 0x18u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x122749cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x12274acull; f_10e3bcc(c);
    g_mov64(c, 0x18u);
    if (c->x[28] == 0) { goto L_1227530; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xef9u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x6e0u);
    if (c->x[0] == 0) { goto L_12274cc; }
    c->x[30] = 0x12274ccull; f_19936d8(c);
L_12274cc:;
    g_st64_u(c, 0xfe0u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x12274dcull; f_121b610(c);
    g_mov64(c, 0x19u);
    c->x[30] = 0x12274e4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x12274f4ull; f_10e3bcc(c);
    c->x[25] = 0x1c8dbbcull;
    g_mov64(c, 0x18u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1227508ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x1227518ull; f_10e3bcc(c);
    g_ld32_u(c, 0x2ae1u);
    c->x[30] = 0x1227520ull; f_19937e8(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_122757c; }
    c->x[30] = 0x122752cull; f_1993698(c);
    goto L_122757c;
L_1227530:;
    c->x[25] = 0x1c9f01cull;
    g_mov64(c, 0x320u);
    c->x[30] = 0x1227540ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x1227550ull; f_10e3bcc(c);
    c->x[25] = 0x1c8dbbcull;
    g_mov64(c, 0x18u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1227564ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x1227574ull; f_10e3bcc(c);
    g_ld32_u(c, 0x2ae1u);
    c->x[30] = 0x122757cull; f_19937e8(c);
L_122757c:;
    g_ld32_u(c, 0x8be8u);
    if (((c->x[8] >> 4) & 1) != 0) { goto L_1227594; }
    if (((c->x[8] >> 3) & 1) != 0) { goto L_12275b4; }
    g_stp64_d(c, 0x357ffu);
    g_st64_u(c, 0x2bfu);
    goto L_12275cc;
L_1227594:;
    g_ld64_u(c, 0x43e2u);
    g_ld64_u(c, 0x2fe8u);
    g_addsub_rs(c, 0x1a05fu);
    if (COND_CS(c)) { goto L_12275ac; }
    g_mov64(c, 0x102u);
    g_st64_u(c, 0x43e8u);
L_12275ac:;
    g_ld64_u(c, 0x2be1u);
    goto L_12275bc;
L_12275b4:;
    g_ld64_u(c, 0x1fe1u);
    g_ld64_u(c, 0x27e2u);
L_12275bc:;
    g_st64_u(c, 0xabfu);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x157ffu);
    c->x[30] = 0x12275ccull; f_10189ec(c);
L_12275cc:;
    g_addi64(c, 0x18348u);
    g_addi64(c, 0x40349u);
    g_st64_u(c, 0x13e8u);
    g_addi64(c, 0x10368u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x4be9u);
    g_st64_u(c, 0x17e8u);
    c->x[30] = 0x12275ecull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12275f4ull; f_19937f8(c);
    g_ld64_r(c, 8, 0x25ea8d8u);
    g_addi64(c, 0x8101u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1227608ull; f_1993808(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1227610ull; f_1993818(c);
    g_ldp64_d(c, 0x657fddu);
    g_ldp64_d(c, 0x617e74u);
    g_ldp64_d(c, 0x5d7eb6u);
    g_ldp64_d(c, 0x597ef8u);
    g_ldp64_d(c, 0x557f3au);
    g_ldp64_d(c, 0x517f7cu);
    g_addi64(c, 0x1a03ffu);
    return;
}
void f_1227630(Cpu *c) {
    FN_ENTER(0x1227630ull);
L_1227630:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld32_u(c, 0x1408u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x34u);
    g_addsub_is(c, 0x2908u);
    if (COND_LT(c)) { goto L_1227668; }
    g_st32_u(c, 0x1408u);
L_1227668:;
    g_ld64_u(c, 0xc16u);
    if (c->x[22] == 0) { goto L_12276dc; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5d18u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_122768c; }
    c->x[30] = 0x122768cull; f_19936d8(c);
L_122768c:;
    g_st64_u(c, 0xfe0u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6e0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12276a8; }
    c->x[30] = 0x12276a8ull; f_19936c8(c);
L_12276a8:;
    c->x[5] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x282u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 24, 0x12276c4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12276d0; }
    c->x[30] = 0x12276d0ull; f_1993698(c);
L_12276d0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12276dc; }
    c->x[30] = 0x12276dcull; f_1993698(c);
L_12276dc:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_12276f4(Cpu *c) {
    FN_ENTER(0x12276f4ull);
L_12276f4:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x5bu);
    g_ld64_u(c, 0x373u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x3au);
    g_ld64_u(c, 0x5e114u);
    g_ld64_u(c, 0x328u);
    g_ldst_s(c, 0x1a00fa8u);
    g_ld64_u(c, 0x720u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    if (c->x[0] == 0) { goto L_1227744; }
    c->x[30] = 0x1227744ull; f_19936d8(c);
L_1227744:;
    g_ldst_s(c, 0x1a80fa0u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1227754u);
    g_ldst_s(c, 0x1a81fa0u);
    if (c->x[0] == 0) { goto L_1227760; }
    c->x[30] = 0x1227760ull; f_1993698(c);
L_1227760:;
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x23513u);
    g_st32_u(c, 0x2ff5u);
    if (c->x[19] == 0) { goto L_1227920; }
    g_ld64_r(c, 23, 0x25ec958u);
    g_ld64_r(c, 2, 0x25f0938u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1227790ull; f_1993708(c);
    g_ld64_r(c, 2, 0x25f0940u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12277acull; f_1993708(c);
    g_mov64(c, 0x13u);
    c->x[28] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint64_t)(0ull | 0ull);
    if (c->x[22] == 0) { goto L_12277cc; }
    g_ldp64_d(c, 0x3d5b98u);
    if (c->x[28] == 0) { goto L_12277cc; }
    g_mov64(c, 0x380u);
    c->x[30] = 0x12277ccull; f_19936c8(c);
L_12277cc:;
    if (c->x[19] == 0) { goto L_12277f0; }
    g_ldp64_d(c, 0x3b4e78u);
    if (c->x[19] == 0) { goto L_12277e0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x12277e0ull; f_19936c8(c);
L_12277e0:;
    if (c->x[28] == 0) { goto L_12277ec; }
    g_mov64(c, 0x380u);
    c->x[30] = 0x12277ecull; f_1993698(c);
L_12277ec:;
    g_mov64(c, 0x27cu);
L_12277f0:;
    if (c->x[24] == 0) { goto L_1227924; }
    g_st64_u(c, 0x13f9u);
    g_ld64_r(c, 8, 0x25eea80u);
    g_ld64_u(c, 0x113u);
    g_stp64_d(c, 0x197f98u);
    if (c->x[28] == 0) { goto L_1227814; }
    g_mov64(c, 0x380u);
    c->x[30] = 0x1227814ull; f_19936c8(c);
L_1227814:;
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x2d02u);
    g_addi64(c, 0x603e1u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x122782cull; f_1338e74(c);
    g_ld64_u(c, 0x37e0u);
    g_mov64(c, 0x39u);
    if (c->x[0] == 0) { goto L_122783c; }
    c->x[30] = 0x122783cull; f_1993698(c);
L_122783c:;
    g_stp64_d(c, 0x37f7cu);
    g_st64_u(c, 0xffau);
    if ((uint32_t)c->x[25] == 0) { goto L_122792c; }
    c->x[27] = (uint64_t)(0x25ea000ull);
    c->x[23] = (uint64_t)(0x25f0000ull);
    c->x[19] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x3b77bu);
    g_ld64_u(c, 0x1ef7u);
    g_ld64_u(c, 0x12673u);
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | 0u);
L_1227870:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x503e8u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    rt_blr(c, 9, 0x1227888u);
    g_ld64_u(c, 0x2be8u);
    if (c->x[8] == 0) { goto L_1227904; }
    g_ld64_u(c, 0xd16u);
    if (c->x[22] == 0) { goto L_12278f4; }
    g_ld64_r(c, 2, 0x25f0948u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x361u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12278b0ull; f_1993708(c);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x2e2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] | (uint32_t)c->x[8]);
    c->x[30] = 0x12278d0ull; f_1993708(c);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] | (uint32_t)c->x[8]);
    c->x[30] = 0x12278f0ull; f_1993708(c);
    goto L_12278f8;
L_12278f4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_12278f8:;
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe8u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[8]);
L_1227904:;
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_1227910; }
    c->x[30] = 0x1227910ull; f_1993698(c);
L_1227910:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_rs(c, 0x16b3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1227870; }
    goto L_1227938;
L_1227920:;
    c->x[28] = (uint64_t)(0ull | 0ull);
L_1227924:;
    g_addi64(c, 0x18337u);
    goto L_1227cd4;
L_122792c:;
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[28] = (uint32_t)(0u | 0u);
L_1227938:;
    g_ld64_u(c, 0x13f9u);
    g_mov64(c, 0x337u);
    g_ldst_s(c, 0x18def3u);
    if (c->x[19] == 0) { goto L_12279cc; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x4a442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1227964ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1227970; }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_12279c4; }
L_1227970:;
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x1c42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x122798cull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1227998; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_12279c4; }
L_1227998:;
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x12442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12279b4ull; f_1993708(c);
    c->x[24] = (uint32_t)(0u | 0x1u);
    if (c->x[0] == 0) { goto L_12279d0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_12279d0; }
L_12279c4:;
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_12279d0;
L_12279cc:;
    c->x[24] = (uint32_t)(0u | 0x1u);
L_12279d0:;
    g_ld64_r(c, 8, 0x25ea270u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x12279e0ull; f_120a484(c);
    g_addsub_rs(c, 0x1827fu);
    if (COND_EQ(c)) { goto L_1227acc; }
    g_ld64_u(c, 0x2f3u);
    if (c->x[19] == 0) { goto L_1227a58; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x4a442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1227a0cull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1227a2c; }
    g_ld64_r(c, 8, 0x25ea280u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a27fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] | (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1227b2c; }
L_1227a2c:;
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x4a442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1227a48ull; f_1993708(c);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] | (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1227b0c; }
L_1227a58:;
    g_ld64_r(c, 8, 0x25ea290u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1227a68ull; f_120a484(c);
    g_addsub_rs(c, 0x1827fu);
    if (COND_EQ(c)) { goto L_1227aec; }
    g_ld64_u(c, 0x2f3u);
    if (c->x[19] == 0) { goto L_1227b68; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x1c42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1227a94ull; f_1993708(c);
    g_ldp64_d(c, 0x57f5bu);
    g_ld64_u(c, 0x7fcu);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x20ffe8u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] | (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1227b74; }
    g_ld64_u(c, 0x373u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5a514u);
    c->x[30] = 0x1227ac0ull; f_11e5a80(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x1227ac8ull; f_11e6ad8(c);
    goto L_1227cbc;
L_1227acc:;
    g_ld64_u(c, 0xbfbu);
    g_ld64_u(c, 0x373u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5a514u);
    c->x[30] = 0x1227ae0ull; f_11e5a10(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x1227ae8ull; f_11e6a68(c);
    goto L_1227b48;
L_1227aec:;
    g_ld64_u(c, 0xbfbu);
    g_ld64_u(c, 0x373u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5a514u);
    c->x[30] = 0x1227b00ull; f_11e5a48(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x1227b08ull; f_11e6aa0(c);
    goto L_1227b48;
L_1227b0c:;
    g_ld64_u(c, 0xbfbu);
    g_ld64_u(c, 0x373u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5a514u);
    c->x[30] = 0x1227b20ull; f_11e5a2c(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x1227b28ull; f_11e6a84(c);
    goto L_1227b48;
L_1227b2c:;
    g_ld64_u(c, 0xbfbu);
    g_ld64_u(c, 0x373u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5a514u);
    c->x[30] = 0x1227b40ull; f_11e5ad4(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x1227b48ull; f_11e6b2c(c);
L_1227b48:;
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 20, 0x1227b5cu);
    g_ld64_u(c, 0xffau);
    g_ld64_u(c, 0x7fcu);
    goto L_1227cd0;
L_1227b68:;
    g_ldp64_d(c, 0x57f5bu);
    g_ld64_u(c, 0x7fcu);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1227b74:;
    g_ld64_r(c, 8, 0x25ea2c0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1227c34; }
    g_ld64_r(c, 8, 0x25ea2d0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1227c50; }
    if (c->x[0] == 0) { goto L_1227bc8; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x12442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1227bb8ull; f_1993708(c);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1227c6c; }
L_1227bc8:;
    g_ld64_r(c, 8, 0x25ea410u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1227bd8ull; f_120a484(c);
    g_addsub_rs(c, 0x1827fu);
    if (COND_EQ(c)) { goto L_1227c88; }
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x2f3u);
    g_ld64_u(c, 0x21908u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1227bf4ull; f_120a484(c);
    g_addsub_rs(c, 0x1827fu);
    if (COND_EQ(c)) { goto L_1227ca4; }
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x1227c04ull; f_13cec24(c);
    g_ld64_r(c, 8, 0x25eade0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1227cd0; }
    g_ld64_u(c, 0x373u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5a514u);
    c->x[30] = 0x1227c28ull; f_11e5ce8(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x1227c30ull; f_11e6cd8(c);
    goto L_1227cbc;
L_1227c34:;
    g_ld64_u(c, 0x373u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5a514u);
    c->x[30] = 0x1227c44ull; f_11e5a9c(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x1227c4cull; f_11e6af4(c);
    goto L_1227cbc;
L_1227c50:;
    g_ld64_u(c, 0x373u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5a514u);
    c->x[30] = 0x1227c60ull; f_11e5ab8(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x1227c68ull; f_11e6b10(c);
    goto L_1227cbc;
L_1227c6c:;
    g_ld64_u(c, 0x373u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5a514u);
    c->x[30] = 0x1227c7cull; f_11e5b28(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x1227c84ull; f_11e6b84(c);
    goto L_1227cbc;
L_1227c88:;
    g_ld64_u(c, 0x373u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5a514u);
    c->x[30] = 0x1227c98ull; f_11e5c5c(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x1227ca0ull; f_11e6c80(c);
    goto L_1227cbc;
L_1227ca4:;
    g_ld64_u(c, 0x373u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5a514u);
    c->x[30] = 0x1227cb4ull; f_11e5c94(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x1227cbcull; f_11e6cbc(c);
L_1227cbc:;
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 20, 0x1227cd0u);
L_1227cd0:;
    if ((uint32_t)c->x[24] == 0) { goto L_1227d30; }
L_1227cd4:;
    g_ld64_u(c, 0x373u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5a514u);
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xf20u);
    g_ld64_u(c, 0x7e108u);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x8915u);
    c->x[30] = 0x1227cfcull; f_120a380(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 21, 0x1227d08u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0xf20u);
    g_ld32_u(c, 0x2b21u);
    g_ld32_u(c, 0x2fe2u);
    c->x[30] = 0x1227d1cull; f_11e670c(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 20, 0x1227d30u);
L_1227d30:;
    g_ld64_u(c, 0x2f3u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6114u);
    g_ld64_u(c, 0x328u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x720u);
    if (c->x[0] == 0) { goto L_1227d50; }
    c->x[30] = 0x1227d50ull; f_19936d8(c);
L_1227d50:;
    g_st64_u(c, 0x27e0u);
    g_ld64_u(c, 0x368u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x760u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1227d6c; }
    c->x[30] = 0x1227d6cull; f_19936c8(c);
L_1227d6c:;
    g_addi64(c, 0x403e1u);
    g_addi64(c, 0x303e3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x342u);
    rt_blr(c, 20, 0x1227d80u);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1227d8c; }
    c->x[30] = 0x1227d8cull; f_1993698(c);
L_1227d8c:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1227d98; }
    c->x[30] = 0x1227d98ull; f_1993698(c);
L_1227d98:;
    if (c->x[28] == 0) { goto L_1227da4; }
    g_mov64(c, 0x380u);
    c->x[30] = 0x1227da4ull; f_1993698(c);
L_1227da4:;
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_1227dc4(Cpu *c) {
    FN_ENTER(0x1227dc4ull);
L_1227dc4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xc13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6d14u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_1227df4; }
    c->x[30] = 0x1227df4ull; f_19936d8(c);
L_1227df4:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1227e04u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1227e14; }
    c->x[30] = 0x1227e14ull; f_1993698(c);
L_1227e14:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1227e28(Cpu *c) {
    FN_ENTER(0x1227e28ull);
L_1227e28:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xc13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6914u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_1227e58; }
    c->x[30] = 0x1227e58ull; f_19936d8(c);
L_1227e58:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1227e68u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1227e78; }
    c->x[30] = 0x1227e78ull; f_1993698(c);
L_1227e78:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1227e8c(Cpu *c) {
    FN_ENTER(0x1227e8cull);
L_1227e8c:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_u(c, 0xc15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x7117u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x400u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    if (c->x[0] == 0) { goto L_1227ed0; }
    c->x[30] = 0x1227ed0ull; f_19936d8(c);
L_1227ed0:;
    g_st64_u(c, 0xfe0u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1227eec; }
    c->x[30] = 0x1227eecull; f_19936c8(c);
L_1227eec:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 23, 0x1227f04u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1227f10; }
    c->x[30] = 0x1227f10ull; f_1993698(c);
L_1227f10:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1227f1c; }
    c->x[30] = 0x1227f1cull; f_1993698(c);
L_1227f1c:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1227f34(Cpu *c) {
    FN_ENTER(0x1227f34ull);
L_1227f34:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    if (c->x[0] == 0) { goto L_1227f88; }
    c->x[2] = (uint32_t)(0xau);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1227f68ull; f_10a8e7c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1227f88; }
    g_ld64_u(c, 0x1260u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_10a9348(c));
L_1227f88:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1227fc4; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1227f94ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1227f9cull; f_10a835c(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1227fa8ull; f_1993638(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1227fb8ull; f_1227fe0(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1227fc0ull; f_1993608(c);
    goto L_1227fc8;
L_1227fc4:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1227fc8:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1227fe0(Cpu *c) {
    FN_ENTER(0x1227fe0ull);
L_1227fe0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x12d4u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    if (c->x[20] != 0) { goto L_1228030; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1228010ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1228018ull; f_10a835c(c);
    g_ld64_u(c, 0x12c0u);
    if (c->x[0] == 0) { goto L_122802c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x122802cu);
L_122802c:;
    g_st64_u(c, 0x12d4u);
L_1228030:;
    g_ld8_u(c, 0x2a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1228040; }
    g_addi64(c, 0x42b5u);
    goto L_1228044;
L_1228040:;
    g_ld64_u(c, 0xab5u);
L_1228044:;
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1228054ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1228064ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1228074ull; f_10a8944(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122807cull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1228090(Cpu *c) {
    FN_ENTER(0x1228090ull);
L_1228090:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1274u);
    if (c->x[20] == 0) { goto L_1228140; }
    g_ld64_r(c, 22, 0x25f0950u);
    g_ld64_u(c, 0x2d5u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x12280ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12280dcull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12280e8ull; f_10a8e5c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12280f4ull; f_1993608(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1228140; }
    g_ld64_u(c, 0x2d4u);
    g_ld64_u(c, 0x1273u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1228114ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1228124ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1228134ull; f_10a93d8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1228140ull; f_1993608(c);
L_1228140:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1228158(Cpu *c) {
    FN_ENTER(0x1228158ull);
L_1228158:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1280u);
    g_mov64(c, 0x33u);
    if (c->x[0] == 0) { goto L_1228180; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x1228180u);
L_1228180:;
    g_st64_u(c, 0x1293u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1228190(Cpu *c) {
    FN_ENTER(0x1228190ull);
L_1228190:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xe95u);
    g_mov64(c, 0x113u);
    if (c->x[21] == 0) { goto L_1228384; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x7916u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x37e8u);
    g_ld64_u(c, 0x680u);
    if (c->x[0] == 0) { goto L_12281dc; }
    c->x[30] = 0x12281dcull; f_19936d8(c);
L_12281dc:;
    g_st64_u(c, 0x3be0u);
    g_addi64(c, 0x687a8u);
    g_addi64(c, 0x683e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x12281f0u);
    g_ld64_u(c, 0x3be0u);
    if (c->x[0] == 0) { goto L_12281fc; }
    c->x[30] = 0x12281fcull; f_1993698(c);
L_12281fc:;
    g_ld64_u(c, 0x1295u);
    if (c->x[21] == 0) { goto L_122878c; }
    g_ld64_r(c, 23, 0x25ebc20u);
    g_ld64_u(c, 0x2f6u);
    g_stp64_d(c, 0x157fffu);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x33ffu);
    c->x[30] = 0x1228220ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x503e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1228230ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1228240ull; f_10a8e7c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x122824cull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_122878c; }
    g_ld64_u(c, 0x2f6u);
    g_ld64_u(c, 0x1295u);
    g_st64_u(c, 0x2bffu);
    g_stp64_d(c, 0x177fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1228268ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x503e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1228278ull; f_19935f8(c);
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1228284ull; f_10a9348(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x1228290ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25f0618u);
    g_ld64_u(c, 0x116u);
    g_stp64_d(c, 0x157fffu);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x33ffu);
    c->x[30] = 0x12282acull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x503e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12282bcull; f_19935f8(c);
    g_addi64(c, 0x503e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12282ccull; f_10a8e7c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x12282d8ull; f_1993608(c);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_122878c; }
    c->x[26] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x1296u);
    g_ld64_u(c, 0x4af5au);
    g_ld64_u(c, 0x357u);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x27ffu);
    g_stp64_d(c, 0xf7fffu);
    c->x[30] = 0x12282fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x122830cull; f_19935f8(c);
    g_addi64(c, 0x503e8u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x122831cull; f_10a91c4(c);
    c->x[0] = 0x1c8c1a0ull;
    c->x[30] = 0x1228328ull; f_19935e8(c);
    g_ld8_u(c, 0x143e9u);
    g_ld64_u(c, 0x2feau);
    g_mov64(c, 0x8u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82969u);
    g_addsub_rs(c, 0x1a51fu);
    g_st64_u(c, 0x7f5u);
    if (COND_NE(c)) { goto L_12283c8; }
    c->x[3] = 0x1c8c1a0ull;
    c->x[2] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x503e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x104u);
    c->x[30] = 0x1228368ull; f_1993908(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x1228374ull; f_1993608(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x122837cull; f_1993608(c);
    if ((uint32_t)c->x[22] != 0) { goto L_12283d8; }
    goto L_1228524;
L_1228384:;
    c->x[20] = 0x1c9f058ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122839cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    TAIL_CALL(f_19935f8(c));
L_12283c8:;
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x12283d0ull; f_1993608(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x12283d8ull; f_1993608(c);
L_12283d8:;
    g_addi64(c, 0x383e8u);
    c->x[8] = (uint64_t)(c->x[8] | 0x4ull);
    g_st64_u(c, 0xfe8u);
    g_addi64(c, 0x503e8u);
    c->x[28] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint32_t)(0u | 0u);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[8] | 0x4ull);
    g_st64_u(c, 0xbe8u);
L_1228400:;
    c->x[30] = 0x1228404ull; f_16e7504(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[28]);
    g_ldp64_d(c, 0x1f22d7u);
    if (c->x[22] == 0) { goto L_1228418; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1228418ull; f_19936c8(c);
L_1228418:;
    if (c->x[23] == 0) { goto L_12284f4; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x25909u);
    g_addi64(c, 0x503e8u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 9, 0x1228430u);
    g_ld64_u(c, 0x358u);
    g_ld64_u(c, 0x1297u);
    g_st64_u(c, 0x13ffu);
    g_stp64_d(c, 0xb7fffu);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1228448ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1228458ull; f_19935f8(c);
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1228468ull; f_10a91c4(c);
    g_ld8_u(c, 0x143e8u);
    g_ld64_u(c, 0x2fe9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82542u);
    g_ld8_u(c, 0xe3e9u);
    g_ld64_u(c, 0x23eau);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a85fu);
    if (COND_NE(c)) { goto L_12284d0; }
    if (c->x[2] == 0) { goto L_12284d8; }
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x27e9u);
    g_ld64_u(c, 0xfeau);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_csel(c, 0x82541u);
    g_ld64_u(c, 0x33e9u);
    g_addsub_is(c, 0x91fu);
    g_ld64_u(c, 0xbe8u);
    g_csel(c, 0x82500u);
    c->x[30] = 0x12284c4ull; f_1993868(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20fff7u);
    goto L_12284dc;
L_12284d0:;
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_12284dc;
L_12284d8:;
    c->x[23] = (uint32_t)(0u | 0x1u);
L_12284dc:;
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x12284e4ull; f_1993608(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x12284ecull; f_1993608(c);
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x12284f4ull; f_1993608(c);
L_12284f4:;
    g_addsub_is(c, 0xaffu);
    g_csel(c, 0xef3bu);
    if (c->x[22] == 0) { goto L_1228508; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1228508ull; f_1993698(c);
L_1228508:;
    g_addsub_is(c, 0x6ebfu);
    if (COND_HI(c)) { goto L_1228520; }
    g_addi64(c, 0x1039cu);
    g_addi64(c, 0x12b5u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_1228400; }
L_1228520:;
    if (((c->x[27] >> 0) & 1) != 0) { goto L_122853c; }
L_1228524:;
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[30] = 0x1228530ull; f_1588cec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1228544; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1228550;
L_122853c:;
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_1228550;
L_1228544:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x122854cull; f_12287cc(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1228550:;
    c->x[21] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x1297u);
    g_ld64_u(c, 0x4b2b5u);
    g_ld64_u(c, 0x2b8u);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x33ffu);
    g_stp64_d(c, 0x157fffu);
    c->x[30] = 0x1228570ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x503e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1228580ull; f_19935f8(c);
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x122858cull; f_10a8e5c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[22]);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1228624; }
    g_ld64_u(c, 0x2b8u);
    g_ld64_u(c, 0x1297u);
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12285acull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x12285bcull; f_19935f8(c);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12285c8ull; f_10a8e5c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1228618; }
    g_ld64_u(c, 0x2b8u);
    g_ld64_u(c, 0x1297u);
    g_st64_u(c, 0x13ffu);
    g_stp64_d(c, 0xb7fffu);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12285e4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x12285f4ull; f_19935f8(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1228600ull; f_10a8edc(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0xffu));
    g_addi64(c, 0x203e0u);
    g_csel(c, 0x20ffe8u);
    c->x[23] = (uint32_t)((uint32_t)c->x[22] & (uint32_t)c->x[8]);
    c->x[30] = 0x1228614ull; f_1993608(c);
    goto L_122861c;
L_1228618:;
    c->x[23] = (uint32_t)(0u | 0u);
L_122861c:;
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1228624ull; f_1993608(c);
L_1228624:;
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x122862cull; f_1993608(c);
    g_ld64_r(c, 0, 0x25ee910u);
    c->x[30] = 0x1228638ull; f_15bec08(c);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_1228640; }
    if (((c->x[0] >> 0) & 1) != 0) { goto L_122878c; }
L_1228640:;
    g_ld64_r(c, 0, 0x25ee910u);
    c->x[30] = 0x122864cull; f_15bec08(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1228658; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_122878c; }
L_1228658:;
    g_st64_u(c, 0x27ffu);
    g_ld64_r(c, 8, 0x25f0618u);
    g_ld64_u(c, 0x116u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0xf7fffu);
    c->x[30] = 0x1228674ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1228684ull; f_19935f8(c);
    g_ld64_u(c, 0x7e0u);
    g_addi64(c, 0x503e8u);
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x1228694ull; f_10a91c4(c);
    g_ldst_s(c, 0x19813a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_12286a8; }
    g_ldst_s(c, 0x19c0bbfu);
    g_ldst_s(c, 0x19803bfu);
    goto L_12286b4;
L_12286a8:;
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x11fu);
    g_ldst_s(c, 0x1a00fbfu);
L_12286b4:;
    g_addi64(c, 0x687a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12286c0ull; f_1993798(c);
    g_ldp64_d(c, 0x177d09u);
    g_addi64(c, 0x503e0u);
    g_stp64_d(c, 0x177fffu);
    g_stp64_d(c, 0xe97509u);
    g_ld64_u(c, 0x2be8u);
    g_st64_u(c, 0x2bffu);
    g_ldst_s(c, 0x1980fa8u);
    c->x[30] = 0x12286e0ull; f_1993608(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x12286e8ull; f_1993608(c);
    g_ld64_u(c, 0x2295u);
    c->x[22] = (uint64_t)(0x1c8c000ull);
    g_st64_u(c, 0x2bffu);
    g_addi64(c, 0x1a02d6u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x177fffu);
    c->x[30] = 0x1228704ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x503e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1228714ull; f_19935f8(c);
    g_addi64(c, 0x687a1u);
    g_addi64(c, 0x503e2u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x122872cull; f_156b434(c);
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x1228734ull; f_1993608(c);
    g_ld64_u(c, 0x2280u);
    g_addi64(c, 0x503e8u);
    c->x[30] = 0x1228740ull; f_156b6cc(c);
    g_ldst_s(c, 0x19813a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1228754; }
    g_ldst_s(c, 0x19c0bbfu);
    g_ldst_s(c, 0x19803bfu);
    goto L_1228760;
L_1228754:;
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x11fu);
    g_ldst_s(c, 0x1a00fbfu);
L_1228760:;
    g_addi64(c, 0x687a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x122876cull; f_1993798(c);
    g_ldp64_d(c, 0x177d09u);
    g_addi64(c, 0x503e0u);
    g_stp64_d(c, 0x177fffu);
    g_stp64_d(c, 0xe97509u);
    g_ld64_u(c, 0x2be8u);
    g_st64_u(c, 0x2bffu);
    g_ldst_s(c, 0x1980fa8u);
    c->x[30] = 0x122878cull; f_1993608(c);
L_122878c:;
    g_ldp64_d(c, 0xe97509u);
    g_st64_u(c, 0xa68u);
    g_ldst_s(c, 0x1981fa8u);
    g_addi64(c, 0x687a0u);
    g_ldst_s(c, 0x1980fbfu);
    g_stp64_d(c, 0x14d28u);
    g_stp64_d(c, 0xe977ffu);
    c->x[30] = 0x12287acull; f_1993608(c);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_12287cc(Cpu *c) {
    FN_ENTER(0x12287ccull);
L_12287cc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1274u);
    if (c->x[20] == 0) { goto L_1228878; }
    g_ld64_r(c, 22, 0x25f0968u);
    g_ld64_u(c, 0x2d5u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x1228808ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1228818ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1228824ull; f_10a8e5c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1228830ull; f_1993608(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1228878; }
    g_ld64_u(c, 0x2d4u);
    g_ld64_u(c, 0x1273u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122884cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122885cull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1228868ull; f_10a9478(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1228874ull; f_1993608(c);
    goto L_122887c;
L_1228878:;
    c->x[19] = (uint32_t)(0u | 0u);
L_122887c:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1228894(Cpu *c) {
    FN_ENTER(0x1228894ull);
L_1228894:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xe95u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x7916u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x680u);
    if (c->x[0] == 0) { goto L_12288d0; }
    c->x[30] = 0x12288d0ull; f_19936d8(c);
L_12288d0:;
    g_st64_u(c, 0x1fe0u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x12288e4u);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_12288f0; }
    c->x[30] = 0x12288f0ull; f_1993698(c);
L_12288f0:;
    g_ld64_u(c, 0x1295u);
    if (c->x[21] == 0) { goto L_1228a50; }
    c->x[22] = 0x1c92020ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1228910ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1228920ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122892cull; f_10a8e5c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1228938ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1228a50; }
    g_ld64_u(c, 0x1294u);
    c->x[21] = (uint64_t)(0x1c92000ull);
    g_st64_u(c, 0xfffu);
    g_addi64(c, 0x202b5u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x97fffu);
    c->x[30] = 0x1228958ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1228968ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1228974ull; f_10a9348(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1228980ull; f_1993608(c);
    c->x[21] = 0x1c94118ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1228998ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12289a8ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12289b4ull; f_10a8e5c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12289c0ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1228a50; }
    c->x[21] = 0x1c94118ull;
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12289dcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12289ecull; f_19935f8(c);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12289fcull; f_10a91c4(c);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1228a10; }
    g_st32_u(c, 0x67fu);
    g_st8_u(c, 0x27fu);
    goto L_1228a1c;
L_1228a10:;
    g_ld64_u(c, 0xa68u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x67fu);
L_1228a1c:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1228a28ull; f_1993798(c);
    g_ldp64_d(c, 0x97d09u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x14d28u);
    g_stp64_d(c, 0x97fffu);
    c->x[30] = 0x1228a48ull; f_1993608(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1228a50ull; f_1993608(c);
L_1228a50:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1228a64(Cpu *c) {
    FN_ENTER(0x1228a64ull);
L_1228a64:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1296u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x113u);
    if (c->x[22] != 0) { goto L_1228aa4; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1228a98ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x1228aa0ull; f_10a835c(c);
    g_st64_u(c, 0x1296u);
L_1228aa4:;
    g_ld64_r(c, 24, 0x25ebc20u);
    g_ld64_u(c, 0x317u);
    g_stp64_d(c, 0x77fffu);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x1228ac0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1228ad0ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1228ae0ull; f_10a8e7c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1228aecull; f_1993608(c);
    if (((c->x[22] >> 0) & 1) != 0) { goto L_1228b40; }
    g_ld64_u(c, 0x317u);
    g_ld64_u(c, 0x1296u);
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1228b08ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1228b18ull; f_19935f8(c);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1228b20ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    c->x[30] = 0x1228b28ull; f_10a835c(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x1228b38ull; f_10a8944(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1228b40ull; f_1993608(c);
L_1228b40:;
    g_ld64_u(c, 0x317u);
    g_ld64_u(c, 0x1296u);
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1228b58ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1228b68ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1228b74ull; f_10a9348(c);
    g_ld64_r(c, 8, 0x25f0618u);
    g_ld64_u(c, 0x117u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0xbffu);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x1228b94ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1228ba4ull; f_19935f8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1228bb4ull; f_10a8c58(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1228bbcull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1228bc4ull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x688u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[8] == 0) { goto L_1228be0; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x1228be0ull; f_19936d8(c);
L_1228be0:;
    g_st64_u(c, 0x660u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1228bfc(Cpu *c) {
    FN_ENTER(0x1228bfcull);
L_1228bfc:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1276u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    if (c->x[22] != 0) { goto L_1228c44; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1228c38ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x1228c40ull; f_10a835c(c);
    g_st64_u(c, 0x1276u);
L_1228c44:;
    g_ld64_r(c, 8, 0x25f0958u);
    g_ld64_u(c, 0x117u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x1228c60ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1228c70ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1228c80ull; f_10a8c58(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1228c88ull; f_1993608(c);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x1276u);
    g_ld64_u(c, 0x4b508u);
    g_ld64_u(c, 0x117u);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x37fffu);
    c->x[30] = 0x1228ca8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    g_addi64(c, 0x83fbu);
    c->x[30] = 0x1228cbcull; f_19935f8(c);
    c->x[2] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1228cccull; f_10a8dcc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1228cd4ull; f_1993608(c);
    g_ld64_r(c, 0, 0x25ee910u);
    c->x[30] = 0x1228ce0ull; f_15bec08(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1228e1c; }
    g_ld64_r(c, 28, 0x25f0960u);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x429au);
    c->x[27] = (uint64_t)(c->x[27] | 0x4ull);
    goto L_1228d64;
L_1228d00:;
    g_addi64(c, 0x1339u);
    g_addi64(c, 0x10318u);
    g_addsub_is(c, 0x6f3fu);
    if (COND_LS(c)) { goto L_1228d64; }
    goto L_1228e1c;
L_1228d14:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1228d1cull; f_1993608(c);
L_1228d1c:;
    g_ld64_u(c, 0x397u);
    g_ld64_u(c, 0x1276u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1228d34ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1228d44ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1228d58ull; f_10a89a8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1228d60ull; f_1993608(c);
    goto L_1228e08;
L_1228d64:;
    c->x[30] = 0x1228d68ull; f_16e7504(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[24]);
    g_ldp64_d(c, 0x1f22b6u);
    if (c->x[21] == 0) { goto L_1228d7c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1228d7cull; f_19936c8(c);
L_1228d7c:;
    if (c->x[22] == 0) { goto L_1228e04; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x25909u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 9, 0x1228d94u);
    g_ld8_u(c, 0x23e8u);
    g_ld64_u(c, 0xbe9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82542u);
    g_ld8_u(c, 0x289u);
    g_ld64_u(c, 0x68au);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a85fu);
    if (COND_NE(c)) { goto L_1228dfc; }
    if (c->x[2] == 0) { __asm__ volatile("" ::: "memory"); goto L_1228d14; }
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0xa89u);
    g_csel(c, 0x82741u);
    g_ld64_u(c, 0xfe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82760u);
    c->x[30] = 0x1228de8ull; f_1993868(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1228df4ull; f_1993608(c);
    if ((uint32_t)c->x[22] != 0) { goto L_1228e04; }
    __asm__ volatile("" ::: "memory"); goto L_1228d1c;
L_1228dfc:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1228e04ull; f_1993608(c);
L_1228e04:;
    c->x[23] = (uint32_t)(0u | 0u);
L_1228e08:;
    if (c->x[21] == 0) { goto L_1228e14; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1228e14ull; f_1993698(c);
L_1228e14:;
    if ((uint32_t)c->x[23] == 0) { __asm__ volatile("" ::: "memory"); goto L_1228d00; }
    goto L_1228e64;
L_1228e1c:;
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x1273u);
    g_ld64_u(c, 0x4b108u);
    g_ld64_u(c, 0x114u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x37fffu);
    c->x[30] = 0x1228e3cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1228e4cull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1228e5cull; f_10a89a8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1228e64ull; f_1993608(c);
L_1228e64:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1228e84(Cpu *c) {
    FN_ENTER(0x1228e84ull);
L_1228e84:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1274u);
    if (c->x[20] == 0) { goto L_1228f38; }
    g_ld64_r(c, 22, 0x25f0960u);
    g_ld64_u(c, 0x2d5u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x1228ec0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1228ed0ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1228edcull; f_10a8e5c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1228ee8ull; f_1993608(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1228f38; }
    g_ld64_u(c, 0x2d4u);
    g_ld64_u(c, 0x1273u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1228f04ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1228f14ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1228f20ull; f_10a8edc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x83e0u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x20fff3u);
    c->x[30] = 0x1228f34ull; f_1993608(c);
    goto L_1228f3c;
L_1228f38:;
    c->x[19] = (uint32_t)(0u | 0x1u);
L_1228f3c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1228f54(Cpu *c) {
    FN_ENTER(0x1228f54ull);
L_1228f54:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1295u);
    g_mov64(c, 0x113u);
    if (c->x[21] == 0) { goto L_1229008; }
    g_ld64_r(c, 23, 0x25f0958u);
    g_ld64_u(c, 0x2f6u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x1228f98ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1228fa8ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1228fb4ull; f_10a8e5c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1228fc0ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1229008; }
    g_ld64_u(c, 0x2f5u);
    g_ld64_u(c, 0x1294u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1228fdcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1228fecull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1228ffcull; f_10a91c4(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1229004ull; f_1993608(c);
    goto L_1229030;
L_1229008:;
    c->x[20] = 0x1c8c1a0ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1229020ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1229030ull; f_19935f8(c);
L_1229030:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1229048(Cpu *c) {
    FN_ENTER(0x1229048ull);
L_1229048:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1274u);
    if (c->x[20] == 0) { goto L_12291f0; }
    g_ld64_r(c, 22, 0x25ebc20u);
    g_ld64_u(c, 0x2d5u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x1229084ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1229094ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12290a4ull; f_10a8e7c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12290b0ull; f_1993608(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_12291f0; }
    g_ld64_u(c, 0x2d5u);
    g_ld64_u(c, 0x1274u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12290ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12290dcull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12290e8ull; f_10a9348(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12290f4ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25f0618u);
    g_ld64_u(c, 0x115u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x1229110ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1229120ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122912cull; f_10a94f4(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1229134ull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1229144u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12291b0; }
    g_ld64_u(c, 0x2d5u);
    g_ld64_u(c, 0x1274u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1229160ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1229170ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122917cull; f_10a94f4(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1229184ull; f_1993608(c);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x1229194u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12291b0; }
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_12291ac; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x12291acu);
L_12291ac:;
    g_st64_u(c, 0x127fu);
L_12291b0:;
    c->x[20] = 0x1c8c1a0ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12291c8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12291d8ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12291e8ull; f_1228bfc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12291f0ull; f_1993608(c);
L_12291f0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1229204(Cpu *c) {
    FN_ENTER(0x1229204ull);
L_1229204:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1274u);
    if (c->x[20] == 0) { goto L_12292fc; }
    g_ld64_r(c, 22, 0x25ebc20u);
    g_ld64_u(c, 0x2d5u);
    g_stp64_d(c, 0x77fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x1229240ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1229250ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1229260ull; f_10a8e7c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x122926cull; f_1993608(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_12292fc; }
    g_ld64_u(c, 0x2d4u);
    g_ld64_u(c, 0x1273u);
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1229288ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1229298ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12292a4ull; f_10a9348(c);
    g_ld64_r(c, 8, 0x25f0618u);
    g_ld64_u(c, 0x114u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xbffu);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x12292c4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12292d4ull; f_19935f8(c);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12292e4ull; f_10a8e7c(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12292f0ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12292f8ull; f_1993608(c);
    goto L_1229300;
L_12292fc:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1229300:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
static __attribute__((noinline, unused)) void f_1229318_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_1229318_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_1229318_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_1229318_c0(Cpu *c) {
    if ((uint32_t)c->pc != 0x1229318u) { switch ((uint32_t)c->pc) { case 0x1229a9cu: goto L_1229a9c; case 0x1229b80u: goto L_1229b80; default: TAIL_CALL(rt_dispatch(c)); } }
L_1229318:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x3907ffu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    c->x[30] = 0x122934cull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xa07a8u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    c->x[30] = 0x1229364ull; f_1228190(c);
    g_addi64(c, 0x887a0u);
    g_addi64(c, 0xa07a1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x122937cull; f_11fc06c(c);
    g_addi64(c, 0xa07a0u);
    c->x[30] = 0x1229384ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122938cull; f_1229204(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1229398; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x19403a8u);
L_1229398:;
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[30] = 0x12293a4ull; f_1597418(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] | (uint32_t)c->x[21]);
    g_st32_u(c, 0xfe8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_12295a8; }
    c->x[21] = 0x1c8c1a0ull;
    g_ldst_s(c, 0x1480fbfu);
    g_stp64_d(c, 0xd577ffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12293c8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xb87a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12293d8ull; f_19935f8(c);
    g_ldst_s(c, 0x17813a8u);
    g_ldst_s(c, 0x1801fa9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82548u);
    if (c->x[8] == 0) { goto L_1229410; }
    c->x[1] = 0x1c99398ull;
    g_addi64(c, 0x887a0u);
    c->x[30] = 0x1229400ull; f_1993628(c);
    c->x[1] = 0x1c993a4ull;
    g_addi64(c, 0xb87a0u);
    c->x[30] = 0x1229410ull; f_1993748(c);
L_1229410:;
    c->x[27] = (uint64_t)(0x25f0000ull);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x1e77bu);
    g_ld64_u(c, 0x1e908u);
    g_addi64(c, 0x2103f9u);
    g_addi64(c, 0x80335u);
    g_addi64(c, 0x18338u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x301u);
    g_addi64(c, 0x10337u);
    g_addi64(c, 0x4037au);
    g_addi64(c, 0x18109u);
    g_addi64(c, 0x40108u);
    g_st64_u(c, 0x113fau);
    g_st64_u(c, 0x10be9u);
    g_st64_u(c, 0x14be8u);
    g_st64_u(c, 0x10fffu);
    c->x[30] = 0x1229458ull; f_19937c8(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x18369u);
    g_st64_u(c, 0x10be9u);
    g_st32_u(c, 0x323e8u);
    g_addi64(c, 0x68368u);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x18fffu);
    g_st64_u(c, 0x14be8u);
    g_st64_u(c, 0x113fau);
    c->x[30] = 0x1229480ull; f_19937d8(c);
    g_ld64_r(c, 28, 0x25ea8d0u);
    g_st64_u(c, 0x143ffu);
    g_st64_u(c, 0x13fffu);
    g_st64_u(c, 0x13bffu);
    g_addi64(c, 0x10388u);
    g_stp64_d(c, 0xe977ffu);
    g_st64_u(c, 0x117e8u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x300u);
    g_addi64(c, 0x58339u);
    g_st64_u(c, 0x137ffu);
    g_st32_u(c, 0x28be8u);
    g_ldst_s(c, 0x1980fbfu);
    c->x[30] = 0x12294c0ull; f_10184ac(c);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x12294c8ull; f_1993608(c);
    c->x[26] = 0x1c9f074ull;
    g_mov64(c, 0x340u);
    c->x[30] = 0x12294d8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x12294e8ull; f_10e3bcc(c);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x348u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[26] + c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x348u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[26] + c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x30u);
    g_st32_u(c, 0x9109u);
    g_ld64_u(c, 0xe80u);
    c->x[30] = 0x122951cull; f_120a304(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x340u);
    c->x[30] = 0x1229528ull; f_19937e8(c);
    g_ld64_u(c, 0xe80u);
    if (c->x[0] == 0) { goto L_1229560; }
    c->x[30] = 0x1229534ull; f_121b3b0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1229560; }
    c->x[26] = 0x1c9f07cull;
    g_mov64(c, 0x340u);
    c->x[30] = 0x1229548ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x1229558ull; f_10e3bcc(c);
    g_ld32_u(c, 0x2a81u);
    c->x[30] = 0x1229560ull; f_19937e8(c);
L_1229560:;
    g_ldst_s(c, 0x14813a8u);
    g_ldst_s(c, 0x1581fa9u);
    g_addi64(c, 0xb87aau);
    c->x[10] = (uint64_t)(c->x[10] | 0x4ull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x8255au);
    g_mov64(c, 0x340u);
    c->x[30] = 0x1229580ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x1229590ull; f_10e3bcc(c);
    g_ld32_u(c, 0x28be8u);
    if (((c->x[8] >> 4) & 1) != 0) { goto L_1229648; }
    if (((c->x[8] >> 3) & 1) != 0) { goto L_1229670; }
    g_stp64_d(c, 0xe977ffu);
    g_ldst_s(c, 0x1980fbfu);
    goto L_1229688;
L_12295a8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12295b0ull; f_1229204(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_122971c; }
    g_ld64_r(c, 8, 0x25ed7e0u);
    g_ld64_u(c, 0xe89u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_122971c; }
    g_ld32_u(c, 0x2a80u);
    g_addi64(c, 0x687a8u);
    c->x[30] = 0x12295d8ull; f_1018100(c);
    c->x[2] = 0x1c9f084ull;
    g_addi64(c, 0x687a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12295ecull; f_1993878(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x113e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x10fe8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x10be8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_ld8_u(c, 0x843e8u);
    g_ld64_u(c, 0x113eau);
    g_addi64(c, 0x2103e9u);
    c->x[9] = (uint64_t)(c->x[9] | 0x4ull);
    g_addi64(c, 0x887a0u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82921u);
    g_ld64_u(c, 0x10fe9u);
    g_csel(c, 0x82502u);
    c->x[30] = 0x1229638ull; f_1993618(c);
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x1229640ull; f_1993608(c);
    g_addi64(c, 0x687a0u);
    goto L_1229718;
L_1229648:;
    g_ld64_u(c, 0x143e2u);
    g_ld64_u(c, 0x12fe8u);
    g_addsub_rs(c, 0x1a05fu);
    if (COND_CS(c)) { goto L_1229660; }
    g_mov64(c, 0x102u);
    g_st64_u(c, 0x143e8u);
L_1229660:;
    g_ld64_u(c, 0x12be1u);
    g_ldst_s(c, 0x1a80fbfu);
    g_ldst_s(c, 0x1a00fbfu);
    goto L_122967c;
L_1229670:;
    g_ld64_u(c, 0x11fe1u);
    g_ld64_u(c, 0x127e2u);
    g_stp64_d(c, 0xe977ffu);
L_122967c:;
    g_addi64(c, 0x687a0u);
    g_ldst_s(c, 0x1980fbfu);
    c->x[30] = 0x1229688ull; f_10189ec(c);
L_1229688:;
    g_ldst_s(c, 0x19813a8u);
    g_ldst_s(c, 0x1a81fa9u);
    g_addi64(c, 0x687aau);
    c->x[10] = (uint64_t)(c->x[10] | 0x4ull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82541u);
    g_ldst_s(c, 0x1a01fa9u);
    g_csel(c, 0x82502u);
    g_addi64(c, 0x887a0u);
    c->x[30] = 0x12296b4ull; f_1993618(c);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x12296bcull; f_1993608(c);
    g_addi64(c, 0x18368u);
    g_st64_u(c, 0x10be8u);
    g_addi64(c, 0x68368u);
    g_addi64(c, 0x40369u);
    g_st64_u(c, 0x113e9u);
    g_st64_u(c, 0x14be8u);
    g_addi64(c, 0x10388u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0x117e8u);
    c->x[30] = 0x12296e4ull; f_1993608(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12296ecull; f_19937f8(c);
    g_ld64_r(c, 24, 0x25f03d8u);
    g_addi64(c, 0x20301u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1229700ull; f_1993808(c);
    g_addi64(c, 0x10301u);
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x122970cull; f_1993938(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1229714ull; f_1993818(c);
    g_addi64(c, 0xb87a0u);
L_1229718:;
    c->x[30] = 0x122971cull; f_1993608(c);
L_122971c:;
    g_ldp64_d(c, 0x34d15u);
    g_addi64(c, 0x887a1u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_1229754; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1229734ull; f_1993638(c);
    g_ldst_s(c, 0x19417a8u);
    g_st16_u(c, 0x3aa8u);
    g_ldst_s(c, 0x1901ba8u);
    g_st32_u(c, 0x1aa8u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x668u);
    goto L_122975c;
L_1229754:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x122975cull; f_122b9ec(c);
L_122975c:;
    g_ld64_u(c, 0x1295u);
    if (c->x[21] == 0) { goto L_1229804; }
    g_ld64_r(c, 24, 0x25f0970u);
    g_ld64_u(c, 0x317u);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    c->x[30] = 0x1229784ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x2103e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1229794ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x63u);
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12297a4ull; f_10a8e7c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x12297b0ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1229804; }
    g_ld64_u(c, 0x317u);
    g_ld64_u(c, 0x1295u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12297d0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x2103e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12297e0ull; f_19935f8(c);
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12297ecull; f_10a8fd4(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x12297f8ull; f_1993608(c);
    g_st32_u(c, 0x13f5u);
    if (((c->x[21] >> 5) & 1) == 0) { goto L_1229808; }
    goto L_1229878;
L_1229804:;
    g_st32_u(c, 0x13ffu);
L_1229808:;
    g_ld64_u(c, 0xe97u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x7515u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x103e8u);
    g_ld64_u(c, 0x680u);
    if (c->x[0] == 0) { goto L_1229828; }
    c->x[30] = 0x1229828ull; f_19936d8(c);
L_1229828:;
    g_st64_u(c, 0x107e0u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0xfbe8u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0xffe0u);
    if (c->x[0] == 0) { goto L_1229844; }
    c->x[30] = 0x1229844ull; f_19936c8(c);
L_1229844:;
    g_ld32_u(c, 0xfe8u);
    c->x[4] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_addi64(c, 0x2003e1u);
    g_addi64(c, 0x1f03e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x263u);
    rt_blr(c, 21, 0x1229860u);
    g_ld64_u(c, 0xffe0u);
    if (c->x[0] == 0) { goto L_122986c; }
    c->x[30] = 0x122986cull; f_1993698(c);
L_122986c:;
    g_ld64_u(c, 0x107e0u);
    if (c->x[0] == 0) { goto L_1229878; }
    c->x[30] = 0x1229878ull; f_1993698(c);
L_1229878:;
    g_ld64_u(c, 0x1288u);
    if (c->x[8] == 0) { goto L_1229a84; }
    g_ld32_u(c, 0x13e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1229a38; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1229890ull; f_1228090(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_1229a38; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12298a0ull; f_10e37d0(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_1229a38; }
    g_addi64(c, 0x2103e8u);
    c->x[25] = (uint64_t)(0x1c8c000ull);
    c->x[24] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x18115u);
    g_addi64(c, 0x1a0339u);
L_12298bc:;
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x12298c8ull; f_10e3588(c);
    g_st64_u(c, 0x113ffu);
    g_ld64_r(c, 8, 0x25ef1c8u);
    g_ld64_u(c, 0x11bu);
    g_mov64(c, 0x1au);
    g_mov64(c, 0x360u);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    c->x[30] = 0x12298ecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x2103e0u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x12298fcull; f_19935f8(c);
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x1229908ull; f_10a8f58(c);
    c->x[26] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x1229914ull; f_1993608(c);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x1229920ull; f_10e3588(c);
    g_st64_u(c, 0x113ffu);
    g_ld64_r(c, 8, 0x25ef1d0u);
    g_ld64_u(c, 0x11cu);
    g_mov64(c, 0x1bu);
    g_mov64(c, 0x380u);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    c->x[30] = 0x1229944ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x2103e0u);
    g_mov64(c, 0x381u);
    c->x[30] = 0x1229954ull; f_19935f8(c);
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x1229960ull; f_10a8f58(c);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x122996cull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x1229974ull; f_117a3bc(c);
    if (c->x[0] == 0) { goto L_1229a24; }
    g_mov64(c, 0x320u);
    c->x[27] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[27] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[27] & 0xffffu));
    g_ldst_s(c, 0x1980fbfu);
    g_stp64_d(c, 0xe977ffu);
    c->x[30] = 0x122998cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x687a0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x122999cull; f_19935f8(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x12299a4ull; f_117a3bc(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d09u);
    g_addi64(c, 0x2103e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    rt_blr(c, 9, 0x12299b8u);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_1229a08; }
    g_ld64_u(c, 0x113e9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x10fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x10be9u);
    g_st64_u(c, 0x109u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    g_ld16_u(c, 0xaa9u);
    g_st16_u(c, 0x3909u);
    g_ld32_u(c, 0x2a9u);
    g_st32_u(c, 0x1909u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x668u);
    goto L_1229a14;
L_1229a08:;
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1229a14ull; f_101e0b8(c);
L_1229a14:;
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x1229a1cull; f_1993608(c);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x1229a24ull; f_1993608(c);
L_1229a24:;
    g_mov64(c, 0x2e0u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    c->x[30] = 0x1229a30ull; f_10e37d0(c);
    g_addsub_rs(c, 0x1031fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12298bc; }
L_1229a38:;
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x1297u);
    g_ld64_u(c, 0x61108u);
    g_ld64_u(c, 0x118u);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    c->x[30] = 0x1229a5cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x2103e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1229a6cull; f_19935f8(c);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1229a7cull; f_10a8e7c(c);
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x1229a84ull; f_1993608(c);
L_1229a84:;
    g_ld32_u(c, 0x13e8u);
    c->x[28] = (uint32_t)((uint32_t)c->x[8] & 0x2u);
    g_addi64(c, 0x2103e8u);
    c->x[27] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x18115u);
    g_st32_u(c, 0x17fcu);
L_1229a9c:;
    g_ld64_r(c, 8, 0x25ed268u);
    g_mov64(c, 0x280u);
    g_ldst_x(c, 0x5bed01u);
    c->x[30] = 0x1229ab0ull; f_122a9a0(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[28] != 0) { goto L_1229b50; }
    g_ld64_u(c, 0xf08u);
    if (c->x[8] == 0) { goto L_1229b50; }
    c->x[23] = 0x1c8c1a0ull;
    g_st64_u(c, 0xefffu);
    g_stp64_d(c, 0x797fffu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1229ad8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x1d83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1229ae8ull; f_19935f8(c);
    g_addi64(c, 0x2103e0u);
    g_addi64(c, 0x1d83e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1229b00ull; f_11fc06c(c);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_1229b58; }
    g_ld64_u(c, 0x113e9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x10fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x10be9u);
    g_st64_u(c, 0x109u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    g_ld16_u(c, 0xaa9u);
    g_st16_u(c, 0x3909u);
    g_ld32_u(c, 0x2a9u);
    g_st32_u(c, 0x1909u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x668u);
    goto L_1229b64;
L_1229b50:;
    g_addi64(c, 0x10317u);
    c->pc = 0x1229c64u; TAIL_CALL(f_1229318_c1(c));
L_1229b58:;
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1229b64ull; f_101e0b8(c);
L_1229b64:;
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x1229b6cull; f_1993608(c);
    g_addi64(c, 0x1d83e0u);
    c->x[30] = 0x1229b74ull; f_1993608(c);
    g_mov64(c, 0x317u);
    g_ldst_s(c, 0x10defcu);
    if (c->x[28] == 0) { c->pc = 0x1229c60u; TAIL_CALL(f_1229318_c1(c)); }
L_1229b80:;
    g_ld32_u(c, 0x1399u);
    g_addsub_is(c, 0xeb3fu);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[25], 0x8u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { c->pc = 0x1229c58u; TAIL_CALL(f_1229318_c1(c)); }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xf9au);
    g_st64_u(c, 0xe7e8u);
    g_ld64_u(c, 0x680u);
    if (c->x[0] == 0) { goto L_1229ba8; }
    c->x[30] = 0x1229ba8ull; f_19936d8(c);
L_1229ba8:;
    g_st64_u(c, 0xebe0u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0xdfe8u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0xe3e0u);
    if (c->x[0] == 0) { goto L_1229bc4; }
    c->x[30] = 0x1229bc4ull; f_19936c8(c);
L_1229bc4:;
    g_addi64(c, 0x2103e8u);
    g_addi64(c, 0x1c83e2u);
    g_addi64(c, 0x1b83e3u);
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x1229bdcull; f_1060184(c);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { c->pc = 0x1229c2cu; TAIL_CALL(f_1229318_c1(c)); }
    g_ld64_u(c, 0x113e9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x10fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x10be9u);
    g_st64_u(c, 0x109u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    g_ld16_u(c, 0xaa9u);
    g_st16_u(c, 0x3909u);
    g_ld32_u(c, 0x2a9u);
    g_st32_u(c, 0x1909u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x668u);
    c->pc = 0x1229c38u; TAIL_CALL(f_1229318_c1(c));
}
static __attribute__((noinline, unused)) void f_1229318_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x1229c2cu) { switch ((uint32_t)c->pc) { case 0x1229c38u: goto L_1229c38; case 0x1229c58u: goto L_1229c58; case 0x1229c60u: goto L_1229c60; case 0x1229c64u: goto L_1229c64; case 0x1229f28u: goto L_1229f28; case 0x122a074u: goto L_122a074; default: TAIL_CALL(rt_dispatch(c)); } }
L_1229c2c:;
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1229c38ull; f_101e0b8(c);
L_1229c38:;
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x1229c40ull; f_1993608(c);
    g_ld64_u(c, 0xe3e0u);
    if (c->x[0] == 0) { goto L_1229c4c; }
    c->x[30] = 0x1229c4cull; f_1993698(c);
L_1229c4c:;
    g_ld64_u(c, 0xebe0u);
    if (c->x[0] == 0) { goto L_1229c58; }
    c->x[30] = 0x1229c58ull; f_1993698(c);
L_1229c58:;
    g_ld64_u(c, 0x39cu);
    if (c->x[28] != 0) { c->pc = 0x1229b80u; TAIL_CALL(f_1229318_c0(c)); }
L_1229c60:;
    g_ld32_u(c, 0x17fcu);
L_1229c64:;
    g_ld64_u(c, 0x2fau);
    if (c->x[26] == 0) { goto L_1229c8c; }
L_1229c6c:;
    g_ld64_u(c, 0xf59u);
    if (c->x[25] == 0) { goto L_1229c84; }
    g_addi64(c, 0x10320u);
    c->x[30] = 0x1229c7cull; f_1993608(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1229c84ull; f_19935d8(c);
L_1229c84:;
    g_ld64_u(c, 0x35au);
    if (c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_1229c6c; }
L_1229c8c:;
    if (c->x[24] == 0) { goto L_1229cc0; }
    g_ld64_u(c, 0x2e0u);
    if (c->x[0] == 0) { goto L_1229ca8; }
L_1229c98:;
    g_ld64_u(c, 0x17u);
    c->x[30] = 0x1229ca0ull; f_19935d8(c);
    g_mov64(c, 0x2e0u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1229c98; }
L_1229ca8:;
    g_ld64_u(c, 0x300u);
    g_st64_u(c, 0x31fu);
    if (c->x[0] == 0) { goto L_1229cb8; }
    c->x[30] = 0x1229cb8ull; f_19935d8(c);
L_1229cb8:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x1229cc0ull; f_19935d8(c);
L_1229cc0:;
    g_addi64(c, 0x137bu);
    g_addsub_is(c, 0xcf7fu);
    if (COND_NE(c)) { c->pc = 0x1229a9cu; TAIL_CALL(f_1229318_c0(c)); }
    g_ld64_u(c, 0x1296u);
    if (c->x[22] == 0) { goto L_122a074; }
    g_ld64_r(c, 8, 0x25f0930u);
    g_ld64_u(c, 0x117u);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    c->x[30] = 0x1229cf4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x2103e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1229d04ull; f_19935f8(c);
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1229d10ull; f_10a9478(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1229db8; }
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x1229d1cull; f_1993608(c);
    g_ld32_u(c, 0x13e8u);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_1229ddc; }
    c->x[0] = (uint32_t)(0x56410000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xaa40u);
    c->x[30] = 0x1229d30ull; f_144c6ec(c);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x6b7fffu);
    g_st64_u(c, 0xd3ffu);
    c->x[30] = 0x1229d40ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x1a03e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1229d50ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x15bu);
    g_addi64(c, 0x2103e0u);
    g_addi64(c, 0x1a03e1u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1229d68ull; f_11fc06c(c);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_1229dc0; }
    g_ld64_u(c, 0x113e9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x10fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x10be9u);
    g_st64_u(c, 0x109u);
    g_ld16_u(c, 0x45be9u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    g_st16_u(c, 0x3909u);
    g_ld32_u(c, 0x22be9u);
    g_st32_u(c, 0x1909u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x668u);
    goto L_1229dcc;
L_1229db8:;
    g_addi64(c, 0x2103e0u);
    goto L_1229dd8;
L_1229dc0:;
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1229dccull; f_101e0b8(c);
L_1229dcc:;
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x1229dd4ull; f_1993608(c);
    g_addi64(c, 0x1a03e0u);
L_1229dd8:;
    c->x[30] = 0x1229ddcull; f_1993608(c);
L_1229ddc:;
    g_ld64_u(c, 0x1296u);
    if (c->x[22] == 0) { goto L_122a074; }
    g_ld64_r(c, 21, 0x25f0978u);
    g_ld64_u(c, 0x2b7u);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    c->x[30] = 0x1229e04ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x2103e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1229e14ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x9u);
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1229e24ull; f_10a8e7c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1229f20; }
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x1229e30ull; f_1993608(c);
    g_ld32_u(c, 0x13e8u);
    if (((c->x[8] >> 3) & 1) != 0) { goto L_1229f28; }
    g_ld64_u(c, 0x2b7u);
    g_ld64_u(c, 0x1296u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1229e54ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x2103e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1229e64ull; f_19935f8(c);
    g_addi64(c, 0x2103e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1229e74ull; f_10a93d8(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x1229e80ull; f_1993608(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1229e88ull; f_10e37d0(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_1229f28; }
    c->x[23] = 0x1c8c1a0ull;
    g_st64_u(c, 0xc7ffu);
    g_stp64_d(c, 0x657fffu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1229ea8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x1883e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1229eb8ull; f_19935f8(c);
    g_addi64(c, 0x2103e0u);
    g_addi64(c, 0x1883e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1229ed0ull; f_11fc06c(c);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_122a4c0; }
    g_ld64_u(c, 0x113e9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x10fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x10be9u);
    g_st64_u(c, 0x109u);
    g_ld16_u(c, 0x45be9u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    g_st16_u(c, 0x3909u);
    g_ld32_u(c, 0x22be9u);
    g_st32_u(c, 0x1909u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x668u);
    goto L_122a4cc;
L_1229f20:;
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x1229f28ull; f_1993608(c);
L_1229f28:;
    g_ld64_u(c, 0x1296u);
    if (c->x[22] == 0) { goto L_122a074; }
    g_ld64_r(c, 24, 0x25f0980u);
    g_ld64_u(c, 0x317u);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    c->x[30] = 0x1229f50ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x2103e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1229f60ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x9u);
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1229f70ull; f_10a8e7c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_122a06c; }
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x1229f7cull; f_1993608(c);
    g_ld32_u(c, 0x13e8u);
    if (((c->x[8] >> 4) & 1) != 0) { goto L_122a074; }
    g_ld64_u(c, 0x316u);
    g_ld64_u(c, 0x1295u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1229fa0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x2103e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1229fb0ull; f_19935f8(c);
    g_addi64(c, 0x2103e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1229fc0ull; f_10a93d8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x1229fccull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1229fd4ull; f_10e37d0(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_122a074; }
    c->x[22] = 0x1c8c1a0ull;
    g_st64_u(c, 0x97ffu);
    g_stp64_d(c, 0x4d7fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1229ff4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x1283e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x122a004ull; f_19935f8(c);
    g_addi64(c, 0x2103e0u);
    g_addi64(c, 0x1283e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x122a01cull; f_11fc06c(c);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { c->pc = 0x122a730u; TAIL_CALL(f_1229318_c2(c)); }
    g_ld64_u(c, 0x113e9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x10fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x10be9u);
    g_st64_u(c, 0x109u);
    g_ld16_u(c, 0x45be9u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    g_st16_u(c, 0x3909u);
    g_ld32_u(c, 0x22be9u);
    g_st32_u(c, 0x1909u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x668u);
    c->pc = 0x122a73cu; TAIL_CALL(f_1229318_c2(c));
L_122a06c:;
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x122a074ull; f_1993608(c);
L_122a074:;
    g_ld32_u(c, 0xfe8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_122a494; }
    g_ld64_u(c, 0xe80u);
    if (c->x[0] == 0) { goto L_122a288; }
    c->x[30] = 0x122a088ull; f_121b3b8(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_122a288; }
    g_ld64_u(c, 0x1295u);
    if (c->x[21] == 0) { goto L_122a0e4; }
    g_ld64_r(c, 8, 0x25f0930u);
    g_ld64_u(c, 0x116u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    c->x[30] = 0x122a0b8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x2103e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x122a0c8ull; f_19935f8(c);
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122a0d4ull; f_10a9478(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x122a0e0ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) != 0) { goto L_122a288; }
L_122a0e4:;
    g_ld32_u(c, 0x2a88u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_122a288; }
    g_ld64_u(c, 0xe80u);
    if (c->x[0] == 0) { goto L_122a100; }
    c->x[30] = 0x122a0fcull; f_121b3b8(c);
    g_ld32_u(c, 0x2a88u);
L_122a100:;
    c->x[0] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8]);
    g_addi64(c, 0xc83e8u);
    c->x[30] = 0x122a10cull; f_1018100(c);
    c->x[2] = 0x1c9f0b8ull;
    g_addi64(c, 0xc83e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x122a120ull; f_1993878(c);
    g_ld64_u(c, 0x808u);
    g_ldst_s(c, 0x1580fa8u);
    g_ld64_u(c, 0x408u);
    g_ldst_s(c, 0x1500fa8u);
    g_ld64_u(c, 0x8u);
    c->x[1] = 0x1c9f110ull;
    g_ldst_s(c, 0x1480fa8u);
    g_st64_u(c, 0x1fu);
    g_stp64_d(c, 0x303ffu);
    g_addi64(c, 0xb87a0u);
    c->x[30] = 0x122a150ull; f_1993628(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x113e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x10fe8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x10be8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_ld64_u(c, 0xe80u);
    if (c->x[0] == 0) { goto L_122a17c; }
    c->x[30] = 0x122a17cull; f_121b3b8(c);
L_122a17c:;
    g_addi64(c, 0xb03e8u);
    g_addi64(c, 0xb03f5u);
    c->x[30] = 0x122a188ull; f_1018100(c);
    g_ld8_u(c, 0x2c3e8u);
    g_ld64_u(c, 0x63e9u);
    c->x[10] = (uint64_t)(c->x[21] | 0x4ull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82541u);
    g_ld64_u(c, 0x5fe9u);
    g_csel(c, 0x82502u);
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x122a1b0ull; f_1993618(c);
    g_ld64_u(c, 0x808u);
    g_ldst_s(c, 0x1a80fa8u);
    g_ld64_u(c, 0x408u);
    g_ldst_s(c, 0x1a00fa8u);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1980fa8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0xb03e0u);
    c->x[30] = 0x122a1d8ull; f_1993608(c);
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x122a1e0ull; f_1993608(c);
    g_addi64(c, 0xb87a0u);
    c->x[30] = 0x122a1e8ull; f_1993608(c);
    g_addi64(c, 0xc83e0u);
    c->x[30] = 0x122a1f0ull; f_1993608(c);
    g_addi64(c, 0x983e0u);
    g_addi64(c, 0x687a1u);
    c->x[30] = 0x122a1fcull; f_1993638(c);
    g_addi64(c, 0x2103e0u);
    g_addi64(c, 0x983e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x122a214ull; f_11fc06c(c);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_122a264; }
    g_ld64_u(c, 0x113e9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x10fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x10be9u);
    g_st64_u(c, 0x109u);
    g_ld16_u(c, 0x45be9u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    g_st16_u(c, 0x3909u);
    g_ld32_u(c, 0x22be9u);
    g_st32_u(c, 0x1909u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x668u);
    goto L_122a270;
L_122a264:;
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122a270ull; f_101e0b8(c);
L_122a270:;
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x122a278ull; f_1993608(c);
    g_addi64(c, 0x983e0u);
    c->x[30] = 0x122a280ull; f_1993608(c);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x122a288ull; f_1993608(c);
L_122a288:;
    g_ld64_u(c, 0xe88u);
    g_st64_u(c, 0x10be8u);
    g_ld64_r(c, 8, 0x25ed688u);
    g_addi64(c, 0xa8100u);
    g_addi64(c, 0x2103e1u);
    c->x[30] = 0x122a2a4ull; f_121d094(c);
    g_ld64_r(c, 8, 0x25ead58u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x303f6u);
    g_addi64(c, 0x182c0u);
    g_addi64(c, 0x302a1u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x16a8u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x12a8u);
    g_st64_u(c, 0x1fe8u);
    c->x[30] = 0x122a2d8ull; f_1993638(c);
    g_addi64(c, 0x302c0u);
    g_addi64(c, 0x482a1u);
    c->x[30] = 0x122a2e4ull; f_1993638(c);
    g_ld8_u(c, 0x182a8u);
    g_st8_u(c, 0x1e3e8u);
    g_addi64(c, 0x803e8u);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x122a2f8ull; f_172373c(c);
    c->x[2] = (uint32_t)(0x169u);
    g_addi64(c, 0x2103e0u);
    g_addi64(c, 0x803e1u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x122a310ull; f_11fc06c(c);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_122a360; }
    g_ld64_u(c, 0x113e9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x10fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x10be9u);
    g_st64_u(c, 0x109u);
    g_ld16_u(c, 0x45be9u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    g_st16_u(c, 0x3909u);
    g_ld32_u(c, 0x22be9u);
    g_st32_u(c, 0x1909u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x668u);
    goto L_122a36c;
L_122a360:;
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122a36cull; f_101e0b8(c);
L_122a36c:;
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x122a374ull; f_1993608(c);
    g_addi64(c, 0x803e0u);
    c->x[30] = 0x122a37cull; f_1993608(c);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x122a384ull; f_17236c8(c);
    g_ld64_u(c, 0x1280u);
    if (c->x[0] == 0) { goto L_122a494; }
    c->x[30] = 0x122a390ull; f_10a892c(c);
    g_ld64_u(c, 0xc00u);
    g_addi64(c, 0xb87a8u);
    c->x[30] = 0x122a39cull; f_122ae48(c);
    c->x[2] = 0x1c9f120ull;
    g_addi64(c, 0xb87a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x122a3b0ull; f_1993878(c);
    g_ld64_u(c, 0x808u);
    g_ldst_s(c, 0x1a80fa8u);
    g_ld64_u(c, 0x408u);
    g_ldst_s(c, 0x1a00fa8u);
    g_ld64_u(c, 0x8u);
    c->x[1] = 0x1c9f138ull;
    g_ldst_s(c, 0x1980fa8u);
    g_st64_u(c, 0x1fu);
    g_stp64_d(c, 0x303ffu);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x122a3e0ull; f_1993628(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0xfe8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    c->x[2] = (uint32_t)(0x169u);
    g_addi64(c, 0x2103e0u);
    g_addi64(c, 0x183e1u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x122a418ull; f_11fc06c(c);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_122a468; }
    g_ld64_u(c, 0x113e9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x10fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x10be9u);
    g_st64_u(c, 0x109u);
    g_ld16_u(c, 0x45be9u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    g_st16_u(c, 0x3909u);
    g_ld32_u(c, 0x22be9u);
    g_st32_u(c, 0x1909u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x668u);
    goto L_122a474;
L_122a468:;
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122a474ull; f_101e0b8(c);
L_122a474:;
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x122a47cull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x122a484ull; f_1993608(c);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x122a48cull; f_1993608(c);
    g_addi64(c, 0xb87a0u);
    c->x[30] = 0x122a494ull; f_1993608(c);
L_122a494:;
    g_addi64(c, 0x887a0u);
    c->x[30] = 0x122a49cull; f_1993608(c);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x3903ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_122a4c0:;
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122a4ccull; f_101e0b8(c);
L_122a4cc:;
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x122a4d4ull; f_1993608(c);
    g_addi64(c, 0x1883e0u);
    c->x[30] = 0x122a4dcull; f_1993608(c);
    c->x[0] = (uint32_t)(0xce0b0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3b55u);
    c->x[30] = 0x122a4e8ull; f_144c6ec(c);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x5f7fffu);
    g_st64_u(c, 0xbbffu);
    c->x[30] = 0x122a4f8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x1703e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x122a508ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x169u);
    g_addi64(c, 0x2103e0u);
    g_addi64(c, 0x1703e1u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x122a520ull; f_11fc06c(c);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { c->pc = 0x122a570u; TAIL_CALL(f_1229318_c2(c)); }
    g_ld64_u(c, 0x113e9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x10fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x10be9u);
    g_st64_u(c, 0x109u);
    g_ld16_u(c, 0x45be9u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    g_st16_u(c, 0x3909u);
    g_ld32_u(c, 0x22be9u);
    g_st32_u(c, 0x1909u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x668u);
    c->pc = 0x122a57cu; TAIL_CALL(f_1229318_c2(c));
}
static __attribute__((noinline, unused)) void f_1229318_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x122a570u) { switch ((uint32_t)c->pc) { case 0x122a57cu: goto L_122a57c; case 0x122a730u: goto L_122a730; case 0x122a73cu: goto L_122a73c; default: TAIL_CALL(rt_dispatch(c)); } }
L_122a570:;
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122a57cull; f_101e0b8(c);
L_122a57c:;
    g_addi64(c, 0x2103e0u);
    g_addi64(c, 0x2103f5u);
    c->x[30] = 0x122a588ull; f_1993608(c);
    g_addi64(c, 0x1703e0u);
    c->x[30] = 0x122a590ull; f_1993608(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x122a598ull; f_10e37d0(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { c->pc = 0x1229f28u; TAIL_CALL(f_1229318_c1(c)); }
    c->x[25] = (uint64_t)(0x1c9f000ull);
    c->x[23] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x182b5u);
    c->x[24] = (uint32_t)(0x169u);
    g_addi64(c, 0x90339u);
L_122a5b4:;
    g_addi64(c, 0x2103e8u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x122a5c4ull; f_10e3730(c);
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x122a5ccull; f_13cec5c(c);
    g_mov64(c, 0x1au);
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x122a5d8ull; f_1993608(c);
    if (c->x[26] == 0) { goto L_122a658; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x17109u);
    g_addi64(c, 0x1583e8u);
    g_mov64(c, 0x340u);
    rt_blr(c, 9, 0x122a5f0u);
    g_addi64(c, 0x2103e0u);
    g_addi64(c, 0x1583e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x122a608ull; f_11fc06c(c);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_122a6e0; }
    g_ld64_u(c, 0x113e9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x10fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x10be9u);
    g_st64_u(c, 0x109u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    g_ld16_u(c, 0xaa9u);
    g_st16_u(c, 0x3909u);
    g_ld32_u(c, 0x2a9u);
    g_st32_u(c, 0x1909u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x668u);
    goto L_122a6ec;
L_122a658:;
    g_mov64(c, 0x320u);
    g_stp64_d(c, 0x537fffu);
    g_st64_u(c, 0xa3ffu);
    c->x[30] = 0x122a668ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x1403e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x122a678ull; f_19935f8(c);
    g_addi64(c, 0x2103e0u);
    g_addi64(c, 0x1403e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x122a690ull; f_11fc06c(c);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_122a6fc; }
    g_ld64_u(c, 0x113e9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x10fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x10be9u);
    g_st64_u(c, 0x109u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    g_ld16_u(c, 0xaa9u);
    g_st16_u(c, 0x3909u);
    g_ld32_u(c, 0x2a9u);
    g_st32_u(c, 0x1909u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x668u);
    goto L_122a708;
L_122a6e0:;
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122a6ecull; f_101e0b8(c);
L_122a6ec:;
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x122a6f4ull; f_1993608(c);
    g_addi64(c, 0x1583e0u);
    goto L_122a714;
L_122a6fc:;
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122a708ull; f_101e0b8(c);
L_122a708:;
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x122a710ull; f_1993608(c);
    g_addi64(c, 0x1403e0u);
L_122a714:;
    c->x[30] = 0x122a718ull; f_1993608(c);
    g_mov64(c, 0x2c0u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    c->x[30] = 0x122a724ull; f_10e37d0(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_122a5b4; }
    c->pc = 0x1229f28u; TAIL_CALL(f_1229318_c1(c));
L_122a730:;
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122a73cull; f_101e0b8(c);
L_122a73c:;
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x122a744ull; f_1993608(c);
    g_addi64(c, 0x1283e0u);
    c->x[30] = 0x122a74cull; f_1993608(c);
    c->x[0] = (uint32_t)(0xff740000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa101u);
    c->x[30] = 0x122a758ull; f_144c6ec(c);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x477fffu);
    g_st64_u(c, 0x8bffu);
    c->x[30] = 0x122a768ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x1103e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x122a778ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x159u);
    g_addi64(c, 0x2103e0u);
    g_addi64(c, 0x1103e1u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x122a790ull; f_11fc06c(c);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_122a7e0; }
    g_ld64_u(c, 0x113e9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x10fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x10be9u);
    g_st64_u(c, 0x109u);
    g_ld16_u(c, 0x45be9u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    g_st16_u(c, 0x3909u);
    g_ld32_u(c, 0x22be9u);
    g_st32_u(c, 0x1909u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x668u);
    goto L_122a7ec;
L_122a7e0:;
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122a7ecull; f_101e0b8(c);
L_122a7ec:;
    g_addi64(c, 0x2103e0u);
    g_addi64(c, 0x2103f7u);
    c->x[30] = 0x122a7f8ull; f_1993608(c);
    g_addi64(c, 0x1103e0u);
    c->x[30] = 0x122a800ull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122a808ull; f_10e37d0(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { c->pc = 0x122a074u; TAIL_CALL(f_1229318_c1(c)); }
    c->x[24] = (uint64_t)(0x1c9f000ull);
    c->x[22] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x182fau);
    c->x[23] = (uint32_t)(0x169u);
    g_addi64(c, 0x90318u);
L_122a824:;
    g_addi64(c, 0x2103e8u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x122a834ull; f_10e3730(c);
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x122a83cull; f_13cec5c(c);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x122a848ull; f_1993608(c);
    if (c->x[25] == 0) { goto L_122a8c8; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x17109u);
    g_addi64(c, 0xf83e8u);
    g_mov64(c, 0x320u);
    rt_blr(c, 9, 0x122a860u);
    g_addi64(c, 0x2103e0u);
    g_addi64(c, 0xf83e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x122a878ull; f_11fc06c(c);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_122a950; }
    g_ld64_u(c, 0x113e9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x10fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x10be9u);
    g_st64_u(c, 0x109u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    g_ld16_u(c, 0xb49u);
    g_st16_u(c, 0x3909u);
    g_ld32_u(c, 0x349u);
    g_st32_u(c, 0x1909u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x668u);
    goto L_122a95c;
L_122a8c8:;
    g_mov64(c, 0x300u);
    g_stp64_d(c, 0x3b7fffu);
    g_st64_u(c, 0x73ffu);
    c->x[30] = 0x122a8d8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xe03e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x122a8e8ull; f_19935f8(c);
    g_addi64(c, 0x2103e0u);
    g_addi64(c, 0xe03e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x122a900ull; f_11fc06c(c);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_122a96c; }
    g_ld64_u(c, 0x113e9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x10fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x10be9u);
    g_st64_u(c, 0x109u);
    g_st64_u(c, 0x113ffu);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    g_ld16_u(c, 0xb49u);
    g_st16_u(c, 0x3909u);
    g_ld32_u(c, 0x349u);
    g_st32_u(c, 0x1909u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x668u);
    goto L_122a978;
L_122a950:;
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122a95cull; f_101e0b8(c);
L_122a95c:;
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x122a964ull; f_1993608(c);
    g_addi64(c, 0xf83e0u);
    goto L_122a984;
L_122a96c:;
    g_addi64(c, 0x2103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122a978ull; f_101e0b8(c);
L_122a978:;
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x122a980ull; f_1993608(c);
    g_addi64(c, 0xe03e0u);
L_122a984:;
    c->x[30] = 0x122a988ull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[30] = 0x122a994ull; f_10e37d0(c);
    g_addsub_rs(c, 0x102dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_122a824; }
    c->pc = 0x122a074u; TAIL_CALL(f_1229318_c1(c));
}
void f_1229318(Cpu *c) {
    FN_ENTER(0x1229318ull);
    c->pc = 0x1229318u;
    TAIL_CALL(f_1229318_c0(c));
}
void f_122a9a0(Cpu *c) {
    FN_ENTER(0x122a9a0ull);
L_122a9a0:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x1d7f7cu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_st64_u(c, 0x13e1u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x12b4u);
    if (c->x[20] == 0) { goto L_122ae0c; }
    c->x[22] = 0x1c9f158ull;
    g_st64_u(c, 0x2fffu);
    g_stp64_d(c, 0x197fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x122a9e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x122a9f8ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x9u);
    g_addi64(c, 0x583e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122aa08ull; f_10a8e7c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x122aa14ull; f_1993608(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_122ae0c; }
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x122aa20ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x2288u);
    g_stp64_d(c, 0x553ffu);
    c->x[22] = (uint64_t)(0x1c9f000ull);
    g_stp64_d(c, 0x153ffu);
    g_ld64_u(c, 0x12b5u);
    g_addi64(c, 0x1582d6u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2fffu);
    g_stp64_d(c, 0x197fffu);
    c->x[30] = 0x122aa50ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x2c1u);
    g_addi64(c, 0x583f3u);
    c->x[30] = 0x122aa64ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x583e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122aa74ull; f_10a93d8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x122aa80ull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122aa88ull; f_10e37d0(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_122ae24; }
    g_addi64(c, 0x283e8u);
    c->x[9] = (uint64_t)(c->x[19] | 0x4ull);
    c->x[8] = (uint64_t)(c->x[8] | 0x4ull);
    c->x[23] = (uint64_t)(0x1c93000ull);
    c->x[22] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xb142f7u);
    g_stp64_d(c, 0x37d28u);
    g_addi64(c, 0x10288u);
    g_st64_u(c, 0xfe8u);
L_122aab4:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x122aac0ull; f_10e3588(c);
    g_mov64(c, 0x1au);
    c->x[30] = 0x122aac8ull; f_1366bf4(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_122adf4; }
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x197fffu);
    g_st64_u(c, 0x2fffu);
    c->x[30] = 0x122aae0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x122aaf0ull; f_19935f8(c);
    g_addi64(c, 0x583e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x122ab00ull; f_10a8e7c(c);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x122ab0cull; f_1993608(c);
    if (((c->x[27] >> 0) & 1) == 0) { goto L_122abfc; }
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x137fffu);
    g_st64_u(c, 0x23ffu);
    c->x[30] = 0x122ab20ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x403e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x122ab30ull; f_19935f8(c);
    g_addi64(c, 0x583e8u);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x122ab40ull; f_10a91c4(c);
    g_ld64_u(c, 0x13e0u);
    g_addi64(c, 0x283e8u);
    c->x[30] = 0x122ab4cull; f_10c7c48(c);
    g_ld8_u(c, 0x163e8u);
    g_ld64_u(c, 0x33e9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82542u);
    g_ld8_u(c, 0xa3e9u);
    g_ld64_u(c, 0x1beau);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a85fu);
    if (COND_NE(c)) { goto L_122abcc; }
    if (c->x[2] == 0) { goto L_122abe4; }
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x1fe9u);
    g_ld64_u(c, 0x7eau);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_csel(c, 0x82541u);
    g_ld64_u(c, 0x37e9u);
    g_addsub_is(c, 0x91fu);
    g_ld64_u(c, 0xbe8u);
    g_csel(c, 0x82500u);
    c->x[30] = 0x122aba8ull; f_1993868(c);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x122abb4ull; f_1993608(c);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x122abbcull; f_1993608(c);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x122abc4ull; f_1993608(c);
    if ((uint32_t)c->x[27] != 0) { goto L_122adf4; }
    goto L_122abfc;
L_122abcc:;
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x122abd4ull; f_1993608(c);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x122abdcull; f_1993608(c);
    g_addi64(c, 0x403e0u);
    goto L_122adf0;
L_122abe4:;
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x122abecull; f_1993608(c);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x122abf4ull; f_1993608(c);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x122abfcull; f_1993608(c);
L_122abfc:;
    c->x[19] = 0x1c9f1a4ull;
    g_st64_u(c, 0x2fffu);
    g_stp64_d(c, 0x197fffu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122ac14ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x122ac24ull; f_19935f8(c);
    g_addi64(c, 0x583e1u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x122ac30ull; f_10a8fd4(c);
    g_ld64_u(c, 0x69cu);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[27]);
    if (c->x[28] == 0) { goto L_122acd4; }
    g_addi64(c, 0x1789u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[28]);
    if (c->x[10] == 0) { goto L_122ac64; }
    g_addsub_rs(c, 0x1f27fu);
    g_mov64(c, 0x278u);
    if (COND_CC(c)) { goto L_122ac68; }
    c->x[8] = (uint64_t)(udiv64(c->x[19], c->x[28]));
    c->x[24] = (uint64_t)(c->x[19] - c->x[8] * c->x[28]);
    goto L_122ac68;
L_122ac64:;
    c->x[24] = (uint64_t)(c->x[9] & c->x[19]);
L_122ac68:;
    g_ld64_u(c, 0x288u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_122acd4; }
    if (c->x[10] == 0) { goto L_122acac; }
L_122ac78:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_122acd4; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1f13fu);
    if (COND_CC(c)) { goto L_122ac94; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[28]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[28]);
L_122ac94:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_122acd4; }
    g_ld32_u(c, 0x1109u);
    g_addsub_rs(c, 0x16d3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_122ac78; }
    goto L_122adec;
L_122acac:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_122acd4; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_122acd4; }
    g_ld32_u(c, 0x110au);
    g_addsub_rs(c, 0x16d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_122acac; }
    goto L_122adec;
L_122acd4:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x122acdcull; f_19935a8(c);
    g_ld64_u(c, 0xe88u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a81u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x1au);
    g_st32_u(c, 0x135bu);
    g_st64_u(c, 0xf59u);
    g_stp64_d(c, 0x16a7fu);
    if (c->x[28] == 0) { goto L_122ad10; }
    fp_fromint_s(c, 2, c->x[28], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_122ad78; }
L_122ad10:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x1789u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[28])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6f9fu);
    c->x[8] = (uint64_t)(ROR64(c->x[28], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122ad48ull; f_105b610(c);
    g_ld64_u(c, 0x69cu);
    g_addi64(c, 0x1788u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[28]);
    if (c->x[9] == 0) { goto L_122ad68; }
    g_addsub_rs(c, 0x1f27fu);
    if (COND_CS(c)) { goto L_122ad70; }
    g_mov64(c, 0x278u);
    goto L_122ad78;
L_122ad68:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[19]);
    goto L_122ad78;
L_122ad70:;
    c->x[8] = (uint64_t)(udiv64(c->x[19], c->x[28]));
    c->x[24] = (uint64_t)(c->x[19] - c->x[8] * c->x[28]);
L_122ad78:;
    g_ld64_u(c, 0x288u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_122ad94; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x348u);
    g_st64_u(c, 0x13au);
    goto L_122ade0;
L_122ad94:;
    g_ld64_u(c, 0xfeau);
    g_ld64_u(c, 0x149u);
    g_st64_u(c, 0x15au);
    g_st64_u(c, 0x349u);
    g_ldst_x(c, 0x59e10au);
    g_ld64_u(c, 0x348u);
    if (c->x[8] == 0) { goto L_122ade0; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1789u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[28]);
    if (c->x[10] == 0) { goto L_122add4; }
    g_addsub_rs(c, 0x1f11fu);
    if (COND_CC(c)) { goto L_122add8; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[28]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[28]);
    goto L_122add8;
L_122add4:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_122add8:;
    g_ld64_u(c, 0x289u);
    g_ldst_x(c, 0x59a13au);
L_122ade0:;
    g_ld64_u(c, 0xe88u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe88u);
L_122adec:;
    g_addi64(c, 0x583e0u);
L_122adf0:;
    c->x[30] = 0x122adf4ull; f_1993608(c);
L_122adf4:;
    g_mov64(c, 0x2a0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[30] = 0x122ae00ull; f_10e37d0(c);
    g_addsub_rs(c, 0x102dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_122aab4; }
    goto L_122ae24;
L_122ae0c:;
    g_ld64_u(c, 0xea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9508u);
    g_ld64_u(c, 0x13e1u);
    rt_blr(c, 8, 0x122ae20u);
    g_mov64(c, 0x14u);
L_122ae24:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_122ae48(Cpu *c) {
    FN_ENTER(0x122ae48ull);
L_122ae48:;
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
    g_mov64(c, 0x17u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x18109u);
    g_addi64(c, 0x40108u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x3e9u);
    g_st64_u(c, 0x3be8u);
    c->x[30] = 0x122aea0ull; f_19937c8(c);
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
    c->x[30] = 0x122aeccull; f_19937d8(c);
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
    c->x[30] = 0x122af04ull; f_10184ac(c);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x122af0cull; f_1993608(c);
    g_ld64_u(c, 0x3e8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[26] + c->x[8]);
    g_ld32_u(c, 0x909u);
    c->x[10] = (uint32_t)(0xffffffb5u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2e1u);
    g_st32_u(c, 0x909u);
    c->x[30] = 0x122af38ull; f_1993b98(c);
    g_ld32_u(c, 0x6be8u);
    if (((c->x[8] >> 4) & 1) != 0) { goto L_122af50; }
    if (((c->x[8] >> 3) & 1) != 0) { goto L_122af70; }
    g_stp64_d(c, 0x357ffu);
    g_st64_u(c, 0x2bfu);
    goto L_122af88;
L_122af50:;
    g_ld64_u(c, 0x33e2u);
    g_ld64_u(c, 0x1fe8u);
    g_addsub_rs(c, 0x1a05fu);
    if (COND_CS(c)) { goto L_122af68; }
    g_mov64(c, 0x102u);
    g_st64_u(c, 0x33e8u);
L_122af68:;
    g_ld64_u(c, 0x1be1u);
    goto L_122af78;
L_122af70:;
    g_ld64_u(c, 0xfe1u);
    g_ld64_u(c, 0x17e2u);
L_122af78:;
    g_st64_u(c, 0xabfu);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x157ffu);
    c->x[30] = 0x122af88ull; f_10189ec(c);
L_122af88:;
    g_addi64(c, 0x18308u);
    g_addi64(c, 0x40309u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x10328u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x3be9u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x122afa8ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122afb0ull; f_19937f8(c);
    g_ld64_r(c, 8, 0x25ea8d8u);
    g_addi64(c, 0x8101u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x122afc4ull; f_1993808(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122afccull; f_1993818(c);
    g_ldp64_d(c, 0x5d7fddu);
    g_ld64_u(c, 0x93fcu);
    g_ldp64_d(c, 0x597e74u);
    g_ldp64_d(c, 0x557eb6u);
    g_ldp64_d(c, 0x517ef8u);
    g_ldp64_d(c, 0x4d7f3au);
    g_addi64(c, 0x1803ffu);
    return;
}
void f_122afec(Cpu *c) {
    FN_ENTER(0x122afecull);
L_122afec:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xc13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d14u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_122b01c; }
    c->x[30] = 0x122b01cull; f_19936d8(c);
L_122b01c:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x122b02cu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_122b03c; }
    c->x[30] = 0x122b03cull; f_1993698(c);
L_122b03c:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_122b050(Cpu *c) {
    FN_ENTER(0x122b050ull);
L_122b050:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xc13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8114u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_122b080; }
    c->x[30] = 0x122b080ull; f_19936d8(c);
L_122b080:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x122b090u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_122b0a0; }
    c->x[30] = 0x122b0a0ull; f_1993698(c);
L_122b0a0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_122b0b4(Cpu *c) {
    FN_ENTER(0x122b0b4ull);
L_122b0b4:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe74u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8515u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_122b0ec; }
    c->x[30] = 0x122b0ecull; f_19936d8(c);
L_122b0ec:;
    g_st64_u(c, 0xbe0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x122b0fcu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_122b10c; }
    c->x[30] = 0x122b10cull; f_1993698(c);
L_122b10c:;
    if (((c->x[20] >> 0) & 1) == 0) { goto L_122b16c; }
    g_ld64_u(c, 0x1273u);
    if (c->x[19] == 0) { goto L_122b174; }
    g_ld64_r(c, 8, 0x25f0950u);
    g_ld64_u(c, 0x114u);
    g_stp64_d(c, 0x77fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x122b134ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122b144ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122b154ull; f_10a8e7c(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x122b160ull; f_1993608(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[19]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    goto L_122b178;
L_122b16c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_122b178;
L_122b174:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_122b178:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_122b18c(Cpu *c) {
    FN_ENTER(0x122b18cull);
L_122b18c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x1013u);
    if (c->x[19] == 0) { goto L_122b1f4; }
    g_ld64_r(c, 8, 0x25f0950u);
    g_ld64_u(c, 0x114u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x122b1c0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122b1d0ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x9u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122b1e0ull; f_10a8e7c(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122b1ecull; f_1993608(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    goto L_122b1f8;
L_122b1f4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_122b1f8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_122b208(Cpu *c) {
    FN_ENTER(0x122b208ull);
L_122b208:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x12b6u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    if (c->x[22] != 0) { goto L_122b25c; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x122b23cull; f_19935a8(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x122b244ull; f_10a835c(c);
    g_ld64_u(c, 0x12a0u);
    if (c->x[0] == 0) { goto L_122b258; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x122b258u);
L_122b258:;
    g_st64_u(c, 0x12b6u);
L_122b25c:;
    c->x[23] = 0x1c9a948ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x122b274ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x122b284ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x122b290ull; f_10a8e5c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122b29cull; f_1993608(c);
    if (((c->x[22] >> 0) & 1) != 0) { goto L_122b2f8; }
    g_ld64_u(c, 0x12b6u);
    c->x[23] = (uint64_t)(0x1c9a000ull);
    g_st64_u(c, 0x7ffu);
    g_addi64(c, 0x9482f7u);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x122b2bcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x122b2ccull; f_19935f8(c);
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x122b2d4ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x122b2e0ull; f_10e2cbc(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x122b2f0ull; f_10a8944(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122b2f8ull; f_1993608(c);
L_122b2f8:;
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x12b5u);
    g_ld64_u(c, 0x4a908u);
    g_ld64_u(c, 0x116u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x37fffu);
    c->x[30] = 0x122b318ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x122b328ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122b338ull; f_10a93d8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122b344ull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x122b34cull; f_19935a8(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x122b354ull; f_10a835c(c);
    g_ld64_r(c, 8, 0x25ef1c8u);
    g_ld64_u(c, 0x117u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x122b370ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x122b380ull; f_19935f8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122b388ull; f_117a3dc(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x122b398ull; f_10a8a18(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122b3a0ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25ef1d0u);
    g_ld64_u(c, 0x114u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x122b3bcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122b3ccull; f_19935f8(c);
    c->x[2] = (uint32_t)((uint32_t)c->x[19] & 0xffu);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x122b3dcull; f_10a8a18(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122b3e4ull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x122b3f0ull; f_10e3274(c);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_122b408(Cpu *c) {
    FN_ENTER(0x122b408ull);
L_122b408:;
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_122b418(Cpu *c) {
    FN_ENTER(0x122b418ull);
L_122b418:;
    g_ld64_u(c, 0x1c08u);
    if (c->x[8] == 0) { goto L_122b430; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    g_csel(c, 0x207fe0u);
    return;
L_122b430:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_122b438(Cpu *c) {
    FN_ENTER(0x122b438ull);
L_122b438:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ldp64_d(c, 0x10695u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_122b45c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x122b45cull; f_19936e8(c);
L_122b45c:;
    g_ld64_u(c, 0x1e60u);
    g_stp64_d(c, 0xd4e95u);
    if (c->x[0] == 0) { goto L_122b478; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19936f8(c));
L_122b478:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_122b488(Cpu *c) {
    FN_ENTER(0x122b488ull);
L_122b488:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x14fffu);
    g_ld64_u(c, 0x1e80u);
    if (c->x[0] == 0) { goto L_122b4c0; }
    c->x[30] = 0x122b4acull; f_19936d8(c);
    g_st64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_122b4c4; }
    g_ld64_u(c, 0x1a88u);
    g_st64_u(c, 0x268u);
    goto L_122b4c4;
L_122b4c0:;
    g_st64_u(c, 0x67fu);
L_122b4c4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_122b4d0(Cpu *c) {
    FN_ENTER(0x122b4d0ull);
L_122b4d0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1274u);
    if (c->x[20] == 0) { goto L_122b580; }
    g_ld64_r(c, 22, 0x25f0988u);
    g_ld64_u(c, 0x2d5u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x122b50cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122b51cull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122b52cull; f_10a8e7c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122b538ull; f_1993608(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_122b580; }
    g_ld64_u(c, 0x2d4u);
    g_ld64_u(c, 0x1273u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122b554ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122b564ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122b570ull; f_10a8fd4(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122b57cull; f_1993608(c);
    goto L_122b584;
L_122b580:;
    c->x[19] = (uint32_t)(0u | 0u);
L_122b584:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_122b59c(Cpu *c) {
    FN_ENTER(0x122b59cull);
L_122b59c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x12b4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[20] != 0) { goto L_122b5d4; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x122b5c8ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x122b5d0ull; f_10a835c(c);
    g_st64_u(c, 0x12b4u);
L_122b5d4:;
    g_ld64_r(c, 8, 0x25f0988u);
    g_ld64_u(c, 0x115u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x122b5f0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122b600ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x122b610ull; f_10a8a88(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122b618ull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_122b62c(Cpu *c) {
    FN_ENTER(0x122b62cull);
L_122b62c:;
    g_st64_u(c, 0xc01u);
    return;
}
void f_122b634(Cpu *c) {
    FN_ENTER(0x122b634ull);
L_122b634:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0x4fe8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2a68u);
    g_mov64(c, 0x34u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_122b6ec; }
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x2a74u);
    c->x[30] = 0x122b66cull; f_13cedc4(c);
    g_mov64(c, 0x1u);
    g_ld64_u(c, 0xe60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    rt_blr(c, 8, 0x122b680u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_122b6e0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x122b68cull; f_13cedc4(c);
    g_ld64_u(c, 0xe75u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1116u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_122b6b0; }
    c->x[30] = 0x122b6b0ull; f_19936d8(c);
L_122b6b0:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    rt_blr(c, 22, 0x122b6c4u);
    g_ld64_u(c, 0x7e0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    if (c->x[0] == 0) { goto L_122b6d4; }
    c->x[30] = 0x122b6d4ull; f_1993698(c);
L_122b6d4:;
    fp_imm_s(c, 0, 0x3f800000u);
    fp_cmp_p(c, 0x8u);
    if (COND_LE(c)) { goto L_122b6fc; }
L_122b6e0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x16260u);
    goto L_122b704;
L_122b6ec:;
    g_ld8_u(c, 0x16268u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    goto L_122b704;
L_122b6fc:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x1627fu);
L_122b704:;
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_122b71c(Cpu *c) {
    FN_ENTER(0x122b71cull);
L_122b71c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3268u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_EQ(c)) { goto L_122b75c; }
    g_ld64_u(c, 0xe60u);
    g_st64_u(c, 0x3261u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x122b74cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_122b76c; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a260u);
    goto L_122b774;
L_122b75c:;
    g_ld8_u(c, 0x1a268u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    goto L_122b774;
L_122b76c:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x1a27fu);
L_122b774:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_122b780(Cpu *c) {
    FN_ENTER(0x122b780ull);
L_122b780:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1295u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if ((uint32_t)c->x[19] != 0) { goto L_122b7a8; }
    if (c->x[21] == 0) { goto L_122b8c0; }
L_122b7a8:;
    if (c->x[21] != 0) { goto L_122b7d4; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x122b7b4ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x122b7bcull; f_10a835c(c);
    g_ld64_u(c, 0x1280u);
    if (c->x[0] == 0) { goto L_122b7d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x122b7d0u);
L_122b7d0:;
    g_st64_u(c, 0x1295u);
L_122b7d4:;
    c->x[22] = 0x1c9f1e8ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x122b7ecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x122b7fcull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122b808ull; f_10a8e5c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122b814ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_122b864; }
    g_ld64_u(c, 0x1294u);
    c->x[21] = (uint64_t)(0x1c9f000ull);
    g_st64_u(c, 0x7ffu);
    g_addi64(c, 0x1e82b5u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x122b834ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122b844ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122b850ull; f_10a8e3c(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122b85cull; f_1993608(c);
    g_st32_u(c, 0xa93u);
    goto L_122b8c0;
L_122b864:;
    if ((uint32_t)c->x[19] == 0) { goto L_122b8c0; }
    g_ld64_u(c, 0x1294u);
    c->x[21] = (uint64_t)(0x1c9f000ull);
    g_st64_u(c, 0x7ffu);
    g_addi64(c, 0x1e82b5u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x122b884ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122b894ull; f_19935f8(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x122b89cull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x15u);
    c->x[30] = 0x122b8a8ull; f_10d6b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x122b8b8ull; f_10a8944(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122b8c0ull; f_1993608(c);
L_122b8c0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_122b8d4(Cpu *c) {
    FN_ENTER(0x122b8d4ull);
L_122b8d4:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1274u);
    if (c->x[20] == 0) { goto L_122b984; }
    c->x[21] = 0x1c9f1e8ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122b90cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122b91cull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122b928ull; f_10a8e5c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122b934ull; f_1993608(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_122b984; }
    g_ld64_u(c, 0x1273u);
    c->x[20] = (uint64_t)(0x1c9f000ull);
    g_st64_u(c, 0x7ffu);
    g_addi64(c, 0x1e8294u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x122b954ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122b964ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122b970ull; f_10a8e3c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122b97cull; f_1993608(c);
    g_ld32_u(c, 0xa60u);
    goto L_122b988;
L_122b984:;
    c->x[0] = (uint32_t)(0u | 0u);
L_122b988:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_122b99c(Cpu *c) {
    FN_ENTER(0x122b99cull);
L_122b99c:;
    g_ld64_r(c, 8, 0x25ea3e0u);
    g_ld64_u(c, 0xc09u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_122b9c4; }
    g_ld32_u(c, 0x2808u);
    if ((uint32_t)c->x[8] == 0) { goto L_122b9c4; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_122b9c4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_122b9cc(Cpu *c) {
    FN_ENTER(0x122b9ccull);
L_122b9cc:;
    g_ld32_u(c, 0x2808u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0x1893fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], 0x5u); else c->nzcv = 0x40000000ull;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 5) & 0x3u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 5) & 0x1u);
    g_csel(c, 0xa120u);
    return;
}
void f_122b9ec(Cpu *c) {
    FN_ENTER(0x122b9ecull);
L_122b9ec:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d28u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_mov64(c, 0x35u);
    g_addi64(c, 0x1134u);
    c->x[9] = (uint64_t)(ROR64(c->x[20], 59) & 0x1full);
    if (c->x[9] == 0) { goto L_122ba30; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x122ba2cull; f_1993648(c);
    g_ld64_u(c, 0x268u);
L_122ba30:;
    g_ld64_u(c, 0xa69u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    c->x[11] = (uint64_t)(0ull | 0x3ffffffffffffffull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_122bab8; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1d13fu);
    g_csel(c, 0x9a696u);
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    if (c->x[22] == 0) { goto L_122bcac; }
    c->x[8] = (uint64_t)(ROR64(c->x[22], 59) & 0x1full);
    if (c->x[8] == 0) { goto L_122bac8; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x122ba7cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x122baa0ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x122bab4ull; f_1993678(c);
    c->x[30] = 0x122bab8ull; f_1993688(c);
L_122bab8:;
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    c->x[22] = (uint64_t)(0ull | 0x7ffffffffffffffull);
L_122bac8:;
    c->x[0] = (uint64_t)(ROR64(c->x[22], 59) & 0xffffffffffffffe0ull);
    c->x[30] = 0x122bad0ull; f_19935a8(c);
L_122bad0:;
    c->x[20] = (uint64_t)(c->x[0] + (c->x[20] << 5));
    c->x[23] = (uint64_t)(c->x[0] + (c->x[22] << 5));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122bae4ull; f_1993638(c);
    g_ld16_u(c, 0x3aa8u);
    g_st16_u(c, 0x3a88u);
    g_ld32_u(c, 0x1aa8u);
    g_st32_u(c, 0x1a88u);
    g_ldp64_d(c, 0x14d35u);
    g_addi64(c, 0x20288u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_EQ(c)) { goto L_122bc4c; }
    g_addi64(c, 0x2052au);
    c->x[12] = (uint64_t)(c->x[10] - c->x[21]);
    c->x[11] = (uint64_t)(ROR64(c->x[12], 5) & 0x7ffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0xc0d9fu);
    if (COND_CC(c)) { goto L_122bbfc; }
    g_addi64(c, 0x154cu);
    c->x[11] = (uint64_t)(c->x[12] - c->x[11]);
    g_mov64(c, 0x28cu);
L_122bb2c:;
    g_ldst_s(c, 0x1f01d2du);
    g_ldst_s(c, 0x1f00e8du);
    g_ldst_s(c, 0x1e81d2du);
    g_ldst_s(c, 0x1e80e8du);
    g_ldst_s(c, 0x1e01d2du);
    g_ldst_s(c, 0x1e00e8du);
    g_ldst_s(c, 0x1fc152du);
    g_stp64_d(c, 0xfb27ffu);
    g_ldst_s(c, 0x1e00d3fu);
    g_ldst_s(c, 0x1fc068du);
    g_ldst_s(c, 0x1f8192du);
    g_ldst_s(c, 0x1f80a8du);
    g_ldst_s(c, 0x1d01d2du);
    g_ldst_s(c, 0x1d00d8du);
    g_ldst_s(c, 0x1c81d2du);
    g_ldst_s(c, 0x1c80d8du);
    g_ldst_s(c, 0x1c01d2du);
    g_ldst_s(c, 0x1c00d8du);
    g_ldst_s(c, 0x1dc152du);
    g_ldst_s(c, 0x1c00d3fu);
    g_stp64_d(c, 0xf327ffu);
    g_ldst_s(c, 0x1dc058du);
    g_ldst_s(c, 0x1d8192du);
    g_ldst_s(c, 0x1d8098du);
    g_ldst_s(c, 0x1b01d2du);
    g_ldst_s(c, 0x1b00d8du);
    g_ldst_s(c, 0x1a81d2du);
    g_ldst_s(c, 0x1a80d8du);
    g_ldst_s(c, 0x1a01d2du);
    g_ldst_s(c, 0x1a00d8du);
    g_ldst_s(c, 0x1bc152du);
    g_stp64_d(c, 0xeb27ffu);
    g_ldst_s(c, 0x1a00d3fu);
    g_ldst_s(c, 0x1bc058du);
    g_ldst_s(c, 0x1b8192du);
    g_ldst_s(c, 0x1b8098du);
    g_ldst_s(c, 0x180dd2du);
    g_ldst_s(c, 0x1800d8du);
    g_ld64_u(c, 0x92du);
    g_ldst_s(c, 0x1900d8du);
    g_ld64_u(c, 0x52du);
    g_ldst_s(c, 0x1880d8du);
    g_ld16_u(c, 0x392du);
    g_st64_u(c, 0x13fu);
    g_stp64_d(c, 0x327ffu);
    g_ldst_s(c, 0x19c058du);
    g_ld32_u(c, 0x192du);
    g_addi64(c, 0x80594u);
    g_ldst_s(c, 0x198098du);
    g_addi64(c, 0x416bu);
    g_mov64(c, 0x28cu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_122bb2c; }
L_122bbfc:;
    if (c->x[10] == 0) { goto L_122bc44; }
    g_addi64(c, 0x8529u);
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_122bc08:;
    g_ldst_s(c, 0x1f81d2bu);
    g_ldst_s(c, 0x1f00e8bu);
    g_ldst_s(c, 0x1f01d2bu);
    g_ldst_s(c, 0x1e80e8bu);
    g_ldst_s(c, 0x1e81d2bu);
    g_ldst_s(c, 0x1e00e8bu);
    g_ld16_u(c, 0x92bu);
    g_stp64_d(c, 0xfd27ffu);
    g_ldst_s(c, 0x1e80d3fu);
    g_ldst_s(c, 0x1fc068bu);
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x1e0592bu);
    g_ldst_s(c, 0x1f80a8bu);
    g_addi64(c, 0x20694u);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_122bc08; }
L_122bc44:;
    g_ldp64_d(c, 0x14eb6u);
    goto L_122bc50;
L_122bc4c:;
    g_mov64(c, 0x2b6u);
L_122bc50:;
    g_stp64_d(c, 0x14d14u);
    g_addsub_rs(c, 0x1dabfu);
    g_st64_u(c, 0xa77u);
    if (COND_EQ(c)) { goto L_122bc74; }
L_122bc60:;
    g_addi64(c, 0x206b5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122bc6cull; f_1993608(c);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_122bc60; }
L_122bc74:;
    if (c->x[22] == 0) { goto L_122bc94; }
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_122bc94:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_122bcac:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_122bad0;
}
void f_122bcb4(Cpu *c) {
    FN_ENTER(0x122bcb4ull);
L_122bcb4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261ec88ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x122bcd0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x122bcd8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x122bce0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x122bce8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x122bcf0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x122bcf8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_122bd08(Cpu *c) {
    FN_ENTER(0x122bd08ull);
L_122bd08:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261e000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xc88273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x122bd38ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122bd48ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x122bd64ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122bd74ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x122bd90ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122bda0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x122bdbcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122bdccull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x122bde4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122bdf4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x122bcb4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_122be24(Cpu *c) {
    FN_ENTER(0x122be24ull);
L_122be24:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x122be3cull; f_1390164(c);
    g_ld64_r(c, 8, 0x25f0990u);
    g_st32_u(c, 0x3e93u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_122be5c(Cpu *c) {
    FN_ENTER(0x122be5cull);
L_122be5c:;
    g_ld32_u(c, 0x3c00u);
    return;
}
void f_122be64(Cpu *c) {
    FN_ENTER(0x122be64ull);
L_122be64:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x122be78ull; f_139040c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_122be88(Cpu *c) {
    FN_ENTER(0x122be88ull);
L_122be88:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea248u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x104c08u);
    c->x[30] = 0x122beacull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_122bebc(Cpu *c) {
    FN_ENTER(0x122bebcull);
L_122bebc:;
    g_ld64_r(c, 0, 0x25f0998u);
    TAIL_CALL(f_132e508(c));
}
void f_122bec8(Cpu *c) {
    FN_ENTER(0x122bec8ull);
L_122bec8:;
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    c->x[0] = (uint64_t)(fp_toint_d(c, 2, 0, 64, 0, 0));
    return;
}
void f_122bed8(Cpu *c) {
    FN_ENTER(0x122bed8ull);
L_122bed8:;
    fp_dp1_p(c, 0x1000u);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    c->x[0] = (uint32_t)(fp_toint_d(c, 2, 0, 32, 0, 0));
    return;
}
void f_122beec(Cpu *c) {
    FN_ENTER(0x122beecull);
L_122beec:;
    g_addsub_rs(c, 0x1041fu);
    g_csel(c, 0x60400u);
    return;
}
void f_122bef8(Cpu *c) {
    FN_ENTER(0x122bef8ull);
L_122bef8:;
    g_addsub_rs(c, 0x1041fu);
    g_csel(c, 0x58400u);
    return;
}
void f_122bf04(Cpu *c) {
    FN_ENTER(0x122bf04ull);
L_122bf04:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)((int32_t)(uint32_t)c->x[8] >> 1));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)((int32_t)(uint32_t)c->x[8] >> 2));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)((int32_t)(uint32_t)c->x[8] >> 4));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)((int32_t)(uint32_t)c->x[8] >> 8));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)((int32_t)(uint32_t)c->x[8] >> 16));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    return;
}
void f_122bf24(Cpu *c) {
    FN_ENTER(0x122bf24ull);
L_122bf24:;
    g_ld64_r(c, 0, 0x25f0998u);
    TAIL_CALL(f_132e474(c));
}
void f_122bf30(Cpu *c) {
    FN_ENTER(0x122bf30ull);
L_122bf30:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261ed48ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x122bf4cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x122bf54ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x122bf5cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x122bf64ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x122bf6cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x122bf74ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_122bf84(Cpu *c) {
    FN_ENTER(0x122bf84ull);
L_122bf84:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261e000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xd48273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x122bfb8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122bfc8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x122bfe4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122bff4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x122c010ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122c020ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x122c03cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122c04cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x122c064ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122c074ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x122bf30ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x122c098ull; f_100019c(c);
    c->x[19] = 0x1c9f204ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122c0b0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x122c0c0ull; f_19935f8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122c0c8ull; f_1032cb4(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122c0d4ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25f09a0u);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0x117fddu);
    g_st64_u(c, 0x113u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_122c0f4(Cpu *c) {
    FN_ENTER(0x122c0f4ull);
L_122c0f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x122c108ull; f_13e7c0c(c);
    g_ld64_r(c, 8, 0x25f09a8u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x114fffu);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_122c128(Cpu *c) {
    FN_ENTER(0x122c128ull);
L_122c128:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x122c148ull; f_19935a8(c);
    c->x[21] = 0x1c9f230ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x122c164ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122c174ull; f_19935f8(c);
    c->x[21] = 0x1c9f264ull;
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122c18cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122c19cull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122c1acull; f_16c669c(c);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x122c1bcull; f_1694450(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x122c1c4ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x122c1ccull; f_1993608(c);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_122c1e0(Cpu *c) {
    FN_ENTER(0x122c1e0ull);
L_122c1e0:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x23f7u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x122c204ull; f_13e7c90(c);
    c->x[21] = 0x1c9f264ull;
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122c21cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122c22cull; f_19935f8(c);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122c23cull; f_10a8e7c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x122c248ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_122c2a8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d16u);
    c->x[21] = 0x1c9f264ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0xd7fffu);
    c->x[30] = 0x122c26cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122c27cull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122c288ull; f_10a9348(c);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x122c290ull; f_1225bbc(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x122c29cu);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] != 0) { goto L_122c3c8; }
    goto L_122c3cc;
L_122c2a8:;
    c->x[21] = 0x1c9f290ull;
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122c2c0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122c2d0ull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122c2dcull; f_10a8fd4(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x122c2e8ull; f_1993608(c);
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_122c3d4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d17u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x122c300ull; f_19935a8(c);
    c->x[22] = 0x1c9f290ull;
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x122c31cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x122c32cull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122c338ull; f_10a8fd4(c);
    c->x[30] = 0x122c33cull; f_120a3c4(c);
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x122c350ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x7f5u);
    c->x[30] = 0x122c35cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x552bfu);
    g_st64_u(c, 0xbf4u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_122c38c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_122c3b4; }
L_122c38c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x122c394ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122c39cull; f_19936e8(c);
    g_ld64_u(c, 0x6a0u);
    g_stp64_d(c, 0x15695u);
    if (c->x[0] == 0) { goto L_122c3ac; }
    c->x[30] = 0x122c3acull; f_19936f8(c);
L_122c3ac:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x122c3b4ull; f_1993698(c);
L_122c3b4:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 23, 0x122c3c0u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_122c3cc; }
L_122c3c8:;
    c->x[30] = 0x122c3ccull; f_1993698(c);
L_122c3cc:;
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x122c3d4ull; f_1993608(c);
L_122c3d4:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x23f7u);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_122c3ec(Cpu *c) {
    FN_ENTER(0x122c3ecull);
L_122c3ec:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x122c40cull; f_13e7da8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x7909u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x122c420u);
    g_ldp64_d(c, 0x77c15u);
    if (c->x[0] == 0) { goto L_122c42c; }
    c->x[30] = 0x122c42cull; f_1993698(c);
L_122c42c:;
    if (c->x[21] == 0) { goto L_122c4b0; }
    c->x[21] = 0x1c9f264ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122c448ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122c458ull; f_19935f8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x7909u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x122c46cu);
    g_ld64_u(c, 0x7f4u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x122c478ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x122c480ull; f_10a835c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122c48cull; f_12263f8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122c49cull; f_10a8944(c);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_122c4a8; }
    c->x[30] = 0x122c4a8ull; f_1993698(c);
L_122c4a8:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x122c4b0ull; f_1993608(c);
L_122c4b0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x1bf5u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_122c4c8(Cpu *c) {
    FN_ENTER(0x122c4c8ull);
L_122c4c8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0x50u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x122c4f0ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x122c4f8ull; f_13e7c0c(c);
    g_ld64_r(c, 8, 0x25f09a8u);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x288u);
    g_stp64_d(c, 0x1153ffu);
    c->x[30] = 0x122c514ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f09b0u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55a9fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_122c540; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_122c568; }
L_122c540:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x122c548ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x122c550ull; f_19936e8(c);
    g_ld64_u(c, 0xa80u);
    g_stp64_d(c, 0x352d4u);
    if (c->x[0] == 0) { goto L_122c560; }
    c->x[30] = 0x122c560ull; f_19936f8(c);
L_122c560:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x122c568ull; f_1993698(c);
L_122c568:;
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x17ed4u);
    c->x[30] = 0x122c574ull; f_19936c8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122c580ull; f_13e8378(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_122c58c; }
    c->x[30] = 0x122c58cull; f_1993698(c);
L_122c58c:;
    g_ldp64_d(c, 0x1156b7u);
    if (c->x[21] == 0) { goto L_122c59c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122c59cull; f_19936c8(c);
L_122c59c:;
    g_ld64_u(c, 0x2680u);
    g_stp64_d(c, 0x1152b7u);
    if (c->x[0] == 0) { goto L_122c5ac; }
    c->x[30] = 0x122c5acull; f_1993698(c);
L_122c5ac:;
    g_stp64_d(c, 0x14ed4u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_122c5c8(Cpu *c) {
    FN_ENTER(0x122c5c8ull);
L_122c5c8:;
    g_ld64_u(c, 0x2009u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x2400u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_122c5e0; }
    TAIL_CALL(f_19936c8(c));
L_122c5e0:;
    return;
}
void f_122c5e4(Cpu *c) {
    FN_ENTER(0x122c5e4ull);
L_122c5e4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ldp64_d(c, 0x10695u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_122c608; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x122c608ull; f_19936c8(c);
L_122c608:;
    g_ld64_u(c, 0x2660u);
    g_stp64_d(c, 0x114e95u);
    if (c->x[0] == 0) { goto L_122c618; }
    c->x[30] = 0x122c618ull; f_1993698(c);
L_122c618:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3101u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
}
void f_122c634(Cpu *c) {
    FN_ENTER(0x122c634ull);
L_122c634:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25ea880u);
    g_ld64_u(c, 0x101u);
    g_ld64_r(c, 8, 0x25eee80u);
    g_ld64_u(c, 0x102u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x122c668ull; f_1062448(c);
    g_ld64_r(c, 8, 0x25f09b8u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x418108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x5268u);
    c->x[30] = 0x122c688ull; f_13cf01c(c);
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x122c690ull; f_102f49c(c);
    g_ld64_r(c, 8, 0x25f09a0u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x5b021u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122c6b0ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x122c6dcu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122c6e8ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122c6f4ull; f_13cf080(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_122c708(Cpu *c) {
    FN_ENTER(0x122c708ull);
L_122c708:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f09a0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x68u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x60u);
    rt_blr(c, 8, 0x122c730u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x122c748u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld8_u(c, 0x4100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_122c760(Cpu *c) {
    FN_ENTER(0x122c760ull);
L_122c760:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld8_u(c, 0x43a8u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_122c850; }
    g_ld64_r(c, 23, 0x25f09a0u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2e1u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x122c7a8u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x122c7c0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld8_u(c, 0x4108u);
    if ((uint32_t)c->x[8] == 0) { goto L_122c850; }
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x122c7dcull; f_122c86c(c);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x2f6u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122c7f0ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x122c81cu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122c828ull; f_111e1ac(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6108u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x122c848u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_122c854;
L_122c850:;
    c->x[0] = (uint32_t)(0u | 0u);
L_122c854:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_122c86c(Cpu *c) {
    FN_ENTER(0x122c86cull);
L_122c86c:;
    g_addi64(c, 0xc07ffu);
    v_st_u(c, 0x18fecu);
    v_stp_p(c, 0x6b7d4bu);
    g_st64_u(c, 0x47f7u);
    v_stp_p(c, 0x7b7d09u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x33u);
    g_ld8_u(c, 0x7a268u);
    g_mov64(c, 0x55u);
    if ((uint32_t)c->x[8] != 0) { goto L_122cb14; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x503e8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 9, 0x122c8b8u);
    g_ld64_u(c, 0x2be0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x122c8c8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1004u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_122cb08; }
    g_ld64_u(c, 0x2be0u);
    if (c->x[0] == 0) { goto L_122c914; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0x4e042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x122c8f8ull; f_1993708(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_122c918; }
    g_ld64_u(c, 0x2ff4u);
    if (c->x[20] == 0) { goto L_122c91c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x122c910ull; f_19936c8(c);
    goto L_122c91c;
L_122c914:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_122c918:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_122c91c:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x7909u);
    g_addi64(c, 0x403e8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 9, 0x122c930u);
    g_ld64_u(c, 0x23e8u);
    if (c->x[8] == 0) { goto L_122caf0; }
    c->x[1] = (uint32_t)(0x3f2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x122c94cull; f_12396cc(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x7d08u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0xd7fffu);
    rt_blr(c, 8, 0x122c964u);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_122c970; }
    c->x[30] = 0x122c970ull; f_1993698(c);
L_122c970:;
    g_ld64_u(c, 0xba60u);
    c->x[30] = 0x122c978ull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x192908u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3a0d09u);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    g_ld64_u(c, 0xba60u);
    fp_op_p(c, 0x10240au | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x122c99cull; f_132e720(c);
    fp_op_p(c, 0x2001u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_dp1_p(c, 0x1020u);
    v_ld_u(c, 0x3e2d01u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x300d01u);
    g_ld64_u(c, 0xba60u);
    fp_op_p(c, 0x10040bu | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x122c9c4ull; f_132e720(c);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    g_ld64_u(c, 0x23e0u);
    g_addi64(c, 0x203e8u);
    fp_op_p(c, 0x10240cu | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x122c9dcull; f_1226de4(c);
    c->x[0] = (uint32_t)(0x2c8u);
    c->x[30] = 0x122c9e4ull; f_19935a8(c);
    v_ldp_p(c, 0x15420u);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_op_p(c, 0x100148u | ((uint32_t)FOP_ADD << 15));
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    v_ld_u(c, 0x4aa1u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_op_p(c, 0x100169u | ((uint32_t)FOP_ADD << 15));
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    fp_op_p(c, 0x10058au | ((uint32_t)FOP_ADD << 15));
    g_mov64(c, 0x16u);
    g_ldp64_d(c, 0x97c08u);
    g_stp64_d(c, 0x57c08u);
    if (c->x[0] == 0) { goto L_122ca24; }
    c->x[30] = 0x122ca24ull; f_19936c8(c);
L_122ca24:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x122ca40ull; f_1221890(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x122ca48ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ecb40u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x556dfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0xac8u);
    if (c->x[8] == 0) { goto L_122ca74; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_122ca9c; }
L_122ca74:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122ca7cull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122ca84ull; f_19936e8(c);
    g_ld64_u(c, 0xac0u);
    g_stp64_d(c, 0x35ab6u);
    if (c->x[0] == 0) { goto L_122ca94; }
    c->x[30] = 0x122ca94ull; f_19936f8(c);
L_122ca94:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122ca9cull; f_1993698(c);
L_122ca9c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_122caa8; }
    c->x[30] = 0x122caa8ull; f_1993698(c);
L_122caa8:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x122cab0ull; f_1223460(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9917u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x17eb6u);
    c->x[30] = 0x122cac4ull; f_19936c8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 23, 0x122cad0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_122cadc; }
    c->x[30] = 0x122cadcull; f_1993698(c);
L_122cadc:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122cae4ull; f_1993698(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_122caf0; }
    c->x[30] = 0x122caf0ull; f_1993698(c);
L_122caf0:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_122cafc; }
    c->x[30] = 0x122cafcull; f_1993698(c);
L_122cafc:;
    if (c->x[20] == 0) { goto L_122cb08; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x122cb08ull; f_1993698(c);
L_122cb08:;
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_122cb14; }
    c->x[30] = 0x122cb14ull; f_1993698(c);
L_122cb14:;
    v_ldp_p(c, 0x7b7d09u);
    v_ld_u(c, 0x18fecu);
    v_ldp_p(c, 0x6b7d4bu);
    g_ld64_u(c, 0x47f7u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_122cb38(Cpu *c) {
    FN_ENTER(0x122cb38ull);
L_122cb38:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x34u);
    g_ld8_u(c, 0x7a288u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    if ((uint32_t)c->x[8] != 0) { goto L_122cd5c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 9, 0x122cb84u);
    g_ld64_u(c, 0xfe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x122cb94u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1004u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_122cd50; }
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x122cbacull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x122cbb8ull; f_1225e70(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x122cbc4ull; f_122686c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x122cbd8ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x122cbe0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55affu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0x6e8u);
    if (c->x[8] == 0) { goto L_122cc0c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_122cc34; }
L_122cc0c:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x122cc14ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x122cc1cull; f_19936e8(c);
    g_ld64_u(c, 0x6e0u);
    g_stp64_d(c, 0x15ed7u);
    if (c->x[0] == 0) { goto L_122cc2c; }
    c->x[30] = 0x122cc2cull; f_19936f8(c);
L_122cc2c:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x122cc34ull; f_1993698(c);
L_122cc34:;
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x122cc3cull; f_122683c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_122cc60; }
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x122cc48ull; f_122684c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x122cc54u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x122cc60ull; f_1228158(c);
L_122cc60:;
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0xfe0u);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0x4e042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x122cc7cull; f_1993708(c);
    g_ld64_u(c, 0x13fau);
    g_mov64(c, 0x19u);
    c->x[24] = (uint64_t)(0ull | 0ull);
    if (c->x[26] == 0) { goto L_122cc98; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x122cc94ull; f_19936c8(c);
    g_mov64(c, 0x358u);
L_122cc98:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x7d1au);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x37ed7u);
    c->x[30] = 0x122ccacull; f_19936c8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 26, 0x122ccb8u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_122ccc4; }
    c->x[30] = 0x122ccc4ull; f_1993698(c);
L_122ccc4:;
    if (c->x[24] == 0) { goto L_122ccd0; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x122ccd0ull; f_1993698(c);
L_122ccd0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6118u);
    g_ld64_r(c, 8, 0x25f09a0u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x117u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x122ccf4ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x17e8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xe3e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x283e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x122cd24u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x122cd30ull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 24, 0x122cd48u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x122cd50ull; f_1993698(c);
L_122cd50:;
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_122cd5c; }
    c->x[30] = 0x122cd5cull; f_1993698(c);
L_122cd5c:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
}
void f_122cd78(Cpu *c) {
    FN_ENTER(0x122cd78ull);
L_122cd78:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x122cd9cull; f_122c86c(c);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a1u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_10625f0(c));
}
void f_122cdbc(Cpu *c) {
    FN_ENTER(0x122cdbcull);
L_122cdbc:;
    g_ld8_u(c, 0x7a028u);
    if ((uint32_t)c->x[8] == 0) { goto L_122cdc8; }
    return;
L_122cdc8:;
    c->x[4] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_13cfbf8(c));
}
void f_122cdd0(Cpu *c) {
    FN_ENTER(0x122cdd0ull);
L_122cdd0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0x50u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x122cdecull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x122cdf4ull; f_13e7c0c(c);
    g_ld64_r(c, 8, 0x25f09a8u);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x288u);
    g_stp64_d(c, 0x1153ffu);
    c->x[30] = 0x122ce10ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f09b0u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_122ce3c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_122ce64; }
L_122ce3c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122ce44ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122ce4cull; f_19936e8(c);
    g_ld64_u(c, 0xa80u);
    g_stp64_d(c, 0x352b4u);
    if (c->x[0] == 0) { goto L_122ce5c; }
    c->x[30] = 0x122ce5cull; f_19936f8(c);
L_122ce5c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122ce64ull; f_1993698(c);
L_122ce64:;
    g_stp64_d(c, 0x14eb4u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_122ce78(Cpu *c) {
    FN_ENTER(0x122ce78ull);
L_122ce78:;
    TAIL_CALL(f_122cdd0(c));
}
void f_122ce7c(Cpu *c) {
    FN_ENTER(0x122ce7cull);
L_122ce7c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_122ce84(Cpu *c) {
    FN_ENTER(0x122ce84ull);
L_122ce84:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x40u);
    g_mov64(c, 0x61u);
    g_addi64(c, 0x103f6u);
    rt_blr(c, 9, 0x122ceb4u);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x122cec4u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1004u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_122cf5c; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0x4e042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x122cef0ull; f_1993708(c);
    g_ld64_u(c, 0xff5u);
    g_mov64(c, 0x14u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    if (c->x[21] == 0) { goto L_122cf0c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122cf08ull; f_19936c8(c);
    g_mov64(c, 0x2b3u);
L_122cf0c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x7909u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x122cf20u);
    if (c->x[19] == 0) { goto L_122cf2c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x122cf2cull; f_1993698(c);
L_122cf2c:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_122cf64; }
    c->x[30] = 0x122cf38ull; f_1225e70(c);
    c->x[30] = 0x122cf3cull; f_120a304(c);
    g_ld64_r(c, 8, 0x25eb690u);
    c->x[19] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x122cf50ull; f_120a304(c);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] - (uint32_t)c->x[0]);
    goto L_122cf68;
L_122cf5c:;
    g_addi64(c, 0x82d4u);
    goto L_122cf7c;
L_122cf64:;
    c->x[21] = (uint32_t)(0u | 0x1u);
L_122cf68:;
    g_ld64_u(c, 0x7e0u);
    g_addi64(c, 0x82d4u);
    if (c->x[0] == 0) { goto L_122cf78; }
    c->x[30] = 0x122cf78ull; f_1993698(c);
L_122cf78:;
    if ((uint32_t)c->x[21] == 0) { goto L_122cf88; }
L_122cf7c:;
    g_ld64_r(c, 8, 0x25ebde0u);
    g_ld32_u(c, 0x113u);
L_122cf88:;
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_122cf94; }
    c->x[30] = 0x122cf94ull; f_1993698(c);
L_122cf94:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_122cfac(Cpu *c) {
    FN_ENTER(0x122cfacull);
L_122cfac:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_122cfb4(Cpu *c) {
    FN_ENTER(0x122cfb4ull);
L_122cfb4:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x122cfd0ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25f09a0u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x5b021u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0xa7fu);
    g_addi64(c, 0x83e0u);
    g_csel(c, 0x26fff3u);
    c->x[30] = 0x122cff8ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63f3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x122d024u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122d030ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_122d048(Cpu *c) {
    FN_ENTER(0x122d048ull);
L_122d048:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f09a0u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8d29u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x122d074u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x122d08cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld8_u(c, 0x4100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_122d0a4(Cpu *c) {
    FN_ENTER(0x122d0a4ull);
L_122d0a4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x261edf8ull;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_122d0e8; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x122d0ccu); }
    if ((uint32_t)c->x[0] == 0) { goto L_122d0e8; }
    g_ld64_r(c, 8, 0x25f09a0u);
    g_ld64_u(c, 0x108u);
    g_ldst_s(c, 0x84e88u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122d0e8ull; f_19937b8(c);
L_122d0e8:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x122d0f0ull; f_19935a8(c);
    c->x[2] = (uint64_t)(0x261e000ull);
    g_mov64(c, 0x14u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xdf8042u);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0x2a9fu);
    g_stp64_d(c, 0x753ffu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x122d114ull; f_102e8dc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_122d124(Cpu *c) {
    FN_ENTER(0x122d124ull);
L_122d124:;
    g_ld64_r(c, 9, 0x25ea130u);
    g_ld64_u(c, 0x129u);
    g_addi64(c, 0xa8008u);
    g_addi64(c, 0x9000au);
    g_addsub_rs(c, 0x1853fu);
    g_csel(c, 0x82908u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_122d148(Cpu *c) {
    FN_ENTER(0x122d148ull);
L_122d148:;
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
    rt_blr(c, 9, 0x122d17cu);
    c->x[1] = 0x1c90588ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x122d18cull; f_1993628(c);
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
    rt_blr(c, 21, 0x122d1b8u);
    g_st64_u(c, 0x4a60u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x122d1c4ull; f_1993608(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x122d1ccull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x915u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1c109u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x122d1e8u);
    c->x[1] = 0x1c90574ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x122d1f8ull; f_1993628(c);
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
    rt_blr(c, 21, 0x122d224u);
    g_st64_u(c, 0x5660u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x122d230ull; f_1993608(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x122d238ull; f_1993608(c);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_122d24c(Cpu *c) {
    FN_ENTER(0x122d24cull);
L_122d24c:;
    c->x[0] = (uint32_t)(0x1000000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x1004u);
    return;
}
void f_122d258(Cpu *c) {
    FN_ENTER(0x122d258ull);
L_122d258:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4d508u);
    g_ld64_u(c, 0x2660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_122d284; }
    c->x[30] = 0x122d284ull; f_1993698(c);
L_122d284:;
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_122d298; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_122d298:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_122d2a4(Cpu *c) {
    FN_ENTER(0x122d2a4ull);
L_122d2a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4d508u);
    g_ld64_u(c, 0x2660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_122d2d0; }
    c->x[30] = 0x122d2d0ull; f_1993698(c);
L_122d2d0:;
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_122d2dc; }
    c->x[30] = 0x122d2dcull; f_19936f8(c);
L_122d2dc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_122d2ec(Cpu *c) {
    FN_ENTER(0x122d2ecull);
L_122d2ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x122d300ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_122d310(Cpu *c) {
    FN_ENTER(0x122d310ull);
L_122d310:;
    g_addi64(c, 0xa0400u);
    TAIL_CALL(f_13e53a4(c));
}
void f_122d318(Cpu *c) {
    FN_ENTER(0x122d318ull);
L_122d318:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0xa0413u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122d330ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_122d340(Cpu *c) {
    FN_ENTER(0x122d340ull);
L_122d340:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x122d354ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_122d364(Cpu *c) {
    FN_ENTER(0x122d364ull);
L_122d364:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_122d378; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x901u);
    TAIL_CALL(rt_br(c, 1));
L_122d378:;
    return;
}
void f_122d37c(Cpu *c) {
    FN_ENTER(0x122d37cull);
L_122d37c:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x4e529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_122d398(Cpu *c) {
    FN_ENTER(0x122d398ull);
L_122d398:;
    TAIL_CALL(f_19935d8(c));
}
void f_122d39c(Cpu *c) {
    FN_ENTER(0x122d39cull);
L_122d39c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261ee08ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x122d3b8ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x122d3c0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x122d3c8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x122d3d0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x122d3d8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x122d3e0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_122d3f0(Cpu *c) {
    FN_ENTER(0x122d3f0ull);
L_122d3f0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261e000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xe08273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x122d420ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122d430ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x122d44cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122d45cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x122d478ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122d488ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x122d4a4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122d4b4ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x122d4ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122d4dcull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x122d39cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_122d50c(Cpu *c) {
    FN_ENTER(0x122d50cull);
L_122d50c:;
    g_st8_u(c, 0x401fu);
    g_ld64_r(c, 8, 0x25f09d0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x10028u);
    return;
}
void f_122d524(Cpu *c) {
    FN_ENTER(0x122d524ull);
L_122d524:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4008u);
    return;
}
void f_122d530(Cpu *c) {
    FN_ENTER(0x122d530ull);
L_122d530:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4a108u);
    g_ld8_u(c, 0x4261u);
    rt_blr(c, 8, 0x122d554u);
    g_st8_u(c, 0x427fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_122d564(Cpu *c) {
    FN_ENTER(0x122d564ull);
L_122d564:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261eeb0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x122d580ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x122d588ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x122d590ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x122d598ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x122d5a0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x122d5a8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_122d5b8(Cpu *c) {
    FN_ENTER(0x122d5b8ull);
L_122d5b8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261e000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xeb0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x122d5e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122d5f8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x122d614ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122d624ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x122d640ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122d650ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x122d66cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122d67cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x122d694ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122d6a4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x122d564ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_122d6d4(Cpu *c) {
    FN_ENTER(0x122d6d4ull);
L_122d6d4:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_r(c, 8, 0x25ea210u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x122d704ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25ec328u);
    c->x[22] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x76ed6u);
    c->x[19] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2d8u);
    g_ld64_u(c, 0x19e73u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x122d734ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ec340u);
    g_st64_u(c, 0xff8u);
    g_addi64(c, 0x10117u);
    g_st64_u(c, 0x7f7u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x122d760u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122d76cull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25f09d8u);
    g_st64_u(c, 0x114u);
    g_ld64_r(c, 24, 0x25eab50u);
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x122d788ull; f_13cedc4(c);
    g_ld64_r(c, 25, 0x25ec350u);
    g_ld64_u(c, 0x335u);
    g_ld64_u(c, 0x2d6u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x122d7a8ull; f_111e194(c);
    g_st64_u(c, 0x7f7u);
    g_st64_u(c, 0xff6u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x122d7c8u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122d7d4ull; f_111e1ac(c);
    g_ld64_r(c, 26, 0x25eab58u);
    c->x[22] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x355u);
    g_ld64_u(c, 0x5b2d6u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x122d7f4ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63ffu);
    g_addi64(c, 0x1011bu);
    g_st64_u(c, 0x7fbu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x122d820u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122d82cull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25f09e0u);
    g_ld64_u(c, 0x300u);
    g_st64_u(c, 0x114u);
    c->x[30] = 0x122d840ull; f_13cedc4(c);
    c->x[8] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x335u);
    g_ld64_u(c, 0x76908u);
    g_ld64_u(c, 0x118u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x122d860ull; f_111e194(c);
    g_st64_u(c, 0x7f7u);
    g_st64_u(c, 0xff8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x122d880u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122d88cull; f_111e1ac(c);
    g_ld64_u(c, 0x354u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x122d89cull; f_111e194(c);
    g_st64_u(c, 0x7fbu);
    g_st8_u(c, 0x63ffu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x122d8bcu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122d8c8ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25f09e8u);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x1d7fddu);
    g_st64_u(c, 0x113u);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_122d8f4(Cpu *c) {
    FN_ENTER(0x122d8f4ull);
L_122d8f4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x62u);
    g_mov64(c, 0x13u);
    c->x[22] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    c->x[30] = 0x122d91cull; f_1075fc8(c);
    g_ld64_r(c, 8, 0x25f09f0u);
    g_st8_u(c, 0x51276u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x3668u);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[9] = (uint32_t)(0x32u);
    c->x[21] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0xa6a9u);
    g_st32_u(c, 0xcd09u);
    g_ld64_u(c, 0x3668u);
    c->x[9] = (uint32_t)(0x19u);
    g_st32_u(c, 0xd909u);
    g_ld64_u(c, 0x3668u);
    c->x[20] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0xd514u);
    if (((c->x[22] >> 0) & 1) != 0) { goto L_122d9c0; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x122d96cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ec220u);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    c->x[8] = (uint32_t)(0x2d660000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_stp32_d(c, 0x50115u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x90108u);
    g_ldp64_d(c, 0x214d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_122d9b4; }
    g_st64_u(c, 0x100u);
    g_ld64_u(c, 0x4268u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4268u);
    goto L_122d9c0;
L_122d9b4:;
    g_addi64(c, 0x78260u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x122d9c0ull; f_1077308(c);
L_122d9c0:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x122d9c8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ec220u);
    g_stp32_d(c, 0x90294u);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    c->x[8] = (uint32_t)(0xd640000u);
    c->x[9] = (uint32_t)(0xau);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_stp32_d(c, 0x50109u);
    g_ldp64_d(c, 0x274d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_122da10; }
    g_st64_u(c, 0x100u);
    g_ld64_u(c, 0x4e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4e68u);
    goto L_122da1c;
L_122da10:;
    g_addi64(c, 0x90260u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x122da1cull; f_1077308(c);
L_122da1c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_122da30(Cpu *c) {
    FN_ENTER(0x122da30ull);
L_122da30:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[1] = (uint32_t)(0xau);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122da50ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] == 0) { goto L_122dac4; }
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122da60ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] == 0) { goto L_122dadc; }
    g_ld8_u(c, 0x51268u);
    if ((uint32_t)c->x[8] != 0) { goto L_122da7c; }
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122da78ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] == 0) { goto L_122db08; }
L_122da7c:;
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x122da84ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[1] = (uint32_t)(0u | 0x7u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122da94ull; f_132e6a0(c);
    g_ld64_r(c, 8, 0x25f09d8u);
    g_ld64_u(c, 0x103u);
    g_ld64_r(c, 8, 0x25f09e0u);
    g_ld64_u(c, 0x104u);
    c->x[2] = (uint32_t)((uint32_t)c->x[0] + 0x4u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x122dac0ull; f_13f490c(c);
    goto L_122db3c;
L_122dac4:;
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x122daccull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x122dad8ull; f_1020bb4(c);
    goto L_122db3c;
L_122dadc:;
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x122dae4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f09d8u);
    g_ld64_u(c, 0x101u);
    g_ld64_r(c, 8, 0x25f09e8u);
    g_ld64_u(c, 0x102u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x122db04ull; f_11eb8f8(c);
    goto L_122db3c;
L_122db08:;
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x122db10ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f09d8u);
    g_ld64_u(c, 0x104u);
    g_ld64_r(c, 8, 0x25f09e0u);
    g_ld64_u(c, 0x105u);
    c->x[2] = (uint32_t)(0xau);
    c->x[3] = (uint32_t)(0x14u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x122db3cull; f_10e7c78(c);
L_122db3c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_122db4c(Cpu *c) {
    FN_ENTER(0x122db4cull);
L_122db4c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x122db68ull; f_132e6a0(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x122db74ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[20] == 0) { goto L_122db88; }
    g_ld64_r(c, 8, 0x25ec228u);
    goto L_122db90;
L_122db88:;
    g_ld64_r(c, 8, 0x25eccd0u);
L_122db90:;
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122db9cull; f_13be654(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_122dbac(Cpu *c) {
    FN_ENTER(0x122dbacull);
L_122dbac:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x122dbd4ull; f_1076c2c(c);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122dbe0ull; f_132e6a0(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] + 0x8u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122dbf0ull; f_132e6a0(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] + 0x8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x122dc08ull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122dc1cull; f_123b160(c);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_122dc3c; }
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0xfffffffeu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122dc38ull; f_132e6a0(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_122dc3c:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x122dc44ull; f_10e94f8(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x122dc58ull; f_13ea7b4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x122dc74ull; f_10e9534(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x122dc7cull; f_10e952c(c);
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf441ull;
    c->x[30] = 0x122dc8cull; f_16aaf64(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x122dc94ull; f_141ac78(c);
    c->x[23] = (uint32_t)(0x32u);
L_122dc98:;
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122dca4ull; f_132e6a0(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] + 0x8u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122dcb4ull; f_132e6a0(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] + 0x8u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x122dcc8ull; f_13ea7b4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x122dce4ull; f_141acac(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_122dc98; }
    c->x[30] = 0x122dcf0ull; f_16aaf90(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_122dd08(Cpu *c) {
    FN_ENTER(0x122dd08ull);
L_122dd08:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x122dd1cull; f_10765cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_122dd2c(Cpu *c) {
    FN_ENTER(0x122dd2cull);
L_122dd2c:;
    c->x[0] = (uint32_t)(0u | 0x6u);
    return;
}
void f_122dd34(Cpu *c) {
    FN_ENTER(0x122dd34ull);
L_122dd34:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x122dd48ull; f_12f8898(c);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 8, 0x25f09f8u);
    g_st32_u(c, 0x2a7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_122dd6c(Cpu *c) {
    FN_ENTER(0x122dd6cull);
L_122dd6c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xa914u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_122dd9c; }
    c->x[30] = 0x122dd9cull; f_19936d8(c);
L_122dd9c:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x122ddacu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_122ddb8; }
    c->x[30] = 0x122ddb8ull; f_1993698(c);
L_122ddb8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_122ddc8(Cpu *c) {
    FN_ENTER(0x122ddc8ull);
L_122ddc8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    rt_blr(c, 8, 0x122dde8u);
    g_st32_u(c, 0x2a60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_122ddf8(Cpu *c) {
    FN_ENTER(0x122ddf8ull);
L_122ddf8:;
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x2d02u);
    g_ld32_u(c, 0x2808u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_122de10(Cpu *c) {
    FN_ENTER(0x122de10ull);
L_122de10:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    return;
}
void f_122de18(Cpu *c) {
    FN_ENTER(0x122de18ull);
L_122de18:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_122de20(Cpu *c) {
    FN_ENTER(0x122de20ull);
L_122de20:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_122de28(Cpu *c) {
    FN_ENTER(0x122de28ull);
L_122de28:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_122de30(Cpu *c) {
    FN_ENTER(0x122de30ull);
L_122de30:;
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_122de3c; }
    TAIL_CALL(f_19936f8(c));
L_122de3c:;
    return;
}
void f_122de40(Cpu *c) {
    FN_ENTER(0x122de40ull);
L_122de40:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_122de5c; }
    c->x[30] = 0x122de5cull; f_19936f8(c);
L_122de5c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_122de6c(Cpu *c) {
    FN_ENTER(0x122de6cull);
L_122de6c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_122de74(Cpu *c) {
    FN_ENTER(0x122de74ull);
L_122de74:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x122de88ull; f_12f8898(c);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 8, 0x25f0a00u);
    g_st8_u(c, 0xa27fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_122deac(Cpu *c) {
    FN_ENTER(0x122deacull);
L_122deac:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x122dec4ull; f_12f8898(c);
    g_stp64_d(c, 0x753ffu);
    g_ld64_r(c, 8, 0x25f0a00u);
    g_st8_u(c, 0xa293u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_122dee8(Cpu *c) {
    FN_ENTER(0x122dee8ull);
L_122dee8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1f114u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_122df18; }
    c->x[30] = 0x122df18ull; f_19936d8(c);
L_122df18:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x122df28u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_122df34; }
    c->x[30] = 0x122df34ull; f_1993698(c);
L_122df34:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_122df44(Cpu *c) {
    FN_ENTER(0x122df44ull);
L_122df44:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    rt_blr(c, 8, 0x122df64u);
    g_st8_u(c, 0xa260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_122df74(Cpu *c) {
    FN_ENTER(0x122df74ull);
L_122df74:;
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x2102u);
    g_ld8_u(c, 0xa008u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_122df8c(Cpu *c) {
    FN_ENTER(0x122df8cull);
L_122df8c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_122df94(Cpu *c) {
    FN_ENTER(0x122df94ull);
L_122df94:;
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_122dfa0; }
    TAIL_CALL(f_19936f8(c));
L_122dfa0:;
    return;
}
void f_122dfa4(Cpu *c) {
    FN_ENTER(0x122dfa4ull);
L_122dfa4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_122dfc0; }
    c->x[30] = 0x122dfc0ull; f_19936f8(c);
L_122dfc0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_122dfd0(Cpu *c) {
    FN_ENTER(0x122dfd0ull);
L_122dfd0:;
    c->x[0] = (uint32_t)(0x9fu);
    return;
}
void f_122dfd8(Cpu *c) {
    FN_ENTER(0x122dfd8ull);
L_122dfd8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261ef70ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x122dff4ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x122dffcull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x122e004ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x122e00cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x122e014ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x122e01cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_122e02c(Cpu *c) {
    FN_ENTER(0x122e02cull);
L_122e02c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261e000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xf70273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x122e05cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122e06cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x122e088ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122e098ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x122e0b4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122e0c4ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x122e0e0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122e0f0ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x122e108ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122e118ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x122dfd8ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_122e148(Cpu *c) {
    FN_ENTER(0x122e148ull);
L_122e148:;
    c->x[0] = (uint32_t)(0u | 0x6u);
    return;
}
void f_122e150(Cpu *c) {
    FN_ENTER(0x122e150ull);
L_122e150:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
}
void f_122e158(Cpu *c) {
    FN_ENTER(0x122e158ull);
L_122e158:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x35421u);
    g_ld64_u(c, 0xd042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x122e18cull; f_1993708(c);
    g_ld64_u(c, 0x696u);
    g_mov64(c, 0x15u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    if (c->x[22] == 0) { goto L_122e1a8; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x122e1a4ull; f_19936c8(c);
    g_mov64(c, 0x2d3u);
L_122e1a8:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x122e1b8u);
    c->x[21] = 0x1c9f2acull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x122e1d0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122e1e0ull; f_19935f8(c);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x83e4u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x122e204u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122e20cull; f_1993608(c);
    if (c->x[19] == 0) { goto L_122e218; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x122e218ull; f_1993698(c);
L_122e218:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_122e22c(Cpu *c) {
    FN_ENTER(0x122e22cull);
L_122e22c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261f018ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x122e248ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x122e250ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x122e258ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x122e260ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x122e268ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x122e270ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_122e280(Cpu *c) {
    FN_ENTER(0x122e280ull);
L_122e280:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261f000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x18273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x122e2b0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122e2c0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x122e2dcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122e2ecull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x122e308ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122e318ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x122e334ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122e344ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x122e35cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122e36cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x122e22cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_122e39c(Cpu *c) {
    FN_ENTER(0x122e39cull);
L_122e39c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 10, 0x25eeb28u);
    g_mov64(c, 0x49u);
    g_ld64_u(c, 0x142u);
    g_mov64(c, 0x68u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x122e3ccull; f_117a3fc(c);
    g_ld64_r(c, 8, 0x25f0a08u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0xc3750000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x5a5bu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_117a568(c));
}
void f_122e3f4(Cpu *c) {
    FN_ENTER(0x122e3f4ull);
L_122e3f4:;
    c->x[8] = (uint32_t)(0x14u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[1] * (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - 0xfu);
    return;
}
void f_122e404(Cpu *c) {
    FN_ENTER(0x122e404ull);
L_122e404:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x122e410ull; f_117a51c(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x32u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_122e41c(Cpu *c) {
    FN_ENTER(0x122e41cull);
L_122e41c:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
}
void f_122e424(Cpu *c) {
    FN_ENTER(0x122e424ull);
L_122e424:;
    TAIL_CALL(f_19935d8(c));
}
void f_122e428(Cpu *c) {
    FN_ENTER(0x122e428ull);
L_122e428:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261f0c0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x122e444ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x122e44cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x122e454ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x122e45cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x122e464ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x122e46cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_122e47c(Cpu *c) {
    FN_ENTER(0x122e47cull);
L_122e47c:;
    v_stp_p(c, 0x3b3fd4bu);
    v_stp_p(c, 0x137d09u);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261f000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xc0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x122e4b4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122e4c4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x122e4e0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122e4f0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x122e50cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122e51cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x122e538ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122e548ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x122e560ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122e570ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x122e428ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x122e594ull; f_100019c(c);
    fp_imm_d(c, 8, 0ull);
    fp_imm_d(c, 9, 0x3fc8000000000000ull);
    fp_imm_d(c, 10, 0x3ff0000000000000ull);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a523u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a944u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a945u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x122e5bcull; f_10002dc(c);
    fp_imm_d(c, 11, 0x3fea000000000000ull);
    g_ld64_r(c, 8, 0x25f0a10u);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a943u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a944u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a945u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x100u);
    c->x[30] = 0x122e5e8ull; f_10002dc(c);
    g_ld64_r(c, 8, 0x25f0a18u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a943u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a944u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a525u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x100u);
    c->x[30] = 0x122e610ull; f_10002dc(c);
    g_ld64_r(c, 8, 0x25f0a20u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad62u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a943u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a944u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a945u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x100u);
    c->x[30] = 0x122e638ull; f_10002dc(c);
    g_ld64_r(c, 8, 0x25f0a28u);
    g_ld64_u(c, 0x13f5u);
    v_ldp_p(c, 0x137d09u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    v_ldp_p(c, 0x52fd4bu);
    return;
}
void f_122e65c(Cpu *c) {
    FN_ENTER(0x122e65cull);
L_122e65c:;
    g_ld64_r(c, 8, 0x25ea848u);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x51929u);
    g_st64_u(c, 0x128u);
    return;
}
void f_122e678(Cpu *c) {
    FN_ENTER(0x122e678ull);
L_122e678:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ebe70u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x122e698ull; f_13cee14(c);
    g_ld64_r(c, 8, 0x25f0a38u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_13cf01c(c));
}
void f_122e6b8(Cpu *c) {
    FN_ENTER(0x122e6b8ull);
L_122e6b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f0a30u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8d29u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x122e6e4u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x122e6fcu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x122e70cull; f_11602f0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x2u);
    g_addsub_is(c, 0x491fu);
    if (COND_HI(c)) { goto L_122e728; }
    c->x[9] = 0x1f309b0ull;
    g_ldst_x(c, 0x73a128u);
    goto L_122e730;
L_122e728:;
    g_ld64_r(c, 8, 0x25f0a10u);
L_122e730:;
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_122e740(Cpu *c) {
    FN_ENTER(0x122e740ull);
L_122e740:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_122e748(Cpu *c) {
    FN_ENTER(0x122e748ull);
L_122e748:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_122e750(Cpu *c) {
    FN_ENTER(0x122e750ull);
L_122e750:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1515u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122e77cull; f_13eaa3c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x122e790u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x122e79cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_122e7a8; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_122e850;
L_122e7a8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1515u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122e7b8ull; f_13eaaa4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x122e7ccu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x122e7d8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_122e7e4; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_122e850;
L_122e7e4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1515u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122e7f4ull; f_13ea96c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x122e808u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x122e814u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_122e820; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_122e850;
L_122e820:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1515u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122e830ull; f_13ea9d4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x122e844u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x122e850u);
L_122e850:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_122e868(Cpu *c) {
    FN_ENTER(0x122e868ull);
L_122e868:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x122e89cull; f_115ffd8(c);
    c->x[30] = 0x122e8a0ull; f_115ffe0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_122e91c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1517u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x122e8b4ull; f_1160308(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122e8c0ull; f_13eab0c(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 23, 0x122e8d4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x122e8e0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_122e91c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x122e8ecull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25f0a30u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0xec21u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122e90cull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff6u);
    goto L_122e9d0;
L_122e91c:;
    g_ld64_r(c, 8, 0x25eb950u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x122e92cull; f_1160b0c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[1] == 0) { goto L_122e98c; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(c->x[1] & 0xffffffffull);
L_122e93c:;
    g_ld64_u(c, 0x2a8u);
    g_ldst_x(c, 0x5be2d7u);
    g_ld64_u(c, 0x151au);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x122e950ull; f_1160308(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122e95cull; f_13eab0c(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 26, 0x122e970u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x122e97cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_122e99c; }
    g_addi64(c, 0x1318u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_122e93c; }
L_122e98c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x122e994ull; f_13cedc4(c);
    g_mov64(c, 0x13u);
    goto L_122e9fc;
L_122e99c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x122e9a4ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25f0a30u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0xec21u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122e9c4ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff7u);
L_122e9d0:;
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x122e9f0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122e9fcull; f_111e1ac(c);
L_122e9fc:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_122ea1c(Cpu *c) {
    FN_ENTER(0x122ea1cull);
L_122ea1c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x36u);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x51929u);
    g_ld64_u(c, 0x121u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    rt_blr(c, 8, 0x122ea64u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x122ea7cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff08u);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1518u);
    c->x[30] = 0x122ea94ull; f_1160308(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122eaa0ull; f_13eab0c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 24, 0x122eab4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x122eac0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_122eaf8; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xe108u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2c3u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x122eae4u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6d08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x122eaf8u);
L_122eaf8:;
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    g_mov64(c, 0x264u);
    c->x[30] = 0x122eb10ull; f_13cfb30(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_122eb28(Cpu *c) {
    FN_ENTER(0x122eb28ull);
L_122eb28:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_122eb30(Cpu *c) {
    FN_ENTER(0x122eb30ull);
L_122eb30:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x122eb50ull; f_116034c(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x122eb58ull; f_115ffd8(c);
    g_ld64_r(c, 8, 0x25ea898u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x9d29u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a01fu);
    g_mov64(c, 0x260u);
    g_csel(c, 0x85135u);
    c->x[30] = 0x122eb80ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25f0a30u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0xec21u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122eba0ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff5u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x122ebccu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122ebd8ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_122ebf0(Cpu *c) {
    FN_ENTER(0x122ebf0ull);
L_122ebf0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f0a30u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8d29u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x122ec1cu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x122ec34u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x900u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_11602f0(c));
}
void f_122ec4c(Cpu *c) {
    FN_ENTER(0x122ec4cull);
L_122ec4c:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x51929u);
    g_ld64_u(c, 0x135u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x122ec8cu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[23] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xeef7u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x122eca8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x901u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122ecbcull; f_112986c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x122ecccull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x122ecf8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x122ed04ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_122ed20(Cpu *c) {
    FN_ENTER(0x122ed20ull);
L_122ed20:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1900u);
    g_st64_u(c, 0x7e0u);
    g_ld64_r(c, 8, 0x25f0a30u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x122ed68u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x122ed80u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x901u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122ed94ull; f_10eb4c4(c);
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
void f_122edb8(Cpu *c) {
    FN_ENTER(0x122edb8ull);
L_122edb8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x261f190ull;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_122edfc; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x122ede0u); }
    if ((uint32_t)c->x[0] == 0) { goto L_122edfc; }
    g_ld64_r(c, 8, 0x25f0a30u);
    g_ld64_u(c, 0x108u);
    g_ldst_s(c, 0x84e88u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122edfcull; f_19937b8(c);
L_122edfc:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x122ee04ull; f_19935a8(c);
    c->x[2] = (uint64_t)(0x261f000ull);
    g_mov64(c, 0x14u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x190042u);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0x2a9fu);
    g_stp64_d(c, 0x753ffu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x122ee28ull; f_102e8dc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_122ee38(Cpu *c) {
    FN_ENTER(0x122ee38ull);
L_122ee38:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    return;
}
void f_122ee40(Cpu *c) {
    FN_ENTER(0x122ee40ull);
L_122ee40:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x122ee54ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_122ee64(Cpu *c) {
    FN_ENTER(0x122ee64ull);
L_122ee64:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261f1a0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x122ee80ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x122ee88ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x122ee90ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x122ee98ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x122eea0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x122eea8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_122eeb8(Cpu *c) {
    FN_ENTER(0x122eeb8ull);
L_122eeb8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261f000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x1a0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x122eee8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122eef8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x122ef14ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122ef24ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x122ef40ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122ef50ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x122ef6cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122ef7cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x122ef94ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122efa4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x122ee64ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_122efd4(Cpu *c) {
    FN_ENTER(0x122efd4ull);
L_122efd4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x122eff0ull; f_11b3fd4(c);
    g_ld64_r(c, 8, 0x25f0a40u);
    g_st64_u(c, 0xa93u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_122f010(Cpu *c) {
    FN_ENTER(0x122f010ull);
L_122f010:;
    v_stp_p(c, 0x363fdcfu);
    v_stp_p(c, 0x137d8du);
    v_stp_p(c, 0x237d4bu);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_addi64(c, 0x8407ffu);
    g_ld32_u(c, 0x868u);
    g_ldst_s(c, 0x1680ba8u);
    g_ld64_u(c, 0x68u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0xa07a0u);
    c->x[1] = (uint32_t)(0u | 0xfffffff8u);
    c->x[3] = (uint32_t)(0u | 0xfffffff8u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1600fa8u);
    c->x[30] = 0x122f070ull; f_13ea7b4(c);
    goto L_122f07c;
L_122f074:;
    g_addi64(c, 0xa07a0u);
    c->x[30] = 0x122f07cull; f_13ea904(c);
L_122f07c:;
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    g_ldst_s(c, 0x1600fa0u);
    g_ldst_s(c, 0x1680ba1u);
    g_addsub_is(c, 0xa91fu);
    if (COND_LE(c)) { goto L_122f0ac; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0xa07a1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x122f0a4u);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_122f074; }
    g_ldst_s(c, 0x1641ba8u);
L_122f0ac:;
    g_addsub_is(c, 0xa91fu);
    if (COND_LT(c)) { goto L_122fa90; }
    g_addi64(c, 0xa07a0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x122f0c0ull; f_13ea938(c);
    g_ldst_s(c, 0x1600fa0u);
    g_ldst_s(c, 0x1680ba1u);
    g_addi64(c, 0x303e0u);
    c->x[2] = (uint32_t)(0u | 0x800u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[30] = 0x122f0e4ull; f_15937b0(c);
    if (c->x[0] == 0) { goto L_122f13c; }
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[30] = 0x122f0f4ull; f_15937b0(c);
    g_ldp32_d(c, 0xb17441u);
    g_ldst_s(c, 0x1681ba3u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x203e0u);
    c->x[23] = (uint32_t)((uint32_t)c->x[1] + 0x10u);
    c->x[24] = (uint32_t)((uint32_t)c->x[2] + 0x8u);
    c->x[25] = (uint32_t)((uint32_t)c->x[3] + 0x10u);
    c->x[30] = 0x122f114ull; f_13ea64c(c);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x122f128ull; f_13ea64c(c);
    g_addi64(c, 0x203e1u);
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x122f138ull; f_15aecf0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_122fa90; }
L_122f13c:;
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122f148ull; f_132e6a0(c);
    g_addsub_is(c, 0x601fu);
    if (COND_LT(c)) { goto L_122f360; }
    fp_imm_d(c, 14, 0x3ff0000000000000ull);
    fp_imm_d(c, 15, 0x4030000000000000ull);
    fp_imm_d(c, 11, 0x3fe0000000000000ull);
    g_addi64(c, 0x303e8u);
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] + 0x3u);
    g_addi64(c, 0x8e118u);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[26] = (uint64_t)(0xfffffffffffffff2ull);
L_122f174:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x122f17cull; f_132e508(c);
    fp_imm_d(c, 1, 0x4018000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    fp_imm_d(c, 1, 0x4008000000000000ull);
    g_mov64(c, 0x280u);
    v_bin_p(c, 0x38429u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x10040au | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x122f19cull; f_132e508(c);
    fp_imm_d(c, 1, 0x4010000000000000ull);
    fp_op_p(c, 0x100403u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 1, 0x4000000000000000ull);
    g_mov64(c, 0x280u);
    fp_op_p(c, 0x10046du | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x122f1b4ull; f_132e508(c);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x280u);
    fp_op_p(c, 0x102408u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x122f1c4ull; f_132e508(c);
    fp_op_p(c, 0x1029e1u | ((uint32_t)FOP_SUB << 15));
    fp_imm_d(c, 2, 0xc000000000000000ull);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x103820u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102d4au | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x280u);
    fp_op_p(c, 0x10014cu | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x122f1e8ull; f_132e508(c);
    fp_imm_d(c, 1, 0x4020000000000000ull);
    fp_op_p(c, 0x103421u | ((uint32_t)FOP_SUB << 15));
    fp_imm_d(c, 2, 0xc010000000000000ull);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100403u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 1, 0x4000000000000000ull);
    fp_op_p(c, 0x100460u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102dadu | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x280u);
    fp_op_p(c, 0x1001a9u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x122f214ull; f_132e508(c);
    fp_op_p(c, 0x1025c3u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x103463u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x1021e2u | ((uint32_t)FOP_SUB << 15));
    fp_imm_d(c, 4, 0x4000000000000000ull);
    fp_imm_d(c, 5, 0xc000000000000000ull);
    fp_op_p(c, 0x102484u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x101442u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 5, 0x4010000000000000ull);
    fp_op_p(c, 0x1024a5u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c62u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x103483u | ((uint32_t)FOP_DIV << 15));
    fp_imm_d(c, 4, 0x4008000000000000ull);
    fp_imm_d(c, 6, 0x4014000000000000ull);
    fp_imm_d(c, 7, 0x4018000000000000ull);
    fp_op_p(c, 0x1024e7u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x103800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102484u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1024c6u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x102d01u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c63u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x103484u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x101084u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x308u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    fp_op_p(c, 0x1034a5u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x1014a5u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1034c6u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x1018c6u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1034e7u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x101ce7u | ((uint32_t)FOP_MUL << 15));
L_122f294:;
    fp_fromint_d(c, 16, (uint32_t)c->x[9], 32, 0, 0);
    fp_op_p(c, 0x103210u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x102a10u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x104215u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100ab0u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100eb1u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1012b2u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1016b3u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101ab4u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101eb5u | ((uint32_t)FOP_ADD << 15));
    g_mov64(c, 0x10au);
    g_mov64(c, 0x34bu);
L_122f2c4:;
    c->x[12] = (uint32_t)((uint32_t)c->x[11] + 0xfu);
    fp_fromint_d(c, 22, (uint32_t)c->x[12], 32, 0, 0);
    fp_op_p(c, 0x1002d6u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1006d6u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x105ad6u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1042d7u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x9d7u);
    if (COND_PL(c)) { goto L_122f2e8; }
    g_ldst_s(c, 0x1fb0159u);
L_122f2e8:;
    fp_op_p(c, 0x1046d7u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x9d7u);
    if (COND_PL(c)) { goto L_122f2f8; }
    g_ldst_s(c, 0x1fc0159u);
L_122f2f8:;
    fp_op_p(c, 0x104ad7u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x9d7u);
    if (COND_PL(c)) { goto L_122f308; }
    g_ldst_s(c, 0x1fd0159u);
L_122f308:;
    fp_op_p(c, 0x104ed7u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x9d7u);
    if (COND_PL(c)) { goto L_122f318; }
    g_ldst_s(c, 0x1fe0159u);
L_122f318:;
    fp_op_p(c, 0x1052d7u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x9d7u);
    if (COND_PL(c)) { goto L_122f328; }
    g_ldst_s(c, 0x1ff0159u);
L_122f328:;
    fp_op_p(c, 0x1056d6u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x9d6u);
    if (COND_PL(c)) { goto L_122f338; }
    g_st8_u(c, 0x159u);
L_122f338:;
    g_addi64(c, 0x116bu);
    g_addi64(c, 0x814au);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_122f2c4; }
    g_addi64(c, 0x1129u);
    g_addi64(c, 0x80108u);
    g_addsub_is(c, 0x1ed3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_122f294; }
    g_addsub_rs(c, 0x15edfu);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_122f174; }
L_122f360:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x303f9u);
L_122f368:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x33au);
L_122f370:;
    g_addsub_is(c, 0x1eedfu);
    if (COND_GE(c)) { goto L_122f49c; }
    c->x[24] = (uint64_t)(0ull | 0ull);
L_122f37c:;
    g_ldst_x(c, 0x1a6348u);
    if ((uint32_t)c->x[8] != 0) { goto L_122f48c; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[24]);
    g_ld8_u(c, 0x20109u);
    if ((uint32_t)c->x[9] != 0) { goto L_122f3e0; }
    g_addsub_is(c, 0x2edfu);
    if (COND_LT(c)) { goto L_122f3a0; }
    g_ldst_s(c, 0x1801109u);
    if ((uint32_t)c->x[9] != 0) { goto L_122f3e0; }
L_122f3a0:;
    g_addsub_is(c, 0x1ceffu);
    if (COND_GT(c)) { goto L_122f3b8; }
    g_ld8_u(c, 0x2109u);
    if ((uint32_t)c->x[9] != 0) { goto L_122f3e0; }
    g_addsub_is(c, 0x2effu);
    if (COND_LT(c)) { goto L_122f3c0; }
L_122f3b8:;
    g_ldst_s(c, 0x1f81109u);
    if ((uint32_t)c->x[9] != 0) { goto L_122f3e0; }
L_122f3c0:;
    g_addsub_is(c, 0xcf1fu);
    if (COND_GT(c)) { goto L_122f3d8; }
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] != 0) { goto L_122f3e0; }
    g_addsub_is(c, 0x2f1fu);
    if (COND_LT(c)) { goto L_122f48c; }
L_122f3d8:;
    g_ldst_s(c, 0x1ff1108u);
    if ((uint32_t)c->x[8] == 0) { goto L_122f48c; }
L_122f3e0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x151bu);
    g_addi64(c, 0xa07a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x122f3fcull; f_13ea7b4(c);
    g_st64_u(c, 0x13e0u);
    g_st32_u(c, 0x2be1u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 27, 0x122f410u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x122f41cu);
    g_ld64_u(c, 0x8u);
    g_addsub_is(c, 0x6f1fu);
    if (COND_LE(c)) { goto L_122f438; }
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x122f430u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_122f48c; }
    goto L_122fa90;
L_122f438:;
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x122f440u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_122f48c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x151bu);
    g_addi64(c, 0xa07a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x122f460ull; f_13ea7b4(c);
    g_st64_u(c, 0x13e0u);
    g_st32_u(c, 0x2be1u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 27, 0x122f474u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x122f480u);
    g_ld64_u(c, 0xaa8u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_122fa90; }
L_122f48c:;
    g_addi64(c, 0x1318u);
    g_addsub_is(c, 0x10f1fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_122f37c; }
    goto L_122f5b0;
L_122f49c:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x35bu);
L_122f4a4:;
    g_ld8_u(c, 0x368u);
    if ((uint32_t)c->x[8] != 0) { goto L_122f5a0; }
    g_ldst_s(c, 0x1801368u);
    if ((uint32_t)c->x[8] != 0) { goto L_122f4f4; }
    g_addsub_is(c, 0x1ceffu);
    if (COND_GT(c)) { goto L_122f4cc; }
    g_ld8_u(c, 0x2368u);
    if ((uint32_t)c->x[8] != 0) { goto L_122f4f4; }
    g_addsub_is(c, 0x2effu);
    if (COND_LT(c)) { goto L_122f4d4; }
L_122f4cc:;
    g_ldst_s(c, 0x1f81368u);
    if ((uint32_t)c->x[8] != 0) { goto L_122f4f4; }
L_122f4d4:;
    g_addsub_is(c, 0xcf1fu);
    if (COND_GT(c)) { goto L_122f4ec; }
    g_ld8_u(c, 0x768u);
    if ((uint32_t)c->x[8] != 0) { goto L_122f4f4; }
    g_addsub_is(c, 0x2f1fu);
    if (COND_LT(c)) { goto L_122f5a0; }
L_122f4ec:;
    g_ldst_s(c, 0x1ff1368u);
    if ((uint32_t)c->x[8] == 0) { goto L_122f5a0; }
L_122f4f4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x151cu);
    g_addi64(c, 0xa07a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x122f510ull; f_13ea7b4(c);
    g_st64_u(c, 0x13e0u);
    g_st32_u(c, 0x2be1u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 28, 0x122f524u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x122f530u);
    g_ld64_u(c, 0x8u);
    g_addsub_is(c, 0x8f1fu);
    if (COND_LT(c)) { goto L_122f54c; }
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x122f544u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_122f5a0; }
    goto L_122fa90;
L_122f54c:;
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x122f554u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_122f5a0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x151cu);
    g_addi64(c, 0xa07a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x122f574ull; f_13ea7b4(c);
    g_st64_u(c, 0x13e0u);
    g_st32_u(c, 0x2be1u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 28, 0x122f588u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x122f594u);
    g_ld64_u(c, 0xaa8u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_122fa90; }
L_122f5a0:;
    g_addi64(c, 0x1318u);
    g_addi64(c, 0x137bu);
    g_addsub_is(c, 0x10f1fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_122f4a4; }
L_122f5b0:;
    g_addi64(c, 0x12f7u);
    g_addi64(c, 0x835au);
    g_addsub_is(c, 0x1eeffu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_122f370; }
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0x80339u);
    g_addsub_is(c, 0x20edfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_122f368; }
    g_ld64_r(c, 26, 0x25ea190u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x303e9u);
L_122f5e0:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x13bu);
    g_st64_u(c, 0x7e9u);
L_122f5ec:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x37cu);
L_122f5f4:;
    g_ld8_u(c, 0x388u);
    if ((uint32_t)c->x[8] == 0) { goto L_122f650; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6119u);
    g_addi64(c, 0xa07a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x122f618ull; f_13ea7b4(c);
    g_st64_u(c, 0x13e0u);
    g_st32_u(c, 0x2be1u);
    g_addsub_is(c, 0x8f1fu);
    if (COND_LT(c)) { goto L_122f630; }
    g_ld64_u(c, 0x340u);
    goto L_122f634;
L_122f630:;
    g_ld64_u(c, 0xaa0u);
L_122f634:;
    c->x[30] = 0x122f638ull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x203e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 25, 0x122f650u);
L_122f650:;
    g_addi64(c, 0x1318u);
    g_addi64(c, 0x139cu);
    g_addsub_is(c, 0x10f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_122f5f4; }
    g_addi64(c, 0x12f7u);
    g_addi64(c, 0x837bu);
    g_addsub_is(c, 0x20effu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_122f5ec; }
    g_ld64_u(c, 0x7e9u);
    g_addi64(c, 0x12d6u);
    g_addsub_is(c, 0x20edfu);
    g_addi64(c, 0x80129u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_122f5e0; }
    g_ld64_r(c, 24, 0x25ea208u);
    g_addi64(c, 0x303e8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x4119u);
L_122f698:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7f9u);
L_122f6a0:;
    c->x[26] = (uint64_t)(0ull | 0xfffffffffffffffcull);
    g_mov64(c, 0x33cu);
L_122f6a8:;
    g_ld8_u(c, 0x388u);
    if ((uint32_t)c->x[8] == 0) { goto L_122f790; }
    c->x[2] = (uint32_t)((uint32_t)c->x[26] + 0x7u);
    g_addi64(c, 0xa07a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x122f6c4ull; f_13ea7b4(c);
    g_st64_u(c, 0x13e0u);
    g_st32_u(c, 0x2be1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x122f6e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x122f6ecu);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_122f790; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x91bu);
    c->x[2] = (uint32_t)((uint32_t)c->x[26] + 0x8u);
    g_addi64(c, 0xa07a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x122f714ull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    c->x[1] = (uint32_t)(0u | 0xfu);
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x260u);
    rt_blr(c, 27, 0x122f72cu);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_122f790; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x122f748u);
    g_ld64_u(c, 0x269u);
    g_ld32_u(c, 0x5808u);
    g_addsub_is(c, 0xdc91fu);
    g_ld64_u(c, 0x613bu);
    if (COND_NE(c)) { goto L_122f768; }
    g_ld64_r(c, 8, 0x25eb0b8u);
    goto L_122f770;
L_122f768:;
    g_ld64_r(c, 8, 0x25ea200u);
L_122f770:;
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x122f778ull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x203e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 27, 0x122f790u);
L_122f790:;
    g_addi64(c, 0x135au);
    g_addi64(c, 0x139cu);
    if (c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_122f6a8; }
    g_addi64(c, 0x12f7u);
    g_addi64(c, 0x8339u);
    g_addsub_is(c, 0x20effu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_122f6a0; }
    g_ld64_u(c, 0x7f9u);
    g_addi64(c, 0x12d6u);
    g_addsub_is(c, 0x20edfu);
    g_addi64(c, 0x80339u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_122f698; }
    g_ld64_u(c, 0xaa0u);
    c->x[30] = 0x122f7c8ull; f_13cedc4(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x122f7d4u);
    g_ld64_r(c, 8, 0x25ec658u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_122fa60; }
    g_ld64_r(c, 26, 0x25eac78u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x303e9u);
L_122f7f8:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x13bu);
    g_st64_u(c, 0x7e9u);
L_122f804:;
    g_addsub_is(c, 0x1eedfu);
    if (COND_GE(c)) { goto L_122f92c; }
    c->x[24] = (uint64_t)(0ull | 0ull);
L_122f810:;
    g_ldst_x(c, 0x1a6368u);
    if ((uint32_t)c->x[8] != 0) { goto L_122f91c; }
    c->x[8] = (uint64_t)(c->x[27] + c->x[24]);
    g_ld8_u(c, 0x20109u);
    if ((uint32_t)c->x[9] != 0) { goto L_122f874; }
    g_addsub_is(c, 0x2edfu);
    if (COND_LT(c)) { goto L_122f834; }
    g_ldst_s(c, 0x1801109u);
    if ((uint32_t)c->x[9] != 0) { goto L_122f874; }
L_122f834:;
    g_addsub_is(c, 0x1ceffu);
    if (COND_GT(c)) { goto L_122f84c; }
    g_ld8_u(c, 0x2109u);
    if ((uint32_t)c->x[9] != 0) { goto L_122f874; }
    g_addsub_is(c, 0x2effu);
    if (COND_LT(c)) { goto L_122f854; }
L_122f84c:;
    g_ldst_s(c, 0x1f81109u);
    if ((uint32_t)c->x[9] != 0) { goto L_122f874; }
L_122f854:;
    g_addsub_is(c, 0xcf1fu);
    if (COND_GT(c)) { goto L_122f86c; }
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] != 0) { goto L_122f874; }
    g_addsub_is(c, 0x2f1fu);
    if (COND_LT(c)) { goto L_122f91c; }
L_122f86c:;
    g_ldst_s(c, 0x1ff1108u);
    if ((uint32_t)c->x[8] == 0) { goto L_122f91c; }
L_122f874:;
    g_addsub_is(c, 0x8f1fu);
    if (COND_LT(c)) { goto L_122f88c; }
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122f888ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] == 0) { goto L_122f91c; }
L_122f88c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x151cu);
    g_addi64(c, 0xa07a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x122f8a8ull; f_13ea7b4(c);
    g_st64_u(c, 0x13e0u);
    g_st32_u(c, 0x2be1u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 28, 0x122f8bcu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x122f8c8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x122f8d4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_122f91c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x611cu);
    g_addi64(c, 0xa07a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x122f8f4ull; f_13ea7b4(c);
    g_st64_u(c, 0x13e0u);
    g_ld64_u(c, 0x340u);
    g_st32_u(c, 0x2be1u);
    c->x[30] = 0x122f904ull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x203e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 28, 0x122f91cu);
L_122f91c:;
    g_addi64(c, 0x1318u);
    g_addsub_is(c, 0x10f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_122f810; }
    goto L_122fa3c;
L_122f92c:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x37cu);
L_122f934:;
    g_ld8_u(c, 0x388u);
    if ((uint32_t)c->x[8] != 0) { goto L_122fa2c; }
    g_ldst_s(c, 0x1801388u);
    if ((uint32_t)c->x[8] != 0) { goto L_122f984; }
    g_addsub_is(c, 0x1ceffu);
    if (COND_GT(c)) { goto L_122f95c; }
    g_ld8_u(c, 0x2388u);
    if ((uint32_t)c->x[8] != 0) { goto L_122f984; }
    g_addsub_is(c, 0x2effu);
    if (COND_LT(c)) { goto L_122f964; }
L_122f95c:;
    g_ldst_s(c, 0x1f81388u);
    if ((uint32_t)c->x[8] != 0) { goto L_122f984; }
L_122f964:;
    g_addsub_is(c, 0xcf1fu);
    if (COND_GT(c)) { goto L_122f97c; }
    g_ld8_u(c, 0x788u);
    if ((uint32_t)c->x[8] != 0) { goto L_122f984; }
    g_addsub_is(c, 0x2f1fu);
    if (COND_LT(c)) { goto L_122fa2c; }
L_122f97c:;
    g_ldst_s(c, 0x1ff1388u);
    if ((uint32_t)c->x[8] == 0) { goto L_122fa2c; }
L_122f984:;
    g_addsub_is(c, 0x8f1fu);
    if (COND_LT(c)) { goto L_122f99c; }
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x122f998ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] == 0) { goto L_122fa2c; }
L_122f99c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1519u);
    g_addi64(c, 0xa07a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x122f9b8ull; f_13ea7b4(c);
    g_st64_u(c, 0x13e0u);
    g_st32_u(c, 0x2be1u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 25, 0x122f9ccu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x122f9d8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x122f9e4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_122fa2c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6119u);
    g_addi64(c, 0xa07a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x122fa04ull; f_13ea7b4(c);
    g_st64_u(c, 0x13e0u);
    g_ld64_u(c, 0x340u);
    g_st32_u(c, 0x2be1u);
    c->x[30] = 0x122fa14ull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x203e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 25, 0x122fa2cu);
L_122fa2c:;
    g_addi64(c, 0x1318u);
    g_addi64(c, 0x139cu);
    g_addsub_is(c, 0x10f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_122f934; }
L_122fa3c:;
    g_addi64(c, 0x12f7u);
    g_addi64(c, 0x837bu);
    g_addsub_is(c, 0x20effu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_122f804; }
    g_ld64_u(c, 0x7e9u);
    g_addi64(c, 0x12d6u);
    g_addsub_is(c, 0x20edfu);
    g_addi64(c, 0x80129u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_122f7f8; }
L_122fa60:;
    g_ld64_u(c, 0xaa0u);
    c->x[30] = 0x122fa68ull; f_13cedc4(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x122fa74u);
    g_ld64_r(c, 8, 0x25ec450u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_122fac4; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_122fa94;
L_122fa90:;
    c->x[0] = (uint32_t)(0u | 0u);
L_122fa94:;
    g_addi64(c, 0x8403ffu);
    v_ldp_p(c, 0x337d09u);
    v_ldp_p(c, 0x237d4bu);
    v_ldp_p(c, 0x137d8du);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    v_ldp_p(c, 0xa2fdcfu);
    return;
L_122fac4:;
    g_ld64_r(c, 22, 0x25eaf88u);
    c->x[20] = (uint32_t)(0u | 0u);
L_122fad0:;
    c->x[21] = (uint32_t)(0u | 0u);
L_122fad4:;
    g_addi64(c, 0xa07a0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x122fae8ull; f_13ea7b4(c);
    g_st64_u(c, 0x13e0u);
    g_st32_u(c, 0x2be1u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x122fafcull; f_12420ac(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_122fb44; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6117u);
    g_addi64(c, 0xa07a0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x122fb1cull; f_13ea7b4(c);
    g_st64_u(c, 0x13e0u);
    g_ld64_u(c, 0x2c0u);
    g_st32_u(c, 0x2be1u);
    c->x[30] = 0x122fb2cull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x203e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 23, 0x122fb44u);
L_122fb44:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_is(c, 0x20abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_122fad4; }
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x20a9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_122fad0; }
    __asm__ volatile("" ::: "memory"); goto L_122fa94;
}
void f_122fb64(Cpu *c) {
    FN_ENTER(0x122fb64ull);
L_122fb64:;
    TAIL_CALL(f_19935d8(c));
}
void f_122fb68(Cpu *c) {
    FN_ENTER(0x122fb68ull);
L_122fb68:;
    g_ld64_r(c, 8, 0x25f0a48u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_122fb78(Cpu *c) {
    FN_ENTER(0x122fb78ull);
L_122fb78:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    c->x[20] = 0x1c8c1a0ull;
    g_mov64(c, 0x113u);
    v_stp_p(c, 0x357ce6u);
    g_mov64(c, 0x280u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    g_stp64_d(c, 0xf974e6u);
    g_stp64_d(c, 0xf574a4u);
    g_stp64_d(c, 0xf17462u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x122fbc0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    TAIL_CALL(f_19935f8(c));
}
void f_122fbdc(Cpu *c) {
    FN_ENTER(0x122fbdcull);
L_122fbdc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x122fbecull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0a48u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_122fc00(Cpu *c) {
    FN_ENTER(0x122fc00ull);
L_122fc00:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261f250ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x122fc1cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x122fc24ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x122fc2cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x122fc34ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x122fc3cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x122fc44ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_122fc54(Cpu *c) {
    FN_ENTER(0x122fc54ull);
L_122fc54:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261f000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x250273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x122fc84ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122fc94ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x122fcb0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122fcc0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x122fcdcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122fcecull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x122fd08ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x122fd18ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x122fd30ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x122fd40ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x122fc00ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_122fd70(Cpu *c) {
    FN_ENTER(0x122fd70ull);
L_122fd70:;
    g_addi64(c, 0x1c07ffu);
    v_stp_p(c, 0x1237dcfu);
    v_stp_p(c, 0x1337d8du);
    v_stp_p(c, 0x1437d4bu);
    v_stp_p(c, 0x1537d09u);
    g_stp64_d(c, 0x597f7cu);
    g_stp64_d(c, 0x5d7f3au);
    g_stp64_d(c, 0x617ef8u);
    g_stp64_d(c, 0x657eb6u);
    g_stp64_d(c, 0x697e74u);
    g_stp64_d(c, 0x6d7fddu);
    g_addi64(c, 0x1b03fdu);
    g_st64_u(c, 0x6be0u);
    g_addi64(c, 0xa87a0u);
    v_st_u(c, 0x8fe6u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[5]);
    v_bin_p(c, 0x394aeu | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x4cbe4u);
    v_st_u(c, 0x3cbe3u);
    v_bin_p(c, 0x38848u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38429u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x2cfe0u);
    g_mov64(c, 0x94u);
    g_stp32_d(c, 0x97c62u);
    c->x[30] = 0x122fdd8ull; f_132e4e8(c);
    g_addsub_is(c, 0xabfu);
    if (COND_GT(c)) { goto L_122fe0c; }
    g_ld64_u(c, 0x6be8u);
    g_ld32_u(c, 0x908u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 28) & 0xfffffff0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] - 0x10u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0xdu);
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x5cd08u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xc0000000u) | (ROR32((uint32_t)c->x[8], 2) & 0x3fffffffu));
    g_addi64(c, 0xa87a0u);
    c->x[30] = 0x122fe08ull; f_132e6a0(c);
    c->x[21] = (uint32_t)((uint32_t)c->x[19] - (uint32_t)c->x[0]);
L_122fe0c:;
    g_addsub_is(c, 0xabfu);
    g_csel(c, 0x2556a8u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x3u);
    g_csel(c, 0x5d513u);
    g_addsub_is(c, 0x22dfu);
    g_addi64(c, 0xa87a0u);
    g_st32_u(c, 0x7ff6u);
    g_csel(c, 0x5836u);
    c->x[30] = 0x122fe34ull; f_132e6a0(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xa87a0u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x122fe44ull; f_132e6a0(c);
    g_st32_u(c, 0x9ff5u);
    g_st32_u(c, 0xabf6u);
    g_addsub_rs(c, 0x15abfu);
    if (COND_LE(c)) { goto L_1230808; }
    c->x[10] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x166943u);
    c->x[11] = (uint64_t)(0x1cfb000ull);
    g_ldp32_d(c, 0x97daeu);
    c->x[12] = (uint64_t)(0x1cfb000ull);
    fp_imm_d(c, 12, 0x3fe0000000000000ull);
    c->x[23] = (uint32_t)(ROR32((uint32_t)c->x[13], 28) & 0xfffffff0u);
    v_st_u(c, 0x3abe3u);
    v_ld_u(c, 0x162963u);
    c->x[9] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)((int32_t)(uint32_t)c->x[19] >> 2));
    g_st32_u(c, 0x1be9u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[14], 28) & 0xfffffff0u);
    g_st32_u(c, 0x97e9u);
    c->x[9] = 0x1cfbf90ull;
    fp_imm_s(c, 0, 0x40000000u);
    c->x[10] = (uint64_t)(0x25ea000ull);
    fp_imm_d(c, 1, 0xc030000000000000ull);
    fp_imm_d(c, 2, 0x4030000000000000ull);
    fp_imm_s(c, 4, 0u);
    fp_imm_d(c, 11, 0x3ff0000000000000ull);
    v_st_u(c, 0x38be3u);
    v_ld_u(c, 0x174983u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_addsub_is(c, 0x81fu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0x0u) | ((((uint32_t)c->x[8] & 0xfu) | (ROR32((uint32_t)c->x[13], 28) & 0xfffffff0u)) & 0xffffffffu));
    g_csel(c, 0x20ffedu);
    v_st_u(c, 0x32be3u);
    v_ld(c, 2, 3, c->x[9] + ((uint64_t)(uint32_t)c->x[13] << 2));
    c->x[9] = (uint32_t)(0u | 0x8u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0x0u) | ((((uint32_t)c->x[9] & 0xfu) | (ROR32((uint32_t)c->x[14], 28) & 0xfffffff0u)) & 0xffffffffu));
    v_st_u(c, 0x36be3u);
    v_ld_u(c, 0x3cbe3u);
    g_ld64_u(c, 0xb94au);
    g_st32_u(c, 0xcff7u);
    fp_fromint_d(c, 5, (uint32_t)c->x[9], 32, 0, 0);
    fp_op_p(c, 0x60u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 3, 0x41800000u);
    fp_op_p(c, 0xc00u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1000u);
    fp_fromint_d(c, 3, (uint32_t)c->x[8], 32, 0, 0);
    g_ld32_u(c, 0x9fe8u);
    fp_fromint_s(c, 6, (uint32_t)c->x[8], 32, 0, 0);
    v_st_u(c, 0x34be6u);
    fp_op_p(c, 0x1004a6u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100461u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    v_stp_p(c, 0x537ca3u);
    g_ld64_u(c, 0x148u);
    v_stp_p(c, 0x3b7cc1u);
    fp_op_p(c, 0x1008a1u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0xcfe1u);
    fp_op_p(c, 0x100861u | ((uint32_t)FOP_ADD << 15));
    g_st64_u(c, 0x63e8u);
    v_st_u(c, 0xafe1u);
    v_st_u(c, 0x12fe0u);
    v_stp_p(c, 0x1417c84u);
L_122ff38:;
    g_ld32_u(c, 0xabe8u);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    v_ld_u(c, 0x3abe1u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x34be1u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[30] = 0x122ff54ull; f_12d4334(c);
    v_st_s(c, 0xa20ba0u);
    v_bin_p(c, 0x3b9c0u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x122ff60ull; f_12d4428(c);
    v_bin_p(c, 0x3800du | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b9c0u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x122ff6cull; f_12d4334(c);
    v_ld_u(c, 0x4cbeau);
    v_bin_p(c, 0x3b9cfu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800eu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x122ff80ull; f_12d4428(c);
    fp_op_p(c, 0x1a1u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1020u);
    v_ld_u(c, 0x2cfe1u);
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x11c0u);
    fp_op_p(c, 0x100129u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x2cfe1u);
    c->x[30] = 0x122ffa4ull; f_12d4334(c);
    fp_op_p(c, 0x1a0u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100108u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0xd97c40u);
    v_ld_u(c, 0x50be1u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x3c00u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2eu | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x52be0u);
    fp_op_p(c, 0x801u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x282au | ((uint32_t)FOP_ADD << 15));
    g_addi64(c, 0xa87a0u);
    v_st_u(c, 0x4cbeau);
    c->x[30] = 0x122ffdcull; f_132e720(c);
    g_addi64(c, 0xa87a0u);
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x122ffe8ull; f_132e720(c);
    g_addi64(c, 0xa87a0u);
    v_st_u(c, 0x48be0u);
    c->x[30] = 0x122fff4ull; f_132e720(c);
    g_addi64(c, 0xa87a0u);
    v_st_u(c, 0x46be0u);
    c->x[30] = 0x1230000ull; f_132e720(c);
    g_addi64(c, 0xa87a0u);
    v_st_u(c, 0x44be0u);
    c->x[30] = 0x123000cull; f_132e720(c);
    g_addi64(c, 0xa87a0u);
    v_st_u(c, 0x42be0u);
    c->x[30] = 0x1230018ull; f_132e720(c);
    g_ld32_u(c, 0x7fe8u);
    v_st_u(c, 0x40be0u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_1230064; }
    g_ld32_u(c, 0x9ff3u);
    g_addsub_is(c, 0x2a7fu);
    if (COND_LT(c)) { goto L_1230054; }
    v_ld_u(c, 0x3cbe0u);
    fp_imm_s(c, 1, 0x3f800000u);
    fp_cmp_p(c, 0x20u);
    if (COND_LE(c)) { goto L_1230054; }
    g_ld32_u(c, 0x1be8u);
    g_ld32_u(c, 0xabe9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_1230728; }
L_1230054:;
    g_addi64(c, 0xa87a0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x1230060ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] == 0) { goto L_12306c0; }
L_1230064:;
    v_ld_u(c, 0x16fe0u);
    v_ld_u(c, 0x2cfe1u);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x14fe1u);
    g_ld32_u(c, 0x9fe8u);
    g_ld32_u(c, 0xabe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    fp_fromint_d(c, 2, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x100501u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100841u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x12fe1u);
    fp_cmp_p(c, 0x820u);
    if (COND_GT(c)) { goto L_1230808; }
    v_ld_u(c, 0x3cbe0u);
    v_ld_s(c, 0xa20ba1u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_MUL << 15));
    v_ldp_p(c, 0x2b7c64u);
    fp_dp1_p(c, 0x1000u);
    fp_imm_d(c, 1, 0x3ff8000000000000ull);
    fp_op_p(c, 0x10040fu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x103de0u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x3b7c22u);
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100042u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100063u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100080u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x2cfe4u);
    fp_cmp_p(c, 0x824u);
    fp_ccmp_d(c, COND_PL(c), 8, 2, 0x80000000u);
    fp_ccmp_d(c, COND_PL(c), 4, 3, 0x0u);
    fp_ccmp_d(c, COND_LE(c), 8, 0, 0x0u);
    if (COND_GT(c)) { goto L_12306c0; }
    v_ld_u(c, 0x8fe0u);
    v_st_u(c, 0x30beeu);
    v_bin_p(c, 0x3a94eu | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x2cfeau);
    fp_op_p(c, 0x1001edu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x103d40u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x1230110ull; f_12d461c(c);
    fp_op_p(c, 0x1029e0u | ((uint32_t)FOP_ADD << 15));
    g_ld32_u(c, 0x97f5u);
    v_bin_p(c, 0x3b9cau | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x30beeu);
    c->x[19] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[21]);
    c->x[30] = 0x1230128ull; f_12d461c(c);
    fp_op_p(c, 0x103520u | ((uint32_t)FOP_SUB << 15));
    c->x[22] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[21]);
    c->x[30] = 0x1230134ull; f_12d461c(c);
    fp_op_p(c, 0x103520u | ((uint32_t)FOP_ADD << 15));
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[24] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[30] = 0x1230144ull; f_12d461c(c);
    fp_op_p(c, 0x103d00u | ((uint32_t)FOP_SUB << 15));
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1230150ull; f_12d461c(c);
    fp_op_p(c, 0x1021e0u | ((uint32_t)FOP_ADD << 15));
    c->x[25] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[23]);
    c->x[30] = 0x123015cull; f_12d461c(c);
    g_addsub_is(c, 0x2a69u);
    g_csel(c, 0x5a7ebu);
    g_addsub_is(c, 0x1eadfu);
    c->x[10] = (uint32_t)(0u | 0x10u);
    g_csel(c, 0x26594cu);
    g_addsub_is(c, 0x4abfu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x5e13au);
    g_addsub_is(c, 0xeeb7fu);
    c->x[9] = (uint32_t)(0u | 0x78u);
    g_csel(c, 0x266d29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[23]);
    g_st32_u(c, 0xbfebu);
    g_st32_u(c, 0xafecu);
    g_stp32_d(c, 0x9b753bu);
    g_addsub_is(c, 0x2b29u);
    c->x[25] = (uint64_t)(0x1cfb000ull);
    g_csel(c, 0x5a7e9u);
    g_addsub_is(c, 0x1e91fu);
    g_csel(c, 0x262148u);
    g_st32_u(c, 0xbbe9u);
    g_ldst_s(c, 0x13c0ba8u);
    g_addsub_rs(c, 0x1317fu);
    if (COND_GE(c)) { goto L_1230388; }
    g_ldst_s(c, 0x1381ba9u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ld32_u(c, 0xafe9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_ldst_s(c, 0x1400ba9u);
    g_ldst_s(c, 0x13c1ba9u);
    g_ld32_u(c, 0xbffcu);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_ldst_s(c, 0x1440ba9u);
L_12301e8:;
    g_ld32_u(c, 0xbbe9u);
    g_ldst_s(c, 0x13c1baau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_123036c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_123036c; }
    g_addsub_rs(c, 0x1567fu);
    if (COND_LT(c)) { goto L_123036c; }
    g_ld32_u(c, 0xbbfbu);
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[28], 21) & 0xfffff800u);
L_1230210:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_12306c0; }
    g_ldst_s(c, 0x1441ba8u);
    c->x[24] = (uint32_t)((uint32_t)c->x[22] | ((uint32_t)c->x[27] << 7));
    g_addsub_rs(c, 0x1237fu);
    if (COND_NE(c)) { goto L_1230264; }
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[19]);
L_1230228:;
    g_addsub_is(c, 0xfeb3fu);
    if (COND_LS(c)) { goto L_1230238; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_1230250;
L_1230238:;
    c->x[1] = (uint32_t)((uint32_t)c->x[24] | (uint32_t)c->x[25]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1230244ull; f_104f5cc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] | 0x1u);
    g_addsub_is(c, 0x1291fu);
    g_csel(c, 0x20ffe8u);
L_1230250:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1230348; }
    g_addsub_rs(c, 0x16b3fu);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_1230228; }
    goto L_1230348;
L_1230264:;
    g_ld32_u(c, 0xbbe8u);
    g_addsub_rs(c, 0x1237fu);
    if (COND_NE(c)) { goto L_12302b0; }
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[19]);
L_1230274:;
    g_addsub_is(c, 0xfeb3fu);
    if (COND_LS(c)) { goto L_1230284; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_123029c;
L_1230284:;
    c->x[1] = (uint32_t)((uint32_t)c->x[24] | (uint32_t)c->x[25]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1230290ull; f_104f5cc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] | 0x1u);
    g_addsub_is(c, 0x1291fu);
    g_csel(c, 0x20ffe8u);
L_123029c:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1230348; }
    g_addsub_rs(c, 0x16b3fu);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_1230274; }
    goto L_1230348;
L_12302b0:;
    g_ldst_s(c, 0x1401ba8u);
    g_addsub_rs(c, 0x1239fu);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[19]);
    if (COND_NE(c)) { goto L_1230300; }
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[19]);
L_12302c4:;
    g_addsub_is(c, 0xfeb3fu);
    if (COND_LS(c)) { goto L_12302d4; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_12302ec;
L_12302d4:;
    c->x[1] = (uint32_t)((uint32_t)c->x[24] | (uint32_t)c->x[25]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12302e0ull; f_104f5cc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] | 0x1u);
    g_addsub_is(c, 0x1291fu);
    g_csel(c, 0x20ffe8u);
L_12302ec:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1230348; }
    g_addsub_rs(c, 0x16b3fu);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_12302c4; }
    goto L_1230348;
L_1230300:;
    g_addsub_is(c, 0xfeb3fu);
    if (COND_LS(c)) { goto L_1230310; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_1230338;
L_1230310:;
    c->x[1] = (uint32_t)((uint32_t)c->x[24] | (uint32_t)c->x[25]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x123031cull; f_104f5cc(c);
    g_ld32_u(c, 0xbfe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] | 0x1u);
    g_addsub_is(c, 0x1291fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_rs(c, 0x1573fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[28], (uint32_t)c->x[9]); else c->nzcv = 0x40000000ull;
    g_csel(c, 0x6b39u);
L_1230338:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1230348; }
    g_addsub_rs(c, 0x16b3fu);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_1230300; }
L_1230348:;
    g_ldst_s(c, 0x13c1ba9u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_addsub_rs(c, 0x1277fu);
    if (COND_GE(c)) { goto L_1230368; }
    c->x[25] = (uint64_t)(0x1cfb000ull);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_1230210; }
    goto L_123036c;
L_1230368:;
    c->x[25] = (uint64_t)(0x1cfb000ull);
L_123036c:;
    g_ld32_u(c, 0xafe9u);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_addsub_rs(c, 0x1279fu);
    if (COND_GE(c)) { goto L_1230384; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_12301e8; }
L_1230384:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_12306c0; }
L_1230388:;
    g_addi64(c, 0xb87a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    v_st_u(c, 0xebeau);
    c->x[30] = 0x12303a0ull; f_13ea64c(c);
    g_ld64_r(c, 8, 0x25ead88u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1113u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12303bcull; f_13cedc4(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 19, 0x12303c8u);
    g_ld32_u(c, 0xbfe8u);
    g_ld32_u(c, 0xafe9u);
    g_ldst_s(c, 0x1440ba0u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_12306ac; }
    g_ldst_s(c, 0x1341ba9u);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[9]);
    g_addsub_is(c, 0xf011fu);
    c->x[8] = (uint32_t)(0xffffff88u);
    g_csel(c, 0x16a508u);
    c->x[9] = (uint32_t)(0u | 0xfffffffeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1300ba8u);
L_12303fc:;
    g_ld32_u(c, 0xbbe8u);
    g_ldst_s(c, 0x13c1ba9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_1230694; }
    g_ld32_u(c, 0x97e8u);
    g_ld32_u(c, 0xbfe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    fp_fromint_d(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x103000u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x2cfe1u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x103c00u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x10000eu | ((uint32_t)FOP_MUL << 15));
    g_ld32_u(c, 0xbbf8u);
    g_ldst_s(c, 0x12c0ba8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 21) & 0xfffff800u);
    g_ldst_s(c, 0x1340ba8u);
L_1230440:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[23]);
    fp_fromint_d(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x103000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x103c00u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x10000au | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1029c0u | ((uint32_t)FOP_ADD << 15));
    g_ldst_s(c, 0x1400ba8u);
    g_ldst_s(c, 0x1381ba8u);
    fp_cmp_p(c, 0x960u);
    if (COND_MI(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[26]); else c->nzcv = 0x40000000ull;
    if (COND_LE(c)) { goto L_1230684; }
    g_ldp32_d(c, 0x99751cu);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] | ((uint32_t)c->x[24] << 7));
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_12305d4;
L_1230480:;
    c->x[8] = (uint32_t)((uint32_t)c->x[25] - 0x9fu);
    g_addsub_is(c, 0x2891fu);
    if (COND_HI(c)) { goto L_12304a4; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[8] & 31));
    c->x[9] = (uint32_t)(0x100000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2001u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] != 0) { goto L_12304e8; }
L_12304a4:;
    g_addsub_is(c, 0xdcb3fu);
    if (COND_EQ(c)) { goto L_12304e8; }
L_12304ac:;
    c->x[8] = (uint32_t)((uint32_t)c->x[25] | 0x1u);
    g_addsub_is(c, 0x1a91fu);
    if (COND_NE(c)) { goto L_1230504; }
    g_addsub_is(c, 0x1fe81fu);
    if (COND_GT(c)) { goto L_1230504; }
    g_ld64_u(c, 0x63e8u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_ld64_u(c, 0x6908u);
    if (c->x[8] == 0) { goto L_1230504; }
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x3108u);
    g_ld64_u(c, 0x22929u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1230504; }
L_12304e8:;
    g_mov64(c, 0x280u);
    g_addsub_is(c, 0x12b9fu);
    if (COND_GT(c)) { goto L_1230510; }
    g_ldst_s(c, 0x1441ba3u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[2] = (uint32_t)(0xbu);
    c->x[30] = 0x1230504ull; f_104f594(c);
L_1230504:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_1230508:;
    c->x[25] = (uint64_t)(0x1cfb000ull);
    goto L_1230674;
L_1230510:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1230520ull; f_104f594(c);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[25] = (uint64_t)(0x1cfb000ull);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1230674; }
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x123053cull; f_104f5cc(c);
    g_addsub_is(c, 0x681fu);
    if (COND_NE(c)) { goto L_1230584; }
    g_ldst_s(c, 0x12c1ba8u);
    g_stp32_d(c, 0xa577e8u);
    g_ldst_s(c, 0x1401ba8u);
    g_ldst_s(c, 0x1500ba8u);
    g_ld64_u(c, 0x6be8u);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0xb87a1u);
    rt_blr(c, 8, 0x123056cu);
    g_mov64(c, 0x19u);
    g_lds_u(c, 0x1805b28u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_LE(c)) { goto L_123058c; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_1230598;
L_1230584:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_1230674;
L_123058c:;
    g_ld64_u(c, 0x63e9u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_ld64_u(c, 0x6915u);
L_1230598:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1117u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12305a8ull; f_13cedc4(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 23, 0x12305b4u);
    g_ld32_u(c, 0x5b22u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x12305c8ull; f_104f594(c);
    g_ld32_u(c, 0xcff7u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_1230508;
L_12305d4:;
    c->x[19] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    fp_fromint_d(c, 0, (uint32_t)c->x[19], 32, 0, 0);
    fp_op_p(c, 0x103000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x103400u | ((uint32_t)FOP_DIV << 15));
    v_ld_u(c, 0x3e6f21u);
    fp_cmp_p(c, 0x820u);
    if (COND_LE(c)) { goto L_1230670; }
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1001c0u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100140u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x960u);
    if (COND_PL(c)) { goto L_1230670; }
    c->x[27] = (uint32_t)((uint32_t)c->x[22] | (uint32_t)c->x[19]);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x1230618ull; f_104f5cc(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1230628ull; f_104f5cc(c);
    g_addsub_is(c, 0xdcb3fu);
    if (COND_EQ(c)) { goto L_1230638; }
    g_addsub_is(c, 0x4b3fu);
    if (COND_NE(c)) { goto L_123063c; }
L_1230638:;
    c->x[21] = (uint32_t)(0u | 0x1u);
L_123063c:;
    g_addsub_is(c, 0xdab3fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_1230480; }
    g_addsub_is(c, 0x30b3fu);
    if (COND_HI(c)) { goto L_1230664; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[25] & 31));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_12304e8; }
L_1230664:;
    g_addsub_is(c, 0x9cb3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12304e8; }
    __asm__ volatile("" ::: "memory"); goto L_12304ac;
L_1230670:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_1230674:;
    g_addsub_rs(c, 0x16a7fu);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] - 0x1u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[8]);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_12305d4; }
L_1230684:;
    g_ldst_s(c, 0x13c1ba8u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addsub_rs(c, 0x1231fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1230440; }
L_1230694:;
    g_ld32_u(c, 0xbfe8u);
    g_ld32_u(c, 0xafe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0xbfe8u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12303fc; }
L_12306ac:;
    v_ld_u(c, 0x30beeu);
    v_ld_u(c, 0xebeau);
    g_ld32_u(c, 0x7fe8u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_1230808; }
L_12306c0:;
    v_ld_u(c, 0x32be0u);
    v_ldp_p(c, 0x1417c41u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x3f400000u);
    fp_op_p(c, 0x441u | ((uint32_t)FOP_MUL << 15));
    v_ldp_p(c, 0x1197c43u);
    fp_op_p(c, 0x942u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x842u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x50be0u);
    v_ldp_p(c, 0x1097c02u);
    fp_op_p(c, 0x800u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x40be2u);
    fp_op_p(c, 0x803u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 2, 0x40800000u);
    fp_op_p(c, 0x860u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    g_ld32_u(c, 0xabe9u);
    g_ld32_u(c, 0x9fe8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0xabe9u);
    g_addsub_rs(c, 0x1251fu);
    v_st_u(c, 0x52be0u);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_122ff38; }
    goto L_1230808;
L_1230728:;
    g_addi64(c, 0xa87a0u);
    c->x[30] = 0x1230730ull; f_132e758(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0xa87a0u);
    c->x[30] = 0x123073cull; f_132e720(c);
    fp_imm_s(c, 10, 0x3f000000u);
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    g_ldp32_d(c, 0x97ed7u);
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x284u);
    fp_op_p(c, 0x2803u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x1c0900u);
    v_bin_p(c, 0x3b9c1u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x4cbeeu);
    fp_op_p(c, 0x1c4u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 0, 0x40400000u);
    fp_op_p(c, 0x2cu | ((uint32_t)FOP_DIV << 15));
    v_ld_u(c, 0x2cfebu);
    fp_imm_d(c, 13, 0x3ff0000000000000ull);
    g_ld64_u(c, 0x6bf8u);
    g_ld32_u(c, 0x1bf9u);
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b5a6u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[19]);
    v_bin_p(c, 0x3b185u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12307acull; f_122fd70(c);
    g_addi64(c, 0xa87a0u);
    c->x[30] = 0x12307b4ull; f_132e758(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0xa87a0u);
    c->x[30] = 0x12307c0ull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x2807u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x23e900u);
    fp_op_p(c, 0x28e3u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1c4u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b185u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b5a6u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x284u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x1230808ull; f_122fd70(c);
L_1230808:;
    v_ldp_p(c, 0x1537d09u);
    v_ldp_p(c, 0x1437d4bu);
    v_ldp_p(c, 0x1337d8du);
    v_ldp_p(c, 0x1237dcfu);
    g_ldp64_d(c, 0x6d7fddu);
    g_ldp64_d(c, 0x697e74u);
    g_ldp64_d(c, 0x657eb6u);
    g_ldp64_d(c, 0x617ef8u);
    g_ldp64_d(c, 0x5d7f3au);
    g_ldp64_d(c, 0x597f7cu);
    g_addi64(c, 0x1c03ffu);
    return;
}
void f_1230838(Cpu *c) {
    FN_ENTER(0x1230838ull);
L_1230838:;
    g_addi64(c, 0xb07ffu);
    v_stp_p(c, 0x137dcfu);
    v_stp_p(c, 0x237d8du);
    v_stp_p(c, 0x337d4bu);
    v_stp_p(c, 0x437d09u);
    g_stp64_d(c, 0x157f7cu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x102d7u);
    c->x[1] = (uint32_t)(0x28u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0xd3u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[30] = 0x1230890ull; f_132e6a0(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123089cull; f_132e6a0(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12308a8ull; f_132e6a0(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0xfu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12308b8ull; f_132e6a0(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x7f5bu);
    g_addsub_is(c, 0x2b7fu);
    if (COND_LT(c)) { goto L_1230a8c; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[25], 28) & 0xfffffff0u);
    c->x[25] = (uint32_t)(0xau);
    g_st32_u(c, 0xfe8u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x16690au);
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(ROR32((uint32_t)c->x[24], 28) & 0xfffffff0u);
L_12308e4:;
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12308f0ull; f_132e6a0(c);
    g_ld32_u(c, 0xfe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[8]);
    c->x[1] = (uint32_t)(0u | 0x78u);
    g_mov64(c, 0x2e0u);
    fp_fromint_d(c, 11, (uint32_t)c->x[8], 32, 0, 0);
    c->x[30] = 0x1230908ull; f_132e6a0(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] + 0x8u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1230914ull; f_132e6a0(c);
    fp_fromint_d(c, 12, (uint32_t)c->x[0], 32, 0, 0);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1230924ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[24]);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2e0u);
    fp_fromint_d(c, 13, (uint32_t)c->x[8], 32, 0, 0);
    c->x[30] = 0x1230938ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1230944; }
    c->x[26] = (uint32_t)(0u | 0x1u);
    goto L_12309b4;
L_1230944:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123094cull; f_132e758(c);
    g_mov64(c, 0x1au);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1230958ull; f_132e720(c);
    fp_imm_s(c, 1, 0x40c00000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x3f800000u);
    fp_imm_s(c, 4, 0u);
    v_bin_p(c, 0x39085u | ((uint32_t)VOP_ORR << 18));
    c->x[5] = (uint32_t)(0xffffffffu);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[5]);
    fp_op_p(c, 0x403u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b181u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b5a2u | ((uint32_t)VOP_ORR << 18));
    fp_imm_d(c, 6, 0x3fe0000000000000ull);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x341u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x264u);
    c->x[30] = 0x12309a0ull; f_122fd70(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12309acull; f_132e6a0(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_1230a80; }
    c->x[26] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
L_12309b4:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12309bcull; f_132e720(c);
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x2e0u);
    fp_op_p(c, 0xeu | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x12309ccull; f_132e720(c);
    fp_imm_s(c, 1, 0xbf000000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0x3e000000u);
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
    g_mov64(c, 0x2e0u);
    fp_op_p(c, 0x40fu | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x12309e8ull; f_132e720(c);
    g_mov64(c, 0x2e0u);
    fp_op_p(c, 0x8u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x12309f4ull; f_132e720(c);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    fp_op_p(c, 0x109u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1230a04ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1230a34; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1230a10ull; f_132e720(c);
    g_mov64(c, 0x2e0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1230a1cull; f_132e720(c);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x40400000u);
    fp_op_p(c, 0x403u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x460u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x129u | ((uint32_t)FOP_MUL << 15));
L_1230a34:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1230a3cull; f_132e758(c);
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b181u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b5a2u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a523u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b9c4u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x1u);
    v_bin_p(c, 0x3bde5u | ((uint32_t)VOP_ORR << 18));
    fp_imm_d(c, 6, 0x3ff0000000000000ull);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x264u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1230a78ull; f_122fd70(c);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
    if ((uint32_t)c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_12309b4; }
L_1230a80:;
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_addsub_rs(c, 0x16f9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12308e4; }
L_1230a8c:;
    v_ldp_p(c, 0x437d09u);
    v_ldp_p(c, 0x337d4bu);
    v_ldp_p(c, 0x237d8du);
    v_ldp_p(c, 0x137dcfu);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_ldp64_d(c, 0x157f7cu);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1230abc(Cpu *c) {
    FN_ENTER(0x1230abcull);
L_1230abc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1230ad0ull; f_1230cfc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1230ae0(Cpu *c) {
    FN_ENTER(0x1230ae0ull);
L_1230ae0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261f2f8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1230afcull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1230b04ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1230b0cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1230b14ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1230b1cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1230b24ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1230b34(Cpu *c) {
    FN_ENTER(0x1230b34ull);
L_1230b34:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261f000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x2f8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1230b64ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1230b74ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1230b90ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1230ba0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1230bbcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1230bccull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1230be8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1230bf8ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1230c10ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1230c20ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[0] = (uint64_t)(0x1230000ull);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0xae0000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 19, 0x25ea148u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1230c48ull; f_100019c(c);
    g_ld64_r(c, 20, 0x25ef430u);
    c->x[21] = 0x1c9f324ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x1230c68ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1230c78ull; f_19935f8(c);
    g_ld64_r(c, 0, 0x25ea8e8u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1230c98(Cpu *c) {
    FN_ENTER(0x1230c98ull);
L_1230c98:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25f0a50u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1230cc4ull; f_132e474(c);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0xa68u);
    c->x[30] = 0x1230cd4ull; f_132e474(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x1268u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0xe68u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0xa68u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1230cfc(Cpu *c) {
    FN_ENTER(0x1230cfcull);
L_1230cfc:;
    return;
}
void f_1230d00(Cpu *c) {
    FN_ENTER(0x1230d00ull);
L_1230d00:;
    TAIL_CALL(f_19935d8(c));
}
