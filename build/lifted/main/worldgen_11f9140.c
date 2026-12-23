// [chunk] worldgen_11f9140.c (worldgen): guest 0x11f9140..0x120a728, 364 functions, was main_026.c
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
void f_1000554(Cpu *c);
void f_1000f50(Cpu *c);
void f_10032b0(Cpu *c);
void f_100331c(Cpu *c);
void f_10034ec(Cpu *c);
void f_1004074(Cpu *c);
void f_10067d8(Cpu *c);
void f_1006884(Cpu *c);
void f_1006e60(Cpu *c);
void f_101539c(Cpu *c);
void f_10184ac(Cpu *c);
void f_10189ec(Cpu *c);
void f_102e8dc(Cpu *c);
void f_102f49c(Cpu *c);
void f_10332e4(Cpu *c);
void f_1033a98(Cpu *c);
void f_105c478(Cpu *c);
void f_105c8b4(Cpu *c);
void f_1067850(Cpu *c);
void f_1075fc8(Cpu *c);
void f_10765cc(Cpu *c);
void f_1076c2c(Cpu *c);
void f_1077308(Cpu *c);
void f_108f8d0(Cpu *c);
void f_1098530(Cpu *c);
void f_1098724(Cpu *c);
void f_109a804(Cpu *c);
void f_10a835c(Cpu *c);
void f_10a89a8(Cpu *c);
void f_10a8edc(Cpu *c);
void f_10a993c(Cpu *c);
void f_10aa738(Cpu *c);
void f_10c7c30(Cpu *c);
void f_10c7c38(Cpu *c);
void f_10d4a68(Cpu *c);
void f_10d4f04(Cpu *c);
void f_10d51cc(Cpu *c);
void f_10d6e30(Cpu *c);
void f_10e2404(Cpu *c);
void f_10e30b4(Cpu *c);
void f_10e3274(Cpu *c);
void f_10e3588(Cpu *c);
void f_10e37d0(Cpu *c);
void f_10e3bcc(Cpu *c);
void f_10e3ec8(Cpu *c);
void f_111e194(Cpu *c);
void f_111e1ac(Cpu *c);
void f_111e238(Cpu *c);
void f_1123114(Cpu *c);
void f_114ced4(Cpu *c);
void f_115357c(Cpu *c);
void f_1153754(Cpu *c);
void f_11542a4(Cpu *c);
void f_1155390(Cpu *c);
void f_115e360(Cpu *c);
void f_11602f0(Cpu *c);
void f_1160308(Cpu *c);
void f_117c764(Cpu *c);
void f_1191574(Cpu *c);
void f_1195970(Cpu *c);
void f_11959c8(Cpu *c);
void f_1195a54(Cpu *c);
void f_119caf0(Cpu *c);
void f_11b3fd4(Cpu *c);
void f_11b7118(Cpu *c);
void f_11b72a4(Cpu *c);
void f_11b9d38(Cpu *c);
void f_11d8898(Cpu *c);
void f_11e5efc(Cpu *c);
void f_11e6638(Cpu *c);
void f_11e66b4(Cpu *c);
void f_11e71a4(Cpu *c);
void f_11e96a0(Cpu *c);
void f_11ee9e8(Cpu *c);
void f_11f6710(Cpu *c);
void f_11f7ad8(Cpu *c);
void f_11f7ae0(Cpu *c);
void f_11f8388(Cpu *c);
void f_11f9360(Cpu *c);
void f_11f9610(Cpu *c);
void f_11f9c28(Cpu *c);
void f_11f9dbc(Cpu *c);
void f_11f9f88(Cpu *c);
void f_11fa0dc(Cpu *c);
void f_11fa2e0(Cpu *c);
void f_11fa3ec(Cpu *c);
void f_11fa670(Cpu *c);
void f_11fa840(Cpu *c);
void f_11fabf4(Cpu *c);
void f_11fc120(Cpu *c);
void f_11fdfe8(Cpu *c);
void f_11fe754(Cpu *c);
void f_11ff274(Cpu *c);
void f_11ff538(Cpu *c);
void f_11ff618(Cpu *c);
void f_11ff8cc(Cpu *c);
void f_11ffa14(Cpu *c);
void f_1200154(Cpu *c);
void f_1200358(Cpu *c);
void f_1200538(Cpu *c);
void f_1200618(Cpu *c);
void f_120099c(Cpu *c);
void f_1200a78(Cpu *c);
void f_1201084(Cpu *c);
void f_12013e8(Cpu *c);
void f_12021bc(Cpu *c);
void f_1202320(Cpu *c);
void f_1203a64(Cpu *c);
void f_1203cf0(Cpu *c);
void f_1203f58(Cpu *c);
void f_12047e4(Cpu *c);
void f_120586c(Cpu *c);
void f_12059cc(Cpu *c);
void f_1205b14(Cpu *c);
void f_1205d90(Cpu *c);
void f_12060dc(Cpu *c);
void f_1207ba4(Cpu *c);
void f_1208404(Cpu *c);
void f_120a380(Cpu *c);
void f_120a484(Cpu *c);
void f_121bd94(Cpu *c);
void f_121c20c(Cpu *c);
void f_121c45c(Cpu *c);
void f_121dad0(Cpu *c);
void f_1221a2c(Cpu *c);
void f_12220cc(Cpu *c);
void f_1225b24(Cpu *c);
void f_1225b50(Cpu *c);
void f_1225bbc(Cpu *c);
void f_1225e70(Cpu *c);
void f_1226184(Cpu *c);
void f_12263f8(Cpu *c);
void f_12265c4(Cpu *c);
void f_12265d4(Cpu *c);
void f_1226798(Cpu *c);
void f_122683c(Cpu *c);
void f_122684c(Cpu *c);
void f_1226854(Cpu *c);
void f_1226864(Cpu *c);
void f_122686c(Cpu *c);
void f_1226884(Cpu *c);
void f_1226a18(Cpu *c);
void f_1226d00(Cpu *c);
void f_1226de4(Cpu *c);
void f_1226f20(Cpu *c);
void f_1227088(Cpu *c);
void f_1227380(Cpu *c);
void f_1227394(Cpu *c);
void f_1227630(Cpu *c);
void f_1228158(Cpu *c);
void f_1228190(Cpu *c);
void f_1229204(Cpu *c);
void f_122fb68(Cpu *c);
void f_1233e18(Cpu *c);
void f_1234024(Cpu *c);
void f_123a88c(Cpu *c);
void f_123b160(Cpu *c);
void f_1242dc4(Cpu *c);
void f_12431ac(Cpu *c);
void f_12431d0(Cpu *c);
void f_1298068(Cpu *c);
void f_12bebf8(Cpu *c);
void f_12c101c(Cpu *c);
void f_12c6738(Cpu *c);
void f_12d461c(Cpu *c);
void f_12d469c(Cpu *c);
void f_12f8898(Cpu *c);
void f_12f8f00(Cpu *c);
void f_12f8f54(Cpu *c);
void f_1312740(Cpu *c);
void f_1312bc8(Cpu *c);
void f_13142a0(Cpu *c);
void f_1318880(Cpu *c);
void f_132e474(Cpu *c);
void f_132e508(Cpu *c);
void f_132e6a0(Cpu *c);
void f_132e798(Cpu *c);
void f_1338a88(Cpu *c);
void f_13492bc(Cpu *c);
void f_134969c(Cpu *c);
void f_1375e90(Cpu *c);
void f_1375ef0(Cpu *c);
void f_1375fb4(Cpu *c);
void f_1386b10(Cpu *c);
void f_13a01fc(Cpu *c);
void f_13a055c(Cpu *c);
void f_13bfcdc(Cpu *c);
void f_13c0034(Cpu *c);
void f_13ceb30(Cpu *c);
void f_13cedb4(Cpu *c);
void f_13cedc4(Cpu *c);
void f_13cee0c(Cpu *c);
void f_13ceed8(Cpu *c);
void f_13cf01c(Cpu *c);
void f_13cf080(Cpu *c);
void f_13cfd70(Cpu *c);
void f_13e53a4(Cpu *c);
void f_13e7c70(Cpu *c);
void f_13e8378(Cpu *c);
void f_13ea640(Cpu *c);
void f_13ea64c(Cpu *c);
void f_13ea7b4(Cpu *c);
void f_13ea8a8(Cpu *c);
void f_13ea904(Cpu *c);
void f_13fbe0c(Cpu *c);
void f_13fbf5c(Cpu *c);
void f_144c6ec(Cpu *c);
void f_14ffccc(Cpu *c);
void f_156b180(Cpu *c);
void f_156b434(Cpu *c);
void f_156b760(Cpu *c);
void f_158ec84(Cpu *c);
void f_16aaf64(Cpu *c);
void f_16aaf90(Cpu *c);
void f_16e7504(Cpu *c);
void f_16e9460(Cpu *c);
void f_16eefa8(Cpu *c);
void f_170bac0(Cpu *c);
void f_170bad4(Cpu *c);
void f_170baf8(Cpu *c);
void f_170f49c(Cpu *c);
void f_1723274(Cpu *c);
void f_17236c8(Cpu *c);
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
void f_1993908(Cpu *c);
void f_1993938(Cpu *c);
void f_1993958(Cpu *c);
void f_11f9140(Cpu *c) {
    FN_ENTER(0x11f9140ull);
L_11f9140:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5260u);
    c->x[30] = 0x11f9158ull; f_156b180(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11f916c; }
    g_ld8_u(c, 0x20268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_11f9174; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_11f9178;
L_11f916c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_11f9180;
L_11f9174:;
    g_ld64_u(c, 0x4668u);
L_11f9178:;
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
L_11f9180:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11f918c(Cpu *c) {
    FN_ENTER(0x11f918cull);
L_11f918c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1d81d08u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x5260u);
    c->x[30] = 0x11f91acull; f_156b180(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11f91c0; }
    g_ld8_u(c, 0x20268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_11f91c8; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_11f91cc;
L_11f91c0:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_11f91d4;
L_11f91c8:;
    g_ld64_u(c, 0x4668u);
L_11f91cc:;
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
L_11f91d4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11f91e0(Cpu *c) {
    FN_ENTER(0x11f91e0ull);
L_11f91e0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5260u);
    g_mov64(c, 0x114u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x11f9208ull; f_156b760(c);
    g_ld64_u(c, 0x5268u);
    g_addi64(c, 0x80101u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11f9218ull; f_1993638(c);
    g_ld64_u(c, 0x5268u);
    g_mov64(c, 0x293u);
    g_ld8_u(c, 0x26515u);
    g_ld8_u(c, 0x26116u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x953ffu);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    g_ldst_s(c, 0x18ce7fu);
    c->x[30] = 0x11f9244ull; f_1993828(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11f9250ull; f_1993828(c);
    g_addi64(c, 0x3e0u);
    g_st8_u(c, 0xc295u);
    g_st8_u(c, 0xc696u);
    c->x[30] = 0x11f9260ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x11f9268ull; f_1993608(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11f927c(Cpu *c) {
    FN_ENTER(0x11f927cull);
L_11f927c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3260u);
    g_mov64(c, 0x114u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x11f92a4ull; f_156b760(c);
    g_ld64_u(c, 0x3268u);
    g_addi64(c, 0x80101u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11f92b4ull; f_1993638(c);
    g_ld64_u(c, 0x3268u);
    g_mov64(c, 0x293u);
    g_ld8_u(c, 0x26515u);
    g_ld8_u(c, 0x26116u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x953ffu);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    g_ldst_s(c, 0x18ce7fu);
    c->x[30] = 0x11f92e0ull; f_1993828(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11f92ecull; f_1993828(c);
    g_addi64(c, 0x3e0u);
    g_st8_u(c, 0xc295u);
    g_st8_u(c, 0xc696u);
    c->x[30] = 0x11f92fcull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x11f9304ull; f_1993608(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11f9318(Cpu *c) {
    FN_ENTER(0x11f9318ull);
L_11f9318:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5260u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] & 0x1u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x11f933cull; f_156b434(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x80260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1993828(c));
}
void f_11f9350(Cpu *c) {
    FN_ENTER(0x11f9350ull);
L_11f9350:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    return;
}
void f_11f9358(Cpu *c) {
    FN_ENTER(0x11f9358ull);
L_11f9358:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    return;
}
void f_11f9360(Cpu *c) {
    FN_ENTER(0x11f9360ull);
L_11f9360:;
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
    rt_blr(c, 9, 0x11f9394u);
    g_ldp64_d(c, 0x34c15u);
    if (c->x[0] == 0) { goto L_11f93b8; }
    c->x[30] = 0x11f93a0ull; f_19936d8(c);
    g_ld64_u(c, 0x3e8u);
    g_addsub_rs(c, 0x1d51fu);
    g_csel(c, 0x207ff5u);
    if (c->x[0] == 0) { goto L_11f93c4; }
    c->x[30] = 0x11f93b4ull; f_1993698(c);
    goto L_11f93c4;
L_11f93b8:;
    g_ld64_u(c, 0x3e8u);
    g_addsub_rs(c, 0x1d51fu);
    g_csel(c, 0x207ff5u);
L_11f93c4:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11f93d0; }
    c->x[30] = 0x11f93d0ull; f_1993698(c);
L_11f93d0:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_11f93dc; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_11f9424;
L_11f93dc:;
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
    c->x[30] = 0x11f9414ull; f_11959c8(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2dcd01u);
    fp_cmp_p(c, 0x820u);
    g_csel(c, 0x267fe0u);
L_11f9424:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_11f9438(Cpu *c) {
    FN_ENTER(0x11f9438ull);
L_11f9438:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1801d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    TAIL_CALL(f_11f9360(c));
}
void f_11f9448(Cpu *c) {
    FN_ENTER(0x11f9448ull);
L_11f9448:;
    return;
}
void f_11f944c(Cpu *c) {
    FN_ENTER(0x11f944cull);
L_11f944c:;
    return;
}
void f_11f9450(Cpu *c) {
    FN_ENTER(0x11f9450ull);
L_11f9450:;
    return;
}
void f_11f9454(Cpu *c) {
    FN_ENTER(0x11f9454ull);
L_11f9454:;
    return;
}
void f_11f9458(Cpu *c) {
    FN_ENTER(0x11f9458ull);
L_11f9458:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_11f9460(Cpu *c) {
    FN_ENTER(0x11f9460ull);
L_11f9460:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_11f9468(Cpu *c) {
    FN_ENTER(0x11f9468ull);
L_11f9468:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1268u);
    if (c->x[8] == 0) { goto L_11f94a8; }
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_11f94a8; }
    g_ld32_u(c, 0x9a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x9a68u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xe108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11f94a4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11f94b4; }
L_11f94a8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_11f94b4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xdd08u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x11f94c8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xc501u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11f94e0(Cpu *c) {
    FN_ENTER(0x11f94e0ull);
L_11f94e0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1268u);
    if (c->x[8] == 0) { goto L_11f95fc; }
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_11f95fc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xe108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11f9514u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_11f95fc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11f9528u);
    c->x[30] = 0x11f952cull; f_11f7ae0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11f95fc; }
    g_ld32_u(c, 0x7a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_11f95fc; }
    g_ld64_u(c, 0x3a6au);
    c->x[9] = (uint32_t)(0u | 0u);
L_11f9540:;
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1bad4bu);
    if (c->x[11] != 0) { goto L_11f9564; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_11f9540; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_11f957c;
L_11f9564:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xc908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11f9574u);
    g_ld32_u(c, 0x7a68u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_11f957c:;
    if ((uint32_t)c->x[8] == 0) { goto L_11f95b8; }
    c->x[21] = (uint32_t)(0u | 0u);
L_11f9584:;
    g_ld64_u(c, 0x3a69u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba120u);
    if (c->x[0] == 0) { goto L_11f95c0; }
    g_ld32_u(c, 0x1016u);
    c->x[30] = 0x11f95a0ull; f_12265c4(c);
    g_addsub_rs(c, 0x102dfu);
    if (COND_NE(c)) { goto L_11f95c0; }
    g_ld32_u(c, 0x7a68u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_11f9584; }
L_11f95b8:;
    if (((c->x[20] >> 0) & 1) != 0) { goto L_11f95d0; }
    goto L_11f95fc;
L_11f95c0:;
    g_addi64(c, 0x68260u);
    c->x[30] = 0x11f95c8ull; f_11f9610(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[0]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_11f95fc; }
L_11f95d0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xdd08u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11f95e4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11f95f4u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_11f9600;
L_11f95fc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_11f9600:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_11f9610(Cpu *c) {
    FN_ENTER(0x11f9610ull);
L_11f9610:;
    g_addi64(c, 0x907ffu);
    v_stp_p(c, 0x337d09u);
    g_st64_u(c, 0x23f9u);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5508u);
    rt_blr(c, 8, 0x11f9640u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5908u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11f9654u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5d08u);
    g_mov64(c, 0x260u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x11f9668u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6108u);
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    g_mov64(c, 0x260u);
    fp_op_p(c, 0x100409u | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x11f9680u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11f9698ull; f_11fa840(c);
    g_ld64_u(c, 0x13f4u);
    if (c->x[20] == 0) { goto L_11f96e0; }
    g_ld64_r(c, 8, 0x25ea128u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x17f6u);
    g_stp64_d(c, 0x57ed4u);
    if (c->x[22] == 0) { goto L_11f9828; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11f96c0ull; f_19936c8(c);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11f96ccull; f_11f9f88(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11f96d8ull; f_1993698(c);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_11f9838; }
    goto L_11f99bc;
L_11f96e0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11f96f0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5908u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11f9704u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5d08u);
    g_mov64(c, 0x260u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x11f9718u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x260u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x11f972cu);
    fp_imm_d(c, 2, 0xbfe0000000000000ull);
    fp_op_p(c, 0x100901u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 5, 0x3fe0000000000000ull);
    fp_imm_d(c, 4, 0x3ff8000000000000ull);
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101503u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101124u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101405u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x11f9758ull; f_1000554(c);
    g_ld64_r(c, 8, 0x25ed0a8u);
    c->x[1] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x103u);
    g_ld64_u(c, 0x1d021u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11f977cull; f_12431d0(c);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x15119u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_EQ(c)) { goto L_11f98b8; }
    c->x[21] = (uint64_t)(0x25ea000ull);
    c->x[22] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0xd2b5u);
    g_ld64_u(c, 0x1d2d6u);
L_11f979c:;
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1401d08u);
    g_ld64_u(c, 0x320u);
    c->x[23] = (uint64_t)(c->x[19] + c->x[8]);
    if (c->x[0] == 0) { goto L_11f97fc; }
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11f97c0ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_11f97fc; }
    g_st64_u(c, 0x3e0u);
    g_ld64_u(c, 0x738u);
    g_st64_u(c, 0x7f8u);
    if (c->x[24] == 0) { goto L_11f9800; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x11f97dcull; f_19936c8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11f97e8ull; f_11fa2e0(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    c->x[30] = 0x11f97f4ull; f_1993698(c);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_11f9810; }
    goto L_11f9904;
L_11f97fc:;
    g_stp64_d(c, 0x17fffu);
L_11f9800:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11f980cull; f_11fa2e0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_11f9904; }
L_11f9810:;
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x10339u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11f979c; }
    g_ld64_u(c, 0x293u);
    goto L_11f98bc;
L_11f9828:;
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11f9834ull; f_11f9f88(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_11f99bc; }
L_11f9838:;
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_ld64_u(c, 0xdc21u);
    g_ld64_u(c, 0x1d442u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11f9854ull; f_1993708(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_11f9958; }
    if (c->x[22] == 0) { goto L_11f9868; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11f9868ull; f_19936c8(c);
L_11f9868:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5508u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x11f987cu);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[1] == 0) { goto L_11f98b0; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(c->x[1] & 0xffffffffull);
L_11f988c:;
    g_ldst_x(c, 0x5b62e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x11f98a0ull; f_11fa0dc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_11f99a0; }
    g_addi64(c, 0x1318u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_11f988c; }
L_11f98b0:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_11f99a4;
L_11f98b8:;
    g_mov64(c, 0x333u);
L_11f98bc:;
    if (c->x[19] == 0) { goto L_11f98f8; }
    g_addsub_rs(c, 0x1cf3fu);
    if (COND_EQ(c)) { goto L_11f98f0; }
L_11f98c8:;
    g_addi64(c, 0x10728u);
    g_st64_u(c, 0x688u);
    g_ldst_s(c, 0x1f81f20u);
    if (c->x[0] == 0) { goto L_11f98e0; }
    c->x[30] = 0x11f98dcull; f_1993698(c);
    g_ld64_u(c, 0x688u);
L_11f98e0:;
    g_addsub_rs(c, 0x1cd1fu);
    g_mov64(c, 0x119u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11f98c8; }
    g_ld64_u(c, 0x293u);
L_11f98f0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x11f98f8ull; f_19935d8(c);
L_11f98f8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x11f9900ull; f_19935d8(c);
    goto L_11f99bc;
L_11f9904:;
    if (c->x[20] == 0) { goto L_11f99b4; }
    g_ld64_u(c, 0x293u);
    if (c->x[19] == 0) { goto L_11f994c; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_11f9944; }
L_11f991c:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x689u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_11f9934; }
    c->x[30] = 0x11f9930ull; f_1993698(c);
    g_ld64_u(c, 0x689u);
L_11f9934:;
    g_addsub_rs(c, 0x1cd3fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11f991c; }
    g_ld64_u(c, 0x293u);
L_11f9944:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x11f994cull; f_19935d8(c);
L_11f994c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x11f9954ull; f_19935d8(c);
    goto L_11f99b4;
L_11f9958:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x11f9968u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_11f99bc; }
    c->x[23] = (uint32_t)(0u | 0u);
L_11f9978:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x11f998cull; f_11fa0dc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_11f99b4; }
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x15affu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_11f9978; }
    goto L_11f99bc;
L_11f99a0:;
    c->x[19] = (uint32_t)(0u | 0x1u);
L_11f99a4:;
    if (c->x[22] == 0) { goto L_11f99b0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11f99b0ull; f_1993698(c);
L_11f99b0:;
    if ((uint32_t)c->x[19] == 0) { goto L_11f99bc; }
L_11f99b4:;
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_11f99c0;
L_11f99bc:;
    c->x[19] = (uint32_t)(0u | 0u);
L_11f99c0:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11f99cc; }
    c->x[30] = 0x11f99ccull; f_1993698(c);
L_11f99cc:;
    v_ldp_p(c, 0x337d09u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x23f9u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_11f99f0(Cpu *c) {
    FN_ENTER(0x11f99f0ull);
L_11f99f0:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xcd09u);
    g_addi64(c, 0x407a8u);
    g_addi64(c, 0x407b5u);
    rt_blr(c, 9, 0x11f9a20u);
    g_ldst_s(c, 0x1c01fa8u);
    if (c->x[8] == 0) { goto L_11f9a88; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11f9a38u);
    c->x[30] = 0x11f9a3cull; f_11f7ad8(c);
    c->x[30] = 0x11f9a40ull; f_1160308(c);
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x82b7u);
    g_ldst_s(c, 0x1c81fb5u);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0x2be8u);
    g_st64_u(c, 0x2ff5u);
    if (c->x[21] == 0) { goto L_11f9a94; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11f9a64ull; f_19936c8(c);
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x11f9a70ull; f_11f9c28(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11f9a7cull; f_1993698(c);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_11f9aac; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_11f9c00;
L_11f9a88:;
    c->x[19] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x82b7u);
    goto L_11f9c00;
L_11f9a94:;
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x11f9aa0ull; f_11f9c28(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11f9aac; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_11f9c00;
L_11f9aac:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11f9abcu);
    if ((uint32_t)c->x[0] == 0) { goto L_11f9bf4; }
    c->x[21] = (uint32_t)(0u | 0u);
L_11f9ac4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9509u);
    g_addi64(c, 0x403e8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x11f9adcu);
    g_ldp64_d(c, 0x117c16u);
    if (c->x[0] == 0) { goto L_11f9ae8; }
    c->x[30] = 0x11f9ae8ull; f_1993698(c);
L_11f9ae8:;
    if (c->x[22] == 0) { goto L_11f9bd8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9509u);
    g_addi64(c, 0x303e8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x11f9b04u);
    g_ld64_u(c, 0x1be0u);
    g_addi64(c, 0x403e8u);
    c->x[30] = 0x11f9b10ull; f_1226de4(c);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_11f9b1c; }
    c->x[30] = 0x11f9b1cull; f_1993698(c);
L_11f9b1c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9909u);
    g_ldst_s(c, 0x1c01fb6u);
    g_addi64(c, 0x103e8u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x11f9b3cu);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x11f9b50ull; f_11f9dbc(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11f9b5c; }
    c->x[30] = 0x11f9b5cull; f_1993698(c);
L_11f9b5c:;
    g_ld64_u(c, 0x13e8u);
    if (c->x[8] == 0) { goto L_11f9ba8; }
    g_ld32_u(c, 0x1108u);
    if ((uint32_t)c->x[8] == 0) { goto L_11f9ba8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xa116u);
    g_ldp64_d(c, 0x117c08u);
    g_stp64_d(c, 0x17c08u);
    if (c->x[0] == 0) { goto L_11f9b84; }
    c->x[30] = 0x11f9b84ull; f_19936c8(c);
L_11f9b84:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 22, 0x11f9b94u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11f9ba0; }
    c->x[30] = 0x11f9ba0ull; f_1993698(c);
L_11f9ba0:;
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_11f9bbc;
L_11f9ba8:;
    g_ldst_s(c, 0x1c01fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x11f9bb8u);
    c->x[22] = (uint32_t)(0u | 0x1u);
L_11f9bbc:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11f9bc8; }
    c->x[30] = 0x11f9bc8ull; f_1993698(c);
L_11f9bc8:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_11f9bd4; }
    c->x[30] = 0x11f9bd4ull; f_1993698(c);
L_11f9bd4:;
    if ((uint32_t)c->x[22] != 0) { goto L_11f9bf8; }
L_11f9bd8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    rt_blr(c, 8, 0x11f9becu);
    g_addsub_rs(c, 0x102bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_11f9ac4; }
L_11f9bf4:;
    c->x[22] = (uint32_t)(0u | 0x2u);
L_11f9bf8:;
    g_addsub_is(c, 0x4adfu);
    g_csel(c, 0x207ff3u);
L_11f9c00:;
    g_ld64_u(c, 0x2e0u);
    if (c->x[0] == 0) { goto L_11f9c0c; }
    c->x[30] = 0x11f9c0cull; f_1993698(c);
L_11f9c0c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_11f9c28(Cpu *c) {
    FN_ENTER(0x11f9c28ull);
L_11f9c28:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x276u);
    g_mov64(c, 0x55u);
    if (c->x[22] == 0) { goto L_11f9d0c; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_ld64_u(c, 0xdc21u);
    g_ld64_u(c, 0x1d442u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11f9c6cull; f_1993708(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_11f9d0c; }
    g_ld64_u(c, 0x673u);
    if (c->x[19] == 0) { goto L_11f9c84; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11f9c84ull; f_19936c8(c);
L_11f9c84:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x11f9c98u);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[1] == 0) { goto L_11f9d04; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(c->x[1] & 0xffffffffull);
L_11f9ca8:;
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1401d08u);
    c->x[0] = (uint64_t)(c->x[20] + c->x[8]);
    g_ldst_x(c, 0x5b5aa1u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x11f9cc8u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_11f9ce4; }
    g_ld32_u(c, 0x1018u);
    c->x[30] = 0x11f9cd8ull; f_12265c4(c);
    g_addsub_rs(c, 0x1031fu);
    g_csel(c, 0x207ff8u);
    goto L_11f9ce8;
L_11f9ce4:;
    c->x[24] = (uint32_t)(0u | 0x1u);
L_11f9ce8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11f9cf4; }
    c->x[30] = 0x11f9cf4ull; f_1993698(c);
L_11f9cf4:;
    if ((uint32_t)c->x[24] != 0) { goto L_11f9d90; }
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_11f9ca8; }
L_11f9d04:;
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_11f9d94;
L_11f9d0c:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x11f9d1cu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_11f9d80; }
    c->x[21] = (uint32_t)(0u | 0u);
L_11f9d2c:;
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x3e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x11f9d44u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_11f9d60; }
    g_ld32_u(c, 0x1016u);
    c->x[30] = 0x11f9d54ull; f_12265c4(c);
    g_addsub_rs(c, 0x102dfu);
    g_csel(c, 0x207ff6u);
    goto L_11f9d64;
L_11f9d60:;
    c->x[22] = (uint32_t)(0u | 0x1u);
L_11f9d64:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11f9d70; }
    c->x[30] = 0x11f9d70ull; f_1993698(c);
L_11f9d70:;
    if ((uint32_t)c->x[22] != 0) { goto L_11f9d88; }
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x152bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_11f9d2c; }
L_11f9d80:;
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_11f9da0;
L_11f9d88:;
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_11f9da0;
L_11f9d90:;
    c->x[20] = (uint32_t)(0u | 0u);
L_11f9d94:;
    if (c->x[19] == 0) { goto L_11f9da0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11f9da0ull; f_1993698(c);
L_11f9da0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11f9dbc(Cpu *c) {
    FN_ENTER(0x11f9dbcull);
L_11f9dbc:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x1bf9u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x114u);
    if (c->x[22] == 0) { goto L_11f9ea4; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_ld64_u(c, 0xdc21u);
    g_ld64_u(c, 0x1d442u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11f9e08ull; f_1993708(c);
    if (c->x[21] == 0) { goto L_11f9ea4; }
    if (c->x[0] == 0) { goto L_11f9ea4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x11f9e20u);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[1] == 0) { goto L_11f9f34; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(c->x[1] & 0xffffffffull);
L_11f9e30:;
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_11f9f34; }
    g_ld32_u(c, 0x1109u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_11f9f34; }
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11f9e58; }
    c->x[30] = 0x11f9e58ull; f_19936c8(c);
L_11f9e58:;
    g_ldst_x(c, 0x5b62e2u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x11f9e70ull; f_11fa3ec(c);
    g_ldp64_d(c, 0x97d28u);
    g_stp64_d(c, 0x97fffu);
    g_ld64_u(c, 0x660u);
    g_stp64_d(c, 0x14d28u);
    if (c->x[0] == 0) { goto L_11f9e88; }
    c->x[30] = 0x11f9e88ull; f_1993698(c);
L_11f9e88:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11f9e94; }
    c->x[30] = 0x11f9e94ull; f_1993698(c);
L_11f9e94:;
    g_addi64(c, 0x1318u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_11f9e30; }
    goto L_11f9f34;
L_11f9ea4:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x11f9eb4u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x2affu);
    if (COND_LT(c)) { goto L_11f9f34; }
    c->x[24] = (uint32_t)(0u | 0u);
L_11f9ec4:;
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_11f9f34; }
    g_ld32_u(c, 0x1109u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_11f9f34; }
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11f9eec; }
    c->x[30] = 0x11f9eecull; f_19936c8(c);
L_11f9eec:;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x11f9f04ull; f_11fa3ec(c);
    g_ldp64_d(c, 0x97d28u);
    g_stp64_d(c, 0x97fffu);
    g_ld64_u(c, 0x660u);
    g_stp64_d(c, 0x14d28u);
    if (c->x[0] == 0) { goto L_11f9f1c; }
    c->x[30] = 0x11f9f1cull; f_1993698(c);
L_11f9f1c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11f9f28; }
    c->x[30] = 0x11f9f28ull; f_1993698(c);
L_11f9f28:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addsub_rs(c, 0x15f1fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_11f9ec4; }
L_11f9f34:;
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_11f9f5c; }
    g_ld32_u(c, 0x1109u);
    if ((uint32_t)c->x[9] != 0) { goto L_11f9f5c; }
    g_ld64_u(c, 0x660u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x14fffu);
    if (c->x[0] == 0) { goto L_11f9f5c; }
    c->x[30] = 0x11f9f58ull; f_1993698(c);
    g_ld64_u(c, 0x268u);
L_11f9f5c:;
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x688u);
    g_stp64_d(c, 0x14fffu);
    g_ld64_u(c, 0x1bf9u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_11f9f88(Cpu *c) {
    FN_ENTER(0x11f9f88ull);
L_11f9f88:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x276u);
    g_mov64(c, 0x35u);
    if (c->x[22] == 0) { goto L_11fa04c; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_ld64_u(c, 0xdc21u);
    g_ld64_u(c, 0x1d442u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11f9fccull; f_1993708(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_11fa04c; }
    g_ld64_u(c, 0x673u);
    if (c->x[19] == 0) { goto L_11f9fe4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11f9fe4ull; f_19936c8(c);
L_11f9fe4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x11f9ff8u);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[1] == 0) { goto L_11fa044; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(c->x[1] & 0xffffffffull);
L_11fa008:;
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1401d08u);
    c->x[0] = (uint64_t)(c->x[20] + c->x[8]);
    g_ldst_x(c, 0x5b5aa1u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x11fa028u);
    g_ldp64_d(c, 0x17c18u);
    if (c->x[0] == 0) { goto L_11fa034; }
    c->x[30] = 0x11fa034ull; f_1993698(c);
L_11fa034:;
    if (c->x[24] != 0) { goto L_11fa0b0; }
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_11fa008; }
L_11fa044:;
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_11fa0b4;
L_11fa04c:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x11fa05cu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_11fa0a0; }
    c->x[21] = (uint32_t)(0u | 0u);
L_11fa06c:;
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x3e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x11fa084u);
    g_ldp64_d(c, 0x17c16u);
    if (c->x[0] == 0) { goto L_11fa090; }
    c->x[30] = 0x11fa090ull; f_1993698(c);
L_11fa090:;
    if (c->x[22] != 0) { goto L_11fa0a8; }
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x152bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_11fa06c; }
L_11fa0a0:;
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_11fa0c0;
L_11fa0a8:;
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_11fa0c0;
L_11fa0b0:;
    c->x[20] = (uint32_t)(0u | 0u);
L_11fa0b4:;
    if (c->x[19] == 0) { goto L_11fa0c0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11fa0c0ull; f_1993698(c);
L_11fa0c0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11fa0dc(Cpu *c) {
    FN_ENTER(0x11fa0dcull);
L_11fa0dc:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d09u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x303e8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x77u);
    rt_blr(c, 9, 0x11fa120u);
    g_ld64_u(c, 0x1bf9u);
    if (c->x[25] == 0) { goto L_11fa280; }
    g_ld64_u(c, 0x1ff6u);
    if (c->x[22] == 0) { goto L_11fa138; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11fa138ull; f_19936c8(c);
L_11fa138:;
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_ld64_u(c, 0xdc21u);
    g_ld64_u(c, 0x1d442u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11fa154ull; f_1993708(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_11fa19c; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x5d1au);
    g_stp64_d(c, 0x117ed9u);
    if (c->x[22] == 0) { goto L_11fa174; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11fa174ull; f_19936c8(c);
L_11fa174:;
    g_addi64(c, 0x403e2u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x2e3u);
    rt_blr(c, 26, 0x11fa188u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_11fa1a4; }
    c->x[30] = 0x11fa198ull; f_1993698(c);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_11fa1b0; }
L_11fa19c:;
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_11fa1b4;
L_11fa1a4:;
    if (((c->x[23] >> 0) & 1) == 0) { goto L_11fa1b0; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_11fa1b4;
L_11fa1b0:;
    c->x[23] = (uint32_t)(0u | 0u);
L_11fa1b4:;
    if (c->x[22] == 0) { goto L_11fa1c8; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11fa1c0ull; f_1993698(c);
    if (((c->x[23] >> 0) & 1) != 0) { goto L_11fa1cc; }
    goto L_11fa280;
L_11fa1c8:;
    if ((uint32_t)c->x[23] == 0) { goto L_11fa280; }
L_11fa1cc:;
    g_ld64_u(c, 0x1be0u);
    g_addi64(c, 0x403e8u);
    c->x[30] = 0x11fa1d8ull; f_1226de4(c);
    if (c->x[21] == 0) { goto L_11fa1e8; }
    g_ld64_u(c, 0x2a8u);
    g_ldst_s(c, 0x1401d08u);
    c->x[21] = (uint64_t)(c->x[21] + c->x[8]);
L_11fa1e8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2109u);
    g_addi64(c, 0x103e8u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 9, 0x11fa204u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11fa218ull; f_11f9dbc(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11fa224; }
    c->x[30] = 0x11fa224ull; f_1993698(c);
L_11fa224:;
    g_ld64_u(c, 0x13e8u);
    if (c->x[8] == 0) { goto L_11fa2b0; }
    g_ld32_u(c, 0x1108u);
    if ((uint32_t)c->x[8] == 0) { goto L_11fa2b0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2915u);
    g_ldp64_d(c, 0x117c08u);
    g_stp64_d(c, 0x17c08u);
    if (c->x[0] == 0) { goto L_11fa24c; }
    c->x[30] = 0x11fa24cull; f_19936c8(c);
L_11fa24c:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 21, 0x11fa25cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11fa268; }
    c->x[30] = 0x11fa268ull; f_1993698(c);
L_11fa268:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11fa274; }
    c->x[30] = 0x11fa274ull; f_1993698(c);
L_11fa274:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_11fa280; }
    c->x[30] = 0x11fa280ull; f_1993698(c);
L_11fa280:;
    c->x[19] = (uint32_t)(0u | 0u);
L_11fa284:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_11fa290; }
    c->x[30] = 0x11fa290ull; f_1993698(c);
L_11fa290:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_addi64(c, 0xa03ffu);
    return;
L_11fa2b0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11fa2c0u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11fa2cc; }
    c->x[30] = 0x11fa2ccull; f_1993698(c);
L_11fa2cc:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_11fa2d8; }
    c->x[30] = 0x11fa2d8ull; f_1993698(c);
L_11fa2d8:;
    c->x[19] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_11fa284;
}
void f_11fa2e0(Cpu *c) {
    FN_ENTER(0x11fa2e0ull);
L_11fa2e0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_11fa3a0; }
    g_addi64(c, 0x303e8u);
    c->x[30] = 0x11fa308ull; f_12220cc(c);
    g_ld64_u(c, 0x1be0u);
    g_addi64(c, 0x207a8u);
    c->x[30] = 0x11fa314ull; f_1226de4(c);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_11fa320; }
    c->x[30] = 0x11fa320ull; f_1993698(c);
L_11fa320:;
    g_ldst_s(c, 0x1e01fa8u);
    g_ldst_s(c, 0x1e81fa0u);
    g_st64_u(c, 0xbe8u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11fa338; }
    c->x[30] = 0x11fa338ull; f_19936c8(c);
L_11fa338:;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11fa34cull; f_11f9dbc(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11fa358; }
    c->x[30] = 0x11fa358ull; f_1993698(c);
L_11fa358:;
    g_ld64_u(c, 0x13e8u);
    if (c->x[8] == 0) { goto L_11fa3a8; }
    g_ld32_u(c, 0x1109u);
    if ((uint32_t)c->x[9] == 0) { goto L_11fa3a8; }
    g_ld64_u(c, 0x274u);
    g_ld64_u(c, 0x17f3u);
    g_stp64_d(c, 0x17e68u);
    if (c->x[19] == 0) { goto L_11fa380; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11fa380ull; f_19936c8(c);
L_11fa380:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fa38cull; f_1221a2c(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11fa398; }
    c->x[30] = 0x11fa398ull; f_1993698(c);
L_11fa398:;
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_11fa3c0;
L_11fa3a0:;
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_11fa3d8;
L_11fa3a8:;
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    rt_blr(c, 8, 0x11fa3b8u);
    g_ld64_u(c, 0x17f3u);
    c->x[20] = (uint32_t)(0u | 0x1u);
L_11fa3c0:;
    if (c->x[19] == 0) { goto L_11fa3cc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11fa3ccull; f_1993698(c);
L_11fa3cc:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_11fa3d8; }
    c->x[30] = 0x11fa3d8ull; f_1993698(c);
L_11fa3d8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_11fa3ec(Cpu *c) {
    FN_ENTER(0x11fa3ecull);
L_11fa3ec:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d09u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x403e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x77u);
    rt_blr(c, 9, 0x11fa42cu);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x678u);
    g_st64_u(c, 0x1ff8u);
    if (c->x[24] == 0) { goto L_11fa470; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x11fa448ull; f_19936c8(c);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x2e3u);
    c->x[30] = 0x11fa45cull; f_11fa670(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    c->x[30] = 0x11fa468ull; f_1993698(c);
    if (((c->x[23] >> 0) & 1) != 0) { goto L_11fa488; }
    goto L_11fa638;
L_11fa470:;
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x2e3u);
    c->x[30] = 0x11fa484ull; f_11fa670(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11fa638; }
L_11fa488:;
    g_ld64_u(c, 0x23e8u);
    if (c->x[8] == 0) { goto L_11fa4e4; }
    g_ld64_u(c, 0x27e0u);
    g_stp64_d(c, 0x57c08u);
    if (c->x[0] == 0) { goto L_11fa4a0; }
    c->x[30] = 0x11fa4a0ull; f_19936c8(c);
L_11fa4a0:;
    g_ld64_u(c, 0x277u);
    g_st64_u(c, 0x3f7u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11fa4bc; }
    c->x[30] = 0x11fa4b8ull; f_19936c8(c);
    g_ld64_u(c, 0x3f7u);
L_11fa4bc:;
    g_ld64_u(c, 0xbf6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11fa4c8ull; f_1225e70(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11fa4d4ull; f_1225e70(c);
    g_addsub_rs(c, 0x1831fu);
    if (COND_EQ(c)) { goto L_11fa534; }
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_11fa57c;
L_11fa4e4:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2917u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11fa504; }
    c->x[30] = 0x11fa504ull; f_19936c8(c);
L_11fa504:;
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 23, 0x11fa514u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11fa520; }
    c->x[30] = 0x11fa520ull; f_1993698(c);
L_11fa520:;
    g_ld64_u(c, 0x660u);
    g_stp64_d(c, 0x14fffu);
    if (c->x[0] == 0) { goto L_11fa5d8; }
    c->x[30] = 0x11fa530ull; f_1993698(c);
    goto L_11fa5d8;
L_11fa534:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11fa53cull; f_122686c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x11fa548ull; f_122686c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_11fa564; }
    g_ld32_u(c, 0x12d7u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11fa55cull; f_12265c4(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_LE(c)) { goto L_11fa56c; }
L_11fa564:;
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_11fa57c;
L_11fa56c:;
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x11fa578ull; f_1226f20(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_11fa57c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11fa588; }
    c->x[30] = 0x11fa588ull; f_1993698(c);
L_11fa588:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11fa594; }
    c->x[30] = 0x11fa594ull; f_1993698(c);
L_11fa594:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_11fa638; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x11fa5a0ull; f_12265c4(c);
    g_ld64_u(c, 0x23e8u);
    g_ld64_u(c, 0x26au);
    g_ld32_u(c, 0x1109u);
    g_ld32_u(c, 0x114bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x12d3fu);
    g_csel(c, 0x5ad29u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[9]);
    g_st32_u(c, 0x114bu);
    g_ld32_u(c, 0x110au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_st32_u(c, 0x110au);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_11fa638; }
L_11fa5d8:;
    if (c->x[21] == 0) { goto L_11fa628; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_ld64_u(c, 0xdc21u);
    g_ld64_u(c, 0x1bc42u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11fa5f8ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_11fa628; }
    g_ld32_u(c, 0x9808u);
    g_addsub_is(c, 0x291fu);
    if (COND_GT(c)) { goto L_11fa618; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xdd08u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    rt_blr(c, 8, 0x11fa618u);
L_11fa618:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x11fa628u);
L_11fa628:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x11fa638u);
L_11fa638:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x688u);
    g_stp64_d(c, 0x14fffu);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_11fa658; }
    c->x[30] = 0x11fa658ull; f_1993698(c);
L_11fa658:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_11fa670(Cpu *c) {
    FN_ENTER(0x11fa670ull);
L_11fa670:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x4117u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x6a0u);
    g_mov64(c, 0x73u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11fa6b8; }
    c->x[30] = 0x11fa6b8ull; f_19936c8(c);
L_11fa6b8:;
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 23, 0x11fa6c8u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11fa6d8; }
    c->x[30] = 0x11fa6d8ull; f_1993698(c);
L_11fa6d8:;
    if (((c->x[23] >> 0) & 1) == 0) { goto L_11fa760; }
    if (c->x[22] == 0) { goto L_11fa74c; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_ld64_u(c, 0xdc21u);
    g_ld64_u(c, 0x1d442u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11fa6fcull; f_1993708(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_11fa74c; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5917u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11fa724; }
    c->x[30] = 0x11fa724ull; f_19936c8(c);
L_11fa724:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x263u);
    rt_blr(c, 23, 0x11fa738u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11fa754; }
    c->x[30] = 0x11fa748ull; f_1993698(c);
    if (((c->x[19] >> 0) & 1) == 0) { goto L_11fa760; }
L_11fa74c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_11fa764;
L_11fa754:;
    if (((c->x[19] >> 0) & 1) == 0) { goto L_11fa760; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_11fa764;
L_11fa760:;
    c->x[0] = (uint32_t)(0u | 0u);
L_11fa764:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11fa77c(Cpu *c) {
    FN_ENTER(0x11fa77cull);
L_11fa77c:;
    v_stp_p(c, 0x3c3fd09u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x11fa7a4u);
    c->x[30] = 0x11fa7a8ull; f_11f7ad8(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11fa7bcu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd108u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11fa7d0u);
    v_ld_u(c, 0x24aa1u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    g_ld64_u(c, 0x268u);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    g_ld64_u(c, 0xd508u);
    g_mov64(c, 0x260u);
    fp_op_p(c, 0x100408u | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x11fa7f0u);
    v_ld_u(c, 0x26aa1u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    g_ld64_u(c, 0x268u);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    g_ld64_u(c, 0xd908u);
    g_mov64(c, 0x260u);
    fp_op_p(c, 0x100409u | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x11fa810u);
    g_ld32_u(c, 0x52a8u);
    fp_fromint_d(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    g_mov64(c, 0x288u);
    g_mov64(c, 0x2c0u);
    fp_op_p(c, 0x100402u | ((uint32_t)FOP_ADD << 15));
    g_ldp64_d(c, 0xd7fddu);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x97e74u);
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x57eb6u);
    v_ldp_p(c, 0x42fd09u);
    TAIL_CALL(f_11fa840(c));
}
void f_11fa840(Cpu *c) {
    FN_ENTER(0x11fa840ull);
L_11fa840:;
    g_addi64(c, 0xa07ffu);
    v_st_u(c, 0x10feau);
    v_stp_p(c, 0x4b7d09u);
    g_st64_u(c, 0x2ff9u);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x113u);
    v_bin_p(c, 0x38848u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38429u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x14fffu);
    c->x[30] = 0x11fa880ull; f_12d461c(c);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x11fa88cull; f_12d461c(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x11fa898ull; f_12d461c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x303e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x11fa8acull; f_13ea64c(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x11fa8c4u);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_11fa9b8; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0xdc42u);
    c->x[3] = (uint64_t)(0ull | 0xfffffffffffffffeull);
    c->x[30] = 0x11fa8e4ull; f_1993708(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_11fa9b8; }
    g_ld64_u(c, 0x17f4u);
    if (c->x[20] == 0) { goto L_11fa8fc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fa8fcull; f_19936c8(c);
L_11fa8fc:;
    g_mov64(c, 0x278u);
    g_st64_u(c, 0x276u);
    g_ldst_s(c, 0x8cf14u);
    if (c->x[22] == 0) { goto L_11fa9c8; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_ld64_u(c, 0xdc21u);
    g_ld64_u(c, 0x24842u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11fa928ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_11faafc; }
    if (c->x[20] == 0) { goto L_11fa940; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fa938ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fa940ull; f_1993698(c);
L_11fa940:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x11fa954u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x11fa960u);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_11faafc; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x2e0u);
    g_ld64_u(c, 0x6f421u);
    g_ld64_u(c, 0x4a842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11fa984ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_11faafc; }
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x303e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fa9a0ull; f_109a804(c);
    g_ld64_u(c, 0xbe8u);
    if (c->x[8] == 0) { goto L_11faad0; }
    g_ld64_u(c, 0x109u);
    g_ldst_s(c, 0x1c01d29u);
    c->x[22] = (uint64_t)(c->x[8] + c->x[9]);
    goto L_11faad4;
L_11fa9b8:;
    g_mov64(c, 0x278u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x27fu);
    g_ldst_s(c, 0x8cf1fu);
L_11fa9c8:;
    fp_imm_d(c, 2, 0xbfe0000000000000ull);
    fp_imm_d(c, 5, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100940u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100921u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100902u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101543u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101524u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101505u | ((uint32_t)FOP_ADD << 15));
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x11fa9f0ull; f_1000554(c);
    g_ld64_r(c, 8, 0x25eed30u);
    g_ld64_u(c, 0x103u);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11faa10ull; f_1242dc4(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11faa20; }
    c->x[30] = 0x11faa20ull; f_1993698(c);
L_11faa20:;
    if (c->x[22] == 0) { goto L_11fab00; }
    g_ldp64_d(c, 0x15928u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_11fab00; }
    g_ld64_u(c, 0xbaa0u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[1] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    c->x[30] = 0x11faa40ull; f_132e6a0(c);
    g_ldp64_d(c, 0x15919u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[25]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_HI(c)) { goto L_11faa64; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11faa60ull; f_19936b8(c);
    g_ld64_u(c, 0x2d9u);
L_11faa64:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba320u);
    if (c->x[0] == 0) { goto L_11faaa8; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0xdc42u);
    c->x[3] = (uint64_t)(0ull | 0xfffffffffffffffeull);
    c->x[30] = 0x11faa88ull; f_1993708(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_11faab4; }
    c->x[8] = (uint64_t)(c->x[25] + (c->x[23] << 4));
    g_ld64_u(c, 0x516u);
    if (c->x[22] == 0) { goto L_11faab8; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11faaa4ull; f_19936c8(c);
    goto L_11faab8;
L_11faaa8:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_11faab8;
L_11faab4:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_11faab8:;
    g_st64_u(c, 0x275u);
    g_st64_u(c, 0x316u);
    if (c->x[20] == 0) { goto L_11fab00; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11faaccull; f_1993698(c);
    goto L_11fab00;
L_11faad0:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_11faad4:;
    g_ld64_u(c, 0xff7u);
    g_stp64_d(c, 0x57fffu);
    g_stp64_d(c, 0x14ef6u);
    if (c->x[20] == 0) { goto L_11faaf8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11faaecull; f_1993698(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11faaf8; }
    c->x[30] = 0x11faaf8ull; f_1993698(c);
L_11faaf8:;
    g_mov64(c, 0x2f4u);
L_11faafc:;
    if (c->x[22] == 0) { __asm__ volatile("" ::: "memory"); goto L_11fa9c8; }
L_11fab00:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11fab0c; }
    c->x[30] = 0x11fab0cull; f_1993698(c);
L_11fab0c:;
    v_ldp_p(c, 0x4b7d09u);
    v_ld_u(c, 0x10feau);
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x2ff9u);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_11fab30(Cpu *c) {
    FN_ENTER(0x11fab30ull);
L_11fab30:;
    TAIL_CALL(f_13e7c70(c));
}
void f_11fab34(Cpu *c) {
    FN_ENTER(0x11fab34ull);
L_11fab34:;
    g_addi64(c, 0x68400u);
    TAIL_CALL(f_13e7c70(c));
}
void f_11fab3c(Cpu *c) {
    FN_ENTER(0x11fab3cull);
L_11fab3c:;
    v_ld_u(c, 0x14800u);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    return;
}
void f_11fab54(Cpu *c) {
    FN_ENTER(0x11fab54ull);
L_11fab54:;
    v_ld_s(c, 0xe00800u);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    return;
}
void f_11fab6c(Cpu *c) {
    FN_ENTER(0x11fab6cull);
L_11fab6c:;
    v_ld_u(c, 0x16800u);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    return;
}
void f_11fab84(Cpu *c) {
    FN_ENTER(0x11fab84ull);
L_11fab84:;
    v_ld_s(c, 0xe20800u);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    return;
}
void f_11fab9c(Cpu *c) {
    FN_ENTER(0x11fab9cull);
L_11fab9c:;
    v_ld_u(c, 0x18800u);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    return;
}
void f_11fabb4(Cpu *c) {
    FN_ENTER(0x11fabb4ull);
L_11fabb4:;
    v_ld_s(c, 0xe40800u);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    return;
}
void f_11fabcc(Cpu *c) {
    FN_ENTER(0x11fabccull);
L_11fabcc:;
    g_st32_u(c, 0x9801u);
    return;
}
void f_11fabd4(Cpu *c) {
    FN_ENTER(0x11fabd4ull);
L_11fabd4:;
    g_ld32_u(c, 0x9808u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x26ffe0u);
    return;
}
void f_11fabe4(Cpu *c) {
    FN_ENTER(0x11fabe4ull);
L_11fabe4:;
    c->x[0] = (uint32_t)(0x9u);
    return;
}
void f_11fabec(Cpu *c) {
    FN_ENTER(0x11fabecull);
L_11fabec:;
    c->x[0] = (uint32_t)(0x9u);
    return;
}
void f_11fabf4(Cpu *c) {
    FN_ENTER(0x11fabf4ull);
L_11fabf4:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x11fac1cull; f_1123114(c);
    c->x[0] = (uint32_t)(0u | 0xf8u);
    c->x[30] = 0x11fac24ull; f_19935a8(c);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x13e8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11fac40; }
    c->x[30] = 0x11fac40ull; f_19936c8(c);
L_11fac40:;
    g_ldp64_d(c, 0x35016u);
    if (c->x[0] == 0) { goto L_11fac54; }
    c->x[30] = 0x11fac4cull; f_19936d8(c);
    g_mov64(c, 0x14u);
    goto L_11fac58;
L_11fac54:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_11fac58:;
    if (c->x[22] == 0) { goto L_11fac90; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    c->x[3] = (uint64_t)(0ull | 0xfffffffffffffffeull);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0xdc42u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11fac78ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_11fac90; }
    g_stp64_d(c, 0x57e80u);
    if (c->x[20] == 0) { goto L_11fac94; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fac8cull; f_19936c8(c);
    goto L_11fac94;
L_11fac90:;
    g_stp64_d(c, 0x57fffu);
L_11fac94:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11facac; }
    c->x[30] = 0x11facacull; f_19936c8(c);
L_11facac:;
    g_addi64(c, 0x203e1u);
    g_addi64(c, 0x103e2u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11facc0ull; f_11f6710(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11faccc; }
    c->x[30] = 0x11facccull; f_1993698(c);
L_11faccc:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11facd8; }
    c->x[30] = 0x11facd8ull; f_1993698(c);
L_11facd8:;
    if (c->x[20] == 0) { goto L_11face4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11face4ull; f_1993698(c);
L_11face4:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11facf0; }
    c->x[30] = 0x11facf0ull; f_1993698(c);
L_11facf0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11fad08(Cpu *c) {
    FN_ENTER(0x11fad08ull);
L_11fad08:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x40400u);
    c->x[30] = 0x11fad18ull; f_11fabf4(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_11fad20(Cpu *c) {
    FN_ENTER(0x11fad20ull);
L_11fad20:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_11fad28(Cpu *c) {
    FN_ENTER(0x11fad28ull);
L_11fad28:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_11fad30(Cpu *c) {
    FN_ENTER(0x11fad30ull);
L_11fad30:;
    return;
}
void f_11fad34(Cpu *c) {
    FN_ENTER(0x11fad34ull);
L_11fad34:;
    return;
}
void f_11fad38(Cpu *c) {
    FN_ENTER(0x11fad38ull);
L_11fad38:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_11fad40(Cpu *c) {
    FN_ENTER(0x11fad40ull);
L_11fad40:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_11fad48(Cpu *c) {
    FN_ENTER(0x11fad48ull);
L_11fad48:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x11fad68ull; f_1123114(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11fad74; }
    c->x[30] = 0x11fad74ull; f_1993698(c);
L_11fad74:;
    g_ld32_u(c, 0x7a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_11fada8; }
    c->x[20] = (uint32_t)(0u | 0u);
L_11fad80:;
    g_ld64_u(c, 0x3a68u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[20] << 4));
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x123ffu);
    if (c->x[0] == 0) { goto L_11fad98; }
    c->x[30] = 0x11fad98ull; f_1993698(c);
L_11fad98:;
    g_ld32_u(c, 0x7a68u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_11fad80; }
L_11fada8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_11fadb8(Cpu *c) {
    FN_ENTER(0x11fadb8ull);
L_11fadb8:;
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
    c->x[30] = 0x11fade4ull; f_1123114(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11fadf0; }
    c->x[30] = 0x11fadf0ull; f_1993698(c);
L_11fadf0:;
    g_ld32_u(c, 0x7a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_11fae24; }
    c->x[20] = (uint32_t)(0u | 0u);
L_11fadfc:;
    g_ld64_u(c, 0x3a68u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[20] << 4));
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x123ffu);
    if (c->x[0] == 0) { goto L_11fae14; }
    c->x[30] = 0x11fae14ull; f_1993698(c);
L_11fae14:;
    g_ld32_u(c, 0x7a68u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_11fadfc; }
L_11fae24:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_11fae34(Cpu *c) {
    FN_ENTER(0x11fae34ull);
L_11fae34:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x1bf9u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0xb0u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x11fae60ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x11fae68ull; f_11f8388(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x11fae70ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0370u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55abfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0xaa8u);
    if (c->x[8] == 0) { goto L_11fae9c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_11faec4; }
L_11fae9c:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11faea4ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11faeacull; f_19936e8(c);
    g_ld64_u(c, 0xaa0u);
    g_stp64_d(c, 0x356d5u);
    if (c->x[0] == 0) { goto L_11faebc; }
    c->x[30] = 0x11faebcull; f_19936f8(c);
L_11faebc:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11faec4ull; f_1993698(c);
L_11faec4:;
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x97ed5u);
    c->x[30] = 0x11faed0ull; f_19936c8(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11faedcull; f_13e8378(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11faee8; }
    c->x[30] = 0x11faee8ull; f_1993698(c);
L_11faee8:;
    g_addi64(c, 0x802a0u);
    g_addi64(c, 0x80281u);
    c->x[30] = 0x11faef4ull; f_1993828(c);
    g_ld32_u(c, 0x9a88u);
    g_st32_u(c, 0x9aa8u);
    g_ld32_u(c, 0x7a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_11faf90; }
    c->x[9] = (uint32_t)(0u | 0u);
L_11faf08:;
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_ld64_u(c, 0x3a89u);
    c->x[10] = (uint64_t)(ROR64(c->x[23], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba92bu);
    if (c->x[11] == 0) { goto L_11faf84; }
    g_ld64_u(c, 0x3ab8u);
    g_st64_u(c, 0x3ebu);
    c->x[8] = (uint64_t)(c->x[9] + c->x[10]);
    g_ld64_u(c, 0x500u);
    c->x[25] = (uint64_t)(c->x[24] + c->x[10]);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11faf3c; }
    c->x[30] = 0x11faf3cull; f_19936c8(c);
L_11faf3c:;
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11faf48ull; f_1227380(c);
    g_ldp64_d(c, 0x57d28u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x328u);
    c->x[8] = (uint64_t)(c->x[24] + (c->x[23] << 4));
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x509u);
    if (c->x[0] == 0) { goto L_11faf68; }
    c->x[30] = 0x11faf68ull; f_1993698(c);
L_11faf68:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11faf74; }
    c->x[30] = 0x11faf74ull; f_1993698(c);
L_11faf74:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11faf80; }
    c->x[30] = 0x11faf80ull; f_1993698(c);
L_11faf80:;
    g_ld32_u(c, 0x7a88u);
L_11faf84:;
    c->x[9] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_11faf08; }
L_11faf90:;
    g_stp64_d(c, 0x14ed5u);
    g_ld64_u(c, 0x1bf9u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_11fafb0(Cpu *c) {
    FN_ENTER(0x11fafb0ull);
L_11fafb0:;
    return;
}
void f_11fafb4(Cpu *c) {
    FN_ENTER(0x11fafb4ull);
L_11fafb4:;
    TAIL_CALL(f_19935d8(c));
}
void f_11fafb8(Cpu *c) {
    FN_ENTER(0x11fafb8ull);
L_11fafb8:;
    c->x[0] = (uint32_t)(0x1e00000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x1005u);
    return;
}
void f_11fafc4(Cpu *c) {
    FN_ENTER(0x11fafc4ull);
L_11fafc4:;
    TAIL_CALL(f_10e3ec8(c));
}
void f_11fafc8(Cpu *c) {
    FN_ENTER(0x11fafc8ull);
L_11fafc8:;
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1d01d29u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[9]);
    TAIL_CALL(f_10e3ec8(c));
}
void f_11fafd8(Cpu *c) {
    FN_ENTER(0x11fafd8ull);
L_11fafd8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261dd00ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11faff4ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11faffcull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11fb004ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11fb00cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11fb014ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11fb01cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11fb02c(Cpu *c) {
    FN_ENTER(0x11fb02cull);
L_11fb02c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261d000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xd00273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11fb05cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11fb06cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11fb088ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fb098ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11fb0b4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fb0c4ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11fb0e0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fb0f0ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11fb108ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11fb118ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11fafd8ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11fb148(Cpu *c) {
    FN_ENTER(0x11fb148ull);
L_11fb148:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11fb178; }
    c->x[30] = 0x11fb178ull; f_19936c8(c);
L_11fb178:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11fb184ull; f_1375fb4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11fb1a4; }
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x11fb190ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ea340u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_11fb1ac; }
L_11fb1a4:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_11fb1c0;
L_11fb1ac:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11fb1bcu);
    c->x[19] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
L_11fb1c0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11fb1cc; }
    c->x[30] = 0x11fb1ccull; f_1993698(c);
L_11fb1cc:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_11fb1e0(Cpu *c) {
    FN_ENTER(0x11fb1e0ull);
L_11fb1e0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11fb210; }
    c->x[30] = 0x11fb210ull; f_19936c8(c);
L_11fb210:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fb21cull; f_1375fb4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11fb250; }
    g_ld64_u(c, 0x1a88u);
    g_ld64_u(c, 0x7d00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x63508u);
    rt_blr(c, 8, 0x11fb234u);
    c->x[30] = 0x11fb238ull; f_10d4f04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11fb250; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x11fb244ull; f_1225e70(c);
    c->x[30] = 0x11fb248ull; f_10d4a68(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_11fb254;
L_11fb250:;
    c->x[19] = (uint32_t)(0u | 0u);
L_11fb254:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11fb260; }
    c->x[30] = 0x11fb260ull; f_1993698(c);
L_11fb260:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_11fb274(Cpu *c) {
    FN_ENTER(0x11fb274ull);
L_11fb274:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x1808u);
    g_ld64_u(c, 0x7d00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x63508u);
    rt_blr(c, 8, 0x11fb290u);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_10d4f04(c));
}
void f_11fb298(Cpu *c) {
    FN_ENTER(0x11fb298ull);
L_11fb298:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x2bf9u);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x11fb2ccull; f_10032b0(c);
    g_ld64_r(c, 8, 0x25f03b0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x3f53ffu);
    g_st64_u(c, 0x288u);
    g_stp64_d(c, 0x3b53ffu);
    g_ldp64_d(c, 0x15719u);
    if (c->x[24] == 0) { goto L_11fb308; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x11fb2f4ull; f_19936c8(c);
    g_ld64_u(c, 0x7a80u);
    g_stp64_d(c, 0x3b5319u);
    if (c->x[0] == 0) { goto L_11fb30c; }
    c->x[30] = 0x11fb304ull; f_1993698(c);
    goto L_11fb30c;
L_11fb308:;
    g_stp64_d(c, 0x3b5319u);
L_11fb30c:;
    g_ldp64_d(c, 0x15b19u);
    if (c->x[24] == 0) { goto L_11fb31c; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x11fb31cull; f_19936c8(c);
L_11fb31c:;
    g_ld64_u(c, 0x8280u);
    g_stp64_d(c, 0x3f5319u);
    if (c->x[0] == 0) { goto L_11fb32c; }
    c->x[30] = 0x11fb32cull; f_1993698(c);
L_11fb32c:;
    g_ld64_u(c, 0x2b8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x3919u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x6e0u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_11fb350; }
    c->x[30] = 0x11fb350ull; f_19936c8(c);
L_11fb350:;
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x300u);
    rt_blr(c, 25, 0x11fb35cu);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_11fb368; }
    c->x[30] = 0x11fb368ull; f_1993698(c);
L_11fb368:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11fb370ull; f_19935a8(c);
    g_ldp64_d(c, 0x156f9u);
    g_mov64(c, 0x18u);
    if (c->x[23] == 0) { goto L_11fb394; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11fb384ull; f_19936c8(c);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x117ef9u);
    c->x[30] = 0x11fb390ull; f_19936c8(c);
    goto L_11fb398;
L_11fb394:;
    g_stp64_d(c, 0x117ff9u);
L_11fb398:;
    c->x[4] = (uint32_t)(0x12u);
    g_addi64(c, 0x403e1u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11fb3b0ull; f_1375e90(c);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_11fb3bc; }
    c->x[30] = 0x11fb3bcull; f_1993698(c);
L_11fb3bc:;
    g_ld64_r(c, 8, 0x25f03b8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    g_st64_u(c, 0x308u);
    c->x[30] = 0x11fb3d8ull; f_10034ec(c);
    if (c->x[23] == 0) { goto L_11fb3e4; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11fb3e4ull; f_1993698(c);
L_11fb3e4:;
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x11fb3ecull; f_19935a8(c);
    g_ldp64_d(c, 0x156f9u);
    g_mov64(c, 0x18u);
    if (c->x[23] == 0) { goto L_11fb410; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11fb400ull; f_19936c8(c);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x117ef9u);
    c->x[30] = 0x11fb40cull; f_19936c8(c);
    goto L_11fb414;
L_11fb410:;
    g_stp64_d(c, 0x117ff9u);
L_11fb414:;
    c->x[4] = (uint32_t)(0x24u);
    g_addi64(c, 0x403e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x11fb42cull; f_1375e90(c);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_11fb438; }
    c->x[30] = 0x11fb438ull; f_1993698(c);
L_11fb438:;
    g_ld64_r(c, 8, 0x25f03c0u);
    g_st64_u(c, 0x1b14u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    g_st64_u(c, 0x308u);
    c->x[30] = 0x11fb458ull; f_10034ec(c);
    if (c->x[23] == 0) { goto L_11fb464; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11fb464ull; f_1993698(c);
L_11fb464:;
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x66d08u);
    rt_blr(c, 8, 0x11fb474u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11fb5c8; }
    c->x[22] = (uint32_t)(0u | 0x2u);
    c->x[23] = (uint32_t)(0x50u);
    c->x[24] = (uint32_t)(0x12u);
L_11fb484:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11fb48cull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x13e8u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11fb4a8; }
    c->x[30] = 0x11fb4a8ull; f_19936c8(c);
L_11fb4a8:;
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x320u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x11fb4c0ull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x11fb4ccull; f_10034ec(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11fb4d8; }
    c->x[30] = 0x11fb4d8ull; f_1993698(c);
L_11fb4d8:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x12u);
    g_addsub_is(c, 0xeadfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11fb484; }
    c->x[22] = (uint32_t)(0u | 0x7u);
    c->x[23] = (uint32_t)(0x50u);
    c->x[24] = (uint32_t)(0x24u);
L_11fb4f4:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11fb4fcull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x13e8u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11fb518; }
    c->x[30] = 0x11fb518ull; f_19936c8(c);
L_11fb518:;
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x320u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x11fb530ull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x11fb53cull; f_10034ec(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11fb548; }
    c->x[30] = 0x11fb548ull; f_1993698(c);
L_11fb548:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x12u);
    g_addsub_is(c, 0x18adfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11fb4f4; }
    c->x[22] = (uint32_t)(0u | 0xcu);
    c->x[23] = (uint32_t)(0x50u);
    c->x[24] = (uint32_t)(0x36u);
L_11fb564:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11fb56cull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x13e8u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11fb588; }
    c->x[30] = 0x11fb588ull; f_19936c8(c);
L_11fb588:;
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x320u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x11fb5a0ull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x11fb5acull; f_10034ec(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11fb5b8; }
    c->x[30] = 0x11fb5b8ull; f_1993698(c);
L_11fb5b8:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x12u);
    g_addsub_is(c, 0x22adfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11fb564; }
L_11fb5c8:;
    c->x[21] = (uint32_t)(0x9u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x54u);
L_11fb5d4:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11fb5dcull; f_19935a8(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11fb5f8; }
    c->x[30] = 0x11fb5f8ull; f_19936c8(c);
L_11fb5f8:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x11fb610ull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x11fb61cull; f_10034ec(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11fb628; }
    c->x[30] = 0x11fb628ull; f_1993698(c);
L_11fb628:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x12u);
    g_addsub_is(c, 0x24abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11fb5d4; }
    c->x[21] = (uint32_t)(0x12u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x66u);
L_11fb644:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11fb64cull; f_19935a8(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11fb668; }
    c->x[30] = 0x11fb668ull; f_19936c8(c);
L_11fb668:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x11fb680ull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x11fb68cull; f_10034ec(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11fb698; }
    c->x[30] = 0x11fb698ull; f_1993698(c);
L_11fb698:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x12u);
    g_addsub_is(c, 0x36abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11fb644; }
    c->x[21] = (uint32_t)(0x1bu);
    c->x[22] = (uint32_t)(0u | 0x8u);
L_11fb6b0:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11fb6b8ull; f_19935a8(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11fb6d4; }
    c->x[30] = 0x11fb6d4ull; f_19936c8(c);
L_11fb6d4:;
    g_addi64(c, 0x103e1u);
    c->x[4] = (uint32_t)(0u | 0x78u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x11fb6ecull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x11fb6f8ull; f_10034ec(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11fb704; }
    c->x[30] = 0x11fb704ull; f_1993698(c);
L_11fb704:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x12u);
    g_addsub_is(c, 0x48abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11fb6b0; }
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x8eu);
L_11fb720:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11fb728ull; f_19935a8(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11fb744; }
    c->x[30] = 0x11fb744ull; f_19936c8(c);
L_11fb744:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x11fb75cull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x11fb768ull; f_10034ec(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11fb774; }
    c->x[30] = 0x11fb774ull; f_1993698(c);
L_11fb774:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x12u);
    g_addsub_is(c, 0x12abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11fb720; }
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x2bf9u);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_11fb7a0(Cpu *c) {
    FN_ENTER(0x11fb7a0ull);
L_11fb7a0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x7695u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x3516u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11fb7e0; }
    c->x[30] = 0x11fb7e0ull; f_19936c8(c);
L_11fb7e0:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x11fb7ecu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11fb848; }
    g_ld64_u(c, 0x7e80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x12508u);
    rt_blr(c, 8, 0x11fb800u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11fb848; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7e94u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11fb820; }
    c->x[30] = 0x11fb820ull; f_19936c8(c);
L_11fb820:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fb82cull; f_1195970(c);
    fp_imm_s(c, 1, 0x41000000u);
    fp_cmp_p(c, 0x20u);
    g_ld64_u(c, 0x7e0u);
    g_csel(c, 0x22fff3u);
    if (c->x[0] == 0) { goto L_11fb84c; }
    c->x[30] = 0x11fb844ull; f_1993698(c);
    goto L_11fb84c;
L_11fb848:;
    c->x[19] = (uint32_t)(0u | 0u);
L_11fb84c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11fb858; }
    c->x[30] = 0x11fb858ull; f_1993698(c);
L_11fb858:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11fb870(Cpu *c) {
    FN_ENTER(0x11fb870ull);
L_11fb870:;
    g_addi64(c, 0x1207ffu);
    g_stp64_d(c, 0x317f7cu);
    g_stp64_d(c, 0x357f3au);
    g_stp64_d(c, 0x397ef8u);
    g_stp64_d(c, 0x3d7eb6u);
    g_stp64_d(c, 0x417e74u);
    g_stp64_d(c, 0x457fddu);
    g_addi64(c, 0x1103fdu);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2d4u);
    g_mov64(c, 0x113u);
    g_ldst_s(c, 0x20de88u);
    g_ld64_u(c, 0x689u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[23] & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    if (COND_HI(c)) { goto L_11fb8c8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fb8c4ull; f_19936b8(c);
    g_ld64_u(c, 0x288u);
L_11fb8c8:;
    g_ldst_x(c, 0x5bd515u);
    if (c->x[21] == 0) { goto L_11fb9e4; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x11fb8e0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11fb9e4; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0x607a8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x11fb8f8u);
    g_ldst_s(c, 0x1a01fa0u);
    g_addi64(c, 0x707a8u);
    c->x[30] = 0x11fb904ull; f_1226de4(c);
    g_ld64_u(c, 0x76c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_ldp64_d(c, 0xe5769bu);
    rt_blr(c, 8, 0x11fb918u);
    g_addsub_rs(c, 0x15c1fu);
    if (COND_LS(c)) { goto L_11fba10; }
    g_ldp64_d(c, 0xe97408u);
    g_stp64_d(c, 0xe17408u);
    if (c->x[0] == 0) { goto L_11fb930; }
    c->x[30] = 0x11fb930ull; f_19936c8(c);
L_11fb930:;
    g_ld64_u(c, 0x76c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x11fb940u);
    g_ldp64_d(c, 0x95928u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[2] = (uint32_t)((uint32_t)c->x[0] + 0x1bu);
    g_addi64(c, 0x807a1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    c->x[30] = 0x11fb968ull; f_1006e60(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1881fa0u);
    if (c->x[0] == 0) { goto L_11fb978; }
    c->x[30] = 0x11fb978ull; f_1993698(c);
L_11fb978:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_11fbcdc; }
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x43e8u);
    g_st64_u(c, 0x47e0u);
    if (c->x[0] == 0) { goto L_11fb994; }
    c->x[30] = 0x11fb994ull; f_19936c8(c);
L_11fb994:;
    g_ld64_u(c, 0x76c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x11fb9a4u);
    g_ldp64_d(c, 0x95928u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x803e1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[3] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    c->x[30] = 0x11fb9ccull; f_1006e60(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x47e0u);
    if (c->x[0] == 0) { goto L_11fb9dc; }
    c->x[30] = 0x11fb9dcull; f_1993698(c);
L_11fb9dc:;
    if (((c->x[22] >> 0) & 1) != 0) { goto L_11fbcdc; }
    goto L_11fbcfc;
L_11fb9e4:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint64_t)(0ull | 0ull);
L_11fb9ec:;
    g_stp64_d(c, 0x14e9bu);
L_11fb9f0:;
    g_ldp64_d(c, 0x457fddu);
    g_ldp64_d(c, 0x417e74u);
    g_ldp64_d(c, 0x3d7eb6u);
    g_ldp64_d(c, 0x397ef8u);
    g_ldp64_d(c, 0x357f3au);
    g_ldp64_d(c, 0x317f7cu);
    g_addi64(c, 0x1203ffu);
    return;
L_11fba10:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x11fba24u);
    g_mov64(c, 0x18u);
    g_ldst_s(c, 0x1a81fa0u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1519u);
    g_ldst_s(c, 0x1a01fa8u);
    g_st64_u(c, 0x3be8u);
    g_st64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_11fba48; }
    c->x[30] = 0x11fba48ull; f_19936c8(c);
L_11fba48:;
    g_addi64(c, 0x703e1u);
    g_mov64(c, 0x300u);
    rt_blr(c, 25, 0x11fba54u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11fbadc; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x11fba6cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x11fba78u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_11fba88; }
    c->x[30] = 0x11fba88ull; f_1993698(c);
L_11fba88:;
    if (((c->x[24] >> 0) & 1) != 0) { goto L_11fbae8; }
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x33e8u);
    g_st64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_11fbaa4; }
    c->x[30] = 0x11fbaa4ull; f_19936c8(c);
L_11fbaa4:;
    g_addi64(c, 0x603e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11fbac4ull; f_1006e60(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_11fbad4; }
    c->x[30] = 0x11fbad4ull; f_1993698(c);
L_11fbad4:;
    if (((c->x[22] >> 0) & 1) != 0) { goto L_11fbcdc; }
    goto L_11fbcfc;
L_11fbadc:;
    g_ld64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_11fbae8; }
    c->x[30] = 0x11fbae8ull; f_1993698(c);
L_11fbae8:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x11fbafcu);
    g_mov64(c, 0x18u);
    g_ldst_s(c, 0x1a81fa0u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1519u);
    g_ldst_s(c, 0x1a01fa8u);
    g_st64_u(c, 0x2be8u);
    g_st64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_11fbb20; }
    c->x[30] = 0x11fbb20ull; f_19936c8(c);
L_11fbb20:;
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x300u);
    rt_blr(c, 25, 0x11fbb2cu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_11fbb3c; }
    c->x[30] = 0x11fbb3cull; f_1993698(c);
L_11fbb3c:;
    if (((c->x[24] >> 0) & 1) == 0) { goto L_11fbb90; }
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x23e8u);
    g_st64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_11fbb58; }
    c->x[30] = 0x11fbb58ull; f_19936c8(c);
L_11fbb58:;
    g_addi64(c, 0x403e1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11fbb78ull; f_1006e60(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_11fbb88; }
    c->x[30] = 0x11fbb88ull; f_1993698(c);
L_11fbb88:;
    if (((c->x[22] >> 0) & 1) != 0) { goto L_11fbcdc; }
    goto L_11fbcfc;
L_11fbb90:;
    g_ld64_u(c, 0x76c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x11fbba0u);
    g_addsub_is(c, 0x681fu);
    if (COND_CC(c)) { goto L_11fbc04; }
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x1be8u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_11fbbc0; }
    c->x[30] = 0x11fbbc0ull; f_19936c8(c);
L_11fbbc0:;
    g_ld64_u(c, 0x76c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x11fbbd0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x303e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11fbbf0ull; f_1006e60(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_11fbc00; }
    c->x[30] = 0x11fbc00ull; f_1993698(c);
L_11fbc00:;
    if (((c->x[24] >> 0) & 1) != 0) { goto L_11fbcdc; }
L_11fbc04:;
    g_ld64_u(c, 0x76c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x11fbc14u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[24] = (uint32_t)((uint32_t)c->x[25] + 0x1bu);
    c->x[26] = (uint32_t)((uint32_t)c->x[25] + 0x24u);
    g_addsub_rs(c, 0x15f3fu);
    if (COND_GT(c)) { goto L_11fbc80; }
    g_addsub_rs(c, 0x15f1fu);
    if (COND_LE(c)) { goto L_11fbc80; }
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x13e8u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11fbc48; }
    c->x[30] = 0x11fbc48ull; f_19936c8(c);
L_11fbc48:;
    g_addi64(c, 0x203e1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11fbc68ull; f_1006e60(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11fbc78; }
    c->x[30] = 0x11fbc78ull; f_1993698(c);
L_11fbc78:;
    if (((c->x[22] >> 0) & 1) != 0) { goto L_11fbcdc; }
    goto L_11fbcfc;
L_11fbc80:;
    g_addsub_rs(c, 0x15f1fu);
    if (COND_GT(c)) { goto L_11fbcdc; }
    g_addsub_rs(c, 0x15f5fu);
    if (COND_LE(c)) { goto L_11fbcdc; }
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0xbe8u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11fbca8; }
    c->x[30] = 0x11fbca8ull; f_19936c8(c);
L_11fbca8:;
    g_addi64(c, 0x103e1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11fbcc8ull; f_1006e60(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11fbcd8; }
    c->x[30] = 0x11fbcd8ull; f_1993698(c);
L_11fbcd8:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_11fbcfc; }
L_11fbcdc:;
    g_ldst_s(c, 0x1a01fa8u);
    g_ld32_u(c, 0x1108u);
    if ((uint32_t)c->x[8] == 0) { goto L_11fbd08; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x11fbcf8u);
    goto L_11fbd2c;
L_11fbcfc:;
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x14fffu);
    goto L_11fbd30;
L_11fbd08:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x17fffu);
    rt_blr(c, 8, 0x11fbd20u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11fbd2c; }
    c->x[30] = 0x11fbd2cull; f_1993698(c);
L_11fbd2c:;
    c->x[21] = (uint32_t)(0u | 0u);
L_11fbd30:;
    g_ldst_s(c, 0x1a81fa0u);
    if (c->x[0] == 0) { goto L_11fbd3c; }
    c->x[30] = 0x11fbd3cull; f_1993698(c);
L_11fbd3c:;
    if ((uint32_t)c->x[21] == 0) { __asm__ volatile("" ::: "memory"); goto L_11fb9ec; }
    if (c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_11fb9f0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fbd4cull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_11fb9f0;
}
void f_11fbd50(Cpu *c) {
    FN_ENTER(0x11fbd50ull);
L_11fbd50:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11fbd84; }
    c->x[30] = 0x11fbd84ull; f_19936c8(c);
L_11fbd84:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fbd90ull; f_1006884(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11fbd9c; }
    c->x[30] = 0x11fbd9cull; f_1993698(c);
L_11fbd9c:;
    g_ld64_u(c, 0x7694u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d15u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11fbdc0; }
    c->x[30] = 0x11fbdc0ull; f_19936c8(c);
L_11fbdc0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x11fbdccu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11fbdd8; }
    c->x[30] = 0x11fbdd8ull; f_1993698(c);
L_11fbdd8:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11fbdec(Cpu *c) {
    FN_ENTER(0x11fbdecull);
L_11fbdec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x64508u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11fbe18; }
    c->x[30] = 0x11fbe18ull; f_1993698(c);
L_11fbe18:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11fbe28(Cpu *c) {
    FN_ENTER(0x11fbe28ull);
L_11fbe28:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x64508u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11fbe54; }
    c->x[30] = 0x11fbe54ull; f_1993698(c);
L_11fbe54:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11fbe64(Cpu *c) {
    FN_ENTER(0x11fbe64ull);
L_11fbe64:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1d908u);
    g_ld64_u(c, 0x8260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11fbe90; }
    c->x[30] = 0x11fbe90ull; f_1993698(c);
L_11fbe90:;
    g_ld64_u(c, 0x7a60u);
    if (c->x[0] == 0) { goto L_11fbe9c; }
    c->x[30] = 0x11fbe9cull; f_1993698(c);
L_11fbe9c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_100331c(c));
}
void f_11fbeac(Cpu *c) {
    FN_ENTER(0x11fbeacull);
L_11fbeac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1d908u);
    g_ld64_u(c, 0x8260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11fbed8; }
    c->x[30] = 0x11fbed8ull; f_1993698(c);
L_11fbed8:;
    g_ld64_u(c, 0x7a60u);
    if (c->x[0] == 0) { goto L_11fbee4; }
    c->x[30] = 0x11fbee4ull; f_1993698(c);
L_11fbee4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x11fbeecull; f_100331c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11fbefc(Cpu *c) {
    FN_ENTER(0x11fbefcull);
L_11fbefc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261dda8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11fbf18ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11fbf20ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11fbf28ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11fbf30ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11fbf38ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11fbf40ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11fbf50(Cpu *c) {
    FN_ENTER(0x11fbf50ull);
L_11fbf50:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261d000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xda8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11fbf80ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11fbf90ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11fbfacull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fbfbcull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11fbfd8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fbfe8ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11fc004ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fc014ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11fc02cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11fc03cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11fbefcull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11fc06c(Cpu *c) {
    FN_ENTER(0x11fc06cull);
L_11fc06c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x20u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_st64_u(c, 0x29fu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x11fc0a4ull; f_13a01fc(c);
    g_ld8_u(c, 0x288u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_11fc0b8; }
    g_st32_u(c, 0x69fu);
    g_st8_u(c, 0x29fu);
    goto L_11fc0c4;
L_11fc0b8:;
    g_ld64_u(c, 0xa88u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x69fu);
L_11fc0c4:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11fc0d0ull; f_1993798(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x688u);
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x288u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x11fc0f8ull; f_1993608(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_st8_u(c, 0x7288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_st32_u(c, 0x1a96u);
    g_st8_u(c, 0x7688u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11fc120(Cpu *c) {
    FN_ENTER(0x11fc120ull);
L_11fc120:;
    g_addi64(c, 0x1a07ffu);
    g_stp64_d(c, 0x517f7cu);
    g_stp64_d(c, 0x557f3au);
    g_stp64_d(c, 0x597ef8u);
    g_stp64_d(c, 0x5d7eb6u);
    g_stp64_d(c, 0x617e74u);
    g_stp64_d(c, 0x657fddu);
    g_addi64(c, 0x1903fdu);
    g_mov64(c, 0x115u);
    c->x[27] = (uint64_t)(0x25f0000ull);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x1e77bu);
    g_ld64_u(c, 0x1e908u);
    g_addi64(c, 0x103f9u);
    g_addi64(c, 0x80333u);
    g_addi64(c, 0x18334u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x40376u);
    g_addi64(c, 0x18109u);
    g_addi64(c, 0x40108u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0xbe9u);
    g_stp64_d(c, 0x77edfu);
    g_st64_u(c, 0x4be8u);
    c->x[30] = 0x11fc188ull; f_19937c8(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x18369u);
    g_st64_u(c, 0xbe9u);
    g_st32_u(c, 0x123e8u);
    g_addi64(c, 0x68368u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x8fffu);
    g_st64_u(c, 0x4be8u);
    g_st64_u(c, 0x13f6u);
    c->x[30] = 0x11fc1b0ull; f_19937d8(c);
    g_ld64_r(c, 28, 0x25ea8d0u);
    g_ldst_s(c, 0x1980fbfu);
    g_stp64_d(c, 0x1f7fffu);
    g_addi64(c, 0x10388u);
    g_stp64_d(c, 0x1b7fffu);
    g_st64_u(c, 0x17e8u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xe977ffu);
    g_st32_u(c, 0x8be8u);
    c->x[30] = 0x11fc1e4ull; f_10184ac(c);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x11fc1ecull; f_1993608(c);
    g_ld8_u(c, 0x76e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_11fc218; }
    c->x[24] = 0x1c9d204ull;
    g_mov64(c, 0x300u);
    g_addi64(c, 0x10336u);
    c->x[30] = 0x11fc208ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x11fc218ull; f_10e3bcc(c);
L_11fc218:;
    g_ld8_u(c, 0x72e8u);
    g_addi64(c, 0x10336u);
    if ((uint32_t)c->x[8] == 0) { goto L_11fc234; }
    c->x[1] = 0x1cdf3a9ull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11fc234ull; f_10e30b4(c);
L_11fc234:;
    g_ld32_u(c, 0x1ae8u);
    c->x[26] = 0x1c9d238ull;
    c->x[9] = (uint32_t)(0x159u);
    g_addsub_is(c, 0x91fu);
    g_mov64(c, 0x340u);
    g_addi64(c, 0x58338u);
    g_csel(c, 0x2139u);
    c->x[30] = 0x11fc258ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x11fc268ull; f_10e3bcc(c);
    g_mov64(c, 0x1au);
    c->x[0] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x348u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[26] + c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x30u);
    g_st32_u(c, 0x9109u);
    g_ld64_u(c, 0x348u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[26] + c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x348u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[26] + c->x[8]);
    g_ld32_u(c, 0x909u);
    c->x[10] = (uint32_t)(0xffffffb5u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x8u);
    g_st32_u(c, 0x909u);
    g_ld64_u(c, 0x14000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x11fc2c4ull; f_158ec84(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x340u);
    c->x[30] = 0x11fc2d0ull; f_19937e8(c);
    c->x[26] = 0x1c9d274ull;
    g_mov64(c, 0x19u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x11fc2e4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x11fc2f4ull; f_10e3bcc(c);
    g_ld8_u(c, 0x2e8u);
    g_ldp64_d(c, 0x35d49u);
    g_addi64(c, 0x42ebu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82961u);
    g_csel(c, 0x82502u);
    c->x[30] = 0x11fc314ull; f_10e3bcc(c);
    c->x[1] = 0x1cdf3adull;
    c->x[30] = 0x11fc320ull; f_10e30b4(c);
    g_ld8_u(c, 0x72e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_11fc338; }
    c->x[1] = 0x1cdf3b5ull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11fc338ull; f_10e30b4(c);
L_11fc338:;
    g_ld32_u(c, 0x8be8u);
    if (((c->x[8] >> 4) & 1) != 0) { goto L_11fc350; }
    if (((c->x[8] >> 3) & 1) != 0) { goto L_11fc370; }
    g_stp64_d(c, 0x357ffu);
    g_st64_u(c, 0x2bfu);
    goto L_11fc388;
L_11fc350:;
    g_ld64_u(c, 0x43e2u);
    g_ld64_u(c, 0x2fe8u);
    g_addsub_rs(c, 0x1a05fu);
    if (COND_CS(c)) { goto L_11fc368; }
    g_mov64(c, 0x102u);
    g_st64_u(c, 0x43e8u);
L_11fc368:;
    g_ld64_u(c, 0x2be1u);
    goto L_11fc378;
L_11fc370:;
    g_ld64_u(c, 0x1fe1u);
    g_ld64_u(c, 0x27e2u);
L_11fc378:;
    g_st64_u(c, 0xabfu);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x157ffu);
    c->x[30] = 0x11fc388ull; f_10189ec(c);
L_11fc388:;
    g_addi64(c, 0x18368u);
    g_st64_u(c, 0xbe8u);
    g_addi64(c, 0x68368u);
    g_addi64(c, 0x40369u);
    g_st64_u(c, 0x4be8u);
    g_addi64(c, 0x10388u);
    g_mov64(c, 0x300u);
    g_stp64_d(c, 0x97d09u);
    c->x[30] = 0x11fc3acull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fc3b4ull; f_19937f8(c);
    g_ld64_r(c, 20, 0x25f03d8u);
    g_addi64(c, 0x20281u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11fc3c8ull; f_1993808(c);
    g_addi64(c, 0x10281u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x11fc3d4ull; f_1993938(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11fc3dcull; f_1993818(c);
    g_ldp64_d(c, 0x657fddu);
    g_ldp64_d(c, 0x617e74u);
    g_ldp64_d(c, 0x5d7eb6u);
    g_ldp64_d(c, 0x597ef8u);
    g_ldp64_d(c, 0x557f3au);
    g_ldp64_d(c, 0x517f7cu);
    g_addi64(c, 0x1a03ffu);
    return;
}
void f_11fc3fc(Cpu *c) {
    FN_ENTER(0x11fc3fcull);
L_11fc3fc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25f03c8u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_mov64(c, 0x275u);
    g_mov64(c, 0x276u);
    g_addi64(c, 0x18109u);
    g_ldst_s(c, 0x584c09u);
    g_addi64(c, 0x68109u);
    g_addi64(c, 0x40108u);
    g_ldst_s(c, 0x80ce89u);
    g_ldst_s(c, 0x10cea8u);
    g_ld64_r(c, 8, 0x25ea8d0u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x18cec8u);
    c->x[30] = 0x11fc450ull; f_1993608(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11fc458ull; f_19937f8(c);
    g_ld64_r(c, 22, 0x25f03d8u);
    g_addi64(c, 0x202c1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11fc46cull; f_1993808(c);
    g_addi64(c, 0x102c1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11fc478ull; f_1993938(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1993818(c));
}
void f_11fc48c(Cpu *c) {
    FN_ENTER(0x11fc48cull);
L_11fc48c:;
    g_addi64(c, 0x1a07ffu);
    g_stp64_d(c, 0x517f7cu);
    g_stp64_d(c, 0x557f3au);
    g_stp64_d(c, 0x597ef8u);
    g_stp64_d(c, 0x5d7eb6u);
    g_stp64_d(c, 0x617e74u);
    g_stp64_d(c, 0x657fddu);
    g_addi64(c, 0x1903fdu);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x115u);
    if (c->x[23] == 0) { goto L_11fc638; }
    c->x[26] = (uint64_t)(0x25f0000ull);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_addi64(c, 0x103f6u);
    g_ld64_u(c, 0x1e75au);
    g_ld64_u(c, 0x1e908u);
    g_addi64(c, 0x802d3u);
    g_addi64(c, 0x182d4u);
    g_mov64(c, 0x281u);
    g_addi64(c, 0x40358u);
    g_addi64(c, 0x18109u);
    g_addi64(c, 0x40108u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x77f1fu);
    g_st64_u(c, 0xbe9u);
    g_st64_u(c, 0x4be8u);
    c->x[30] = 0x11fc4f8ull; f_19937c8(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x18349u);
    g_st64_u(c, 0xbe9u);
    g_st32_u(c, 0x123e8u);
    g_addi64(c, 0x68348u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x8fffu);
    g_st64_u(c, 0x4be8u);
    g_st64_u(c, 0x13f8u);
    c->x[30] = 0x11fc520ull; f_19937d8(c);
    g_ld64_r(c, 8, 0x25ea8d0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x1f7fffu);
    g_st64_u(c, 0x17e8u);
    g_addi64(c, 0x582c8u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x1980fbfu);
    g_stp64_d(c, 0x1b7fffu);
    g_addi64(c, 0x687b9u);
    g_stp64_d(c, 0xe977ffu);
    g_st32_u(c, 0x8be8u);
    c->x[30] = 0x11fc560ull; f_10184ac(c);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x11fc568ull; f_1993608(c);
    g_ldp64_d(c, 0x15d28u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_11fc620; }
    g_addi64(c, 0x102d8u);
    c->x[22] = (uint64_t)(c->x[25] | 0x4ull);
    c->x[25] = (uint64_t)(0x1c9d000ull);
    c->x[28] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x280339u);
L_11fc58c:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_HI(c)) { goto L_11fc5a8; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11fc5a4ull; f_19936b8(c);
    g_ld64_u(c, 0x2e8u);
L_11fc5a8:;
    c->x[0] = (uint64_t)(c->x[8] + c->x[28]);
    g_addi64(c, 0x687a8u);
    c->x[30] = 0x11fc5b4ull; f_11fc120(c);
    g_ldst_s(c, 0x19813a8u);
    g_ldst_s(c, 0x1a81fa9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x826c1u);
    g_ldst_s(c, 0x1a01fa9u);
    g_csel(c, 0x82502u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x11fc5d8ull; f_10e3bcc(c);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x11fc5e0ull; f_1993608(c);
    g_ldp64_d(c, 0x15d28u);
    g_addi64(c, 0x137bu);
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x2dab7fu);
    if (COND_CS(c)) { goto L_11fc610; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x11fc5fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x11fc60cull; f_10e3bcc(c);
    g_ldp64_d(c, 0x15d28u);
L_11fc610:;
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    g_addi64(c, 0x2039cu);
    g_addsub_rs(c, 0x2dab7fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_11fc58c; }
L_11fc620:;
    g_ld32_u(c, 0x8be8u);
    if (((c->x[8] >> 4) & 1) != 0) { goto L_11fc67c; }
    if (((c->x[8] >> 3) & 1) != 0) { goto L_11fc69c; }
    g_stp64_d(c, 0x357ffu);
    g_st64_u(c, 0x2bfu);
    goto L_11fc6b4;
L_11fc638:;
    c->x[19] = 0x1c8c1a0ull;
    g_st64_u(c, 0x2bfu);
    g_stp64_d(c, 0x357ffu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11fc650ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x657fddu);
    g_ldp64_d(c, 0x617e74u);
    g_ldp64_d(c, 0x5d7eb6u);
    g_ldp64_d(c, 0x597ef8u);
    g_ldp64_d(c, 0x557f3au);
    g_ldp64_d(c, 0x517f7cu);
    g_addi64(c, 0x1a03ffu);
    TAIL_CALL(f_19935f8(c));
L_11fc67c:;
    g_ld64_u(c, 0x43e2u);
    g_ld64_u(c, 0x2fe8u);
    g_addsub_rs(c, 0x1a05fu);
    if (COND_CS(c)) { goto L_11fc694; }
    g_mov64(c, 0x102u);
    g_st64_u(c, 0x43e8u);
L_11fc694:;
    g_ld64_u(c, 0x2be1u);
    goto L_11fc6a4;
L_11fc69c:;
    g_ld64_u(c, 0x1fe1u);
    g_ld64_u(c, 0x27e2u);
L_11fc6a4:;
    g_st64_u(c, 0xabfu);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x157ffu);
    c->x[30] = 0x11fc6b4ull; f_10189ec(c);
L_11fc6b4:;
    g_addi64(c, 0x18348u);
    g_addi64(c, 0x68349u);
    g_st64_u(c, 0xbe8u);
    g_addi64(c, 0x40348u);
    g_st64_u(c, 0x4be9u);
    g_st64_u(c, 0x13e8u);
    g_ld64_r(c, 8, 0x25ea8d0u);
    g_ld64_u(c, 0x7e0u);
    g_addi64(c, 0x103eau);
    g_addi64(c, 0x10155u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x17e8u);
    c->x[30] = 0x11fc6ecull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fc6f4ull; f_19937f8(c);
    g_ld64_r(c, 20, 0x25f03d8u);
    g_addi64(c, 0x20281u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11fc708ull; f_1993808(c);
    g_addi64(c, 0x10281u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x11fc714ull; f_1993938(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11fc71cull; f_1993818(c);
    g_ldp64_d(c, 0x657fddu);
    g_ldp64_d(c, 0x617e74u);
    g_ldp64_d(c, 0x5d7eb6u);
    g_ldp64_d(c, 0x597ef8u);
    g_ldp64_d(c, 0x557f3au);
    g_ldp64_d(c, 0x517f7cu);
    g_addi64(c, 0x1a03ffu);
    return;
}
void f_11fc73c(Cpu *c) {
    FN_ENTER(0x11fc73cull);
L_11fc73c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25f03c8u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_mov64(c, 0x275u);
    g_mov64(c, 0x276u);
    g_addi64(c, 0x18109u);
    g_ldst_s(c, 0x1f0ce89u);
    g_addi64(c, 0x68109u);
    g_addi64(c, 0x40108u);
    g_ldst_s(c, 0x70cea9u);
    g_ldst_s(c, 0x484c08u);
    g_ld64_r(c, 8, 0x25ea8d0u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x8cec8u);
    c->x[30] = 0x11fc790ull; f_1993608(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11fc798ull; f_19937f8(c);
    g_ld64_r(c, 22, 0x25f03d8u);
    g_addi64(c, 0x202c1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11fc7acull; f_1993808(c);
    g_addi64(c, 0x102c1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fc7b8ull; f_1993938(c);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1993818(c));
}
void f_11fc7cc(Cpu *c) {
    FN_ENTER(0x11fc7ccull);
L_11fc7cc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x1e508u);
    g_ld64_u(c, 0x46929u);
    g_ld64_u(c, 0xau);
    g_addi64(c, 0x1810bu);
    g_ldst_s(c, 0x1e81d4au);
    c->x[19] = (uint64_t)(c->x[0] + c->x[10]);
    g_addi64(c, 0x6810au);
    g_addi64(c, 0x40108u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x274u);
    g_mov64(c, 0x275u);
    g_mov64(c, 0x276u);
    g_ldst_s(c, 0x584c0bu);
    g_ldst_s(c, 0x80ce8au);
    g_ldst_s(c, 0x10cea8u);
    g_addi64(c, 0x10128u);
    g_ldst_s(c, 0x18cec8u);
    c->x[30] = 0x11fc82cull; f_1993608(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11fc834ull; f_19937f8(c);
    g_ld64_r(c, 22, 0x25f03d8u);
    g_addi64(c, 0x202c1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11fc848ull; f_1993808(c);
    g_addi64(c, 0x102c1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11fc854ull; f_1993938(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1993818(c));
}
void f_11fc868(Cpu *c) {
    FN_ENTER(0x11fc868ull);
L_11fc868:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25f03e0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10260u);
    g_addi64(c, 0x18281u);
    c->x[30] = 0x11fc88cull; f_1993808(c);
    g_addi64(c, 0x8281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11fc898ull; f_1993938(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x18260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1993818(c));
}
void f_11fc8a8(Cpu *c) {
    FN_ENTER(0x11fc8a8ull);
L_11fc8a8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25f03e0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10260u);
    g_addi64(c, 0x18281u);
    c->x[30] = 0x11fc8ccull; f_1993808(c);
    g_addi64(c, 0x8281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11fc8d8ull; f_1993938(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11fc8e0ull; f_1993818(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_11fc8f0(Cpu *c) {
    FN_ENTER(0x11fc8f0ull);
L_11fc8f0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 21, 0x25f03e0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10674u);
    g_addi64(c, 0x182a1u);
    c->x[30] = 0x11fc918ull; f_1993808(c);
    g_addi64(c, 0x82a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fc924ull; f_1993938(c);
    g_addi64(c, 0x8260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993818(c));
}
void f_11fc938(Cpu *c) {
    FN_ENTER(0x11fc938ull);
L_11fc938:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 21, 0x25f03e0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10674u);
    g_addi64(c, 0x182a1u);
    c->x[30] = 0x11fc960ull; f_1993808(c);
    g_addi64(c, 0x82a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fc96cull; f_1993938(c);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x11fc974ull; f_1993818(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19935d8(c));
}
void f_11fc988(Cpu *c) {
    FN_ENTER(0x11fc988ull);
L_11fc988:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1e81d08u);
    g_ld64_r(c, 20, 0x25f03e0u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x10260u);
    g_addi64(c, 0x18281u);
    c->x[30] = 0x11fc9b4ull; f_1993808(c);
    g_addi64(c, 0x8281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11fc9c0ull; f_1993938(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x18260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1993818(c));
}
void f_11fc9d0(Cpu *c) {
    FN_ENTER(0x11fc9d0ull);
L_11fc9d0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1e81d08u);
    g_ld64_r(c, 20, 0x25f03e0u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x10260u);
    g_addi64(c, 0x18281u);
    c->x[30] = 0x11fc9fcull; f_1993808(c);
    g_addi64(c, 0x8281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11fca08ull; f_1993938(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11fca10ull; f_1993818(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_11fca20(Cpu *c) {
    FN_ENTER(0x11fca20ull);
L_11fca20:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25f03c8u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_mov64(c, 0x275u);
    g_mov64(c, 0x276u);
    g_addi64(c, 0x18109u);
    g_ldst_s(c, 0x584c09u);
    g_addi64(c, 0x68109u);
    g_addi64(c, 0x40108u);
    g_ldst_s(c, 0x80ce89u);
    g_ldst_s(c, 0x10cea8u);
    g_ld64_r(c, 8, 0x25ea8d0u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x18cec8u);
    c->x[30] = 0x11fca74ull; f_1993608(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11fca7cull; f_19937f8(c);
    g_ld64_r(c, 22, 0x25f03d8u);
    g_addi64(c, 0x202c1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11fca90ull; f_1993808(c);
    g_addi64(c, 0x102c1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11fca9cull; f_1993938(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fcaa4ull; f_1993818(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_19935d8(c));
}
void f_11fcab8(Cpu *c) {
    FN_ENTER(0x11fcab8ull);
L_11fcab8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25f03c8u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_mov64(c, 0x275u);
    g_mov64(c, 0x276u);
    g_addi64(c, 0x18109u);
    g_ldst_s(c, 0x1f0ce89u);
    g_addi64(c, 0x68109u);
    g_addi64(c, 0x40108u);
    g_ldst_s(c, 0x70cea9u);
    g_ldst_s(c, 0x484c08u);
    g_ld64_r(c, 8, 0x25ea8d0u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x8cec8u);
    c->x[30] = 0x11fcb0cull; f_1993608(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11fcb14ull; f_19937f8(c);
    g_ld64_r(c, 22, 0x25f03d8u);
    g_addi64(c, 0x202c1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11fcb28ull; f_1993808(c);
    g_addi64(c, 0x102c1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fcb34ull; f_1993938(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11fcb3cull; f_1993818(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_19935d8(c));
}
void f_11fcb50(Cpu *c) {
    FN_ENTER(0x11fcb50ull);
L_11fcb50:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x1e508u);
    g_ld64_u(c, 0x46929u);
    g_ld64_u(c, 0xau);
    g_addi64(c, 0x1810bu);
    g_ldst_s(c, 0x1e81d4au);
    c->x[19] = (uint64_t)(c->x[0] + c->x[10]);
    g_addi64(c, 0x6810au);
    g_addi64(c, 0x40108u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x274u);
    g_mov64(c, 0x275u);
    g_mov64(c, 0x276u);
    g_ldst_s(c, 0x584c0bu);
    g_ldst_s(c, 0x80ce8au);
    g_ldst_s(c, 0x10cea8u);
    g_addi64(c, 0x10128u);
    g_ldst_s(c, 0x18cec8u);
    c->x[30] = 0x11fcbb0ull; f_1993608(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11fcbb8ull; f_19937f8(c);
    g_ld64_r(c, 22, 0x25f03d8u);
    g_addi64(c, 0x202c1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11fcbccull; f_1993808(c);
    g_addi64(c, 0x102c1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11fcbd8ull; f_1993938(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fcbe0ull; f_1993818(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_19935d8(c));
}
void f_11fcbf4(Cpu *c) {
    FN_ENTER(0x11fcbf4ull);
L_11fcbf4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261de50ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11fcc10ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11fcc18ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11fcc20ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11fcc28ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11fcc30ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11fcc38ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11fcc48(Cpu *c) {
    FN_ENTER(0x11fcc48ull);
L_11fcc48:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261d000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xe50273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11fcc78ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11fcc88ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11fcca4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fccb4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11fccd0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fcce0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11fccfcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fcd0cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11fcd24ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11fcd34ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11fcbf4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11fcd64(Cpu *c) {
    FN_ENTER(0x11fcd64ull);
L_11fcd64:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x11fcd80ull; f_11b3fd4(c);
    g_ld64_r(c, 8, 0x25f03e8u);
    g_st64_u(c, 0xa93u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11fcda0(Cpu *c) {
    FN_ENTER(0x11fcda0ull);
L_11fcda0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11fcdb8ull; f_11b3fd4(c);
    g_ld64_r(c, 8, 0x25f03e8u);
    g_st64_u(c, 0xa7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11fcdd8(Cpu *c) {
    FN_ENTER(0x11fcdd8ull);
L_11fcdd8:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_st64_u(c, 0x17e1u);
    g_st64_u(c, 0xfe0u);
    g_ld64_u(c, 0x813u);
    g_mov64(c, 0x7cu);
    g_mov64(c, 0x57u);
    if (c->x[19] != 0) { goto L_11fce34; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11fce18ull; f_132e798(c);
    c->x[8] = (uint64_t)(0x25eb000ull);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x2108u);
    g_ld64_u(c, 0x2529u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8a508u);
    g_ld64_u(c, 0x113u);
L_11fce34:;
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11fce40ull; f_132e6a0(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0xcu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11fce50ull; f_132e6a0(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x91fu);
    g_ld32_u(c, 0x788u);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_11fd544; }
    c->x[10] = (uint32_t)((uint32_t)c->x[24] + 0x4u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1fc93fu);
    if (COND_GT(c)) { goto L_11fd544; }
    g_st64_u(c, 0x1bf3u);
    c->x[19] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x27eau);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GT(c)) { goto L_11fcfe0; }
    c->x[21] = (uint64_t)(0x25ea000ull);
    c->x[22] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xfab5u);
    g_ld64_u(c, 0xfed6u);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint32_t)(0u | 0x3u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_11fceb4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_addsub_rs(c, 0x122ffu);
    g_addi64(c, 0x683e0u);
    g_csel(c, 0x67e9au);
    c->x[30] = 0x11fcec8ull; f_13ea640(c);
    if (((c->x[27] >> 0) & 1) == 0) { goto L_11fcfc8; }
    g_ld32_u(c, 0x389u);
    c->x[24] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[26]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[26]);
    g_addsub_rs(c, 0x12b1fu);
    if (COND_GT(c)) { goto L_11fcfc8; }
    g_ld32_u(c, 0xb88u);
    g_addsub_is(c, 0x1feaffu);
    if (COND_HI(c)) { goto L_11fcf98; }
L_11fceec:;
    c->x[25] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[26]);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[26]);
    g_addsub_rs(c, 0x12b3fu);
    if (COND_LE(c)) { goto L_11fcf04; }
    c->x[27] = (uint32_t)(0u | 0x1u);
    goto L_11fcf80;
L_11fcf04:;
    g_addi64(c, 0x583e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x11fcf18ull; f_13ea64c(c);
    g_ld32_u(c, 0x63e8u);
    g_st32_u(c, 0x73e8u);
    g_ld64_u(c, 0x2fe8u);
    g_ld64_u(c, 0x17e0u);
    g_st64_u(c, 0x37e8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x683e1u);
    rt_blr(c, 8, 0x11fcf3cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x11fcf48u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2c9u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_rs(c, 0x1a41fu);
    g_csel(c, 0x20ffe9u);
    c->x[27] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_ld32_u(c, 0xb88u);
    g_addsub_is(c, 0x2b7fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[26]);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[25], (uint32_t)c->x[9]); else c->nzcv = 0x0ull;
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_11fcf04; }
    g_ld32_u(c, 0x389u);
L_11fcf80:;
    if ((uint32_t)c->x[27] == 0) { goto L_11fcfc8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[26]);
    g_addsub_rs(c, 0x12b1fu);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_11fceec; }
    goto L_11fcfc8;
L_11fcf98:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[26]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[26]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[26]);
L_11fcfa8:;
    g_addsub_rs(c, 0x1217fu);
    if (COND_LE(c)) { goto L_11fcfc4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_11fcfa8; }
    c->x[27] = (uint32_t)(0u | 0x1u);
    goto L_11fcfc8;
L_11fcfc4:;
    c->x[27] = (uint32_t)(0u | 0u);
L_11fcfc8:;
    g_ld32_u(c, 0x788u);
    c->x[9] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x126ffu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_11fceb4; }
    if (((c->x[27] >> 0) & 1) == 0) { goto L_11fd540; }
L_11fcfe0:;
    g_ld64_u(c, 0x17f4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1513u);
    g_mov64(c, 0x380u);
    c->x[30] = 0x11fcff4ull; f_13ea904(c);
    g_st64_u(c, 0x37e0u);
    g_st32_u(c, 0x73e1u);
    g_addi64(c, 0x683e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x11fd008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x11fd014u);
    g_ld64_r(c, 8, 0x25ea208u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x10129u);
    c->x[10] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x5d4au);
    g_ld64_u(c, 0x14au);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_11fd540; }
    c->x[10] = (uint64_t)(0x25eb000ull);
    g_ld32_u(c, 0x788u);
    g_ld64_u(c, 0x254au);
    g_ld32_u(c, 0x27f4u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    g_ld64_u(c, 0x14au);
    g_ld64_u(c, 0x1bf3u);
    g_st32_u(c, 0xfe9u);
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)(0u | 0x3u);
    g_addsub_rs(c, 0x1aa7fu);
    g_ld64_r(c, 10, 0x25f03f0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - 0x3u);
    g_csel(c, 0x2577u);
    g_addi64(c, 0x1014au);
    g_st64_u(c, 0xbeau);
L_11fd090:;
    g_ld64_r(c, 10, 0x25eb040u);
    g_ld64_u(c, 0x14au);
    g_addsub_rs(c, 0x126ffu);
    g_csel(c, 0x253189u);
    g_addsub_rs(c, 0x1aa7fu);
    g_csel(c, 0x25aau);
    g_ld32_u(c, 0x389u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_st32_u(c, 0x43e9u);
    g_addsub_rs(c, 0x1257fu);
    if (COND_GT(c)) { goto L_11fd42c; }
    g_st32_u(c, 0x53f7u);
    g_ld32_u(c, 0xb88u);
    g_st32_u(c, 0x3febu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[10]);
    g_stp32_d(c, 0x37d49u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ld64_u(c, 0x17f7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[10]);
    g_st32_u(c, 0x3e8u);
    c->x[8] = (uint32_t)(0u - ((uint32_t)c->x[10] << 1));
    c->x[13] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[11]);
    g_st32_u(c, 0x4fe9u);
    g_st32_u(c, 0x57e8u);
L_11fd100:;
    g_ld32_u(c, 0x7e8u);
    g_ld32_u(c, 0x4fe9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GT(c)) { goto L_11fd40c; }
    g_ldp32_d(c, 0x1f7d48u);
    c->x[24] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1233fu);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_ld32_u(c, 0x3f6u);
    g_csel(c, 0x20ffe8u);
    g_csel(c, 0x202529u);
    g_addsub_rs(c, 0x12b3fu);
    g_csel(c, 0x20ffeau);
    g_csel(c, 0x20a529u);
    g_st32_u(c, 0x4be9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x3u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    g_st32_u(c, 0x47e9u);
    g_st32_u(c, 0x3be8u);
L_11fd14c:;
    g_ldp32_d(c, 0x237d09u);
    g_ld32_u(c, 0x57eau);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[13]);
    g_addsub_is(c, 0xb1fu);
    g_csel(c, 0x2128u);
    g_addsub_rs(c, 0x1615fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_csel(c, 0x2120u);
    c->x[26] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[30] = 0x11fd174ull; f_11fe754(c);
    g_ld64_r(c, 8, 0x25eb040u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x1bu);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_11fd1a0; }
    g_ld32_u(c, 0x788u);
    g_ld32_u(c, 0x53e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_11fd2cc; }
L_11fd1a0:;
    g_ld32_u(c, 0x57e8u);
    g_addsub_rs(c, 0x1611fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0xb1fu);
    g_csel(c, 0x20ffe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_ld32_u(c, 0x3be9u);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_11fd3f8; }
    g_ld32_u(c, 0x389u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[13]);
    g_addsub_rs(c, 0x1233fu);
    if (COND_NE(c)) { goto L_11fd1f8; }
    g_ld32_u(c, 0xb8au);
    g_ld32_u(c, 0xbebu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    g_ld64_r(c, 11, 0x25f03f8u);
    g_ld64_u(c, 0x16bu);
    g_addsub_rs(c, 0x12b5fu);
    g_csel(c, 0x86d7bu);
L_11fd1f8:;
    g_ld32_u(c, 0x3feau);
    g_addsub_rs(c, 0x12b3fu);
    if (COND_NE(c)) { goto L_11fd220; }
    c->x[11] = (uint64_t)(0x25f0000ull);
    g_ld32_u(c, 0xb8au);
    g_ld64_u(c, 0x1fd6bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[13]);
    g_ld64_u(c, 0x16bu);
    g_addsub_rs(c, 0x12b5fu);
    g_csel(c, 0x86d7bu);
L_11fd220:;
    g_ld64_r(c, 10, 0x25f0400u);
    g_ld32_u(c, 0x43ecu);
    g_ld64_u(c, 0x14bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[13]);
    g_addsub_rs(c, 0x1273fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[24], 0x0u); else c->nzcv = 0x0ull;
    g_csel(c, 0x86d6au);
    g_addsub_rs(c, 0x1333fu);
    if (COND_NE(c)) { goto L_11fd258; }
    g_ld32_u(c, 0xb8cu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[13]);
    g_addsub_rs(c, 0x1335fu);
    g_csel(c, 0x8296au);
L_11fd258:;
    g_addsub_rs(c, 0x1233fu);
    g_ld32_u(c, 0x57e8u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[24]); else c->nzcv = 0x0ull;
    g_ld64_r(c, 8, 0x25f0408u);
    g_ld64_u(c, 0x10bu);
    g_csel(c, 0x82968u);
    g_ld32_u(c, 0x3feau);
    g_addsub_rs(c, 0x12b3fu);
    if (COND_NE(c)) { goto L_11fd290; }
    g_ld32_u(c, 0xb8au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[13]);
    g_addsub_rs(c, 0x12b5fu);
    g_csel(c, 0x82168u);
L_11fd290:;
    g_addsub_rs(c, 0x1273fu);
    g_ld32_u(c, 0x57e9u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], (uint32_t)c->x[24]); else c->nzcv = 0x0ull;
    g_ld64_r(c, 9, 0x25f0410u);
    g_ld64_u(c, 0x129u);
    g_csel(c, 0x8213bu);
    g_ld32_u(c, 0x43e8u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_NE(c)) { goto L_11fd2d0; }
    g_ld32_u(c, 0xb88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[13]);
    g_addsub_rs(c, 0x1235fu);
    g_csel(c, 0x86d3bu);
    goto L_11fd2d0;
L_11fd2cc:;
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_11fd2d0:;
    g_ld64_r(c, 8, 0x25f0418u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_EQ(c)) { goto L_11fd2f4; }
    g_ld64_r(c, 8, 0x25f0420u);
    g_ld64_u(c, 0x108u);
    goto L_11fd314;
L_11fd2f4:;
    g_ld32_u(c, 0x788u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_ld64_r(c, 8, 0x25f0420u);
    g_ld32_u(c, 0x53eau);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1255fu);
    g_csel(c, 0xded1bu);
L_11fd314:;
    g_addsub_rs(c, 0x1a37fu);
    if (COND_NE(c)) { goto L_11fd330; }
    g_ld32_u(c, 0x788u);
    g_ld32_u(c, 0xfe9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LT(c)) { goto L_11fd3f8; }
L_11fd330:;
    g_ld32_u(c, 0x53e2u);
    g_addi64(c, 0x583e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x11fd344ull; f_13ea64c(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x583e1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x11fd358u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x11fd364u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_11fd3f4; }
    g_ld64_u(c, 0xff4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1be0u);
    g_ld64_u(c, 0x1113u);
    c->x[30] = 0x11fd37cull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25f0428u);
    c->x[1] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x397u);
    g_ld64_u(c, 0x11cu);
    g_ld64_u(c, 0x21821u);
    g_mov64(c, 0x1au);
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x11fd3a0ull; f_111e194(c);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x37e8u);
    g_st64_u(c, 0x3ffbu);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x9108u);
    g_mov64(c, 0x381u);
    g_mov64(c, 0x2fcu);
    g_ld64_u(c, 0x17f7u);
    g_addi64(c, 0x683e2u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x11fd3ccu);
    g_mov64(c, 0x1au);
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x11fd3d8ull; f_111e1ac(c);
    g_mov64(c, 0x280u);
    g_ld32_u(c, 0x27f4u);
    g_addi64(c, 0x583e2u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x343u);
    rt_blr(c, 19, 0x11fd3f0u);
    g_ld64_u(c, 0x1bf3u);
L_11fd3f4:;
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_11fd3f8:;
    g_ld32_u(c, 0x4fe8u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_11fd14c; }
L_11fd40c:;
    g_ld32_u(c, 0x43e8u);
    g_addsub_rs(c, 0x1233fu);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_11fd100; }
    g_ld32_u(c, 0x788u);
    g_ld32_u(c, 0x53f7u);
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)(0u | 0x3u);
L_11fd42c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_addsub_rs(c, 0x126ffu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_11fd090; }
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_11fd538; }
    c->x[19] = (uint64_t)(0x25f0000ull);
    c->x[24] = (uint64_t)(0x25f0000ull);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x21e73u);
    g_ld64_u(c, 0x21b18u);
    g_ld64_u(c, 0x1f908u);
    g_ld64_u(c, 0xffbu);
    c->x[23] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10114u);
L_11fd468:;
    g_ld64_u(c, 0x17f6u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1515u);
    g_mov64(c, 0x380u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x11fd480ull; f_13ea8a8(c);
    g_st64_u(c, 0x37e0u);
    g_st32_u(c, 0x73e1u);
    g_addi64(c, 0x683e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 21, 0x11fd494u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x11fd4a0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_11fd528; }
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x1115u);
    g_mov64(c, 0x380u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x11fd4b8ull; f_13ea8a8(c);
    g_st64_u(c, 0x2fe0u);
    g_ld64_u(c, 0x1be0u);
    g_st32_u(c, 0x63e1u);
    c->x[30] = 0x11fd4c8ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25f0428u);
    g_ld64_u(c, 0x11au);
    g_ld64_u(c, 0x276u);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x683e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x11fd4e8ull; f_111e194(c);
    g_st64_u(c, 0x37f4u);
    g_st64_u(c, 0x3ff6u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x683e2u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    rt_blr(c, 8, 0x11fd508u);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x11fd514ull; f_111e1ac(c);
    g_ld64_u(c, 0x17e1u);
    g_addi64(c, 0x583e2u);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x323u);
    rt_blr(c, 21, 0x11fd528u);
L_11fd528:;
    g_ld32_u(c, 0x27e8u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11fd468; }
L_11fd538:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_11fd544;
L_11fd540:;
    c->x[0] = (uint32_t)(0u | 0u);
L_11fd544:;
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_11fd564(Cpu *c) {
    FN_ENTER(0x11fd564ull);
L_11fd564:;
    TAIL_CALL(f_19935d8(c));
}
void f_11fd568(Cpu *c) {
    FN_ENTER(0x11fd568ull);
L_11fd568:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11fd57cull; f_111e1ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11fd58c(Cpu *c) {
    FN_ENTER(0x11fd58cull);
L_11fd58c:;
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
void f_11fd5cc(Cpu *c) {
    FN_ENTER(0x11fd5ccull);
L_11fd5cc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x681u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x11fd5f4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11fd62c; }
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0xa94u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x21821u);
    rt_blr(c, 8, 0x11fd614u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_addsub_rs(c, 0x1a29fu);
    g_csel(c, 0x20ffe0u);
    goto L_11fd630;
L_11fd62c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_11fd630:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11fd63c(Cpu *c) {
    FN_ENTER(0x11fd63cull);
L_11fd63c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x21821u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11fd668u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0xa88u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11fd684(Cpu *c) {
    FN_ENTER(0x11fd684ull);
L_11fd684:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x113u);
    if (c->x[0] == 0) { goto L_11fd6b4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_11fd6b4:;
    c->x[20] = 0x1c8d700ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fd6ccull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_11fd6e4(Cpu *c) {
    FN_ENTER(0x11fd6e4ull);
L_11fd6e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261def8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11fd700ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11fd708ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11fd710ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11fd718ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11fd720ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11fd728ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11fd738(Cpu *c) {
    FN_ENTER(0x11fd738ull);
L_11fd738:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25f0440u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11fd754ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11fd764(Cpu *c) {
    FN_ENTER(0x11fd764ull);
L_11fd764:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261d000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xef8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11fd7a4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11fd7b4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11fd7d0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fd7e0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11fd7fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fd80cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11fd828ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fd838ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11fd850ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11fd860ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[0] = (uint64_t)(0x11fd000ull);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0x6e4000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 19, 0x25ea148u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x11fd888ull; f_100019c(c);
    g_ld64_r(c, 20, 0x25f0448u);
    c->x[21] = 0x1c9d294ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x11fd8a8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fd8b8ull; f_19935f8(c);
    g_ld64_r(c, 21, 0x25ea8e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x11fd8d0ull; f_100019c(c);
    g_ld64_r(c, 20, 0x25f0450u);
    c->x[22] = 0x1c9d2bcull;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x11fd8f0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11fd900ull; f_19935f8(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x11fd910ull; f_100019c(c);
    g_ld64_r(c, 20, 0x25f0440u);
    c->x[21] = 0x1c9d2d8ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x11fd930ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fd940ull; f_19935f8(c);
    c->x[21] = 0x1c9d304ull;
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x11fd958ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fd968ull; f_19935f8(c);
    c->x[0] = 0x11fd738ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x262u);
    c->x[30] = 0x11fd97cull; f_100019c(c);
    c->x[19] = (uint32_t)(0x28u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11fd988ull; f_19935a8(c);
    c->x[21] = 0x1c925ccull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x11fd9a4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fd9b4ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25f0458u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x753ffu);
    g_addi64(c, 0x10117u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x297u);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x10cc1fu);
    g_st32_u(c, 0xa88u);
    c->x[30] = 0x11fd9e0ull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11fd9e8ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25f03f8u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x114u);
    c->x[30] = 0x11fd9fcull; f_19935a8(c);
    c->x[21] = 0x1c91c58ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x11fda18ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fda28ull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x297u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_stp64_d(c, 0x753ffu);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x10cc1fu);
    g_st32_u(c, 0xa88u);
    c->x[30] = 0x11fda48ull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11fda50ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25f0460u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x114u);
    c->x[30] = 0x11fda64ull; f_19935a8(c);
    c->x[21] = 0x1c925f8ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x11fda80ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fda90ull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x297u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_stp64_d(c, 0x753ffu);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x10cc1fu);
    g_st32_u(c, 0xa88u);
    c->x[30] = 0x11fdab0ull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11fdab8ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25f0400u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x114u);
    c->x[30] = 0x11fdaccull; f_19935a8(c);
    c->x[21] = 0x1c91c9cull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x11fdae8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fdaf8ull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x297u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_stp64_d(c, 0x753ffu);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x10cc1fu);
    g_st32_u(c, 0xa88u);
    c->x[30] = 0x11fdb18ull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11fdb20ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25f0468u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x114u);
    c->x[30] = 0x11fdb34ull; f_19935a8(c);
    c->x[21] = 0x1c9d328ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x11fdb50ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fdb60ull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x297u);
    c->x[8] = (uint32_t)(0x5u);
    g_stp64_d(c, 0x753ffu);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x10cc1fu);
    g_st32_u(c, 0xa88u);
    c->x[30] = 0x11fdb80ull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11fdb88ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25f0418u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x114u);
    c->x[30] = 0x11fdb9cull; f_19935a8(c);
    c->x[21] = 0x1c91c70ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x11fdbb8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fdbc8ull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x297u);
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_stp64_d(c, 0x753ffu);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x10cc1fu);
    g_st32_u(c, 0xa88u);
    c->x[30] = 0x11fdbe8ull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11fdbf0ull; f_1993608(c);
    g_ld64_r(c, 28, 0x25f0470u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x394u);
    c->x[30] = 0x11fdc04ull; f_19935a8(c);
    c->x[21] = 0x1c925a0ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x11fdc20ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fdc30ull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x297u);
    c->x[8] = (uint32_t)(0u | 0x7u);
    g_stp64_d(c, 0x753ffu);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x10cc1fu);
    g_st32_u(c, 0xa88u);
    c->x[30] = 0x11fdc50ull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11fdc58ull; f_1993608(c);
    g_ld64_r(c, 22, 0x25f0408u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x2d4u);
    c->x[30] = 0x11fdc6cull; f_19935a8(c);
    c->x[21] = 0x1c91c84ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x11fdc88ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fdc98ull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x297u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_stp64_d(c, 0x753ffu);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x10cc1fu);
    g_st32_u(c, 0xa88u);
    c->x[30] = 0x11fdcb8ull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11fdcc0ull; f_1993608(c);
    g_ld64_r(c, 24, 0x25f0478u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x314u);
    c->x[30] = 0x11fdcd4ull; f_19935a8(c);
    c->x[21] = 0x1c92574ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x11fdcf0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fdd00ull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x297u);
    c->x[8] = (uint32_t)(0x9u);
    g_stp64_d(c, 0x753ffu);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x10cc1fu);
    g_st32_u(c, 0xa88u);
    c->x[30] = 0x11fdd20ull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11fdd28ull; f_1993608(c);
    g_ld64_r(c, 25, 0x25f0410u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x334u);
    c->x[30] = 0x11fdd3cull; f_19935a8(c);
    c->x[21] = 0x1c9d344ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x11fdd58ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fdd68ull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x297u);
    c->x[8] = (uint32_t)(0xau);
    g_stp64_d(c, 0x753ffu);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x10cc1fu);
    g_st32_u(c, 0xa88u);
    c->x[30] = 0x11fdd88ull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11fdd90ull; f_1993608(c);
    g_ld64_r(c, 26, 0x25f0438u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x354u);
    c->x[30] = 0x11fdda4ull; f_19935a8(c);
    c->x[21] = 0x1c9d358ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x11fddc0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fddd0ull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x297u);
    g_addi64(c, 0x83e1u);
    g_stp64_d(c, 0x753ffu);
    g_ldst_s(c, 0x10cc1fu);
    g_st32_u(c, 0xa9fu);
    c->x[30] = 0x11fddecull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11fddf4ull; f_1993608(c);
    g_ld64_r(c, 27, 0x25f0420u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x374u);
    c->x[30] = 0x11fde08ull; f_19935a8(c);
    c->x[21] = 0x1c9d384ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x11fde24ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fde34ull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x297u);
    c->x[8] = (uint32_t)(0xbu);
    g_stp64_d(c, 0x753ffu);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x10cc1fu);
    g_st32_u(c, 0xa88u);
    c->x[30] = 0x11fde54ull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11fde5cull; f_1993608(c);
    g_ld64_r(c, 21, 0x25f0480u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x2b4u);
    c->x[30] = 0x11fde70ull; f_19935a8(c);
    c->x[20] = 0x1c9d3b4ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x11fde8cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11fde9cull; f_19935f8(c);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x277u);
    c->x[8] = (uint32_t)(0u | 0xcu);
    g_stp64_d(c, 0x74fffu);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x10cc1fu);
    g_st32_u(c, 0xa68u);
    c->x[30] = 0x11fdebcull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11fdec4ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25f0488u);
    g_st64_u(c, 0x113u);
    c->x[9] = (uint64_t)(0x25f0000ull);
    c->x[10] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x24929u);
    g_ld64_u(c, 0x1fd4au);
    g_ld64_u(c, 0x14au);
    g_stp64_d(c, 0x12548u);
    g_ld64_r(c, 8, 0x25f0460u);
    c->x[10] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2014au);
    g_ld64_u(c, 0x14au);
    g_stp64_d(c, 0x52548u);
    g_ld64_r(c, 8, 0x25f0468u);
    c->x[10] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x20d4au);
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x14au);
    g_stp64_d(c, 0x92548u);
    g_ld64_u(c, 0x388u);
    g_ld64_u(c, 0x2cau);
    g_st64_u(c, 0x3133u);
    g_ldp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd2548u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x32au);
    g_stp64_d(c, 0x112548u);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x2aau);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x152548u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_11fdf6c(Cpu *c) {
    FN_ENTER(0x11fdf6cull);
L_11fdf6c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x77e7fu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = 0x1c9498cull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x37fffu);
    c->x[30] = 0x11fdf90ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x11fdfa0ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25f0498u);
    c->x[1] = (uint64_t)(0x25f0000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x103u);
    g_ld64_u(c, 0x25021u);
    g_ld64_u(c, 0x24842u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11fdfc4ull; f_11fdfe8(c);
    g_ld64_r(c, 8, 0x25f0428u);
    g_st64_u(c, 0x100u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11fdfd8ull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_11fdfe8(Cpu *c) {
    FN_ENTER(0x11fdfe8ull);
L_11fdfe8:;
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
    goto L_11fe050;
L_11fe04c:;
    g_ld64_u(c, 0x13fbu);
L_11fe050:;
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
    if (c->x[27] == 0) { goto L_11fe114; }
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_11fe0a4; }
    g_addsub_rs(c, 0x1ee9fu);
    g_mov64(c, 0x293u);
    if (COND_CC(c)) { goto L_11fe0a8; }
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[19] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
    goto L_11fe0a8;
L_11fe0a4:;
    c->x[19] = (uint64_t)(c->x[20] & c->x[9]);
L_11fe0a8:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bcd08u);
    if (c->x[8] == 0) { goto L_11fe114; }
    if (c->x[10] == 0) { goto L_11fe0ec; }
L_11fe0b8:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_11fe114; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CC(c)) { goto L_11fe0d4; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[27]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[27]);
L_11fe0d4:;
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { goto L_11fe114; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11fe0b8; }
    goto L_11fe228;
L_11fe0ec:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_11fe114; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { goto L_11fe114; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11fe0ec; }
    goto L_11fe228;
L_11fe114:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x11fe11cull; f_19935a8(c);
    g_addi64(c, 0x1388u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x1cbe1u);
    g_mov64(c, 0x17u);
    g_st64_u(c, 0xaf5u);
    g_stp64_d(c, 0x15e9fu);
    if (c->x[27] == 0) { goto L_11fe148; }
    fp_fromint_s(c, 2, c->x[27], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_11fe1b8; }
L_11fe148:;
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f7fu);
    if (COND_CC(c)) { goto L_11fe164; }
    g_addi64(c, 0x1769u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[27])));
    g_csel(c, 0x20ffe9u);
    goto L_11fe168;
L_11fe164:;
    c->x[9] = (uint32_t)(0u | 0u);
L_11fe168:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x11fe188ull; f_11ff538(c);
    g_ld64_u(c, 0x13fbu);
    g_addi64(c, 0x1768u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[27]);
    if (c->x[9] == 0) { goto L_11fe1a8; }
    g_addsub_rs(c, 0x1ee9fu);
    if (COND_CS(c)) { goto L_11fe1b0; }
    g_mov64(c, 0x293u);
    goto L_11fe1b8;
L_11fe1a8:;
    c->x[19] = (uint64_t)(c->x[8] & c->x[20]);
    goto L_11fe1b8;
L_11fe1b0:;
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[19] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
L_11fe1b8:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bcd09u);
    if (c->x[9] == 0) { goto L_11fe1d4; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    goto L_11fe21c;
L_11fe1d4:;
    g_ld64_u(c, 0x17e9u);
    g_st64_u(c, 0x17f7u);
    g_st64_u(c, 0x2e9u);
    g_ldst_x(c, 0x59cd19u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_11fe21c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_11fe210; }
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CC(c)) { goto L_11fe214; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[27]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[27]);
    goto L_11fe214;
L_11fe210:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_11fe214:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x59a137u);
L_11fe21c:;
    g_ld64_u(c, 0x1be8u);
    g_addi64(c, 0x111cu);
    g_st64_u(c, 0x1bfcu);
L_11fe228:;
    g_addi64(c, 0x1318u);
    g_addsub_is(c, 0x1af1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11fe04c; }
    g_ldp64_d(c, 0x17c20u);
    g_ld64_u(c, 0xbe3u);
    g_addi64(c, 0x183e2u);
    c->x[30] = 0x11fe244ull; f_11ff274(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11fe260; }
L_11fe250:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x11fe258ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_11fe250; }
L_11fe260:;
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xfffu);
    if (c->x[0] == 0) { goto L_11fe270; }
    c->x[30] = 0x11fe270ull; f_19935d8(c);
L_11fe270:;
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
void f_11fe294(Cpu *c) {
    FN_ENTER(0x11fe294ull);
L_11fe294:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x11fe2b8ull; f_13ceed8(c);
    g_ld64_r(c, 8, 0x25f04a8u);
    g_st32_u(c, 0xaa9fu);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x11fe2d4ull; f_13cf01c(c);
    g_ld64_u(c, 0x3e80u);
    c->x[30] = 0x11fe2dcull; f_102f49c(c);
    g_ld64_r(c, 8, 0x25f0428u);
    g_ld64_u(c, 0x116u);
    g_ld64_r(c, 8, 0x25f0480u);
    c->x[1] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x117u);
    g_ld64_u(c, 0x21821u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11fe308ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25f03f0u);
    g_st64_u(c, 0xff7u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x11fe334u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11fe340ull; f_111e1ac(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fe34cull; f_13cf080(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x5293u);
    g_st32_u(c, 0xaa88u);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11fe370(Cpu *c) {
    FN_ENTER(0x11fe370ull);
L_11fe370:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint32_t)(0xau);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x11fe388ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x7u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x67d00u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_11fe39c(Cpu *c) {
    FN_ENTER(0x11fe39cull);
L_11fe39c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x21529u);
    g_ld64_u(c, 0x121u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11fe3d0u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x21821u);
    rt_blr(c, 8, 0x11fe3e8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0x908u);
    if ((uint32_t)c->x[8] == 0) { goto L_11fe418; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { goto L_11fe418; }
    g_addsub_is(c, 0x1891fu);
    if (COND_NE(c)) { goto L_11fe434; }
    g_ld64_r(c, 8, 0x25f04b0u);
    goto L_11fe420;
L_11fe418:;
    g_ld64_r(c, 8, 0x25ee548u);
L_11fe420:;
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_11fe434:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_13cedb4(c));
}
void f_11fe44c(Cpu *c) {
    FN_ENTER(0x11fe44cull);
L_11fe44c:;
    g_ld64_u(c, 0x5000u);
    TAIL_CALL(f_120a484(c));
}
void f_11fe454(Cpu *c) {
    FN_ENTER(0x11fe454ull);
L_11fe454:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x115u);
    c->x[30] = 0x11fe474ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5280u);
    c->x[30] = 0x11fe480ull; f_120a484(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11fe48cull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2b3u);
    c->x[30] = 0x11fe498ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x5527fu);
    g_st64_u(c, 0x6b4u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_11fe4d8; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_11fe4d8; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_11fe4d8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fe4e0ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fe4e8ull; f_19936e8(c);
    g_ld64_u(c, 0x660u);
    g_stp64_d(c, 0x14e93u);
    if (c->x[0] == 0) { goto L_11fe4f8; }
    c->x[30] = 0x11fe4f8ull; f_19936f8(c);
L_11fe4f8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993698(c));
}
void f_11fe50c(Cpu *c) {
    FN_ENTER(0x11fe50cull);
L_11fe50c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x115u);
    c->x[30] = 0x11fe52cull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fe538ull; f_120a484(c);
    g_ld64_r(c, 8, 0x25f0480u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x903u);
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11fe558ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2b3u);
    c->x[30] = 0x11fe564ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x5527fu);
    g_st64_u(c, 0x6b4u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_11fe5a4; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_11fe5a4; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_11fe5a4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fe5acull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fe5b4ull; f_19936e8(c);
    g_ld64_u(c, 0x660u);
    g_stp64_d(c, 0x14e93u);
    if (c->x[0] == 0) { goto L_11fe5c4; }
    c->x[30] = 0x11fe5c4ull; f_19936f8(c);
L_11fe5c4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993698(c));
}
void f_11fe5d8(Cpu *c) {
    FN_ENTER(0x11fe5d8ull);
L_11fe5d8:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[4]);
    TAIL_CALL(rt_br(c, 2));
}
void f_11fe5e8(Cpu *c) {
    FN_ENTER(0x11fe5e8ull);
L_11fe5e8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x11fe604ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25f0428u);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x24929u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x18abfu);
    g_csel(c, 0x457e8u);
    g_ld64_u(c, 0x135u);
    g_ld32_u(c, 0xaaau);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe6f4; }
    g_ld64_u(c, 0x535u);
    g_ld32_u(c, 0xaaau);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe6f4; }
    g_ld64_u(c, 0x935u);
    g_ld32_u(c, 0xaaau);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe6f4; }
    g_ld64_u(c, 0xd35u);
    g_ld32_u(c, 0xaaau);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe6f4; }
    g_ld64_u(c, 0x1135u);
    g_ld32_u(c, 0xaaau);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe6f4; }
    g_ld64_u(c, 0x1535u);
    g_ld32_u(c, 0xaaau);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe6f4; }
    g_ld64_u(c, 0x1935u);
    g_ld32_u(c, 0xaaau);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe6f4; }
    g_ld64_u(c, 0x1d35u);
    g_ld32_u(c, 0xaaau);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe6f4; }
    g_ld64_u(c, 0x2135u);
    g_ld32_u(c, 0xaaau);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe6f4; }
    g_ld64_u(c, 0x2535u);
    g_ld32_u(c, 0xaaau);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe6f4; }
    g_ld64_u(c, 0x2935u);
    g_ld32_u(c, 0xaaau);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe6f4; }
    g_ld64_u(c, 0x2d35u);
    g_ld32_u(c, 0xaaau);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe6f4; }
    g_ld64_u(c, 0x3129u);
    g_ld32_u(c, 0x92au);
    g_addsub_rs(c, 0x1215fu);
    g_csel(c, 0x87d35u);
L_11fe6f4:;
    g_ld64_r(c, 1, 0x25f0430u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11fe704ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25f03f0u);
    g_st64_u(c, 0xff5u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x11fe730u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11fe73cull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11fe754(Cpu *c) {
    FN_ENTER(0x11fe754ull);
L_11fe754:;
    g_ld64_r(c, 9, 0x25f0490u);
    g_addsub_is(c, 0x1881fu);
    g_csel(c, 0x403e8u);
    g_ld64_u(c, 0x120u);
    g_ld32_u(c, 0x80au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe834; }
    g_ld64_u(c, 0x520u);
    g_ld32_u(c, 0x80au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe834; }
    g_ld64_u(c, 0x920u);
    g_ld32_u(c, 0x80au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe834; }
    g_ld64_u(c, 0xd20u);
    g_ld32_u(c, 0x80au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe834; }
    g_ld64_u(c, 0x1120u);
    g_ld32_u(c, 0x80au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe834; }
    g_ld64_u(c, 0x1520u);
    g_ld32_u(c, 0x80au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe834; }
    g_ld64_u(c, 0x1920u);
    g_ld32_u(c, 0x80au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe834; }
    g_ld64_u(c, 0x1d20u);
    g_ld32_u(c, 0x80au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe834; }
    g_ld64_u(c, 0x2120u);
    g_ld32_u(c, 0x80au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe834; }
    g_ld64_u(c, 0x2520u);
    g_ld32_u(c, 0x80au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe834; }
    g_ld64_u(c, 0x2920u);
    g_ld32_u(c, 0x80au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe834; }
    g_ld64_u(c, 0x2d20u);
    g_ld32_u(c, 0x80au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_11fe834; }
    g_ld64_u(c, 0x3129u);
    g_ld32_u(c, 0x92au);
    g_addsub_rs(c, 0x1215fu);
    g_csel(c, 0x87d20u);
L_11fe834:;
    return;
}
void f_11fe838(Cpu *c) {
    FN_ENTER(0x11fe838ull);
L_11fe838:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f0428u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8d29u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x11fe864u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x21821u);
    rt_blr(c, 8, 0x11fe87cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_ldp64_d(c, 0x57fddu);
    g_ld32_u(c, 0x900u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11fe898(Cpu *c) {
    FN_ENTER(0x11fe898ull);
L_11fe898:;
    g_addi64(c, 0x507ffu);
L_11fe89c:;
    g_st64_u(c, 0x13f5u);
L_11fe8a0:;
    g_stp64_d(c, 0xd7e74u);
L_11fe8a4:;
    g_stp64_d(c, 0x117fddu);
L_11fe8a8:;
    g_addi64(c, 0x403fdu);
L_11fe8ac:;
    g_ld32_u(c, 0x1848u);
L_11fe8b0:;
    g_mov64(c, 0x33u);
L_11fe8b4:;
    g_addsub_is(c, 0x291fu);
L_11fe8b8:;
    if (COND_EQ(c)) { goto L_11fe998; }
L_11fe8bc:;
    g_addsub_is(c, 0x491fu);
L_11fe8c0:;
    if (COND_EQ(c)) { goto L_11fe8d0; }
L_11fe8c4:;
    g_addsub_is(c, 0x691fu);
L_11fe8c8:;
    if (COND_EQ(c)) { goto L_11fe934; }
L_11fe8cc:;
    goto L_11feac4;
L_11fe8d0:;
    c->x[21] = (uint64_t)(0x25f0000ull);
L_11fe8d4:;
    g_ld64_u(c, 0x216b5u);
L_11fe8d8:;
    g_ld64_u(c, 0x268u);
L_11fe8dc:;
    g_ld64_u(c, 0x2a1u);
L_11fe8e0:;
    g_ld64_u(c, 0x8d08u);
L_11fe8e4:;
    g_mov64(c, 0x260u);
L_11fe8e8:;
    rt_blr(c, 8, 0x11fe8ecu);
L_11fe8ec:;
    g_mov64(c, 0x14u);
L_11fe8f0:;
    g_ld64_u(c, 0x288u);
L_11fe8f4:;
    c->x[1] = (uint64_t)(0x25f0000ull);
L_11fe8f8:;
    g_ld64_u(c, 0xd08u);
L_11fe8fc:;
    g_ld64_u(c, 0x21821u);
L_11fe900:;
    rt_blr(c, 8, 0x11fe904u);
L_11fe904:;
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
L_11fe908:;
    g_csel(c, 0x8fe88u);
L_11fe90c:;
    g_ld64_u(c, 0x908u);
L_11fe910:;
    g_ld32_u(c, 0x908u);
L_11fe914:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
L_11fe918:;
    g_addsub_is(c, 0x1291fu);
L_11fe91c:;
    if (COND_HI(c)) { goto L_11feac4; }
L_11fe920:;
    c->x[9] = (uint64_t)(0x1d07000ull);
L_11fe924:;
    g_addi64(c, 0xb50129u);
L_11fe928:;
    g_ldst_x(c, 0x5d2128u);
L_11fe92c:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
L_11fe930:;
    c->pc = c->x[8]; goto L_dispatch;
L_11fe934:;
    c->x[21] = (uint64_t)(0x25f0000ull);
L_11fe938:;
    g_ld64_u(c, 0x216b5u);
L_11fe93c:;
    g_ld64_u(c, 0x268u);
L_11fe940:;
    g_ld64_u(c, 0x2a1u);
L_11fe944:;
    g_ld64_u(c, 0x8d08u);
L_11fe948:;
    g_mov64(c, 0x260u);
L_11fe94c:;
    rt_blr(c, 8, 0x11fe950u);
L_11fe950:;
    g_mov64(c, 0x14u);
L_11fe954:;
    g_ld64_u(c, 0x288u);
L_11fe958:;
    c->x[1] = (uint64_t)(0x25f0000ull);
L_11fe95c:;
    g_ld64_u(c, 0xd08u);
L_11fe960:;
    g_ld64_u(c, 0x21821u);
L_11fe964:;
    rt_blr(c, 8, 0x11fe968u);
L_11fe968:;
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
L_11fe96c:;
    g_csel(c, 0x8fe88u);
L_11fe970:;
    g_ld64_u(c, 0x908u);
L_11fe974:;
    g_ld32_u(c, 0x908u);
L_11fe978:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
L_11fe97c:;
    g_addsub_is(c, 0x1291fu);
L_11fe980:;
    if (COND_HI(c)) { goto L_11feac4; }
L_11fe984:;
    c->x[9] = (uint64_t)(0x1d07000ull);
L_11fe988:;
    g_addi64(c, 0xb78129u);
L_11fe98c:;
    g_ldst_x(c, 0x5d2128u);
L_11fe990:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
L_11fe994:;
    c->pc = c->x[8]; goto L_dispatch;
L_11fe998:;
    c->x[21] = (uint64_t)(0x25f0000ull);
L_11fe99c:;
    g_ld64_u(c, 0x216b5u);
L_11fe9a0:;
    g_ld64_u(c, 0x268u);
L_11fe9a4:;
    g_ld64_u(c, 0x2a1u);
L_11fe9a8:;
    g_ld64_u(c, 0x8d08u);
L_11fe9ac:;
    g_mov64(c, 0x260u);
L_11fe9b0:;
    rt_blr(c, 8, 0x11fe9b4u);
L_11fe9b4:;
    g_mov64(c, 0x14u);
L_11fe9b8:;
    g_ld64_u(c, 0x288u);
L_11fe9bc:;
    c->x[1] = (uint64_t)(0x25f0000ull);
L_11fe9c0:;
    g_ld64_u(c, 0xd08u);
L_11fe9c4:;
    g_ld64_u(c, 0x21821u);
L_11fe9c8:;
    rt_blr(c, 8, 0x11fe9ccu);
L_11fe9cc:;
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
L_11fe9d0:;
    g_csel(c, 0x8fe88u);
L_11fe9d4:;
    g_ld64_u(c, 0x908u);
L_11fe9d8:;
    g_ld32_u(c, 0x908u);
L_11fe9dc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
L_11fe9e0:;
    g_addsub_is(c, 0x1091fu);
L_11fe9e4:;
    if (COND_HI(c)) { goto L_11feac4; }
L_11fe9e8:;
    c->x[9] = (uint64_t)(0x1d07000ull);
L_11fe9ec:;
    g_addi64(c, 0xba0129u);
L_11fe9f0:;
    g_ldst_x(c, 0x5d2128u);
L_11fe9f4:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
L_11fe9f8:;
    c->pc = c->x[8]; goto L_dispatch;
L_11fe9fc:;
    c->x[8] = (uint64_t)(0x25f0000ull);
L_11fea00:;
    g_ld64_u(c, 0x2b4u);
L_11fea04:;
    g_ld64_u(c, 0x20108u);
L_11fea08:;
    goto L_11fea78;
L_11fea0c:;
    c->x[8] = (uint64_t)(0x25f0000ull);
L_11fea10:;
    g_ld64_u(c, 0x2b4u);
L_11fea14:;
    g_ld64_u(c, 0x23908u);
L_11fea18:;
    goto L_11fea78;
L_11fea1c:;
    c->x[8] = (uint64_t)(0x25f0000ull);
L_11fea20:;
    g_ld64_u(c, 0x2b4u);
L_11fea24:;
    g_ld64_u(c, 0x20908u);
L_11fea28:;
    goto L_11fea78;
L_11fea2c:;
    c->x[8] = (uint64_t)(0x25f0000ull);
L_11fea30:;
    g_ld64_u(c, 0x2b4u);
L_11fea34:;
    g_ld64_u(c, 0x23108u);
L_11fea38:;
    goto L_11fea78;
L_11fea3c:;
    c->x[8] = (uint64_t)(0x25f0000ull);
L_11fea40:;
    g_ld64_u(c, 0x2b4u);
L_11fea44:;
    g_ld64_u(c, 0x23d08u);
L_11fea48:;
    goto L_11fea78;
L_11fea4c:;
    c->x[8] = (uint64_t)(0x25f0000ull);
L_11fea50:;
    g_ld64_u(c, 0x2b4u);
L_11fea54:;
    g_ld64_u(c, 0x1fd08u);
L_11fea58:;
    goto L_11fea78;
L_11fea5c:;
    c->x[8] = (uint64_t)(0x25f0000ull);
L_11fea60:;
    g_ld64_u(c, 0x2b4u);
L_11fea64:;
    g_ld64_u(c, 0x23508u);
L_11fea68:;
    goto L_11fea78;
L_11fea6c:;
    c->x[8] = (uint64_t)(0x25f0000ull);
L_11fea70:;
    g_ld64_u(c, 0x2b4u);
L_11fea74:;
    g_ld64_u(c, 0x20508u);
L_11fea78:;
    c->x[1] = (uint64_t)(0x25f0000ull);
L_11fea7c:;
    g_ld64_u(c, 0x115u);
L_11fea80:;
    g_ld64_u(c, 0x21821u);
L_11fea84:;
    g_addi64(c, 0x83e0u);
L_11fea88:;
    c->x[30] = 0x11fea8cull; f_111e194(c);
L_11fea8c:;
    c->x[8] = (uint64_t)(0x25f0000ull);
L_11fea90:;
    g_ld64_u(c, 0x1f908u);
L_11fea94:;
    g_st64_u(c, 0xff5u);
L_11fea98:;
    g_addi64(c, 0x10108u);
L_11fea9c:;
    g_st64_u(c, 0x7e8u);
L_11feaa0:;
    g_ld64_u(c, 0x268u);
L_11feaa4:;
    g_ld64_u(c, 0x9108u);
L_11feaa8:;
    g_addi64(c, 0x83e2u);
L_11feaac:;
    g_mov64(c, 0x260u);
L_11feab0:;
    g_mov64(c, 0x281u);
L_11feab4:;
    rt_blr(c, 8, 0x11feab8u);
L_11feab8:;
    g_mov64(c, 0x13u);
L_11feabc:;
    g_addi64(c, 0x83e0u);
L_11feac0:;
    c->x[30] = 0x11feac4ull; f_111e1ac(c);
L_11feac4:;
    g_mov64(c, 0x260u);
L_11feac8:;
    g_ldp64_d(c, 0x117fddu);
L_11feacc:;
    g_ldp64_d(c, 0xd7e74u);
L_11fead0:;
    g_ld64_u(c, 0x13f5u);
L_11fead4:;
    g_addi64(c, 0x503ffu);
L_11fead8:;
    return;
L_dispatch:
    if (!(c->pc >> 32)) switch ((uint32_t)c->pc) { case 0x11fe898u: goto L_11fe898; case 0x11fe89cu: goto L_11fe89c; case 0x11fe8a0u: goto L_11fe8a0; case 0x11fe8a4u: goto L_11fe8a4; case 0x11fe8a8u: goto L_11fe8a8; case 0x11fe8acu: goto L_11fe8ac; case 0x11fe8b0u: goto L_11fe8b0; case 0x11fe8b4u: goto L_11fe8b4; case 0x11fe8b8u: goto L_11fe8b8; case 0x11fe8bcu: goto L_11fe8bc; case 0x11fe8c0u: goto L_11fe8c0; case 0x11fe8c4u: goto L_11fe8c4; case 0x11fe8c8u: goto L_11fe8c8; case 0x11fe8ccu: goto L_11fe8cc; case 0x11fe8d0u: goto L_11fe8d0; case 0x11fe8d4u: goto L_11fe8d4; case 0x11fe8d8u: goto L_11fe8d8; case 0x11fe8dcu: goto L_11fe8dc; case 0x11fe8e0u: goto L_11fe8e0; case 0x11fe8e4u: goto L_11fe8e4; case 0x11fe8e8u: goto L_11fe8e8; case 0x11fe8ecu: goto L_11fe8ec; case 0x11fe8f0u: goto L_11fe8f0; case 0x11fe8f4u: goto L_11fe8f4; case 0x11fe8f8u: goto L_11fe8f8; case 0x11fe8fcu: goto L_11fe8fc; case 0x11fe900u: goto L_11fe900; case 0x11fe904u: goto L_11fe904; case 0x11fe908u: goto L_11fe908; case 0x11fe90cu: goto L_11fe90c; case 0x11fe910u: goto L_11fe910; case 0x11fe914u: goto L_11fe914; case 0x11fe918u: goto L_11fe918; case 0x11fe91cu: goto L_11fe91c; case 0x11fe920u: goto L_11fe920; case 0x11fe924u: goto L_11fe924; case 0x11fe928u: goto L_11fe928; case 0x11fe92cu: goto L_11fe92c; case 0x11fe930u: goto L_11fe930; case 0x11fe934u: goto L_11fe934; case 0x11fe938u: goto L_11fe938; case 0x11fe93cu: goto L_11fe93c; case 0x11fe940u: goto L_11fe940; case 0x11fe944u: goto L_11fe944; case 0x11fe948u: goto L_11fe948; case 0x11fe94cu: goto L_11fe94c; case 0x11fe950u: goto L_11fe950; case 0x11fe954u: goto L_11fe954; case 0x11fe958u: goto L_11fe958; case 0x11fe95cu: goto L_11fe95c; case 0x11fe960u: goto L_11fe960; case 0x11fe964u: goto L_11fe964; case 0x11fe968u: goto L_11fe968; case 0x11fe96cu: goto L_11fe96c; case 0x11fe970u: goto L_11fe970; case 0x11fe974u: goto L_11fe974; case 0x11fe978u: goto L_11fe978; case 0x11fe97cu: goto L_11fe97c; case 0x11fe980u: goto L_11fe980; case 0x11fe984u: goto L_11fe984; case 0x11fe988u: goto L_11fe988; case 0x11fe98cu: goto L_11fe98c; case 0x11fe990u: goto L_11fe990; case 0x11fe994u: goto L_11fe994; case 0x11fe998u: goto L_11fe998; case 0x11fe99cu: goto L_11fe99c; case 0x11fe9a0u: goto L_11fe9a0; case 0x11fe9a4u: goto L_11fe9a4; case 0x11fe9a8u: goto L_11fe9a8; case 0x11fe9acu: goto L_11fe9ac; case 0x11fe9b0u: goto L_11fe9b0; case 0x11fe9b4u: goto L_11fe9b4; case 0x11fe9b8u: goto L_11fe9b8; case 0x11fe9bcu: goto L_11fe9bc; case 0x11fe9c0u: goto L_11fe9c0; case 0x11fe9c4u: goto L_11fe9c4; case 0x11fe9c8u: goto L_11fe9c8; case 0x11fe9ccu: goto L_11fe9cc; case 0x11fe9d0u: goto L_11fe9d0; case 0x11fe9d4u: goto L_11fe9d4; case 0x11fe9d8u: goto L_11fe9d8; case 0x11fe9dcu: goto L_11fe9dc; case 0x11fe9e0u: goto L_11fe9e0; case 0x11fe9e4u: goto L_11fe9e4; case 0x11fe9e8u: goto L_11fe9e8; case 0x11fe9ecu: goto L_11fe9ec; case 0x11fe9f0u: goto L_11fe9f0; case 0x11fe9f4u: goto L_11fe9f4; case 0x11fe9f8u: goto L_11fe9f8; case 0x11fe9fcu: goto L_11fe9fc; case 0x11fea00u: goto L_11fea00; case 0x11fea04u: goto L_11fea04; case 0x11fea08u: goto L_11fea08; case 0x11fea0cu: goto L_11fea0c; case 0x11fea10u: goto L_11fea10; case 0x11fea14u: goto L_11fea14; case 0x11fea18u: goto L_11fea18; case 0x11fea1cu: goto L_11fea1c; case 0x11fea20u: goto L_11fea20; case 0x11fea24u: goto L_11fea24; case 0x11fea28u: goto L_11fea28; case 0x11fea2cu: goto L_11fea2c; case 0x11fea30u: goto L_11fea30; case 0x11fea34u: goto L_11fea34; case 0x11fea38u: goto L_11fea38; case 0x11fea3cu: goto L_11fea3c; case 0x11fea40u: goto L_11fea40; case 0x11fea44u: goto L_11fea44; case 0x11fea48u: goto L_11fea48; case 0x11fea4cu: goto L_11fea4c; case 0x11fea50u: goto L_11fea50; case 0x11fea54u: goto L_11fea54; case 0x11fea58u: goto L_11fea58; case 0x11fea5cu: goto L_11fea5c; case 0x11fea60u: goto L_11fea60; case 0x11fea64u: goto L_11fea64; case 0x11fea68u: goto L_11fea68; case 0x11fea6cu: goto L_11fea6c; case 0x11fea70u: goto L_11fea70; case 0x11fea74u: goto L_11fea74; case 0x11fea78u: goto L_11fea78; case 0x11fea7cu: goto L_11fea7c; case 0x11fea80u: goto L_11fea80; case 0x11fea84u: goto L_11fea84; case 0x11fea88u: goto L_11fea88; case 0x11fea8cu: goto L_11fea8c; case 0x11fea90u: goto L_11fea90; case 0x11fea94u: goto L_11fea94; case 0x11fea98u: goto L_11fea98; case 0x11fea9cu: goto L_11fea9c; case 0x11feaa0u: goto L_11feaa0; case 0x11feaa4u: goto L_11feaa4; case 0x11feaa8u: goto L_11feaa8; case 0x11feaacu: goto L_11feaac; case 0x11feab0u: goto L_11feab0; case 0x11feab4u: goto L_11feab4; case 0x11feab8u: goto L_11feab8; case 0x11feabcu: goto L_11feabc; case 0x11feac0u: goto L_11feac0; case 0x11feac4u: goto L_11feac4; case 0x11feac8u: goto L_11feac8; case 0x11feaccu: goto L_11feacc; case 0x11fead0u: goto L_11fead0; case 0x11fead4u: goto L_11fead4; case 0x11fead8u: goto L_11fead8; default: break; }
    TAIL_CALL(rt_dispatch(c));
}
void f_11feadc(Cpu *c) {
    FN_ENTER(0x11feadcull);
L_11feadc:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x33u);
    g_ld64_r(c, 23, 0x25f0428u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2e1u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x54u);
    rt_blr(c, 8, 0x11feb1cu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x21821u);
    rt_blr(c, 8, 0x11feb34u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0x1a89u);
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_11feb88; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_11febbc; }
    g_ld32_u(c, 0x908u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_11febbc; }
    c->x[9] = 0x1d07be8ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x11feb78u: goto L_11feb78; case 0x11febacu: goto L_11febac; case 0x11febbcu: goto L_11febbc; case 0x11febe0u: goto L_11febe0; case 0x11febf0u: goto L_11febf0; case 0x11fec00u: goto L_11fec00; case 0x11fec10u: goto L_11fec10; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_11feb78:;
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x2f4u);
    g_ld64_u(c, 0x23d08u);
    goto L_11fec3c;
L_11feb88:;
    g_ld32_u(c, 0x908u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_11febbc; }
    c->x[9] = 0x1d07bc4ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x11febacu: goto L_11febac; case 0x11febbcu: goto L_11febbc; case 0x11febe0u: goto L_11febe0; case 0x11febf0u: goto L_11febf0; case 0x11fec00u: goto L_11fec00; case 0x11fec20u: goto L_11fec20; case 0x11fec30u: goto L_11fec30; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_11febac:;
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x2f4u);
    g_ld64_u(c, 0x20108u);
    goto L_11fec3c;
L_11febbc:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(f_13cee0c(c));
L_11febe0:;
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x2f4u);
    g_ld64_u(c, 0x1fd08u);
    goto L_11fec3c;
L_11febf0:;
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x2f4u);
    g_ld64_u(c, 0x20908u);
    goto L_11fec3c;
L_11fec00:;
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x2f4u);
    g_ld64_u(c, 0x20508u);
    goto L_11fec3c;
L_11fec10:;
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x2f4u);
    g_ld64_u(c, 0x23108u);
    goto L_11fec3c;
L_11fec20:;
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x2f4u);
    g_ld64_u(c, 0x23908u);
    goto L_11fec3c;
L_11fec30:;
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x2f4u);
    g_ld64_u(c, 0x23508u);
L_11fec3c:;
    c->x[1] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x21821u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11fec50ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25f03f0u);
    g_st64_u(c, 0xff5u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x11fec7cu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11fec88ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11feca4(Cpu *c) {
    FN_ENTER(0x11feca4ull);
L_11feca4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x261e0e8ull;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_11fece8; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x11fecccu); }
    if ((uint32_t)c->x[0] == 0) { goto L_11fece8; }
    g_ld64_r(c, 8, 0x25f0428u);
    g_ld64_u(c, 0x108u);
    g_ldst_s(c, 0x84e88u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11fece8ull; f_19937b8(c);
L_11fece8:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x11fecf0ull; f_19935a8(c);
    c->x[2] = (uint64_t)(0x261e000ull);
    g_mov64(c, 0x14u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xe8042u);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0x2a9fu);
    g_stp64_d(c, 0x753ffu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x11fed14ull; f_102e8dc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11fed24(Cpu *c) {
    FN_ENTER(0x11fed24ull);
L_11fed24:;
    g_addi64(c, 0x10001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_11fed30(Cpu *c) {
    FN_ENTER(0x11fed30ull);
L_11fed30:;
    g_addi64(c, 0x10001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_11fed3c(Cpu *c) {
    FN_ENTER(0x11fed3cull);
L_11fed3c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25f0428u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x40u);
    rt_blr(c, 8, 0x11fed70u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x21821u);
    rt_blr(c, 8, 0x11fed88u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0x915u);
    g_addsub_is(c, 0x14abfu);
    if (COND_NE(c)) { goto L_11fedb8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11feda8ull; f_11602f0(c);
    g_addsub_is(c, 0x481fu);
    if (COND_LT(c)) { goto L_11fedb8; }
    g_addi64(c, 0xb8268u);
    goto L_11feea0;
L_11fedb8:;
    g_ld32_u(c, 0xaa68u);
    g_addsub_is(c, 0x211fu);
    if (COND_NE(c)) { goto L_11fedf0; }
    g_ld64_r(c, 8, 0x25eae58u);
    g_ld64_u(c, 0x5269u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_11fede8; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xaa7fu);
    goto L_11fedf0;
L_11fede8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xaa68u);
L_11fedf0:;
    g_ld64_r(c, 10, 0x25ea130u);
    g_ld64_u(c, 0x14au);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    g_addsub_is(c, 0x1093fu);
    if (COND_LS(c)) (void)subs64(c, c->x[10], c->x[20]); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_11fee98; }
    g_ld64_r(c, 10, 0x25ea138u);
    g_ld64_u(c, 0x14au);
    g_addsub_is(c, 0x493fu);
    if (COND_LS(c)) (void)subs64(c, c->x[10], c->x[20]); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_11fee98; }
    g_ld64_r(c, 11, 0x25ea140u);
    g_ld64_u(c, 0x16bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - 0x7u);
    g_addsub_is(c, 0x495fu);
    if (COND_LS(c)) (void)subs64(c, c->x[11], c->x[20]); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_11fee98; }
    g_addsub_is(c, 0x1693fu);
    if (COND_HI(c)) { goto L_11fee90; }
    c->x[10] = 0x1d07c0cull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x11fee5cu: goto L_11fee5c; case 0x11fee7cu: goto L_11fee7c; case 0x11fee90u: goto L_11fee90; case 0x11fee98u: goto L_11fee98; case 0x11feeb4u: goto L_11feeb4; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_11fee5c:;
    g_ld64_r(c, 9, 0x25ea118u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_11fee98; }
    g_addsub_is(c, 0xcabfu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[21], 0x3u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_11fee90; }
L_11fee7c:;
    g_ld64_r(c, 9, 0x25ea120u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_11fee98; }
L_11fee90:;
    g_addi64(c, 0xc0268u);
    goto L_11feea0;
L_11fee98:;
    g_ld64_u(c, 0x5a69u);
    c->x[8] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
L_11feea0:;
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_11feeb4:;
    g_addi64(c, 0xb8268u);
    __asm__ volatile("" ::: "memory"); goto L_11feea0;
}
void f_11feebc(Cpu *c) {
    FN_ENTER(0x11feebcull);
L_11feebc:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x11feee4ull; f_19935b8(c);
    g_st64_u(c, 0x5a60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x917u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1c109u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x11fef04u);
    c->x[21] = 0x1c99c80ull;
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fef18ull; f_1993628(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x13e8u);
    g_st64_u(c, 0x81fu);
    g_ld64_r(c, 22, 0x25f0440u);
    g_stp64_d(c, 0x103ffu);
    g_ld8_u(c, 0x2c8u);
    g_ldp64_d(c, 0x35949u);
    g_addi64(c, 0x42cbu);
    g_addi64(c, 0x203e0u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82961u);
    g_csel(c, 0x82502u);
    c->x[30] = 0x11fef64ull; f_1993618(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x27e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x1fe8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 23, 0x11fef90u);
    g_ld64_u(c, 0x5a68u);
    g_st64_u(c, 0x100u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x11fefa0ull; f_1993608(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x11fefa8ull; f_1993608(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11fefb0ull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x917u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1c109u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x11fefccu);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11fefd8ull; f_1993628(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x13e8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_ld8_u(c, 0x62c8u);
    g_ldp64_d(c, 0x95949u);
    g_addi64(c, 0x1c2cbu);
    g_addi64(c, 0x203e0u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82961u);
    g_csel(c, 0x82502u);
    c->x[30] = 0x11ff01cull; f_1993618(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x27e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x1fe8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 23, 0x11ff048u);
    g_ld64_u(c, 0x5a68u);
    g_st64_u(c, 0x500u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x11ff058ull; f_1993608(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x11ff060ull; f_1993608(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11ff068ull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x916u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1c109u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x11ff084u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11ff090ull; f_1993628(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x13e8u);
    g_st64_u(c, 0x81fu);
    g_ld64_r(c, 8, 0x25f0450u);
    g_stp64_d(c, 0x103ffu);
    g_ld8_u(c, 0x109u);
    g_ldp64_d(c, 0x3216au);
    g_addi64(c, 0x4108u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82d01u);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82902u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x11ff0dcull; f_1993618(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x27e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x1fe8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x11ff108u);
    g_st64_u(c, 0x6260u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x11ff114ull; f_1993608(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x11ff11cull; f_1993608(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11ff124ull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x916u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1c109u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x11ff140u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11ff14cull; f_1993628(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x13e8u);
    g_st64_u(c, 0x81fu);
    g_ld64_r(c, 8, 0x25f0448u);
    g_stp64_d(c, 0x103ffu);
    g_ld8_u(c, 0x109u);
    g_ldp64_d(c, 0x3216au);
    g_addi64(c, 0x4108u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82d01u);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82902u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x11ff198ull; f_1993618(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x27e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x1fe8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x11ff1c4u);
    g_st64_u(c, 0x5e60u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x11ff1d0ull; f_1993608(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x11ff1d8ull; f_1993608(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11ff1e0ull; f_1993608(c);
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x2bf7u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_11ff1f8(Cpu *c) {
    FN_ENTER(0x11ff1f8ull);
L_11ff1f8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11ff20cull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11ff21c(Cpu *c) {
    FN_ENTER(0x11ff21cull);
L_11ff21c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25f04b8u);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_11ff268; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x11ff240ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f04c0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25f0498u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2009u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x100u);
L_11ff268:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11ff274(Cpu *c) {
    FN_ENTER(0x11ff274ull);
L_11ff274:;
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
    if (c->x[23] == 0) { goto L_11ff4d0; }
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x10118u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_11ff2d0:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xae1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x11ff2e4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11ff4c8; }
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
    if (c->x[26] == 0) { goto L_11ff3b0; }
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_11ff340; }
    g_addsub_rs(c, 0x1eb7fu);
    g_mov64(c, 0x37cu);
    if (COND_CC(c)) { goto L_11ff344; }
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
    goto L_11ff344;
L_11ff340:;
    c->x[28] = (uint64_t)(c->x[27] & c->x[9]);
L_11ff344:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf108u);
    if (c->x[8] == 0) { goto L_11ff3b0; }
    if (c->x[10] == 0) { goto L_11ff388; }
L_11ff354:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_11ff3b0; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_CC(c)) { goto L_11ff370; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[26]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[26]);
L_11ff370:;
    g_addsub_rs(c, 0x1f13fu);
    if (COND_NE(c)) { goto L_11ff3b0; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11ff354; }
    goto L_11ff4c8;
L_11ff388:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_11ff3b0; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { goto L_11ff3b0; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11ff388; }
    goto L_11ff4c8;
L_11ff3b0:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x11ff3b8ull; f_19935a8(c);
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x14be1u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x35a7bu);
    g_st64_u(c, 0x2dfu);
    if (c->x[26] == 0) { goto L_11ff3e8; }
    fp_fromint_s(c, 2, c->x[26], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_11ff458; }
L_11ff3e8:;
    c->x[8] = (uint64_t)(ROR64(c->x[26], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f5fu);
    if (COND_CC(c)) { goto L_11ff404; }
    g_addi64(c, 0x1749u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[26])));
    g_csel(c, 0x20ffe9u);
    goto L_11ff408;
L_11ff404:;
    c->x[9] = (uint32_t)(0u | 0u);
L_11ff408:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11ff428ull; f_11ff538(c);
    g_ld64_u(c, 0xbfau);
    g_addi64(c, 0x1748u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[26]);
    if (c->x[9] == 0) { goto L_11ff448; }
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_CS(c)) { goto L_11ff450; }
    g_mov64(c, 0x37cu);
    goto L_11ff458;
L_11ff448:;
    c->x[28] = (uint64_t)(c->x[8] & c->x[27]);
    goto L_11ff458;
L_11ff450:;
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
L_11ff458:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf109u);
    if (c->x[9] == 0) { goto L_11ff474; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x136u);
    goto L_11ff4bc;
L_11ff474:;
    g_ld64_u(c, 0xfe9u);
    g_st64_u(c, 0xff6u);
    g_st64_u(c, 0x2c9u);
    g_ldst_x(c, 0x59f118u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_11ff4bc; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_11ff4b0; }
    g_addsub_rs(c, 0x1e91fu);
    if (COND_CC(c)) { goto L_11ff4b4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[26]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[26]);
    goto L_11ff4b4;
L_11ff4b0:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_11ff4b4:;
    g_ld64_u(c, 0x7e9u);
    g_ldst_x(c, 0x59a136u);
L_11ff4bc:;
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x13e8u);
L_11ff4c8:;
    g_ld64_u(c, 0x2f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_11ff2d0; }
L_11ff4d0:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11ff4d8ull; f_19935a8(c);
    g_ld64_u(c, 0x3e2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x11ff4ecull; f_11ff8cc(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11ff504; }
L_11ff4f4:;
    g_ld64_u(c, 0x13u);
    c->x[30] = 0x11ff4fcull; f_19935d8(c);
    g_mov64(c, 0x260u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_11ff4f4; }
L_11ff504:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_11ff514; }
    c->x[30] = 0x11ff514ull; f_19935d8(c);
L_11ff514:;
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
void f_11ff538(Cpu *c) {
    FN_ENTER(0x11ff538ull);
L_11ff538:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_11ff574; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_11ff570; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x11ff568ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_11ff574;
L_11ff570:;
    g_mov64(c, 0x34u);
L_11ff574:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_11ff58c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_11ff5f8;
L_11ff58c:;
    if (COND_CS(c)) { goto L_11ff608; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_11ff5a8; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_11ff5ac;
L_11ff5a8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_11ff5ac:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_11ff5e0; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_11ff5e4;
L_11ff5e0:;
    c->x[30] = 0x11ff5e4ull; f_1993728(c);
L_11ff5e4:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_11ff608; }
    g_mov64(c, 0x260u);
L_11ff5f8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_11ff618(c));
L_11ff608:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_11ff618(Cpu *c) {
    FN_ENTER(0x11ff618ull);
L_11ff618:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_11ff674; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_11ff880; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x11ff644ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11ff658; }
    c->x[30] = 0x11ff658ull; f_19935d8(c);
L_11ff658:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_11ff68c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_11ff6d0;
L_11ff674:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_11ff684; }
    c->x[30] = 0x11ff684ull; f_19935d8(c);
L_11ff684:;
    g_st64_u(c, 0x67fu);
    goto L_11ff870;
L_11ff68c:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_11ff694:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11ff694; }
L_11ff6d0:;
    if (c->x[9] == 0) { goto L_11ff6f0; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_11ff6dc:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_11ff6dc; }
L_11ff6f0:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_11ff870; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_11ff71c; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_11ff720; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_11ff720;
L_11ff71c:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_11ff720:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_11ff870; }
    g_mov64(c, 0x14du);
L_11ff734:;
    if (c->x[9] == 0) { goto L_11ff7d0; }
    g_mov64(c, 0x14cu);
L_11ff73c:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_11ff744:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_11ff758; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_11ff758:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_11ff7c0; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_11ff858; }
L_11ff774:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_11ff790; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_11ff774; }
L_11ff790:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_11ff744; }
    goto L_11ff870;
L_11ff7c0:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_11ff73c; }
    goto L_11ff870;
L_11ff7d0:;
    g_mov64(c, 0x1ecu);
L_11ff7d4:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_11ff844; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_11ff858; }
    g_mov64(c, 0x190u);
L_11ff7f8:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_11ff814; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_11ff7f8; }
L_11ff814:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_11ff7d4; }
    goto L_11ff870;
L_11ff844:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_11ff7d0; }
    goto L_11ff870;
L_11ff858:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_11ff734; }
L_11ff870:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_11ff880:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11ff890ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11ff8b4ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x11ff8c8ull; f_1993678(c);
    c->x[30] = 0x11ff8ccull; f_1993688(c);
    TAIL_CALL(f_11ff8cc(c));
}
void f_11ff8cc(Cpu *c) {
    FN_ENTER(0x11ff8ccull);
L_11ff8cc:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x25f04c8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    g_st64_u(c, 0xa62u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x76u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x11ff90cull; f_1993638(c);
    g_ld64_r(c, 8, 0x25f04d0u);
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
    if (c->x[24] == 0) { goto L_11ff9f0; }
    c->x[22] = (uint64_t)(0x25f0000ull);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x21ad6u);
    g_ld64_u(c, 0x1f908u);
    g_addi64(c, 0x10119u);
L_11ff95c:;
    g_ld64_u(c, 0xb00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x509u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x11ff970u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11ff97cull; f_1200358(c);
    g_ld64_u(c, 0xb17u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11ff98cull; f_11ffa14(c);
    g_st64_u(c, 0x17u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x11ff998ull; f_19935a8(c);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11ff9a4ull; f_111e194(c);
    g_st64_u(c, 0x2f9u);
    g_ld64_u(c, 0xb08u);
    g_st64_u(c, 0xae8u);
    g_st64_u(c, 0x17f7u);
    g_ldp64_d(c, 0xf4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_11ff9d4; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x1e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x1e68u);
    goto L_11ff9e0;
L_11ff9d4:;
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11ff9e0ull; f_1033a98(c);
L_11ff9e0:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11ff9e8ull; f_1993608(c);
    g_ld64_u(c, 0x318u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_11ff95c; }
L_11ff9f0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x11ff9f8ull; f_111e238(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_11ffa14(Cpu *c) {
    FN_ENTER(0x11ffa14ull);
L_11ffa14:;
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
    c->x[30] = 0x11ffa60ull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_11ffbac; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_11ffa90; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_11ffa94; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_11ffa94;
L_11ffa90:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_11ffa94:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_11ffbac; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_11ffbac; }
    if (c->x[8] == 0) { goto L_11ffb34; }
L_11ffaac:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_11ffac0; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_11ffac0:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_11ffbac; }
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
    if (COND_NE(c)) { goto L_11ffb28; }
    if (c->x[2] == 0) { goto L_11ffcd4; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x11ffb24ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_11ffcd4; }
L_11ffb28:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_11ffaac; }
    goto L_11ffbac;
L_11ffb34:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_11ffbac; }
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
    if (COND_NE(c)) { goto L_11ffba4; }
    if (c->x[2] == 0) { goto L_11ffcd4; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x11ffba0ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_11ffcd4; }
L_11ffba4:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_11ffb34; }
L_11ffbac:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11ffbb4ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11ffbc4ull; f_1993638(c);
    g_st64_u(c, 0x169fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_11ffbf0; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_11ffc60; }
L_11ffbf0:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_11ffc0c; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_11ffc10;
L_11ffc0c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_11ffc10:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11ffc30ull; f_1200538(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_11ffc50; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_11ffc58; }
    g_mov64(c, 0x2b8u);
    goto L_11ffc60;
L_11ffc50:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_11ffc60;
L_11ffc58:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_11ffc60:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_11ffc7c; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_11ffcc8;
L_11ffc7c:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_11ffcc8; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_11ffcbc; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_11ffcc0; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_11ffcc0;
L_11ffcbc:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_11ffcc0:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_11ffcc8:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_11ffcd4:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11ffcf4(Cpu *c) {
    FN_ENTER(0x11ffcf4ull);
L_11ffcf4:;
    g_addi64(c, 0x18001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_11ffd00(Cpu *c) {
    FN_ENTER(0x11ffd00ull);
L_11ffd00:;
    g_addi64(c, 0x30000u);
    return;
}
void f_11ffd08(Cpu *c) {
    FN_ENTER(0x11ffd08ull);
L_11ffd08:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_11ffd10(Cpu *c) {
    FN_ENTER(0x11ffd10ull);
L_11ffd10:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x11ffd30ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x11ffd48u);
    g_ld64_r(c, 1, 0x25f0430u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11ffd5cull; f_111e194(c);
    g_ld64_r(c, 8, 0x25f03f0u);
    g_st64_u(c, 0xab3u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x10108u);
    g_ldp64_d(c, 0x57e74u);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_11ffd84(Cpu *c) {
    FN_ENTER(0x11ffd84ull);
L_11ffd84:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3100u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x25f0000ull);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x21821u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11ffdc4u);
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
void f_11ffdec(Cpu *c) {
    FN_ENTER(0x11ffdecull);
L_11ffdec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c8c1a0ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11ffe14ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_11ffe2c(Cpu *c) {
    FN_ENTER(0x11ffe2cull);
L_11ffe2c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d67fu);
    if (COND_EQ(c)) { goto L_11fff68; }
    if (c->x[21] == 0) { goto L_11fff60; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x26c42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11ffe6cull; f_1993708(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_11fff60; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x27042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11ffe90ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_11fff6c; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_11fff60; }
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
    if (COND_NE(c)) { goto L_11fff60; }
    if (c->x[2] == 0) { goto L_11fff08; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x11fff04ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_11fff60; }
L_11fff08:;
    g_ldp64_d(c, 0xd4d28u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_ldp64_d(c, 0xd518au);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_11fff60; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_11fff48; }
L_11fff28:;
    g_ld64_u(c, 0x10bu);
    g_ld64_u(c, 0x14cu);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_11fff60; }
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x814au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11fff28; }
L_11fff48:;
    g_addi64(c, 0x48260u);
    g_addi64(c, 0x48281u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_120099c(c));
L_11fff60:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_11fff6c;
L_11fff68:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_11fff6c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_11fff7c(Cpu *c) {
    FN_ENTER(0x11fff7cull);
L_11fff7c:;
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
    c->x[30] = 0x11fffacull; f_13a055c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ldp64_d(c, 0xd4d17u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_1200040; }
    c->x[20] = (uint64_t)(0x25f0000ull);
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    g_ld64_u(c, 0x21a94u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_11fffe0:;
    g_ldst_s(c, 0x85ef5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x11ffff8u);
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11fffe0; }
    goto L_1200044;
L_1200040:;
    c->x[24] = (uint32_t)(0u | 0u);
L_1200044:;
    c->x[0] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_1200060(Cpu *c) {
    FN_ENTER(0x1200060ull);
L_1200060:;
    g_ldp64_d(c, 0xd0128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    return;
}
void f_1200070(Cpu *c) {
    FN_ENTER(0x1200070ull);
L_1200070:;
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
    if (COND_HI(c)) { goto L_12000a8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x12000a4ull; f_19936b8(c);
    g_ld64_u(c, 0x268u);
L_12000a8:;
    g_ldst_x(c, 0x5bd100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12000b8(Cpu *c) {
    FN_ENTER(0x12000b8ull);
L_12000b8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0xd5116u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_120010c; }
    c->x[21] = (uint32_t)(0u | 0u);
L_12000e0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_ld64_u(c, 0x2c1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12000f4u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1200110; }
    g_ld64_u(c, 0x1e88u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12000e0; }
L_120010c:;
    c->x[21] = (uint32_t)(0u | 0u);
L_1200110:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1200124(Cpu *c) {
    FN_ENTER(0x1200124ull);
L_1200124:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x48000u);
    c->x[30] = 0x1200134ull; f_1200a78(c);
    if (c->x[0] == 0) { goto L_120013c; }
    g_ld64_u(c, 0x1400u);
L_120013c:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1200144(Cpu *c) {
    FN_ENTER(0x1200144ull);
L_1200144:;
    g_ld64_u(c, 0x20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x521u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1200154(Cpu *c) {
    FN_ENTER(0x1200154ull);
L_1200154:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25f04d0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0xd4d14u);
    goto L_1200184;
L_1200180:;
    g_addi64(c, 0x8294u);
L_1200184:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_12001a8; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_1200180; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x12001a0u);
    g_ld64_u(c, 0x1e68u);
    __asm__ volatile("" ::: "memory"); goto L_1200180;
L_12001a8:;
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_12001cc; }
L_12001b0:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x12001bcull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12001c4ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_12001b0; }
L_12001cc:;
    g_ld64_u(c, 0x2660u);
    g_st64_u(c, 0x267fu);
    if (c->x[0] == 0) { goto L_12001dc; }
    c->x[30] = 0x12001dcull; f_19935d8(c);
L_12001dc:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_120020c; }
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1200208; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1e68u);
L_1200208:;
    c->x[30] = 0x120020cull; f_19935d8(c);
L_120020c:;
    g_ld64_r(c, 8, 0x25f04c8u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184e68u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993608(c));
}
void f_1200230(Cpu *c) {
    FN_ENTER(0x1200230ull);
L_1200230:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1200244ull; f_1200154(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1200254(Cpu *c) {
    FN_ENTER(0x1200254ull);
L_1200254:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1867fu);
    if (COND_EQ(c)) { goto L_1200318; }
    if (c->x[1] == 0) { goto L_1200310; }
    g_ld64_r(c, 8, 0x25eb418u);
    g_ld64_r(c, 2, 0x25f04e0u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1200290ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_120031c; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1200310; }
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
    if (COND_NE(c)) { goto L_1200310; }
    if (c->x[2] == 0) { goto L_1200318; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1200304ull; f_1993868(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_120031c;
L_1200310:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_120031c;
L_1200318:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_120031c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1200328(Cpu *c) {
    FN_ENTER(0x1200328ull);
L_1200328:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x1008u);
    g_addi64(c, 0x18000u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[30] = 0x1200348ull; f_13a055c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[0]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1200358(Cpu *c) {
    FN_ENTER(0x1200358ull);
L_1200358:;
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
    c->x[30] = 0x12003a0ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_1200514; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_12003d0; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_12003d4; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_12003d4;
L_12003d0:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_12003d4:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_1200514; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_1200514; }
    if (c->x[8] == 0) { goto L_1200488; }
L_12003ec:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_120041c; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_120040c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_120040c:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1200514; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_120047c; }
L_120041c:;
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
    if (COND_NE(c)) { goto L_120047c; }
    if (c->x[2] == 0) { goto L_1200530; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1200478ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1200530; }
L_120047c:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_12003ec; }
    goto L_1200514;
L_1200488:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1200514; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_1200504; }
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
    if (COND_NE(c)) { goto L_1200504; }
    if (c->x[2] == 0) { goto L_1200530; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1200500ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1200530; }
L_1200504:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1200488; }
    goto L_1200518;
L_1200514:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1200518:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_1200530:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_1200518;
}
void f_1200538(Cpu *c) {
    FN_ENTER(0x1200538ull);
L_1200538:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_1200574; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_1200570; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1200568ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_1200574;
L_1200570:;
    g_mov64(c, 0x34u);
L_1200574:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_120058c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_12005f8;
L_120058c:;
    if (COND_CS(c)) { goto L_1200608; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_12005a8; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_12005ac;
L_12005a8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_12005ac:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_12005e0; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_12005e4;
L_12005e0:;
    c->x[30] = 0x12005e4ull; f_1993728(c);
L_12005e4:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1200608; }
    g_mov64(c, 0x260u);
L_12005f8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1200618(c));
L_1200608:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1200618(Cpu *c) {
    FN_ENTER(0x1200618ull);
L_1200618:;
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
    if (c->x[20] == 0) { goto L_1200684; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_1200950; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1200654ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1200668; }
    c->x[30] = 0x1200668ull; f_19935d8(c);
L_1200668:;
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CS(c)) { goto L_120069c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_12006e0;
L_1200684:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1200694; }
    c->x[30] = 0x1200694ull; f_19935d8(c);
L_1200694:;
    g_st64_u(c, 0x67fu);
    goto L_1200930;
L_120069c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_12006a4:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12006a4; }
L_12006e0:;
    if (c->x[8] == 0) { goto L_1200700; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_12006ec:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_12006ec; }
L_1200700:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd17u);
    if (c->x[23] == 0) { goto L_1200930; }
    g_ld64_u(c, 0x6f8u);
    c->x[22] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[22] == 0) { goto L_120072c; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CC(c)) { goto L_1200730; }
    c->x[9] = (uint64_t)(udiv64(c->x[24], c->x[20]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[9] * c->x[20]);
    goto L_1200730;
L_120072c:;
    c->x[24] = (uint64_t)(c->x[24] & c->x[21]);
L_1200730:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e128u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1200930; }
L_1200740:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x117u);
L_1200748:;
    if (c->x[22] == 0) { goto L_1200834; }
L_120074c:;
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_CC(c)) { goto L_1200760; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[20]));
    c->x[26] = (uint64_t)(c->x[26] - c->x[8] * c->x[20]);
L_1200760:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_1200910; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_1200920; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1200800; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_1200790:;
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
    if (COND_NE(c)) { goto L_1200800; }
    if (c->x[2] == 0) { goto L_12007f4; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x12007ecull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1200800; }
    g_ld64_u(c, 0x368u);
L_12007f4:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1200790; }
L_1200800:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_120074c; }
    goto L_1200930;
L_1200834:;
    g_ld64_u(c, 0x6e8u);
    c->x[26] = (uint64_t)(c->x[8] & c->x[21]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_1200910; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_1200920; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_12008dc; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_120086c:;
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
    if (COND_NE(c)) { goto L_12008dc; }
    if (c->x[2] == 0) { goto L_12008d0; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x12008c8ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_12008dc; }
    g_ld64_u(c, 0x368u);
L_12008d0:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_120086c; }
L_12008dc:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1200834; }
    goto L_1200930;
L_1200910:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1200748; }
    goto L_1200930;
L_1200920:;
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x358u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1200740; }
L_1200930:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_1200950:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1200960ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1200984ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1200998ull; f_1993678(c);
    c->x[30] = 0x120099cull; f_1993688(c);
    TAIL_CALL(f_120099c(c));
}
void f_120099c(Cpu *c) {
    FN_ENTER(0x120099cull);
L_120099c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0xe69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1200a64; }
    g_ld64_u(c, 0x816u);
    if (c->x[22] == 0) { goto L_1200a5c; }
L_12009c8:;
    g_addi64(c, 0x102d5u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12009d8ull; f_1200a78(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1200a64; }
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
    if (COND_NE(c)) { goto L_1200a64; }
    if (c->x[2] == 0) { goto L_1200a44; }
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x1289u);
    g_addi64(c, 0x4108u);
    g_csel(c, 0x82501u);
    g_ld64_u(c, 0x12c9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    g_addi64(c, 0x42a8u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x82500u);
    c->x[30] = 0x1200a40ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1200a64; }
L_1200a44:;
    g_ld64_u(c, 0x16c8u);
    g_ld64_u(c, 0x1689u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1200a64; }
    g_ld64_u(c, 0x2d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_12009c8; }
L_1200a5c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1200a68;
L_1200a64:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1200a68:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1200a78(Cpu *c) {
    FN_ENTER(0x1200a78ull);
L_1200a78:;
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
    c->x[30] = 0x1200ac0ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_1200c34; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_1200af0; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_1200af4; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_1200af4;
L_1200af0:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_1200af4:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_1200c34; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_1200c34; }
    if (c->x[8] == 0) { goto L_1200ba8; }
L_1200b0c:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1200b3c; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_1200b2c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_1200b2c:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1200c34; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_1200b9c; }
L_1200b3c:;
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
    if (COND_NE(c)) { goto L_1200b9c; }
    if (c->x[2] == 0) { goto L_1200c50; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1200b98ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1200c50; }
L_1200b9c:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1200b0c; }
    goto L_1200c34;
L_1200ba8:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1200c34; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_1200c24; }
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
    if (COND_NE(c)) { goto L_1200c24; }
    if (c->x[2] == 0) { goto L_1200c50; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1200c20ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1200c50; }
L_1200c24:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1200ba8; }
    goto L_1200c38;
L_1200c34:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1200c38:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_1200c50:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_1200c38;
}
void f_1200c58(Cpu *c) {
    FN_ENTER(0x1200c58ull);
L_1200c58:;
    g_ld8_u(c, 0x2000u);
    return;
}
void f_1200c60(Cpu *c) {
    FN_ENTER(0x1200c60ull);
L_1200c60:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1200c78ull; f_19935a8(c);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld8_u(c, 0x2268u);
    g_ld64_u(c, 0x26129u);
    g_ldp64_d(c, 0x57fddu);
    g_st8_u(c, 0x2008u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x9u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1200c9c(Cpu *c) {
    FN_ENTER(0x1200c9cull);
L_1200c9c:;
    TAIL_CALL(f_19935d8(c));
}
void f_1200ca0(Cpu *c) {
    FN_ENTER(0x1200ca0ull);
L_1200ca0:;
    return;
}
void f_1200ca4(Cpu *c) {
    FN_ENTER(0x1200ca4ull);
L_1200ca4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261e0f8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1200cc0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1200cc8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1200cd0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1200cd8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1200ce0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1200ce8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1200cf8(Cpu *c) {
    FN_ENTER(0x1200cf8ull);
L_1200cf8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261e000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xf8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1200d28ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1200d38ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1200d54ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1200d64ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1200d80ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1200d90ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1200dacull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1200dbcull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1200dd4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1200de4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1200ca4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1200e14(Cpu *c) {
    FN_ENTER(0x1200e14ull);
L_1200e14:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x1200e3cull; f_13bfcdc(c);
    g_ld64_r(c, 8, 0x25f04e8u);
    g_st64_u(c, 0x26d4u);
    g_st32_u(c, 0x52d3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    g_st8_u(c, 0xf2c8u);
    c->x[30] = 0x1200e68ull; f_11e96a0(c);
    g_st32_u(c, 0x42dfu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1200e7c(Cpu *c) {
    FN_ENTER(0x1200e7cull);
L_1200e7c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x27508u);
    g_ld64_u(c, 0x2660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1200ea8; }
    c->x[30] = 0x1200ea8ull; f_19935c8(c);
L_1200ea8:;
    g_ld64_r(c, 8, 0x25eec90u);
    g_ld64_u(c, 0x1a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1200ecc; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_1200ecc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1200ed8(Cpu *c) {
    FN_ENTER(0x1200ed8ull);
L_1200ed8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x27508u);
    g_ld64_u(c, 0x2660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1200f04; }
    c->x[30] = 0x1200f04ull; f_19935c8(c);
L_1200f04:;
    g_ld64_r(c, 8, 0x25eec90u);
    g_ld64_u(c, 0x1a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1200f20; }
    c->x[30] = 0x1200f20ull; f_19936f8(c);
L_1200f20:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1200f30(Cpu *c) {
    FN_ENTER(0x1200f30ull);
L_1200f30:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x36108u);
    rt_blr(c, 8, 0x1200f54u);
    g_ld32_u(c, 0x4268u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_1200f68; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1200fa4;
L_1200f68:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x3514u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x35d09u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x1200f84u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 20, 0x1200f94u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1200fa4; }
    c->x[30] = 0x1200fa4ull; f_1993698(c);
L_1200fa4:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1200fb8(Cpu *c) {
    FN_ENTER(0x1200fb8ull);
L_1200fb8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa74u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x35d09u);
    g_ld64_u(c, 0x53115u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x1200fecu);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x1200ff8u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1201004; }
    c->x[30] = 0x1201004ull; f_1993698(c);
L_1201004:;
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x1201010ull; f_12bebf8(c);
    g_ldp64_d(c, 0x17e95u);
    if (c->x[20] == 0) { goto L_1201020; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1201020ull; f_19936e8(c);
L_1201020:;
    g_ld64_u(c, 0x1a60u);
    g_stp64_d(c, 0xb4e95u);
    if (c->x[0] == 0) { goto L_1201030; }
    c->x[30] = 0x1201030ull; f_19936f8(c);
L_1201030:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_120103c; }
    c->x[30] = 0x120103cull; f_1993698(c);
L_120103c:;
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x36108u);
    rt_blr(c, 8, 0x120104cu);
    c->x[8] = (uint32_t)(0x12cu);
    g_st32_u(c, 0x3a68u);
    g_ld8_u(c, 0xf268u);
    g_st32_u(c, 0x4260u);
    if ((uint32_t)c->x[8] == 0) { goto L_1201068; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1201068ull; f_1201084(c);
L_1201068:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1201070ull; f_13c0034(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1201084(Cpu *c) {
    FN_ENTER(0x1201084ull);
L_1201084:;
    g_addi64(c, 0xc07ffu);
    v_st_u(c, 0x14fe8u);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12010b8u);
    g_ld64_u(c, 0xa88u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    if (c->x[8] == 0) { goto L_12013e4; }
    v_ldp_p(c, 0x7b2020u);
    v_ld_u(c, 0x22d02u);
    fp_imm_d(c, 5, 0x3ff0000000000000ull);
    g_ld64_u(c, 0x109u);
    fp_op_p(c, 0x101424u | ((uint32_t)FOP_ADD << 15));
    g_ldst_s(c, 0x1f81d35u);
    fp_op_p(c, 0x101403u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101445u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x2d13u);
    c->x[30] = 0x12010ecull; f_1000554(c);
    fp_imm_d(c, 1, 0x4010000000000000ull);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12010fcull; f_1000f50(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x120110cull; f_12431ac(c);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d1cu);
    g_addsub_rs(c, 0x1a39fu);
    if (COND_EQ(c)) { goto L_1201378; }
    c->x[21] = (uint64_t)(0x25eb000ull);
    c->x[27] = (uint64_t)(0x25ea000ull);
    c->x[22] = (uint32_t)(0xd660000u);
    g_ld64_u(c, 0x6aeb5u);
    g_ld64_u(c, 0xd37bu);
L_1201130:;
    g_ld64_u(c, 0x380u);
    if (c->x[0] == 0) { goto L_1201164; }
    g_mov64(c, 0x361u);
    g_mov64(c, 0x2a2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1201148ull; f_1993708(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_1201168; }
    g_ld64_u(c, 0x798u);
    if (c->x[24] == 0) { goto L_120116c; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1201160ull; f_19936c8(c);
    goto L_120116c;
L_1201164:;
    c->x[25] = (uint64_t)(0ull | 0ull);
L_1201168:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_120116c:;
    g_ld64_u(c, 0xa88u);
    g_ldp64_d(c, 0x32017u);
    if (c->x[0] == 0) { goto L_1201184; }
    c->x[30] = 0x120117cull; f_19936d8(c);
    if (c->x[0] == 0) { goto L_1201184; }
    c->x[30] = 0x1201184ull; f_1993698(c);
L_1201184:;
    g_addsub_rs(c, 0x1e6ffu);
    if (COND_EQ(c)) { goto L_1201354; }
    g_addi64(c, 0x403e8u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1201198ull; f_12bebf8(c);
    g_ldp64_d(c, 0x117c17u);
    if (c->x[0] == 0) { goto L_12011a4; }
    c->x[30] = 0x12011a4ull; f_1993698(c);
L_12011a4:;
    if (c->x[23] != 0) { goto L_1201354; }
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12011b8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[22]);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { goto L_1201270; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x12011d4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[22]);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { goto L_1201270; }
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x65109u);
    g_addi64(c, 0x403e8u);
    rt_blr(c, 9, 0x12011f4u);
    g_ld64_r(c, 2, 0x25f04f0u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2a1u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x120120cull; f_1993708(c);
    g_mov64(c, 0x1bu);
    c->x[26] = (uint64_t)(0ull | 0ull);
    if (c->x[24] == 0) { goto L_1201224; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1201220ull; f_19936c8(c);
    g_mov64(c, 0x31au);
L_1201224:;
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x65109u);
    g_addi64(c, 0x303e8u);
    g_mov64(c, 0x360u);
    rt_blr(c, 9, 0x1201238u);
    g_ldp64_d(c, 0xf7f60u);
    g_ld64_u(c, 0x1bf7u);
    if (c->x[0] == 0) { goto L_1201248; }
    c->x[30] = 0x1201248ull; f_1993698(c);
L_1201248:;
    if (c->x[26] == 0) { goto L_1201254; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x1201254ull; f_1993698(c);
L_1201254:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1201260; }
    c->x[30] = 0x1201260ull; f_1993698(c);
L_1201260:;
    g_addsub_rs(c, 0x1df7fu);
    g_ld64_r(c, 27, 0x25ea1a0u);
    if (COND_NE(c)) { goto L_1201354; }
L_1201270:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x50517u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x35d09u);
    g_addi64(c, 0x203e8u);
    rt_blr(c, 9, 0x120128cu);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 23, 0x1201298u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12012a8; }
    c->x[30] = 0x12012a8ull; f_1993698(c);
L_12012a8:;
    if (((c->x[26] >> 0) & 1) != 0) { goto L_1201354; }
    g_ld32_u(c, 0x5288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1201300; }
    c->x[27] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0u);
L_12012bc:;
    g_ld64_u(c, 0x2688u);
    g_ldst_x(c, 0x5b6d17u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x12012d4u);
    g_addsub_rs(c, 0x15c1fu);
    g_csel(c, 0x20ffe8u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] | (uint32_t)c->x[8]);
    if (COND_EQ(c)) { goto L_12012f4; }
    g_ld32_u(c, 0x5288u);
    g_addi64(c, 0x137bu);
    g_addsub_rs(c, 0x1237fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12012bc; }
L_12012f4:;
    g_ld64_r(c, 27, 0x25ea1a0u);
    if (((c->x[26] >> 0) & 1) != 0) { goto L_1201354; }
L_1201300:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3917u);
    g_stp64_d(c, 0x57f19u);
    if (c->x[24] == 0) { goto L_1201318; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1201318ull; f_19936c8(c);
L_1201318:;
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x35d09u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x120132cu);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    rt_blr(c, 23, 0x120133cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1201348; }
    c->x[30] = 0x1201348ull; f_1993698(c);
L_1201348:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1201354; }
    c->x[30] = 0x1201354ull; f_1993698(c);
L_1201354:;
    if (c->x[24] == 0) { goto L_1201360; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1201360ull; f_1993698(c);
L_1201360:;
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1039cu);
    g_addsub_rs(c, 0x1a39fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1201130; }
    g_ld64_u(c, 0x274u);
    goto L_120137c;
L_1201378:;
    g_mov64(c, 0x394u);
L_120137c:;
    if (c->x[20] == 0) { goto L_12013b8; }
    g_addsub_rs(c, 0x1d39fu);
    if (COND_EQ(c)) { goto L_12013b0; }
L_1201388:;
    g_addi64(c, 0x10788u);
    g_st64_u(c, 0x668u);
    g_ldst_s(c, 0x1f81f80u);
    if (c->x[0] == 0) { goto L_12013a0; }
    c->x[30] = 0x120139cull; f_1993698(c);
    g_ld64_u(c, 0x668u);
L_12013a0:;
    g_addsub_rs(c, 0x1d11fu);
    g_mov64(c, 0x11cu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1201388; }
    g_ld64_u(c, 0x274u);
L_12013b0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12013b8ull; f_19935d8(c);
L_12013b8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x12013c0ull; f_19935d8(c);
    v_ld_u(c, 0x14fe8u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
L_12013e4:;
    c->x[30] = 0x12013e8ull; f_1993958(c);
    TAIL_CALL(f_12013e8(c));
}
void f_12013e8(Cpu *c) {
    FN_ENTER(0x12013e8ull);
L_12013e8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x53114u);
    g_ld64_u(c, 0x48u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x440u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_120141c; }
    c->x[30] = 0x120141cull; f_19936c8(c);
L_120141c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1201428u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1201434; }
    c->x[30] = 0x1201434ull; f_1993698(c);
L_1201434:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1201444(Cpu *c) {
    FN_ENTER(0x1201444ull);
L_1201444:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    c->x[20] = 0x1c8c1a0ull;
    g_mov64(c, 0x113u);
    v_stp_p(c, 0x357ce6u);
    g_mov64(c, 0x280u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    g_ldst_s(c, 0x1b80fa1u);
    g_stp64_d(c, 0xf974e6u);
    g_stp64_d(c, 0xf574a4u);
    g_stp64_d(c, 0xf17462u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1201490ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_addi64(c, 0xe03ffu);
    TAIL_CALL(f_19935f8(c));
}
void f_12014ac(Cpu *c) {
    FN_ENTER(0x12014acull);
L_12014ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x12014b8ull; f_122fb68(c);
    g_ld64_r(c, 8, 0x25f04f8u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_12014cc(Cpu *c) {
    FN_ENTER(0x12014ccull);
L_12014cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261e1a8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12014e8ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12014f0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12014f8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1201500ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1201508ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1201510ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1201520(Cpu *c) {
    FN_ENTER(0x1201520ull);
L_1201520:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261e000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x1a8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1201550ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1201560ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x120157cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x120158cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12015a8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12015b8ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12015d4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12015e4ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12015fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x120160cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12014ccull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_120163c(Cpu *c) {
    FN_ENTER(0x120163cull);
L_120163c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x62u);
    g_mov64(c, 0x13u);
    c->x[22] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    c->x[30] = 0x1201664ull; f_1075fc8(c);
    g_ld64_r(c, 8, 0x25f0500u);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x120167cull; f_19935a8(c);
    g_mov64(c, 0x15u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x157ffu);
    c->x[30] = 0x120168cull; f_11b3fd4(c);
    g_ld64_r(c, 8, 0x25f0508u);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2a8u);
    g_st64_u(c, 0xa675u);
    c->x[30] = 0x12016a8ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x12016b4ull; f_10d51cc(c);
    g_st64_u(c, 0xaa75u);
    g_st8_u(c, 0x51276u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_12016f4; }
    g_ld64_r(c, 8, 0x25eaf90u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1115u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12016dcull; f_13cedc4(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x12016e8u);
    c->x[8] = (uint32_t)(0x50u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0xffffffffull) | (ROR64(c->x[0], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    g_st64_u(c, 0x2e68u);
L_12016f4:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x90de97u);
    g_ld64_u(c, 0x688u);
    c->x[21] = (uint32_t)(0x2d640000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x5u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_1201728; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[23]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[23] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x4e77u);
L_1201728:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1201730ull; f_19935a8(c);
    g_ld64_r(c, 22, 0x25ec220u);
    c->x[8] = (uint32_t)(0xau);
    g_stp32_d(c, 0x502a8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x102c9u);
    g_st64_u(c, 0x9u);
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_stp32_d(c, 0x90128u);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x5268u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CS(c)) { goto L_1201778; }
    g_st64_u(c, 0x2e0u);
    g_ld64_u(c, 0x4e68u);
    g_addi64(c, 0x8117u);
    g_st64_u(c, 0x4e77u);
    goto L_1201788;
L_1201778:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1201784ull; f_1077308(c);
    g_ld64_u(c, 0x4e77u);
L_1201788:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1201790ull; f_19935a8(c);
    g_addi64(c, 0x102c9u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7e0u);
    g_st64_u(c, 0x9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_stp32_d(c, 0x50128u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_stp32_d(c, 0x90128u);
    g_ld64_u(c, 0x5268u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CS(c)) { goto L_12017d0; }
    g_st64_u(c, 0x2e0u);
    g_ld64_u(c, 0x4e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4e68u);
    goto L_12017dc;
L_12017d0:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12017dcull; f_1077308(c);
L_12017dc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_12017f0(Cpu *c) {
    FN_ENTER(0x12017f0ull);
L_12017f0:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x23c900u);
    return;
}
void f_12017fc(Cpu *c) {
    FN_ENTER(0x12017fcull);
L_12017fc:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x16u);
    g_ld8_u(c, 0x512c8u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    if ((uint32_t)c->x[8] == 0) { goto L_1201a4c; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x120183cull; f_132e6a0(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] + 0x8u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x120184cull; f_132e6a0(c);
    g_ld64_u(c, 0xa6d8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x919u);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] + 0x8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x120186cull; f_13ea7b4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1201880ull; f_123b160(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 25, 0x120189cu);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12018a8ull; f_132e6a0(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] + 0x8u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12018b8ull; f_132e6a0(c);
    g_ld64_u(c, 0xa6d8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x919u);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] + 0x8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12018d8ull; f_13ea7b4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12018ecull; f_123b160(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 25, 0x1201908u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1201914ull; f_132e6a0(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] + 0x8u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1201924ull; f_132e6a0(c);
    g_ld64_u(c, 0xa6d8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x919u);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] + 0x8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1201944ull; f_13ea7b4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1201958ull; f_123b160(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 25, 0x1201974u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1201980ull; f_132e6a0(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] + 0x8u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1201990ull; f_132e6a0(c);
    g_ld64_u(c, 0xaad8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x919u);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] + 0x8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12019b0ull; f_13ea7b4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12019c4ull; f_123b160(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 25, 0x12019e0u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12019ecull; f_132e6a0(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] + 0x8u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12019fcull; f_132e6a0(c);
    g_ld64_u(c, 0xaad8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x919u);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] + 0x8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1201a1cull; f_13ea7b4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1201a30ull; f_123b160(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 25, 0x1201a4cu);
L_1201a4c:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x1201a60ull; f_1076c2c(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1201a7c(Cpu *c) {
    FN_ENTER(0x1201a7cull);
L_1201a7c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1201a90ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1201a9cull; f_1386b10(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1201aac(Cpu *c) {
    FN_ENTER(0x1201aacull);
L_1201aac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1201ac0ull; f_10765cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1201ad0(Cpu *c) {
    FN_ENTER(0x1201ad0ull);
L_1201ad0:;
    c->x[0] = (uint32_t)(0x5u);
    return;
}
void f_1201ad8(Cpu *c) {
    FN_ENTER(0x1201ad8ull);
L_1201ad8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261e250ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1201af4ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1201afcull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1201b04ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1201b0cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1201b14ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1201b1cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1201b2c(Cpu *c) {
    FN_ENTER(0x1201b2cull);
L_1201b2c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261e000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x250273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1201b5cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1201b6cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1201b88ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1201b98ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1201bb4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1201bc4ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1201be0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1201bf0ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1201c08ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1201c18ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1201ad8ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1201c48(Cpu *c) {
    FN_ENTER(0x1201c48ull);
L_1201c48:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x77ebfu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = 0x1c8ea00ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x1201c78ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1201c88ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25f0510u);
    g_ld64_u(c, 0x102u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1201ca4ull; f_11ee9e8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1201cacull; f_1993608(c);
    g_ld64_r(c, 8, 0x25f0518u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (((c->x[20] >> 0) & 1) != 0) { goto L_1201ccc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1201cc8ull; f_13cf01c(c);
    g_ld64_u(c, 0x268u);
L_1201ccc:;
    c->x[9] = (uint32_t)(0x3f7a0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xe148u);
    g_st32_u(c, 0x7269u);
    g_ld64_u(c, 0x7108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1201ce8u);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1201cfc(Cpu *c) {
    FN_ENTER(0x1201cfcull);
L_1201cfc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1201d04(Cpu *c) {
    FN_ENTER(0x1201d04ull);
L_1201d04:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x58u);
    g_ld64_u(c, 0x319u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5a51bu);
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x11au);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x811cu);
    g_mov64(c, 0xd7u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x1201d60ull; f_13ceb30(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x340u);
    rt_blr(c, 28, 0x1201d6cu);
    g_mov64(c, 0x1au);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1201d7cull; f_11e6638(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    rt_blr(c, 27, 0x1201d90u);
    g_ld64_u(c, 0x318u);
    c->x[30] = 0x1201d98ull; f_11d8898(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1201da0ull; f_13142a0(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x15908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1201db0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1201e28; }
    g_ld64_r(c, 8, 0x25ecf58u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1201dc8ull; f_117c764(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_1201e28; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x15d09u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_addi64(c, 0x103f7u);
    rt_blr(c, 9, 0x1201decu);
    g_ld64_u(c, 0xbe8u);
    if (c->x[8] == 0) { goto L_1201f20; }
    g_ld64_u(c, 0xfe0u);
    g_addi64(c, 0x82f5u);
    g_stp64_d(c, 0x17c08u);
    if (c->x[0] == 0) { goto L_1201e08; }
    c->x[30] = 0x1201e08ull; f_19936c8(c);
L_1201e08:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1201e18ull; f_13cfd70(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1201f24; }
    c->x[30] = 0x1201e24ull; f_1993698(c);
    goto L_1201f24;
L_1201e28:;
    g_ld64_u(c, 0xc280u);
    c->x[30] = 0x1201e30ull; f_115e360(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1201e64; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6d02u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    TAIL_CALL(rt_br(c, 2));
L_1201e64:;
    g_ld64_r(c, 8, 0x25ecf68u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1201e78ull; f_117c764(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xe108u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2a3u);
    rt_blr(c, 8, 0x1201e98u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1515u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1201ea8ull; f_13ea904(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x1201ebcu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1201ec8u);
    g_ld64_u(c, 0x3015u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1201edcu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1201ef4; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1201ef0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1201f30; }
L_1201ef4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x7515u);
    g_ld64_r(c, 8, 0x25ead70u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1201f0cull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 21, 0x1201f1cu);
    goto L_1201f30;
L_1201f20:;
    g_addi64(c, 0x82f5u);
L_1201f24:;
    g_ld64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_1201f30; }
    c->x[30] = 0x1201f30ull; f_1993698(c);
L_1201f30:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1201f50(Cpu *c) {
    FN_ENTER(0x1201f50ull);
L_1201f50:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1201f58(Cpu *c) {
    FN_ENTER(0x1201f58ull);
L_1201f58:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x1201f88u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1201f94ull; f_13cedc4(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x1201fa0u);
    c->x[8] = (uint32_t)(0xbu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x122dfu);
    if (COND_LE(c)) { goto L_1201fdc; }
    g_ld64_u(c, 0xc280u);
    c->x[30] = 0x1201fb8ull; f_115e360(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1201fec; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6d02u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 2));
L_1201fdc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_1201fec:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xe116u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1202008u);
    g_mov64(c, 0x3u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 22, 0x1202020u);
    g_ld64_u(c, 0x288u);
    c->x[22] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x7515u);
    g_ld64_u(c, 0x6bed6u);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x1202038ull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 21, 0x1202048u);
    g_ld64_u(c, 0x2c2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_123a88c(c));
}
void f_1202064(Cpu *c) {
    FN_ENTER(0x1202064ull);
L_1202064:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xc280u);
    g_mov64(c, 0x53u);
    c->x[30] = 0x1202088ull; f_115e360(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12020ac; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6d02u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 2));
L_12020ac:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xe116u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x12020c8u);
    g_mov64(c, 0x3u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 22, 0x12020e0u);
    g_ld64_u(c, 0x288u);
    c->x[22] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x7515u);
    g_ld64_u(c, 0x6bed6u);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x12020f8ull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 21, 0x1202108u);
    g_ld64_u(c, 0x2c2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_123a88c(c));
}
void f_1202124(Cpu *c) {
    FN_ENTER(0x1202124ull);
L_1202124:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_120212c(Cpu *c) {
    FN_ENTER(0x120212cull);
L_120212c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x73u);
    rt_blr(c, 8, 0x1202150u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1202164u);
    c->x[8] = (uint32_t)(0xbu);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1229fu);
    g_csel(c, 0x26ffe0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1202180(Cpu *c) {
    FN_ENTER(0x1202180ull);
L_1202180:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ed3e8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0xa04c08u);
    c->x[30] = 0x12021a4ull; f_1993608(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12021acull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12021bc(Cpu *c) {
    FN_ENTER(0x12021bcull);
L_12021bc:;
    v_st_s(c, 0xe06fe8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x800u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x12021e0ull; f_19935b8(c);
    g_st64_u(c, 0x680u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12021ecull; f_132e508(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2ded08u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x260u);
    v_st_u(c, 0x6e80u);
    c->x[30] = 0x1202204ull; f_132e508(c);
    fp_op_p(c, 0x102001u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x260u);
    v_st_u(c, 0x8e81u);
    c->x[30] = 0x1202214ull; f_132e508(c);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(0ull | 0ull);
    v_st_u(c, 0xae80u);
L_1202220:;
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_ldst_x(c, 0x192928u);
    g_ld64_u(c, 0x689u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addi64(c, 0x2108u);
    g_st32_u(c, 0x52au);
    g_addsub_is(c, 0x200d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1202220; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | 0x100u);
L_1202250:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x120225cull; f_132e6a0(c);
    g_ld64_u(c, 0x689u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[0]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[8], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x1b212cu);
    c->x[10] = (uint64_t)(ROR64(c->x[22], 62) & 0xfffffffffffffffcull);
    g_ldst_x(c, 0x1b292bu);
    g_addi64(c, 0x12d6u);
    g_ldst_x(c, 0x19292cu);
    g_ld64_u(c, 0x689u);
    g_ldst_x(c, 0x19212bu);
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld32_u(c, 0x109u);
    g_addi64(c, 0x16b5u);
    g_st32_u(c, 0x40109u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1202250; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    v_ld_s(c, 0x202fe8u);
    return;
}
void f_12022b0(Cpu *c) {
    FN_ENTER(0x12022b0ull);
L_12022b0:;
    g_ld64_r(c, 8, 0x25f0520u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_12021bc(c));
}
void f_12022c4(Cpu *c) {
    FN_ENTER(0x12022c4ull);
L_12022c4:;
    g_ld64_r(c, 8, 0x25f0520u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_12022e0; }
    TAIL_CALL(f_19935c8(c));
L_12022e0:;
    return;
}
void f_12022e4(Cpu *c) {
    FN_ENTER(0x12022e4ull);
L_12022e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x29108u);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1202310; }
    c->x[30] = 0x1202310ull; f_19935c8(c);
L_1202310:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1202320(Cpu *c) {
    FN_ENTER(0x1202320ull);
L_1202320:;
    v_ldp_p(c, 0x1b0083u);
    fp_op_p(c, 0x100481u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100060u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xac03u);
    fp_op_p(c, 0x100863u | ((uint32_t)FOP_ADD << 15));
    c->x[8] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    fp_imm_d(c, 6, 0xc02e000000000000ull);
    c->x[9] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 1));
    fp_imm_d(c, 7, 0x4024000000000000ull);
    c->x[10] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 3));
    fp_fromint_d(c, 2, (uint32_t)c->x[8], 32, 0, 0);
    fp_cmp_p(c, 0x840u);
    fp_fromint_d(c, 2, (uint32_t)c->x[9], 32, 0, 0);
    g_csel(c, 0x22ffebu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[11]);
    fp_cmp_p(c, 0x841u);
    g_csel(c, 0x22ffebu);
    fp_fromint_d(c, 2, (uint32_t)c->x[10], 32, 0, 0);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[11]);
    fp_fromint_d(c, 4, (uint32_t)c->x[9], 32, 0, 0);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    fp_cmp_p(c, 0x843u);
    fp_fromint_d(c, 2, (uint32_t)c->x[8], 32, 0, 0);
    g_csel(c, 0x22ffebu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    fp_fromint_d(c, 5, (uint32_t)c->x[10], 32, 0, 0);
    g_ld64_u(c, 0x408u);
    g_ldst_x(c, 0x532d09u);
    c->x[9] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[9]);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x101022u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100004u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101001u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 4, 0x4018000000000000ull);
    fp_op_p(c, 0x101010u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101465u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x101a03u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101050u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c03u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[9] << 2));
    c->x[13] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    fp_op_p(c, 0x101a10u | ((uint32_t)FOP_ADD << 15));
    g_ldp32_d(c, 0x1252au);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_ldst_x(c, 0x532509u);
    c->x[9] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[9]);
    fp_op_p(c, 0x1014b1u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[9] << 2));
    c->x[12] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[14] << 2));
    g_ldp32_d(c, 0x1252bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[11]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[13]);
    g_ldp32_d(c, 0x131edu);
    c->x[12] = (uint64_t)(c->x[13] & 0xfull);
    c->x[13] = (uint64_t)(0x25f0000ull);
    c->x[16] = (uint64_t)(ROR64(c->x[12], 61) & 0xfffffffffffffff8ull);
    g_ld64_r(c, 12, 0x25f0530u);
    c->x[14] = (uint64_t)(0x25f0000ull);
    c->x[11] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[11] << 2));
    c->x[10] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[10] << 2));
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[9] << 2));
    fp_op_p(c, 0x101c63u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100843u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x104050u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101e10u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c52u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x104243u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1044b0u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1010b1u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101a24u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 6, c->x[12] + c->x[16]);
    g_ld64_u(c, 0x295adu);
    fp_op_p(c, 0x1010a4u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101c84u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 7, c->x[13] + c->x[16]);
    fp_op_p(c, 0x101806u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101c47u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x29dceu);
    fp_op_p(c, 0x101204u | ((uint32_t)FOP_MUL << 15));
    g_ldp32_d(c, 0x12109u);
    c->x[9] = (uint64_t)(c->x[9] & 0xfull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    v_ld(c, 3, 20, c->x[13] + c->x[9]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    fp_op_p(c, 0x101cc6u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 7, c->x[14] + c->x[16]);
    g_ldp32_d(c, 0x12d70u);
    c->x[16] = (uint64_t)(c->x[16] & 0xfull);
    fp_op_p(c, 0x101ca7u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101cc6u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 7, 0xbff0000000000000ull);
    c->x[16] = (uint64_t)(ROR64(c->x[16], 61) & 0xfffffffffffffff8ull);
    v_ld(c, 3, 17, c->x[12] + c->x[16]);
    v_ld(c, 3, 18, c->x[13] + c->x[16]);
    fp_op_p(c, 0x104852u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101c10u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x104611u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x104a31u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 18, c->x[14] + c->x[16]);
    g_ldp32_d(c, 0x12950u);
    c->x[16] = (uint64_t)(c->x[16] & 0xfull);
    fp_op_p(c, 0x1048b2u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x104a31u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101a31u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x104431u | ((uint32_t)FOP_MUL << 15));
    c->x[16] = (uint64_t)(ROR64(c->x[16], 61) & 0xfffffffffffffff8ull);
    v_ld(c, 3, 18, c->x[12] + c->x[16]);
    v_ld(c, 3, 19, c->x[13] + c->x[16]);
    fp_op_p(c, 0x104812u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1044c6u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101c51u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x104e33u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x104e52u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 19, c->x[14] + c->x[16]);
    fp_op_p(c, 0x104cb3u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x104e52u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 19, c->x[12] + c->x[9]);
    fp_op_p(c, 0x104e13u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x105234u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x105273u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 20, c->x[14] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[15] & 0xfull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    fp_op_p(c, 0x1050b4u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101ca5u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 7, c->x[12] + c->x[9]);
    fp_op_p(c, 0x105273u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x104a73u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x104c33u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x104e52u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101a52u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x104872u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1048c6u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 18, c->x[13] + c->x[9]);
    fp_op_p(c, 0x101c07u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x104852u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1048e7u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 18, c->x[14] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[11] & 0xfull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    v_ld(c, 3, 19, c->x[13] + c->x[9]);
    fp_op_p(c, 0x1048b2u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x104c42u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1048e7u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 18, c->x[12] + c->x[9]);
    fp_op_p(c, 0x104a15u | ((uint32_t)FOP_MUL << 15));
    v_ld(c, 3, 18, c->x[14] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[10] & 0xfull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    fp_op_p(c, 0x100aa2u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1048b3u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x104c42u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101c42u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1008e2u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 7, c->x[12] + c->x[9]);
    fp_op_p(c, 0x101c00u | ((uint32_t)FOP_MUL << 15));
    v_ld(c, 3, 7, c->x[13] + c->x[9]);
    fp_op_p(c, 0x101e27u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101c00u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 7, c->x[14] + c->x[9]);
    fp_op_p(c, 0x101ca7u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101c00u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 7, c->x[12] + c->x[8]);
    fp_op_p(c, 0x101e07u | ((uint32_t)FOP_MUL << 15));
    v_ld(c, 3, 16, c->x[13] + c->x[8]);
    fp_op_p(c, 0x104230u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1040e7u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 16, c->x[14] + c->x[8]);
    fp_op_p(c, 0x1040a5u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1014e5u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1000a5u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x101430u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x104000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100060u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100040u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101800u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100081u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1004c0u | ((uint32_t)FOP_ADD << 15));
    return;
}
void f_120260c(Cpu *c) {
    FN_ENTER(0x120260cull);
L_120260c:;
    fp_imm_d(c, 2, 0ull);
    TAIL_CALL(f_1202320(c));
}
void f_1202614(Cpu *c) {
    FN_ENTER(0x1202614ull);
L_1202614:;
    v_st_s(c, 0xb86feeu);
    v_stp_p(c, 0xb7d8du);
    g_st64_u(c, 0x1ffcu);
    v_stp_p(c, 0x1b7d4bu);
    v_stp_p(c, 0x2b7d09u);
    g_stp64_d(c, 0x117f5bu);
    g_stp64_d(c, 0x157f19u);
    g_stp64_d(c, 0x197ed7u);
    g_stp64_d(c, 0x1d7e95u);
    g_stp64_d(c, 0x217fb3u);
    g_addi64(c, 0x6007ffu);
    v_ld_u(c, 0x6c07u);
    fp_op_p(c, 0x1000f4u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 0, 0x3ff0000000000000ull);
    fp_op_p(c, 0x101800u | ((uint32_t)FOP_DIV << 15));
    g_addsub_is(c, 0x289fu);
    if (COND_NE(c)) { goto L_1202850; }
    g_addsub_is(c, 0x287fu);
    if (COND_LT(c)) { goto L_1202e30; }
    c->x[11] = (uint64_t)(0x25f0000ull);
    c->x[12] = (uint64_t)(0x25f0000ull);
    c->x[13] = (uint64_t)(0x25f0000ull);
    c->x[14] = (uint64_t)(0x25f0000ull);
    c->x[15] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x2a16bu);
    g_ld64_u(c, 0x2a58cu);
    g_ld64_u(c, 0x299adu);
    g_ld64_u(c, 0x295ceu);
    g_ld64_u(c, 0x29defu);
    fp_imm_d(c, 1, 0x4018000000000000ull);
    fp_imm_d(c, 4, 0xc02e000000000000ull);
    fp_imm_d(c, 6, 0x4024000000000000ull);
    fp_imm_d(c, 7, 0xbff0000000000000ull);
    fp_imm_d(c, 16, 0ull);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x8bfu);
    g_csel(c, 0x67caau);
L_12026ac:;
    fp_dp1_p(c, 0x6a91u);
    fp_op_p(c, 0x104692u | ((uint32_t)FOP_SUB << 15));
    g_addsub_is(c, 0x28bfu);
    if (COND_LT(c)) { goto L_1202834; }
    c->x[17] = (uint32_t)(fp_toint_d(c, 2, 0, 32, 0, 20));
    fp_op_p(c, 0x100654u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101294u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x104a53u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x104e53u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x105254u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101a94u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x105273u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xac14u);
    fp_op_p(c, 0x100a96u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101e54u | ((uint32_t)FOP_ADD << 15));
    c->x[17] = (uint32_t)((uint32_t)c->x[17] & 0xffu);
    c->x[16] = (uint32_t)(0u | 0u);
    c->x[18] = (uint32_t)((uint32_t)c->x[17] + 0x1u);
L_12026f4:;
    g_ld64_u(c, 0x404u);
    c->x[2] = (uint32_t)(fp_toint_d(c, 2, 0, 32, 0, 22));
    g_ldst_x(c, 0x5d4486u);
    fp_dp1_p(c, 0x6ad5u);
    g_ldst_x(c, 0x5d4887u);
    fp_op_p(c, 0x1056d6u | ((uint32_t)FOP_SUB << 15));
    g_ldst_x(c, 0x5b1886u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0xffu);
    g_ldst_x(c, 0x5b1c87u);
    c->x[6] = (uint32_t)((uint32_t)c->x[6] + (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)((uint32_t)c->x[7] + (uint32_t)c->x[2]);
    c->x[6] = (uint64_t)(c->x[4] + ((uint64_t)(int64_t)(int32_t)c->x[6] << 2));
    c->x[2] = (uint64_t)(c->x[4] + ((uint64_t)(int64_t)(int32_t)c->x[2] << 2));
    g_ldp32_d(c, 0x118c7u);
    fp_op_p(c, 0x1006d8u | ((uint32_t)FOP_MUL << 15));
    g_ldp32_d(c, 0x10844u);
    c->x[4] = (uint64_t)(c->x[4] & 0xfull);
    c->x[7] = (uint64_t)(c->x[7] & 0xfull);
    c->x[7] = (uint64_t)(ROR64(c->x[7], 61) & 0xfffffffffffffff8ull);
    c->x[4] = (uint64_t)(ROR64(c->x[4], 61) & 0xfffffffffffffff8ull);
    fp_op_p(c, 0x101318u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1062d8u | ((uint32_t)FOP_MUL << 15));
    v_ld(c, 3, 26, c->x[12] + c->x[7]);
    v_ld(c, 3, 25, c->x[11] + c->x[7]);
    v_ld(c, 3, 27, c->x[13] + c->x[4]);
    v_ld(c, 3, 28, c->x[14] + c->x[4]);
    fp_op_p(c, 0x105ad7u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x105ed7u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x106e9bu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x106659u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x106adau | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10439cu | ((uint32_t)FOP_MUL << 15));
    c->x[2] = (uint64_t)(c->x[2] & 0xfull);
    c->x[2] = (uint64_t)(ROR64(c->x[2], 61) & 0xfffffffffffffff8ull);
    fp_op_p(c, 0x101b18u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 29, c->x[15] + c->x[4]);
    c->x[4] = (uint64_t)(c->x[6] & 0xfull);
    c->x[4] = (uint64_t)(ROR64(c->x[4], 61) & 0xfffffffffffffff8ull);
    fp_op_p(c, 0x1076ddu | ((uint32_t)FOP_MUL << 15));
    v_ld(c, 3, 31, c->x[13] + c->x[4]);
    fp_op_p(c, 0x107e5fu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1062f7u | ((uint32_t)FOP_MUL << 15));
    v_ld(c, 3, 24, c->x[14] + c->x[4]);
    fp_op_p(c, 0x106b39u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x10737au | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 27, c->x[13] + c->x[2]);
    v_ld(c, 3, 28, c->x[14] + c->x[2]);
    fp_op_p(c, 0x106e9bu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10439cu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101edeu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x104318u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10775au | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 29, c->x[15] + c->x[2]);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[16]);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + 0x1u);
    c->x[2] = (uint64_t)(ROR64(c->x[2], 61) & 0xfffffffffffffff8ull);
    g_addsub_rs(c, 0x140bfu);
    fp_op_p(c, 0x1063f8u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x10737bu | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 28, c->x[15] + c->x[4]);
    fp_op_p(c, 0x1073dcu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1077ddu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10777bu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x107318u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x10675au | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x106a7au | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x106b39u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x10637bu | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x106e7au | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x106b18u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x106718u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1062f7u | ((uint32_t)FOP_MUL << 15));
    v_ld(c, 3, 24, c->x[1] + c->x[2]);
    fp_op_p(c, 0x105f37u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x105c1au | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x105ab5u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1016b6u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x106b17u | ((uint32_t)FOP_ADD << 15));
    v_st(c, 3, 23, c->x[1] + c->x[2]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12026f4; }
L_1202834:;
    fp_op_p(c, 0x104a31u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100e34u | ((uint32_t)FOP_ADD << 15));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x10d3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12026ac; }
    goto L_1202e30;
L_1202850:;
    g_addsub_is(c, 0x287fu);
    if (COND_LT(c)) { goto L_1202e30; }
    fp_imm_d(c, 25, 0ull);
    c->x[12] = (uint64_t)(0x25f0000ull);
    c->x[13] = (uint64_t)(0x25f0000ull);
    c->x[14] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x2998cu);
    g_ld64_u(c, 0x295adu);
    g_ld64_u(c, 0x29dceu);
    fp_imm_d(c, 6, 0x4018000000000000ull);
    fp_imm_d(c, 7, 0xc02e000000000000ull);
    fp_imm_d(c, 16, 0x4024000000000000ull);
    fp_imm_d(c, 17, 0xbff0000000000000ull);
    v_bin_p(c, 0x3e73cu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3e73bu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3e73au | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3eau);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x814au);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[2] = (uint32_t)(0xffffffffu);
    c->x[6] = (uint32_t)(0u | 0x1u);
L_12028ac:;
    fp_dp1_p(c, 0x6a92u);
    fp_op_p(c, 0x104a93u | ((uint32_t)FOP_SUB << 15));
    g_addsub_is(c, 0x28bfu);
    if (COND_LT(c)) { goto L_1202e14; }
    fp_op_p(c, 0x101a75u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101eb5u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x105675u | ((uint32_t)FOP_MUL << 15));
    c->x[16] = (uint32_t)(fp_toint_d(c, 2, 0, 32, 0, 20));
    fp_op_p(c, 0x104e74u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x105274u | ((uint32_t)FOP_MUL << 15));
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0xffu);
    c->x[17] = (uint32_t)((uint32_t)c->x[16] + 0x1u);
    fp_op_p(c, 0x1042b5u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x105694u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xac15u);
    fp_op_p(c, 0x100ab7u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x104675u | ((uint32_t)FOP_ADD << 15));
    c->x[15] = (uint32_t)(0u | 0u);
L_12028f4:;
    fp_dp1_p(c, 0x6af6u);
    c->x[18] = (uint32_t)(fp_toint_d(c, 2, 0, 32, 0, 23));
    fp_op_p(c, 0x105af7u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x101afdu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101fbdu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x105ef8u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1062f8u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1076fdu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1043bdu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x107718u | ((uint32_t)FOP_MUL << 15));
    c->x[18] = (uint32_t)((uint32_t)c->x[18] & 0xffu);
    g_addsub_is(c, 0x289fu);
    if (((c->x[6] >> 0) & 1) == 0) { goto L_1202bac; }
    if (COND_LT(c)) { goto L_1202df4; }
    v_ld_u(c, 0x8c1du);
    fp_op_p(c, 0x1007bfu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1046fdu | ((uint32_t)FOP_ADD << 15));
    c->x[6] = (uint64_t)(0ull | 0ull);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_mov64(c, 0x153u);
L_1202944:;
    fp_dp1_p(c, 0x6bfeu);
    c->x[21] = (uint32_t)(fp_toint_d(c, 2, 0, 32, 0, 31));
    fp_op_p(c, 0x107bffu | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x101be9u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101d29u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x107fe8u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1023e8u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1027e9u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x104129u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102508u | ((uint32_t)FOP_MUL << 15));
    c->x[20] = (uint64_t)(c->x[7] + c->x[6]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
    g_st32_u(c, 0xa75u);
    v_stp_p(c, 0x3fb4d1fu);
    if (c->x[6] == 0) { goto L_1202988; }
    g_addsub_rs(c, 0x10abfu);
    if (COND_EQ(c)) { goto L_1202b54; }
L_1202988:;
    g_ld64_u(c, 0x402u);
    g_ldst_x(c, 0x5b4056u);
    g_ldst_x(c, 0x5b4457u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[21]);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + (uint32_t)c->x[21]);
    c->x[22] = (uint64_t)(c->x[2] + ((uint64_t)(int64_t)(int32_t)c->x[22] << 2));
    c->x[23] = (uint64_t)(c->x[2] + ((uint64_t)(int64_t)(int32_t)c->x[23] << 2));
    g_ldp32_d(c, 0x15ad8u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[18]);
    g_ldp32_d(c, 0x15ef9u);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[18]);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + (uint32_t)c->x[18]);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[18]);
    c->x[24] = (uint64_t)(c->x[2] + ((uint64_t)(int64_t)(int32_t)c->x[24] << 2));
    c->x[22] = (uint64_t)(c->x[2] + ((uint64_t)(int64_t)(int32_t)c->x[22] << 2));
    c->x[23] = (uint64_t)(c->x[2] + ((uint64_t)(int64_t)(int32_t)c->x[23] << 2));
    c->x[2] = (uint64_t)(c->x[2] + ((uint64_t)(int64_t)(int32_t)c->x[25] << 2));
    g_ldp32_d(c, 0x10859u);
    c->x[25] = (uint64_t)(c->x[25] & 0xfull);
    g_ldp32_d(c, 0x1631cu);
    c->x[28] = (uint64_t)(c->x[28] & 0xfull);
    g_ldp32_d(c, 0x15adau);
    c->x[26] = (uint64_t)(c->x[26] & 0xfull);
    g_ldp32_d(c, 0x15efbu);
    c->x[27] = (uint64_t)(c->x[27] & 0xfull);
    c->x[26] = (uint64_t)(ROR64(c->x[26], 61) & 0xfffffffffffffff8ull);
    c->x[28] = (uint64_t)(ROR64(c->x[28], 61) & 0xfffffffffffffff8ull);
    c->x[25] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffffffffffff8ull);
    v_ld(c, 3, 27, c->x[13] + c->x[28]);
    v_ld(c, 3, 26, c->x[12] + c->x[28]);
    v_ld(c, 3, 28, c->x[12] + c->x[25]);
    v_ld(c, 3, 9, c->x[13] + c->x[25]);
    c->x[27] = (uint64_t)(ROR64(c->x[27], 61) & 0xfffffffffffffff8ull);
    fp_op_p(c, 0x1047f9u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 10, c->x[12] + c->x[26]);
    v_ld(c, 3, 11, c->x[13] + c->x[26]);
    v_ld(c, 3, 12, c->x[12] + c->x[27]);
    v_ld(c, 3, 13, c->x[13] + c->x[27]);
    fp_op_p(c, 0x106a7au | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x106ffbu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1072bcu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1027e9u | ((uint32_t)FOP_MUL << 15));
    c->x[24] = (uint64_t)(c->x[24] & 0xfull);
    c->x[24] = (uint64_t)(ROR64(c->x[24], 61) & 0xfffffffffffffff8ull);
    fp_op_p(c, 0x102a6au | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1032acu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10372du | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10358cu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x106f5au | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 27, c->x[12] + c->x[24]);
    fp_op_p(c, 0x10279cu | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 9, c->x[13] + c->x[24]);
    fp_op_p(c, 0x102f2bu | ((uint32_t)FOP_MUL << 15));
    c->x[2] = (uint64_t)(c->x[2] & 0xfull);
    c->x[2] = (uint64_t)(ROR64(c->x[2], 61) & 0xfffffffffffffff8ull);
    fp_op_p(c, 0x102d4au | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 11, c->x[12] + c->x[2]);
    v_ld(c, 3, 13, c->x[13] + c->x[2]);
    fp_op_p(c, 0x106e7bu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1027eeu | ((uint32_t)FOP_MUL << 15));
    c->x[22] = (uint64_t)(c->x[22] & 0xfull);
    c->x[22] = (uint64_t)(ROR64(c->x[22], 61) & 0xfffffffffffffff8ull);
    fp_op_p(c, 0x102eabu | ((uint32_t)FOP_MUL << 15));
    v_ld(c, 3, 9, c->x[12] + c->x[22]);
    fp_op_p(c, 0x103b7bu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1037eeu | ((uint32_t)FOP_MUL << 15));
    v_ld(c, 3, 13, c->x[13] + c->x[22]);
    fp_op_p(c, 0x10396bu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x10372eu | ((uint32_t)FOP_MUL << 15));
    v_ld(c, 3, 13, c->x[14] + c->x[28]);
    fp_op_p(c, 0x1036edu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102669u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x103929u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x10375au | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 13, c->x[14] + c->x[25]);
    fp_op_p(c, 0x1036eeu | ((uint32_t)FOP_MUL << 15));
    v_ld(c, 3, 13, c->x[14] + c->x[26]);
    fp_op_p(c, 0x1036edu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10354au | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 13, c->x[14] + c->x[27]);
    fp_op_p(c, 0x103b9cu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1036eeu | ((uint32_t)FOP_MUL << 15));
    v_ld(c, 3, 13, c->x[14] + c->x[24]);
    fp_op_p(c, 0x1037adu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10376du | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 27, c->x[14] + c->x[2]);
    fp_op_p(c, 0x10398cu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x106faeu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x106b9bu | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x106e9bu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x106f5au | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x10299bu | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x106e9cu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10396bu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x10715bu | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 28, c->x[14] + c->x[22]);
    fp_op_p(c, 0x1073aau | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10357cu | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x10728bu | ((uint32_t)FOP_MUL << 15));
    c->x[2] = (uint64_t)(c->x[23] & 0xfull);
    c->x[2] = (uint64_t)(ROR64(c->x[2], 61) & 0xfffffffffffffff8ull);
    fp_op_p(c, 0x102929u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 10, c->x[12] + c->x[2]);
    fp_op_p(c, 0x102dbcu | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 11, c->x[13] + c->x[2]);
    fp_op_p(c, 0x102aaau | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102f39u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x106559u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 10, c->x[14] + c->x[2]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    fp_op_p(c, 0x102baau | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102b39u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102739u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x106699u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x106539u | ((uint32_t)FOP_ADD << 15));
L_1202b54:;
    fp_op_p(c, 0x106b69u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x10732au | ((uint32_t)FOP_SUB << 15));
    c->x[20] = (uint64_t)(c->x[20] & 0xffffffffull);
    c->x[20] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    fp_op_p(c, 0x107fdeu | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 31, c->x[1] + c->x[20]);
    g_addi64(c, 0x10c6u);
    g_addsub_rs(c, 0x1197fu);
    fp_op_p(c, 0x102509u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102908u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102749u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102388u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102508u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x102308u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102128u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102009u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1027ffu | ((uint32_t)FOP_ADD << 15));
    g_addi64(c, 0x18273u);
    v_st(c, 3, 31, c->x[1] + c->x[20]);
    fp_op_p(c, 0x1013dfu | ((uint32_t)FOP_ADD << 15));
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1202944; }
    goto L_1202df0;
L_1202bac:;
    if (COND_LT(c)) { goto L_1202df4; }
    fp_op_p(c, 0x1046fdu | ((uint32_t)FOP_ADD << 15));
    c->x[6] = (uint64_t)(0ull | 0ull);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_mov64(c, 0x153u);
L_1202bc0:;
    v_ldp_p(c, 0x3fb4fdfu);
    g_ld32_u(c, 0xa75u);
    c->x[20] = (uint64_t)(c->x[7] + c->x[6]);
    if (c->x[6] == 0) { goto L_1202bd8; }
    g_addsub_rs(c, 0x10abfu);
    if (COND_EQ(c)) { goto L_1202da4; }
L_1202bd8:;
    g_ld64_u(c, 0x402u);
    g_ldst_x(c, 0x5b4056u);
    g_ldst_x(c, 0x5b4457u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[21]);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + (uint32_t)c->x[21]);
    c->x[23] = (uint64_t)(c->x[2] + ((uint64_t)(int64_t)(int32_t)c->x[23] << 2));
    c->x[22] = (uint64_t)(c->x[2] + ((uint64_t)(int64_t)(int32_t)c->x[22] << 2));
    g_ldp32_d(c, 0x15ad8u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[18]);
    g_ldp32_d(c, 0x15ef9u);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[18]);
    c->x[25] = (uint64_t)(c->x[2] + ((uint64_t)(int64_t)(int32_t)c->x[25] << 2));
    c->x[24] = (uint64_t)(c->x[2] + ((uint64_t)(int64_t)(int32_t)c->x[24] << 2));
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[18]);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + (uint32_t)c->x[18]);
    c->x[22] = (uint64_t)(c->x[2] + ((uint64_t)(int64_t)(int32_t)c->x[22] << 2));
    c->x[2] = (uint64_t)(c->x[2] + ((uint64_t)(int64_t)(int32_t)c->x[23] << 2));
    g_ldp32_d(c, 0x16317u);
    c->x[23] = (uint64_t)(c->x[23] & 0xfull);
    g_ldp32_d(c, 0x1673au);
    c->x[26] = (uint64_t)(c->x[26] & 0xfull);
    g_ldp32_d(c, 0x1085bu);
    c->x[27] = (uint64_t)(c->x[27] & 0xfull);
    g_ldp32_d(c, 0x15adcu);
    c->x[28] = (uint64_t)(c->x[28] & 0xfull);
    c->x[28] = (uint64_t)(ROR64(c->x[28], 61) & 0xfffffffffffffff8ull);
    c->x[23] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[26] = (uint64_t)(ROR64(c->x[26], 61) & 0xfffffffffffffff8ull);
    v_ld(c, 3, 27, c->x[13] + c->x[23]);
    v_ld(c, 3, 26, c->x[12] + c->x[23]);
    v_ld(c, 3, 28, c->x[12] + c->x[26]);
    v_ld(c, 3, 8, c->x[13] + c->x[26]);
    c->x[24] = (uint64_t)(c->x[24] & 0xfull);
    c->x[25] = (uint64_t)(c->x[25] & 0xfull);
    c->x[24] = (uint64_t)(ROR64(c->x[24], 61) & 0xfffffffffffffff8ull);
    c->x[25] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffffffffffff8ull);
    v_ld(c, 3, 10, c->x[13] + c->x[24]);
    v_ld(c, 3, 11, c->x[13] + c->x[25]);
    fp_op_p(c, 0x106a7au | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x106ffbu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1023e8u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1072bcu | ((uint32_t)FOP_MUL << 15));
    c->x[27] = (uint64_t)(ROR64(c->x[27], 61) & 0xfffffffffffffff8ull);
    fp_op_p(c, 0x1047f9u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 9, c->x[12] + c->x[28]);
    fp_op_p(c, 0x102beau | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102fffu | ((uint32_t)FOP_MUL << 15));
    v_ld(c, 3, 11, c->x[13] + c->x[28]);
    fp_op_p(c, 0x102669u | ((uint32_t)FOP_MUL << 15));
    c->x[22] = (uint64_t)(c->x[22] & 0xfull);
    c->x[22] = (uint64_t)(ROR64(c->x[22], 61) & 0xfffffffffffffff8ull);
    fp_op_p(c, 0x102f2bu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x106f5au | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 27, c->x[12] + c->x[27]);
    fp_op_p(c, 0x10239cu | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 8, c->x[13] + c->x[27]);
    fp_op_p(c, 0x102328u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x106ebbu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102d29u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 11, c->x[12] + c->x[24]);
    fp_op_p(c, 0x10237bu | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 8, c->x[12] + c->x[25]);
    fp_op_p(c, 0x102e6bu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1022a8u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10296au | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 11, c->x[12] + c->x[22]);
    fp_op_p(c, 0x107d1fu | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 8, c->x[13] + c->x[22]);
    fp_op_p(c, 0x102e6bu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102328u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102168u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 11, c->x[14] + c->x[23]);
    fp_op_p(c, 0x102eebu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102f5au | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 11, c->x[14] + c->x[26]);
    fp_op_p(c, 0x102eecu | ((uint32_t)FOP_MUL << 15));
    v_ld(c, 3, 11, c->x[14] + c->x[28]);
    fp_op_p(c, 0x102eebu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102d29u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 11, c->x[14] + c->x[27]);
    fp_op_p(c, 0x10339cu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102eecu | ((uint32_t)FOP_MUL << 15));
    v_ld(c, 3, 11, c->x[14] + c->x[24]);
    fp_op_p(c, 0x10337bu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102fabu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x106b9cu | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x10729cu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10735au | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 28, c->x[14] + c->x[22]);
    fp_op_p(c, 0x102d4au | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 11, c->x[14] + c->x[25]);
    fp_op_p(c, 0x10277bu | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x102facu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x106e9bu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1033ffu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x106d3bu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1073a9u | ((uint32_t)FOP_MUL << 15));
    c->x[2] = (uint64_t)(c->x[2] & 0xfull);
    c->x[2] = (uint64_t)(ROR64(c->x[2], 61) & 0xfffffffffffffff8ull);
    fp_op_p(c, 0x102bfcu | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x10251fu | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 8, c->x[12] + c->x[2]);
    v_ld(c, 3, 9, c->x[13] + c->x[2]);
    fp_op_p(c, 0x1022a8u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102739u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x106519u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 3, 8, c->x[14] + c->x[2]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    fp_op_p(c, 0x1023a8u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102339u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x107f39u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x10729cu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10715cu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x106699u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1067f9u | ((uint32_t)FOP_ADD << 15));
L_1202da4:;
    fp_op_p(c, 0x106b7fu | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x107328u | ((uint32_t)FOP_SUB << 15));
    c->x[20] = (uint64_t)(c->x[20] & 0xffffffffull);
    c->x[20] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x10c6u);
    g_addsub_rs(c, 0x1197fu);
    fp_op_p(c, 0x107fdfu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1023deu | ((uint32_t)FOP_MUL << 15));
    v_ld(c, 3, 8, c->x[1] + c->x[20]);
    fp_op_p(c, 0x107f5fu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x107b9eu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x107fdeu | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x107b1eu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x107bfeu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x10781fu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x107d1eu | ((uint32_t)FOP_ADD << 15));
    g_addi64(c, 0x18273u);
    v_st(c, 3, 30, c->x[1] + c->x[20]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1202bc0; }
L_1202df0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[4]);
L_1202df4:;
    fp_op_p(c, 0x105ed6u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1016d7u | ((uint32_t)FOP_ADD << 15));
    c->x[7] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x1u);
    g_addsub_rs(c, 0x115ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12028f4; }
    goto L_1202e18;
L_1202e14:;
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[6]);
L_1202e18:;
    fp_op_p(c, 0x104e52u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100e54u | ((uint32_t)FOP_ADD << 15));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x10d3fu);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[7]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12028ac; }
L_1202e30:;
    g_addi64(c, 0x6003ffu);
    v_ldp_p(c, 0x2b7d09u);
    g_ld64_u(c, 0x1ffcu);
    v_ldp_p(c, 0x1b7d4bu);
    v_ldp_p(c, 0xb7d8du);
    g_ldp64_d(c, 0x217fb3u);
    g_ldp64_d(c, 0x1d7e95u);
    g_ldp64_d(c, 0x197ed7u);
    g_ldp64_d(c, 0x157f19u);
    g_ldp64_d(c, 0x117f5bu);
    v_ld_s(c, 0x482feeu);
    return;
}
void f_1202e60(Cpu *c) {
    FN_ENTER(0x1202e60ull);
L_1202e60:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261e2f8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1202e7cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1202e84ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1202e8cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1202e94ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1202e9cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1202ea4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1202eb4(Cpu *c) {
    FN_ENTER(0x1202eb4ull);
L_1202eb4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261e000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x2f8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1202ee4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1202ef4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1202f10ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1202f20ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1202f3cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1202f4cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1202f68ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1202f78ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1202f90ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1202fa0ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1202e60ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1202fd0(Cpu *c) {
    FN_ENTER(0x1202fd0ull);
L_1202fd0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0x68u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x460u);
    g_mov64(c, 0xb3u);
    g_mov64(c, 0x95u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1203014; }
    c->x[30] = 0x1203014ull; f_19936c8(c);
L_1203014:;
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1203028ull; f_119caf0(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1203034; }
    c->x[30] = 0x1203034ull; f_1993698(c);
L_1203034:;
    g_ld64_r(c, 8, 0x25f0550u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xf53ffu);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x156b6u);
    if (c->x[21] == 0) { goto L_120306c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1203058ull; f_19936c8(c);
    g_ld64_u(c, 0x2280u);
    g_stp64_d(c, 0xf52b6u);
    if (c->x[0] == 0) { goto L_1203070; }
    c->x[30] = 0x1203068ull; f_1993698(c);
    goto L_1203070;
L_120306c:;
    g_stp64_d(c, 0xf52b6u);
L_1203070:;
    g_st64_u(c, 0x2693u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_120308c(Cpu *c) {
    FN_ENTER(0x120308cull);
L_120308c:;
    g_ld64_u(c, 0x1009u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x1400u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_12030a4; }
    TAIL_CALL(f_19936c8(c));
L_12030a4:;
    return;
}
void f_12030a8(Cpu *c) {
    FN_ENTER(0x12030a8ull);
L_12030a8:;
    g_ld64_u(c, 0x1c09u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x2000u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_12030c0; }
    TAIL_CALL(f_19936c8(c));
L_12030c0:;
    return;
}
void f_12030c4(Cpu *c) {
    FN_ENTER(0x12030c4ull);
L_12030c4:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x43f9u);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x12a0u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x12030fcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xc000000u);
    c->x[9] = (uint32_t)(0u | 0xc000000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_120313c; }
    g_ldp64_d(c, 0x956f3u);
    if (c->x[23] == 0) { goto L_1203144; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x120311cull; f_19936c8(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x43d09u);
    g_addi64(c, 0x507a8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x1203130u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1203138ull; f_1993698(c);
    goto L_1203158;
L_120313c:;
    g_stp64_d(c, 0xed77ffu);
    goto L_1203158;
L_1203144:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x43d09u);
    g_addi64(c, 0x507a8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x1203158u);
L_1203158:;
    c->x[19] = 0x1c8c1a0ull;
    g_st64_u(c, 0x2fffu);
    g_stp64_d(c, 0x197fffu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1203170ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1203180ull; f_19935f8(c);
    g_ld64_u(c, 0x1eb9u);
    if (c->x[25] == 0) { goto L_12031f8; }
    g_ld64_u(c, 0x22b3u);
    g_mov64(c, 0x320u);
    if (c->x[19] == 0) { goto L_12031a0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x120319cull; f_19936c8(c);
    g_ld64_u(c, 0x1ea0u);
L_12031a0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12031acu);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_120324c; }
    g_ldp64_d(c, 0xf56f8u);
    if (c->x[23] == 0) { goto L_12031cc; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12031ccull; f_19936c8(c);
L_12031cc:;
    if (c->x[24] == 0) { goto L_1203240; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1109u);
    g_addi64(c, 0x403e8u);
    g_mov64(c, 0x300u);
    rt_blr(c, 9, 0x12031e4u);
    g_ld8_u(c, 0x163e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_120320c; }
    g_st32_u(c, 0x5fffu);
    g_st8_u(c, 0x163ffu);
    goto L_1203218;
L_12031f8:;
    g_ldp64_d(c, 0x95679u);
    if (c->x[19] == 0) { goto L_120324c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1203208ull; f_19936c8(c);
    goto L_120324c;
L_120320c:;
    g_ld64_u(c, 0x37e8u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x33ffu);
L_1203218:;
    g_addi64(c, 0x583e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1203224ull; f_1993798(c);
    g_ldp64_d(c, 0x137d09u);
    g_addi64(c, 0x403e0u);
    g_stp64_d(c, 0x197d09u);
    g_ld64_u(c, 0x23e8u);
    g_stp64_d(c, 0x117fffu);
    g_stp64_d(c, 0x157d1fu);
    c->x[30] = 0x1203240ull; f_1993608(c);
L_1203240:;
    if (c->x[23] == 0) { goto L_120324c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x120324cull; f_1993698(c);
L_120324c:;
    g_ldst_s(c, 0x1b01fa0u);
    if (c->x[0] == 0) { goto L_1203330; }
    c->x[30] = 0x1203258ull; f_1229204(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1203330; }
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x1203264ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x26d09u);
    g_addi64(c, 0x403e8u);
    rt_blr(c, 9, 0x120327cu);
    g_ld32_u(c, 0x1eb5u);
    g_stp64_d(c, 0xd7e79u);
    if (c->x[19] == 0) { goto L_1203290; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1203290ull; f_19936c8(c);
L_1203290:;
    g_ldst_s(c, 0x1b01fa0u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x120329cull; f_1228190(c);
    g_addi64(c, 0x403e1u);
    g_addi64(c, 0x303e3u);
    g_addi64(c, 0x583e4u);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x12032b8ull; f_1098724(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x297u);
    c->x[30] = 0x12032c4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ec668u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x556ffu);
    g_st64_u(c, 0x695u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x42e8u);
    if (c->x[8] == 0) { goto L_12032f4; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_120331c; }
L_12032f4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12032fcull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1203304ull; f_19936e8(c);
    g_ld64_u(c, 0x42e0u);
    g_stp64_d(c, 0x1f5eb7u);
    if (c->x[0] == 0) { goto L_1203314; }
    c->x[30] = 0x1203314ull; f_19936f8(c);
L_1203314:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x120331cull; f_1993698(c);
L_120331c:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1203324ull; f_1993608(c);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] != 0) { goto L_12033e8; }
    goto L_12033ec;
L_1203330:;
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x1203338ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x26d09u);
    g_addi64(c, 0x403e8u);
    rt_blr(c, 9, 0x1203350u);
    g_ld32_u(c, 0x1ab5u);
    g_stp64_d(c, 0x37e79u);
    if (c->x[19] == 0) { goto L_1203364; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1203364ull; f_19936c8(c);
L_1203364:;
    g_addi64(c, 0x403e1u);
    g_addi64(c, 0x83e3u);
    g_addi64(c, 0x583e4u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x120337cull; f_1098530(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x297u);
    c->x[30] = 0x1203388ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ec668u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x556ffu);
    g_st64_u(c, 0x695u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x42e8u);
    if (c->x[8] == 0) { goto L_12033b8; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_12033e0; }
L_12033b8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12033c0ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12033c8ull; f_19936e8(c);
    g_ld64_u(c, 0x42e0u);
    g_stp64_d(c, 0x1f5eb7u);
    if (c->x[0] == 0) { goto L_12033d8; }
    c->x[30] = 0x12033d8ull; f_19936f8(c);
L_12033d8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12033e0ull; f_1993698(c);
L_12033e0:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_12033ec; }
L_12033e8:;
    c->x[30] = 0x12033ecull; f_1993698(c);
L_12033ec:;
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x12033f4ull; f_1993608(c);
    if (c->x[19] == 0) { goto L_1203400; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1203400ull; f_1993698(c);
L_1203400:;
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x1203408ull; f_1993608(c);
    g_ldst_s(c, 0x1b81fa0u);
    if (c->x[0] == 0) { goto L_1203414; }
    c->x[30] = 0x1203414ull; f_1993698(c);
L_1203414:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x43f9u);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_1203430(Cpu *c) {
    FN_ENTER(0x1203430ull);
L_1203430:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x1203448ull; f_19935a8(c);
    g_ld64_u(c, 0xe68u);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0xe88u);
    g_ld64_u(c, 0xa68u);
    g_st64_u(c, 0xa88u);
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x31d29u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x15109u);
    g_ld64_u(c, 0x1268u);
    g_st64_u(c, 0x1288u);
    g_ld64_u(c, 0x1660u);
    g_st64_u(c, 0x1680u);
    if (c->x[0] == 0) { goto L_1203488; }
    c->x[30] = 0x1203488ull; f_19936c8(c);
L_1203488:;
    g_ld8_u(c, 0xc268u);
    g_st8_u(c, 0xc288u);
    g_ld64_r(c, 8, 0x25f0550u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x1e68u);
    g_st64_u(c, 0x1e88u);
    g_ld64_u(c, 0x2260u);
    g_st64_u(c, 0x2280u);
    if (c->x[0] == 0) { goto L_12034b8; }
    c->x[30] = 0x12034b8ull; f_19936c8(c);
L_12034b8:;
    g_ld64_u(c, 0x2668u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x2688u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12034d0(Cpu *c) {
    FN_ENTER(0x12034d0ull);
L_12034d0:;
    g_ld64_u(c, 0x2408u);
    if (c->x[8] == 0) { goto L_12034e0; }
    g_mov64(c, 0x100u);
    return;
L_12034e0:;
    TAIL_CALL(f_115357c(c));
}
void f_12034e4(Cpu *c) {
    FN_ENTER(0x12034e4ull);
L_12034e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2a908u);
    g_ld64_u(c, 0x2260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1203510; }
    c->x[30] = 0x1203510ull; f_1993698(c);
L_1203510:;
    g_ld64_r(c, 8, 0x25ef638u);
    g_ld64_u(c, 0x1660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1203534; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993698(c));
L_1203534:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1203540(Cpu *c) {
    FN_ENTER(0x1203540ull);
L_1203540:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2a908u);
    g_ld64_u(c, 0x2260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_120356c; }
    c->x[30] = 0x120356cull; f_1993698(c);
L_120356c:;
    g_ld64_r(c, 8, 0x25ef638u);
    g_ld64_u(c, 0x1660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1203588; }
    c->x[30] = 0x1203588ull; f_1993698(c);
L_1203588:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1203598(Cpu *c) {
    FN_ENTER(0x1203598ull);
L_1203598:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x12035b8ull; f_11b7118(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12035c0ull; f_11b72a4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12035dc; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12035ccull; f_19935a8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12035d8ull; f_11b9d38(c);
    goto L_12035e0;
L_12035dc:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_12035e0:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12035e8ull; f_1993608(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12035fc(Cpu *c) {
    FN_ENTER(0x12035fcull);
L_12035fc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25f0558u);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x120362cull; f_19935a8(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1203638ull; f_1153754(c);
    g_st64_u(c, 0x695u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_120364c(Cpu *c) {
    FN_ENTER(0x120364cull);
L_120364c:;
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_120365c(Cpu *c) {
    FN_ENTER(0x120365cull);
L_120365c:;
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_120366c(Cpu *c) {
    FN_ENTER(0x120366cull);
L_120366c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)((uint32_t)c->x[3] + (uint32_t)c->x[2]);
    g_addsub_rs(c, 0x1091fu);
    if (COND_LS(c)) { goto L_12036d0; }
    c->x[22] = (uint64_t)(c->x[1] + ((uint64_t)(uint32_t)c->x[2] << 2));
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_12036a0:;
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    rt_blr(c, 8, 0x12036b0u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_12036d4; }
    g_ldst_x(c, 0x594ec0u);
    g_addi64(c, 0x1273u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[19]);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_12036a0; }
    goto L_12036d4;
L_12036d0:;
    c->x[19] = (uint32_t)(0u | 0u);
L_12036d4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_12036ec(Cpu *c) {
    FN_ENTER(0x12036ecull);
L_12036ec:;
    return;
}
void f_12036f0(Cpu *c) {
    FN_ENTER(0x12036f0ull);
L_12036f0:;
    TAIL_CALL(f_19935d8(c));
}
void f_12036f4(Cpu *c) {
    FN_ENTER(0x12036f4ull);
L_12036f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261e3a0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1203710ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1203718ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1203720ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1203728ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1203730ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1203738ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1203748(Cpu *c) {
    FN_ENTER(0x1203748ull);
L_1203748:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261e000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x3a0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1203778ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1203788ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12037a4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12037b4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12037d0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12037e0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12037fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x120380cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1203824ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1203834ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12036f4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1203864(Cpu *c) {
    FN_ENTER(0x1203864ull);
L_1203864:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x120387cull; f_12c6738(c);
    g_ld64_r(c, 8, 0x25f0560u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1203898(Cpu *c) {
    FN_ENTER(0x1203898ull);
L_1203898:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_12038a0(Cpu *c) {
    FN_ENTER(0x12038a0ull);
L_12038a0:;
    g_addsub_is(c, 0x83fu);
    g_csel(c, 0x26ffe0u);
    return;
}
void f_12038ac(Cpu *c) {
    FN_ENTER(0x12038acull);
L_12038ac:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xad08u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12038e4; }
L_12038d4:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x12038dcull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_12038d4; }
L_12038e4:;
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x67fu);
    if (c->x[0] == 0) { goto L_12038f4; }
    c->x[30] = 0x12038f4ull; f_19935d8(c);
L_12038f4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_1203904(Cpu *c) {
    FN_ENTER(0x1203904ull);
L_1203904:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x120391cull; f_108f8d0(c);
    g_ld64_r(c, 8, 0x25f0568u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[19] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x120393cull; f_19935b8(c);
    g_st64_u(c, 0x1280u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(hle_memset(c));
}
void f_1203954(Cpu *c) {
    FN_ENTER(0x1203954ull);
L_1203954:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x120396cull; f_108f8d0(c);
    g_ld64_r(c, 8, 0x25f0568u);
    g_st64_u(c, 0x1293u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x6288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1203994(Cpu *c) {
    FN_ENTER(0x1203994ull);
L_1203994:;
    g_ld64_r(c, 8, 0x25f0568u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] != 0) { goto L_12039b8; }
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_12039b8; }
    TAIL_CALL(f_19935c8(c));
L_12039b8:;
    return;
}
void f_12039bc(Cpu *c) {
    FN_ENTER(0x12039bcull);
L_12039bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f0568u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld8_u(c, 0x6268u);
    if ((uint32_t)c->x[8] != 0) { goto L_12039f0; }
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_12039f0; }
    c->x[30] = 0x12039f0ull; f_19935c8(c);
L_12039f0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1203a00(Cpu *c) {
    FN_ENTER(0x1203a00ull);
L_1203a00:;
    g_ld32_u(c, 0xc08u);
    g_stp32_d(c, 0x7011fu);
    return;
}
void f_1203a0c(Cpu *c) {
    FN_ENTER(0x1203a0cull);
L_1203a0c:;
    g_ld64_u(c, 0x1008u);
    g_ldst_x(c, 0x710502u);
    return;
}
void f_1203a18(Cpu *c) {
    FN_ENTER(0x1203a18ull);
L_1203a18:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x1203a2cull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    hle_memset(c);
    g_ld64_r(c, 8, 0x25f0570u);
    g_ld32_u(c, 0x100u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1203a50ull; f_170baf8(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint32_t)(0u | 0x100u);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1203a64(Cpu *c) {
    FN_ENTER(0x1203a64ull);
L_1203a64:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_1203ab4; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
L_1203a8c:;
    c->x[10] = (uint64_t)(ROR64(c->x[10], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba900u);
    if (c->x[0] == 0) { goto L_1203aa0; }
    c->x[30] = 0x1203a9cull; f_19935c8(c);
    g_ldp64_d(c, 0x34d28u);
L_1203aa0:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x25ad5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1203a8c; }
L_1203ab4:;
    g_ldp64_d(c, 0x94d28u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_1203af0; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
L_1203ac8:;
    c->x[10] = (uint64_t)(ROR64(c->x[10], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba900u);
    if (c->x[0] == 0) { goto L_1203adc; }
    c->x[30] = 0x1203ad8ull; f_19935c8(c);
    g_ldp64_d(c, 0x94d28u);
L_1203adc:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x25ad5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1203ac8; }
L_1203af0:;
    g_ldp64_d(c, 0xf4d28u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_1203b2c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
L_1203b04:;
    c->x[10] = (uint64_t)(ROR64(c->x[10], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba900u);
    if (c->x[0] == 0) { goto L_1203b18; }
    c->x[30] = 0x1203b14ull; f_19935c8(c);
    g_ldp64_d(c, 0xf4d28u);
L_1203b18:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x25ad5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1203b04; }
L_1203b2c:;
    g_ldp64_d(c, 0x154d28u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_1203b68; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
L_1203b40:;
    c->x[10] = (uint64_t)(ROR64(c->x[10], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba900u);
    if (c->x[0] == 0) { goto L_1203b54; }
    c->x[30] = 0x1203b50ull; f_19935c8(c);
    g_ldp64_d(c, 0x154d28u);
L_1203b54:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x25ad5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1203b40; }
L_1203b68:;
    g_ldp64_d(c, 0x1b4d20u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_1203ba4; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1203b7c:;
    g_ldst_x(c, 0x1bd008u);
    if (c->x[8] == 0) { goto L_1203b90; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x1203b8cull; f_19935c8(c);
    g_ldp64_d(c, 0x1b4d20u);
L_1203b90:;
    g_addi64(c, 0x12b5u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[0]);
    g_addi64(c, 0x10294u);
    g_addsub_rs(c, 0x25a2bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1203b7c; }
L_1203ba4:;
    if (c->x[0] == 0) { goto L_1203bcc; }
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_1203bc8; }
    g_addi64(c, 0x10528u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0x3a68u);
L_1203bc8:;
    c->x[30] = 0x1203bccull; f_19935d8(c);
L_1203bcc:;
    g_ld64_u(c, 0x2a60u);
    if (c->x[0] == 0) { goto L_1203bfc; }
    g_ld64_u(c, 0x2e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1203bf8; }
    g_addi64(c, 0x10509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x2e68u);
L_1203bf8:;
    c->x[30] = 0x1203bfcull; f_19935d8(c);
L_1203bfc:;
    g_ld64_u(c, 0x1e60u);
    if (c->x[0] == 0) { goto L_1203c2c; }
    g_ld64_u(c, 0x2268u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1203c28; }
    g_addi64(c, 0x10509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x2268u);
L_1203c28:;
    c->x[30] = 0x1203c2cull; f_19935d8(c);
L_1203c2c:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1203c5c; }
    g_ld64_u(c, 0x1668u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1203c58; }
    g_addi64(c, 0x10509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1668u);
L_1203c58:;
    c->x[30] = 0x1203c5cull; f_19935d8(c);
L_1203c5c:;
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_1203c98; }
    g_ld64_u(c, 0xa68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1203c88; }
    g_addi64(c, 0x10509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xa68u);
L_1203c88:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19935d8(c));
L_1203c98:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1203ca8(Cpu *c) {
    FN_ENTER(0x1203ca8ull);
L_1203ca8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f0570u);
    g_ld32_u(c, 0x100u);
    c->x[30] = 0x1203cc4ull; f_170bad4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1203ce4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1203cd4ull; f_1203a64(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
L_1203ce4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1203cf0(Cpu *c) {
    FN_ENTER(0x1203cf0ull);
L_1203cf0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25f0570u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld32_u(c, 0x100u);
    c->x[30] = 0x1203d18ull; f_170bad4(c);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x200a9fu);
    if (COND_GT(c)) { goto L_1203d70; }
    g_ldp64_d(c, 0x34d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_1203e68; }
    g_ldst_s(c, 0x1f0dd09u);
    g_st64_u(c, 0x3e9u);
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x7e9u);
    g_st64_u(c, 0xa68u);
    g_ldp64_d(c, 0xb4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1203eb8; }
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x3e9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x1668u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1668u);
    goto L_1203f40;
L_1203d70:;
    g_ld32_u(c, 0x268u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_GE(c)) { goto L_1203e44; }
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf3d2ull;
    c->x[30] = 0x1203d8cull; f_16aaf64(c);
    g_ld64_u(c, 0x3a61u);
    g_ldp64_d(c, 0xf4c62u);
    g_addi64(c, 0x68275u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x274u);
    c->x[30] = 0x1203da4ull; f_1203f58(c);
    g_mov64(c, 0x274u);
    g_ld64_u(c, 0x3a61u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x50de82u);
    g_ld64_u(c, 0x683u);
    c->x[30] = 0x1203dbcull; f_1203f58(c);
    g_ldp64_d(c, 0xf4d09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1203de0; }
    g_addi64(c, 0x1050au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x2268u);
L_1203de0:;
    g_ldp64_d(c, 0x154d09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1203e04; }
    g_addi64(c, 0x1050au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x2e68u);
L_1203e04:;
    g_ld32_u(c, 0x275u);
    c->x[0] = (uint64_t)(ROR64(c->x[21], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x1203e10ull; f_19935b8(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbf5u);
    g_ldp64_d(c, 0x174d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1203ec0; }
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x3e9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x2e68u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2e68u);
    goto L_1203f3c;
L_1203e44:;
    g_ldp64_d(c, 0xf4d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_1203ecc; }
    g_ldst_s(c, 0x1f0dd09u);
    g_st64_u(c, 0x3e9u);
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x7e9u);
    g_st64_u(c, 0x2268u);
    goto L_1203ef4;
L_1203e68:;
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf3baull;
    c->x[30] = 0x1203e78ull; f_16aaf64(c);
    c->x[0] = (uint32_t)(0u | 0x400u);
    c->x[30] = 0x1203e80ull; f_19935b8(c);
    c->x[8] = (uint32_t)(0u | 0x100u);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe8u);
    g_ldp64_d(c, 0xb4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1203f30; }
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x3e9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x1668u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1668u);
    goto L_1203f3c;
L_1203eb8:;
    g_addi64(c, 0x20260u);
    goto L_1203f24;
L_1203ec0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    goto L_1203f38;
L_1203ecc:;
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf3f2ull;
    c->x[30] = 0x1203edcull; f_16aaf64(c);
    g_ld32_u(c, 0x274u);
    c->x[0] = (uint64_t)(ROR64(c->x[20], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x1203ee8ull; f_19935b8(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbf4u);
    c->x[30] = 0x1203ef4ull; f_16aaf90(c);
L_1203ef4:;
    g_ldp64_d(c, 0x174d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1203f20; }
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x3e9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x2e68u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2e68u);
    goto L_1203f40;
L_1203f20:;
    g_addi64(c, 0x50260u);
L_1203f24:;
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x1203f2cull; f_12047e4(c);
    goto L_1203f40;
L_1203f30:;
    g_addi64(c, 0x20260u);
    g_addi64(c, 0x3e1u);
L_1203f38:;
    c->x[30] = 0x1203f3cull; f_12047e4(c);
L_1203f3c:;
    c->x[30] = 0x1203f40ull; f_16aaf90(c);
L_1203f40:;
    g_ldp64_d(c, 0x17c20u);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1203f58(Cpu *c) {
    FN_ENTER(0x1203f58ull);
L_1203f58:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[27] = (uint64_t)(c->x[23] - c->x[21]);
    g_addsub_is(c, 0x2f7fu);
    if (COND_LT(c)) { goto L_1204408; }
    g_ldp64_d(c, 0x35109u);
    g_ld64_u(c, 0x296u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[27] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[27], 4) & 0xfffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_rs(c, 0x25ad5fu);
    if (COND_LE(c)) { goto L_120404c; }
    c->x[9] = (uint64_t)(c->x[9] - c->x[22]);
    c->x[24] = (uint64_t)(c->x[10] + (uint64_t)((int64_t)c->x[9] >> 4));
    c->x[9] = (uint64_t)(ROR64(c->x[24], 60) & 0xfull);
    if (c->x[9] == 0) { goto L_1203fcc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1203fc4ull; f_1993648(c);
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0x296u);
L_1203fcc:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x7ffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_1204094; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1e11fu);
    g_csel(c, 0x9a319u);
    c->x[8] = (uint64_t)(c->x[19] - c->x[22]);
    c->x[26] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    if (c->x[25] == 0) { goto L_1204208; }
    c->x[8] = (uint64_t)(ROR64(c->x[25], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_12040a0; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1204010ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1204034ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1204048ull; f_1993678(c);
    c->x[30] = 0x120404cull; f_1993688(c);
L_120404c:;
    c->x[11] = (uint64_t)(c->x[9] - c->x[19]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[11], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1a15fu);
    if (COND_LE(c)) { goto L_12040dc; }
    c->x[12] = (uint64_t)(c->x[21] + (c->x[8] << 4));
    g_addsub_rs(c, 0x1dd9fu);
    if (COND_EQ(c)) { goto L_1204210; }
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[23] + (c->x[8] << 4));
    c->x[13] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[8] = (uint64_t)(ROR64(c->x[13], 4) & 0xfffffffffffffffull);
    c->x[14] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[14] = (uint64_t)(c->x[14] & 0x3ull);
    g_addsub_is(c, 0x60dbfu);
    if (COND_CS(c)) { goto L_1204218; }
    g_mov64(c, 0x128u);
    g_mov64(c, 0x18du);
    goto L_12042a4;
L_1204094:;
    c->x[8] = (uint64_t)(c->x[19] - c->x[22]);
    c->x[26] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[25] = (uint64_t)(0ull | 0xfffffffffffffffull);
L_12040a0:;
    c->x[0] = (uint64_t)(ROR64(c->x[25], 60) & 0xfffffffffffffff0ull);
    c->x[30] = 0x12040a8ull; f_19935a8(c);
    g_mov64(c, 0x18u);
L_12040ac:;
    c->x[26] = (uint64_t)(c->x[24] + (c->x[26] << 4));
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x357u);
    if (COND_EQ(c)) { goto L_12041a4; }
    g_addi64(c, 0x1076au);
    c->x[9] = (uint64_t)(ROR64(c->x[10], 4) & 0xfffffffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[8] = (uint64_t)(c->x[8] & 0x7ull);
    g_addsub_is(c, 0xe0d5fu);
    if (COND_CS(c)) { goto L_12040e4; }
    g_mov64(c, 0x357u);
    goto L_1204180;
L_12040dc:;
    g_mov64(c, 0x128u);
    goto L_12042dc;
L_12040e4:;
    g_addi64(c, 0x150au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    g_mov64(c, 0x357u);
L_12040f0:;
    g_ld64_u(c, 0x6aau);
    g_st64_u(c, 0x6eau);
    g_ld64_u(c, 0x2aau);
    g_st64_u(c, 0x2eau);
    g_ld64_u(c, 0xeaau);
    g_st64_u(c, 0xeeau);
    g_ld64_u(c, 0xaaau);
    g_st64_u(c, 0xaeau);
    g_ld64_u(c, 0x16aau);
    g_st64_u(c, 0x16eau);
    g_ld64_u(c, 0x12aau);
    g_st64_u(c, 0x12eau);
    g_ld64_u(c, 0x1eaau);
    g_st64_u(c, 0x1eeau);
    g_ld64_u(c, 0x1aaau);
    g_st64_u(c, 0x1aeau);
    g_ld64_u(c, 0x26aau);
    g_st64_u(c, 0x26eau);
    g_ld64_u(c, 0x22aau);
    g_st64_u(c, 0x22eau);
    g_ld64_u(c, 0x2eaau);
    g_st64_u(c, 0x2eeau);
    g_ld64_u(c, 0x2aaau);
    g_st64_u(c, 0x2aeau);
    g_ld64_u(c, 0x36aau);
    g_st64_u(c, 0x36eau);
    g_ld64_u(c, 0x32aau);
    g_st64_u(c, 0x32eau);
    g_ld64_u(c, 0x3eaau);
    g_st64_u(c, 0x3eeau);
    g_ld64_u(c, 0x3aaau);
    g_st64_u(c, 0x3aeau);
    g_addi64(c, 0x802f7u);
    g_addi64(c, 0x802b5u);
    g_addi64(c, 0x8129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_12040f0; }
L_1204180:;
    if (c->x[8] == 0) { goto L_12041a0; }
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_1204188:;
    g_ld64_u(c, 0x6a9u);
    g_st64_u(c, 0x6e9u);
    g_addi64(c, 0x1108u);
    g_ldst_s(c, 0x105ea9u);
    g_ldst_s(c, 0x104ee9u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1204188; }
L_12041a0:;
    g_ld64_u(c, 0x296u);
L_12041a4:;
    c->x[2] = (uint64_t)(c->x[19] - c->x[22]);
    c->x[21] = (uint64_t)(c->x[26] - c->x[2]);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_12041c0; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    hle_memcpy(c);
L_12041c0:;
    g_ld64_u(c, 0x688u);
    c->x[25] = (uint64_t)(c->x[24] + (c->x[25] << 4));
    c->x[24] = (uint64_t)(c->x[8] - c->x[19]);
    g_addsub_is(c, 0x2f1fu);
    if (COND_LT(c)) { goto L_12041ec; }
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
    g_ld64_u(c, 0x296u);
    c->x[23] = (uint64_t)(c->x[23] + c->x[24]);
L_12041ec:;
    g_stp64_d(c, 0x152f5u);
    g_st64_u(c, 0xa99u);
    if (c->x[22] == 0) { goto L_1204200; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1204200ull; f_19935d8(c);
L_1204200:;
    g_mov64(c, 0x353u);
    goto L_1204408;
L_1204208:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_12040ac;
L_1204210:;
    g_mov64(c, 0x128u);
    goto L_12042d0;
L_1204218:;
    g_addi64(c, 0x15cdu);
    c->x[15] = (uint64_t)(c->x[13] - c->x[8]);
    g_mov64(c, 0x128u);
    g_mov64(c, 0x18du);
L_1204228:;
    g_ld64_u(c, 0x5b0u);
    g_st64_u(c, 0x510u);
    g_ld64_u(c, 0x1b0u);
    g_st64_u(c, 0x110u);
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x10110u);
    g_st64_u(c, 0x690u);
    g_ld64_u(c, 0xdb0u);
    g_st64_u(c, 0xd10u);
    g_ld64_u(c, 0x9b0u);
    g_st64_u(c, 0x910u);
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x10110u);
    g_st64_u(c, 0x690u);
    g_ld64_u(c, 0x15b0u);
    g_st64_u(c, 0xd10u);
    g_ld64_u(c, 0x11b0u);
    g_st64_u(c, 0x910u);
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x10110u);
    g_st64_u(c, 0x690u);
    g_ld64_u(c, 0x1db0u);
    g_st64_u(c, 0xd10u);
    g_ld64_u(c, 0x19b0u);
    g_st64_u(c, 0x910u);
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x401adu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x41efu);
    g_st64_u(c, 0x688u);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1204228; }
L_12042a4:;
    if (c->x[14] == 0) { goto L_12042d0; }
    c->x[14] = (uint64_t)(0ull - c->x[14]);
L_12042ac:;
    g_ld64_u(c, 0x5afu);
    g_st64_u(c, 0x50fu);
    g_addi64(c, 0x11ceu);
    g_ldst_s(c, 0x105dafu);
    g_st64_u(c, 0x10fu);
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x688u);
    if (c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_12042ac; }
L_12042d0:;
    g_addsub_is(c, 0x2d7fu);
    g_mov64(c, 0x197u);
    if (COND_LT(c)) { goto L_1204408; }
L_12042dc:;
    c->x[11] = (uint64_t)(ROR64(c->x[10], 60) & 0xfffffffffffffff0ull);
    c->x[10] = (uint64_t)(c->x[19] + c->x[11]);
    c->x[11] = (uint64_t)(c->x[8] - c->x[11]);
    c->x[2] = (uint64_t)(c->x[8] - c->x[10]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[2], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1a57fu);
    if (COND_CS(c)) { goto L_12043e4; }
    c->x[12] = (uint64_t)(c->x[19] - c->x[22]);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[12], 4) & 0xfffffffffffffffull));
    c->x[13] = (uint64_t)(0ull - c->x[10]);
    c->x[12] = (uint64_t)(c->x[13] - c->x[12]);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[12] << 4));
    c->x[12] = (uint64_t)(0ull | (uint64_t)~c->x[22]);
    c->x[13] = (uint64_t)(c->x[9] + c->x[12]);
    c->x[12] = (uint64_t)(ROR64(c->x[13], 4) & 0xfffffffffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[9] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x60dbfu);
    if (COND_CS(c)) { goto L_1204330; }
    g_mov64(c, 0x10cu);
    goto L_12043b8;
L_1204330:;
    g_addi64(c, 0x152du);
    c->x[13] = (uint64_t)(c->x[13] - c->x[12]);
    g_mov64(c, 0x10cu);
L_120433c:;
    g_ld64_u(c, 0x56eu);
    g_st64_u(c, 0x58eu);
    g_ld64_u(c, 0x16eu);
    g_st64_u(c, 0x18eu);
    g_ld64_u(c, 0x68cu);
    g_addi64(c, 0x1018eu);
    g_st64_u(c, 0x68eu);
    g_ld64_u(c, 0xd6eu);
    g_st64_u(c, 0xd8eu);
    g_ld64_u(c, 0x96eu);
    g_st64_u(c, 0x98eu);
    g_ld64_u(c, 0x68cu);
    g_addi64(c, 0x1018eu);
    g_st64_u(c, 0x68eu);
    g_ld64_u(c, 0x156eu);
    g_st64_u(c, 0xd8eu);
    g_ld64_u(c, 0x116eu);
    g_st64_u(c, 0x98eu);
    g_ld64_u(c, 0x68cu);
    g_addi64(c, 0x1018eu);
    g_st64_u(c, 0x68eu);
    g_ld64_u(c, 0x1d6eu);
    g_st64_u(c, 0xd8eu);
    g_ld64_u(c, 0x196eu);
    g_st64_u(c, 0x98eu);
    g_ld64_u(c, 0x68cu);
    g_addi64(c, 0x4016bu);
    g_addi64(c, 0x1018cu);
    g_addi64(c, 0x41adu);
    g_st64_u(c, 0x68cu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_120433c; }
L_12043b8:;
    if (c->x[9] == 0) { goto L_12043e4; }
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_12043c0:;
    g_ld64_u(c, 0x56du);
    g_st64_u(c, 0x58du);
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x105d6du);
    g_st64_u(c, 0x18du);
    g_ld64_u(c, 0x68cu);
    g_addi64(c, 0x1018cu);
    g_st64_u(c, 0x68cu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_12043c0; }
L_12043e4:;
    if (c->x[10] == 0) { goto L_12043f4; }
    c->x[0] = (uint64_t)(c->x[8] - (c->x[10] << 4));
    g_mov64(c, 0x261u);
    hle_memmove(c);
L_12043f4:;
    c->x[2] = (uint64_t)(c->x[23] - c->x[21]);
    if (c->x[2] == 0) { goto L_1204408; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    hle_memmove(c);
L_1204408:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_120442c(Cpu *c) {
    FN_ENTER(0x120442cull);
L_120442c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25f0570u);
    g_ld32_u(c, 0x100u);
    c->x[30] = 0x120444cull; f_170bad4(c);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x1b4d0au);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_NE(c)) { goto L_1204464; }
    g_mov64(c, 0x109u);
    goto L_120449c;
L_1204464:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x109u);
    g_mov64(c, 0x148u);
L_1204474:;
    g_ldst_x(c, 0x1bd100u);
    if (c->x[0] == 0) { goto L_1204484; }
    c->x[30] = 0x1204480ull; f_19935c8(c);
    g_ldp64_d(c, 0x1b4d28u);
L_1204484:;
    g_addi64(c, 0x12b5u);
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x25aabfu);
    g_addi64(c, 0x10294u);
    g_mov64(c, 0x10au);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1204474; }
L_120449c:;
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_12044bc; }
    g_addi64(c, 0x1052au);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0x3a68u);
L_12044bc:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x38de88u);
    g_ld64_u(c, 0x681u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_EQ(c)) { goto L_12044e8; }
    g_ldst_s(c, 0x1f01c20u);
    if (c->x[0] == 0) { goto L_12044e0; }
    c->x[30] = 0x12044dcull; f_19935c8(c);
    g_ld64_u(c, 0x2261u);
L_12044e0:;
    g_addi64(c, 0x10421u);
    g_st64_u(c, 0x2261u);
L_12044e8:;
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x8dea9u);
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_1204518; }
    g_ldst_s(c, 0x1f01d00u);
    if (c->x[0] == 0) { goto L_1204510; }
    c->x[30] = 0x1204508ull; f_19935c8(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x2261u);
L_1204510:;
    g_addi64(c, 0x10508u);
    g_st64_u(c, 0xa68u);
L_1204518:;
    g_ldp64_d(c, 0x154c62u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1204524ull; f_1203f58(c);
    g_ld64_u(c, 0xa61u);
    g_ldp64_d(c, 0x94c62u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1204534ull; f_1203f58(c);
    g_ldp64_d(c, 0x154d09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1204558; }
    g_addi64(c, 0x1050au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x2e68u);
L_1204558:;
    g_ldp64_d(c, 0x94d09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_120457c; }
    g_addi64(c, 0x1050au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1668u);
L_120457c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_120458c(Cpu *c) {
    FN_ENTER(0x120458cull);
L_120458c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25f0570u);
    g_ld32_u(c, 0x100u);
    c->x[30] = 0x12045acull; f_170bad4(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x100u);
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x154d0au);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_NE(c)) { goto L_12045cc; }
    g_mov64(c, 0x109u);
    goto L_1204604;
L_12045cc:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x109u);
    g_mov64(c, 0x148u);
L_12045dc:;
    g_ldst_x(c, 0x1bd100u);
    if (c->x[0] == 0) { goto L_12045ec; }
    c->x[30] = 0x12045e8ull; f_19935c8(c);
    g_ldp64_d(c, 0x154d28u);
L_12045ec:;
    g_addi64(c, 0x12b5u);
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x25aabfu);
    g_addi64(c, 0x10294u);
    g_mov64(c, 0x10au);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_12045dc; }
L_1204604:;
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_1204624; }
    g_addi64(c, 0x1052au);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0x2e68u);
L_1204624:;
    g_ldp64_d(c, 0xf4d0au);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_NE(c)) { goto L_1204638; }
    g_mov64(c, 0x109u);
    goto L_1204670;
L_1204638:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x109u);
    g_mov64(c, 0x148u);
L_1204648:;
    g_ldst_x(c, 0x1bd100u);
    if (c->x[0] == 0) { goto L_1204658; }
    c->x[30] = 0x1204654ull; f_19935c8(c);
    g_ldp64_d(c, 0xf4d28u);
L_1204658:;
    g_addi64(c, 0x12b5u);
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x25aabfu);
    g_addi64(c, 0x10294u);
    g_mov64(c, 0x10au);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1204648; }
L_1204670:;
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_1204690; }
    g_addi64(c, 0x1052au);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0x2268u);
L_1204690:;
    g_ldp64_d(c, 0x94d0au);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_NE(c)) { goto L_12046a4; }
    g_mov64(c, 0x109u);
    goto L_12046dc;
L_12046a4:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x109u);
    g_mov64(c, 0x148u);
L_12046b4:;
    g_ldst_x(c, 0x1bd100u);
    if (c->x[0] == 0) { goto L_12046c4; }
    c->x[30] = 0x12046c0ull; f_19935c8(c);
    g_ldp64_d(c, 0x94d28u);
L_12046c4:;
    g_addi64(c, 0x12b5u);
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x25aabfu);
    g_addi64(c, 0x10294u);
    g_mov64(c, 0x10au);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_12046b4; }
L_12046dc:;
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_12046fc; }
    g_addi64(c, 0x1052au);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0x1668u);
L_12046fc:;
    g_ldp64_d(c, 0x34d0au);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_NE(c)) { goto L_1204710; }
    g_mov64(c, 0x109u);
    goto L_1204748;
L_1204710:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x109u);
    g_mov64(c, 0x148u);
L_1204720:;
    g_ldst_x(c, 0x1bd100u);
    if (c->x[0] == 0) { goto L_1204730; }
    c->x[30] = 0x120472cull; f_19935c8(c);
    g_ldp64_d(c, 0x34d28u);
L_1204730:;
    g_addi64(c, 0x12b5u);
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x25aabfu);
    g_addi64(c, 0x10294u);
    g_mov64(c, 0x10au);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1204720; }
L_1204748:;
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_1204768; }
    g_addi64(c, 0x1052au);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0xa68u);
L_1204768:;
    g_ldp64_d(c, 0x1b4d0au);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_NE(c)) { goto L_120477c; }
    g_mov64(c, 0x109u);
    goto L_12047b4;
L_120477c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x109u);
    g_mov64(c, 0x148u);
L_120478c:;
    g_ldst_x(c, 0x1bd100u);
    if (c->x[0] == 0) { goto L_120479c; }
    c->x[30] = 0x1204798ull; f_19935c8(c);
    g_ldp64_d(c, 0x1b4d28u);
L_120479c:;
    g_addi64(c, 0x12b5u);
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x25aabfu);
    g_addi64(c, 0x10294u);
    g_mov64(c, 0x10au);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_120478c; }
L_12047b4:;
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_12047d4; }
    g_addi64(c, 0x1052au);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0x3a68u);
L_12047d4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12047e4(Cpu *c) {
    FN_ENTER(0x12047e4ull);
L_12047e4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d14u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    g_mov64(c, 0x35u);
    g_addi64(c, 0x1116u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_1204828; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1204824ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_1204828:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x7ffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_12048b0; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d8u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    if (c->x[24] == 0) { goto L_1204940; }
    c->x[8] = (uint64_t)(ROR64(c->x[24], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_12048c0; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1204874ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1204898ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x12048acull; f_1993678(c);
    c->x[30] = 0x12048b0ull; f_1993688(c);
L_12048b0:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[24] = (uint64_t)(0ull | 0xfffffffffffffffull);
L_12048c0:;
    c->x[0] = (uint64_t)(ROR64(c->x[24], 60) & 0xfffffffffffffff0ull);
    c->x[30] = 0x12048c8ull; f_19935a8(c);
L_12048c8:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[23] << 4));
    g_addi64(c, 0x10137u);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0x2a8u);
    c->x[24] = (uint64_t)(c->x[0] + (c->x[24] << 4));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_addsub_is(c, 0x2c5fu);
    g_st64_u(c, 0x128u);
    if (COND_LT(c)) { goto L_1204900; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_1204900:;
    g_stp64_d(c, 0x14ef5u);
    g_st64_u(c, 0xa78u);
    if (c->x[20] == 0) { goto L_1204928; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_1204928:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_1204940:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_12048c8;
}
void f_1204948(Cpu *c) {
    FN_ENTER(0x1204948ull);
L_1204948:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x1204954ull; f_170bac0(c);
    g_ld64_r(c, 8, 0x25f0570u);
    g_st32_u(c, 0x100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1204968(Cpu *c) {
    FN_ENTER(0x1204968ull);
L_1204968:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x120497cull; f_1298068(c);
    g_ld64_r(c, 8, 0x25f0578u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_11e96a0(c));
}
void f_12049a0(Cpu *c) {
    FN_ENTER(0x12049a0ull);
L_12049a0:;
    g_ld64_r(c, 8, 0x25f0580u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_12049bc; }
    TAIL_CALL(f_19936f8(c));
L_12049bc:;
    return;
}
void f_12049c0(Cpu *c) {
    FN_ENTER(0x12049c0ull);
L_12049c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2c108u);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12049ec; }
    c->x[30] = 0x12049ecull; f_19936f8(c);
L_12049ec:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12049fc(Cpu *c) {
    FN_ENTER(0x12049fcull);
L_12049fc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c9d3d8ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1204a24ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_1204a3c(Cpu *c) {
    FN_ENTER(0x1204a3cull);
L_1204a3c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1204a50ull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25f0588u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x74fffu);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1204a70(Cpu *c) {
    FN_ENTER(0x1204a70ull);
L_1204a70:;
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_1204a7c; }
    TAIL_CALL(f_19936f8(c));
L_1204a7c:;
    return;
}
void f_1204a80(Cpu *c) {
    FN_ENTER(0x1204a80ull);
L_1204a80:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1204a9c; }
    c->x[30] = 0x1204a9cull; f_19936f8(c);
L_1204a9c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1204aac(Cpu *c) {
    FN_ENTER(0x1204aacull);
L_1204aac:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1204ac4ull; f_12f8898(c);
    g_stp64_d(c, 0x753ffu);
    g_ld64_r(c, 8, 0x25f0588u);
    g_st32_u(c, 0x2a93u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1204ae8(Cpu *c) {
    FN_ENTER(0x1204ae8ull);
L_1204ae8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x19514u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_1204b18; }
    c->x[30] = 0x1204b18ull; f_19936d8(c);
L_1204b18:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1204b28u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1204b34; }
    c->x[30] = 0x1204b34ull; f_1993698(c);
L_1204b34:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1204b44(Cpu *c) {
    FN_ENTER(0x1204b44ull);
L_1204b44:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    rt_blr(c, 8, 0x1204b64u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_st32_u(c, 0x2a68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1204b78(Cpu *c) {
    FN_ENTER(0x1204b78ull);
L_1204b78:;
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x2102u);
    g_ld32_u(c, 0x2808u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_1204b90(Cpu *c) {
    FN_ENTER(0x1204b90ull);
L_1204b90:;
    c->x[0] = (uint32_t)(0u | 0xe0u);
    return;
}
void f_1204b98(Cpu *c) {
    FN_ENTER(0x1204b98ull);
L_1204b98:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1204bacull; f_12f8898(c);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 8, 0x25f0590u);
    g_st32_u(c, 0x4a7fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xf4fffu);
    g_st64_u(c, 0x268u);
    g_stp64_d(c, 0xb4fffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1204bd8(Cpu *c) {
    FN_ENTER(0x1204bd8ull);
L_1204bd8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2c908u);
    g_ld64_u(c, 0x2260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1204c04; }
    c->x[30] = 0x1204c04ull; f_19935c8(c);
L_1204c04:;
    g_addi64(c, 0x28260u);
    c->x[30] = 0x1204c0cull; f_1993608(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1204c20; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_1204c20:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1204c2c(Cpu *c) {
    FN_ENTER(0x1204c2cull);
L_1204c2c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2c908u);
    g_ld64_u(c, 0x2260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1204c58; }
    c->x[30] = 0x1204c58ull; f_19935c8(c);
L_1204c58:;
    g_addi64(c, 0x28260u);
    c->x[30] = 0x1204c60ull; f_1993608(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1204c6c; }
    c->x[30] = 0x1204c6cull; f_19936f8(c);
L_1204c6c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1204c7c(Cpu *c) {
    FN_ENTER(0x1204c7cull);
L_1204c7c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x1204ca0ull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25f0590u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x75bffu);
    g_st64_u(c, 0x2c8u);
    g_ldst_s(c, 0x28cedfu);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_st32_u(c, 0x22dfu);
    g_stp64_d(c, 0x55bffu);
    g_st64_u(c, 0x6dfu);
    c->x[30] = 0x1204cd0ull; f_1993828(c);
    g_st64_u(c, 0xed4u);
    g_st32_u(c, 0x22d3u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1204ce8(Cpu *c) {
    FN_ENTER(0x1204ce8ull);
L_1204ce8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[1] = (uint32_t)(0x14u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1204d14ull; f_12f8f54(c);
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0x28d2a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1204d2c; }
    g_st32_u(c, 0x6bfu);
    g_st8_u(c, 0x2bfu);
    goto L_1204d38;
L_1204d2c:;
    g_ld64_u(c, 0x1e88u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x1a9fu);
L_1204d38:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1204d44ull; f_1993798(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0xaa8u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x6a8u);
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x2a8u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1204d6cull; f_1993608(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1204d7cu);
    c->x[21] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_1204ddc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x7fffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_1204ddc; }
    g_ld64_u(c, 0x2280u);
    if (c->x[0] == 0) { goto L_1204da4; }
    c->x[30] = 0x1204da4ull; f_19935c8(c);
L_1204da4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1204dacull; f_19935b8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x16u);
    hle_memset(c);
    g_st64_u(c, 0x2296u);
    g_st32_u(c, 0x4a95u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_ld64_u(c, 0x2682u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x1204ddcu);
L_1204ddc:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1204df0(Cpu *c) {
    FN_ENTER(0x1204df0ull);
L_1204df0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x28280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1204e0cull; f_12f8f00(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    g_ld32_u(c, 0x4a81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1204e20u);
    g_ld64_u(c, 0x2281u);
    if (c->x[1] == 0) { goto L_1204e44; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd03u);
    g_ld64_u(c, 0x2682u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 3));
L_1204e44:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1204e50(Cpu *c) {
    FN_ENTER(0x1204e50ull);
L_1204e50:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x19914u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_1204e80; }
    c->x[30] = 0x1204e80ull; f_19936d8(c);
L_1204e80:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1204e90u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1204e9c; }
    c->x[30] = 0x1204e9cull; f_1993698(c);
L_1204e9c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1204eac(Cpu *c) {
    FN_ENTER(0x1204eacull);
L_1204eac:;
    g_addi64(c, 0x28001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_1204eb8(Cpu *c) {
    FN_ENTER(0x1204eb8ull);
L_1204eb8:;
    g_ldp64_d(c, 0x110028u);
    g_mov64(c, 0x100u);
    return;
}
void f_1204ec4(Cpu *c) {
    FN_ENTER(0x1204ec4ull);
L_1204ec4:;
    c->x[0] = (uint32_t)(0xe1u);
    return;
}
void f_1204ecc(Cpu *c) {
    FN_ENTER(0x1204eccull);
L_1204ecc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 21, 0x25f0598u);
    c->x[19] = 0x1c9d3fcull;
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x2bfu);
    g_stp64_d(c, 0x357ffu);
    c->x[30] = 0x1204efcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1204f0cull; f_19935f8(c);
    c->x[20] = (uint64_t)(0x25ea000ull);
    c->x[19] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x47694u);
    g_ld64_u(c, 0xa673u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1204f2cull; f_100019c(c);
    g_ld64_r(c, 21, 0x25f05a0u);
    c->x[22] = 0x1c9d420ull;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2bfu);
    g_stp64_d(c, 0x357ffu);
    c->x[30] = 0x1204f4cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1204f5cull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1204f6cull; f_100019c(c);
    g_ld64_r(c, 21, 0x25f05a8u);
    c->x[22] = 0x1c9d444ull;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2bfu);
    g_stp64_d(c, 0x357ffu);
    c->x[30] = 0x1204f8cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1204f9cull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1204facull; f_100019c(c);
    g_ld64_r(c, 21, 0x25f05b0u);
    c->x[22] = 0x1c9d468ull;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2bfu);
    g_stp64_d(c, 0x357ffu);
    c->x[30] = 0x1204fccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1204fdcull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1204fecull; f_100019c(c);
    g_ld64_r(c, 21, 0x25f05b8u);
    c->x[22] = 0x1c9d490ull;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2bfu);
    g_stp64_d(c, 0x357ffu);
    c->x[30] = 0x120500cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x120501cull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x120502cull; f_100019c(c);
    g_ld64_r(c, 21, 0x25f05c0u);
    c->x[22] = 0x1c9d4bcull;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2bfu);
    g_stp64_d(c, 0x357ffu);
    c->x[30] = 0x120504cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x120505cull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x120506cull; f_100019c(c);
    g_ld64_r(c, 21, 0x25f05c8u);
    c->x[22] = 0x1c9d4e4ull;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2bfu);
    g_stp64_d(c, 0x357ffu);
    c->x[30] = 0x120508cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x120509cull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x12050acull; f_100019c(c);
    g_ld64_r(c, 21, 0x25f05d0u);
    c->x[22] = 0x1c9d50cull;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2bfu);
    g_stp64_d(c, 0x357ffu);
    c->x[30] = 0x12050ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12050dcull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x12050ecull; f_100019c(c);
    g_ld64_r(c, 21, 0x25f05d8u);
    c->x[22] = 0x1c9d53cull;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2bfu);
    g_stp64_d(c, 0x357ffu);
    c->x[30] = 0x120510cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x120511cull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x120512cull; f_100019c(c);
    g_ld64_r(c, 21, 0x25f05e0u);
    c->x[22] = 0x1c9d564ull;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2bfu);
    g_stp64_d(c, 0x357ffu);
    c->x[30] = 0x120514cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x120515cull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x120516cull; f_100019c(c);
    g_ld64_r(c, 21, 0x25f05e8u);
    c->x[22] = 0x1c99ff0ull;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2bfu);
    g_stp64_d(c, 0x357ffu);
    c->x[30] = 0x120518cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x120519cull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2a1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_100019c(c));
}
void f_12051b8(Cpu *c) {
    FN_ENTER(0x12051b8ull);
L_12051b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12051ccull; f_12f8898(c);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 8, 0x25f05f0u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x154d3fu);
    g_st64_u(c, 0x1a7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st32_u(c, 0x3a7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12051fc(Cpu *c) {
    FN_ENTER(0x12051fcull);
L_12051fc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1205214ull; f_12f8898(c);
    g_stp64_d(c, 0x753ffu);
    g_ld64_r(c, 8, 0x25f05f0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x1205230ull; f_1191574(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x155100u);
    g_st32_u(c, 0x3a9fu);
    g_st64_u(c, 0x1a9fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_120524c(Cpu *c) {
    FN_ENTER(0x120524cull);
L_120524c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x120526cull; f_12f8898(c);
    g_stp64_d(c, 0x757ffu);
    g_ld64_r(c, 8, 0x25f05f0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2a8u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x1205288ull; f_1191574(c);
    g_stp32_d(c, 0x1557e0u);
    g_st32_u(c, 0x3ab3u);
    g_st64_u(c, 0x1abfu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12052a4(Cpu *c) {
    FN_ENTER(0x12052a4ull);
L_12052a4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x73u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x12052c8ull; f_12f8898(c);
    g_stp64_d(c, 0x75bffu);
    g_ld64_r(c, 8, 0x25f05f0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x12052e4ull; f_1191574(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_stp32_d(c, 0x155900u);
    g_st32_u(c, 0x3ad4u);
    v_ldp_p(c, 0x34c20u);
    v_ld_u(c, 0x4e62u);
    c->x[30] = 0x12052fcull; f_13fbe0c(c);
    g_st64_u(c, 0x1ac0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1205310(Cpu *c) {
    FN_ENTER(0x1205310ull);
L_1205310:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2f908u);
    g_ld64_u(c, 0x1a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_120533c; }
    c->x[30] = 0x120533cull; f_19935d8(c);
L_120533c:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1205350; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_1205350:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_120535c(Cpu *c) {
    FN_ENTER(0x120535cull);
L_120535c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2f908u);
    g_ld64_u(c, 0x1a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1205388; }
    c->x[30] = 0x1205388ull; f_19935d8(c);
L_1205388:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1205394; }
    c->x[30] = 0x1205394ull; f_19936f8(c);
L_1205394:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12053a4(Cpu *c) {
    FN_ENTER(0x12053a4ull);
L_12053a4:;
    v_stp_p(c, 0x3d3fd09u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12053c4ull; f_11542a4(c);
    g_st32_u(c, 0x2a60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x12053d8u);
    g_st32_u(c, 0x2e60u);
    g_addsub_is(c, 0x481fu);
    if (COND_NE(c)) { goto L_1205438; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x12053f4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x280u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x1205408u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x280u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x120541cu);
    fp_dp1_p(c, 0x1103u);
    fp_dp1_p(c, 0x1121u);
    fp_dp1_p(c, 0x1002u);
    v_bin_p(c, 0x38c60u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1205430ull; f_13fbe0c(c);
    g_st64_u(c, 0x1a60u);
    g_ld32_u(c, 0x2e60u);
L_1205438:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] | 0x2u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_120545c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1205454u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_st32_u(c, 0x3a68u);
L_120545c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    v_ldp_p(c, 0x32fd09u);
    return;
}
void f_120546c(Cpu *c) {
    FN_ENTER(0x120546cull);
L_120546c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0x2a81u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x120548cull; f_1155390(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0x2e81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12054a0u);
    g_ld32_u(c, 0x2e88u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1205504; }
    g_ld64_u(c, 0x1a89u);
    v_ld_u(c, 0xd20u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x260u);
    fp_dp1_p(c, 0x5000u);
    rt_blr(c, 8, 0x12054c8u);
    g_ld64_u(c, 0x1a89u);
    v_ld_u(c, 0x2d20u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x260u);
    fp_dp1_p(c, 0x5000u);
    rt_blr(c, 8, 0x12054e4u);
    g_ld64_u(c, 0x1a89u);
    v_ld_u(c, 0x4d20u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x260u);
    fp_dp1_p(c, 0x5000u);
    rt_blr(c, 8, 0x1205500u);
    g_ld32_u(c, 0x2e88u);
L_1205504:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_120552c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2102u);
    g_ld32_u(c, 0x3a81u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
L_120552c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1205538(Cpu *c) {
    FN_ENTER(0x1205538ull);
L_1205538:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x19d14u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_1205568; }
    c->x[30] = 0x1205568ull; f_19936d8(c);
L_1205568:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1205578u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1205584; }
    c->x[30] = 0x1205584ull; f_1993698(c);
L_1205584:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1205594(Cpu *c) {
    FN_ENTER(0x1205594ull);
L_1205594:;
    c->x[0] = (uint32_t)(0x9u);
    return;
}
void f_120559c(Cpu *c) {
    FN_ENTER(0x120559cull);
L_120559c:;
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0xf922u);
    g_ld32_u(c, 0x2809u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[9]);
    TAIL_CALL(rt_br(c, 2));
}
void f_12055b4(Cpu *c) {
    FN_ENTER(0x12055b4ull);
L_12055b4:;
    g_ld32_u(c, 0x2c00u);
    return;
}
void f_12055bc(Cpu *c) {
    FN_ENTER(0x12055bcull);
L_12055bc:;
    g_ld32_u(c, 0x3800u);
    return;
}
void f_12055c4(Cpu *c) {
    FN_ENTER(0x12055c4ull);
L_12055c4:;
    g_ld64_u(c, 0x1800u);
    TAIL_CALL(f_13fbf5c(c));
}
void f_12055cc(Cpu *c) {
    FN_ENTER(0x12055ccull);
L_12055cc:;
    c->x[0] = (uint32_t)(0u | 0x7u);
    return;
}
void f_12055d4(Cpu *c) {
    FN_ENTER(0x12055d4ull);
L_12055d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261e558ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12055f0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12055f8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1205600ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1205608ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1205610ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1205618ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1205628(Cpu *c) {
    FN_ENTER(0x1205628ull);
L_1205628:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261e000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x558273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1205658ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1205668ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1205684ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1205694ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12056b0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12056c0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12056dcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12056ecull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1205704ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1205714ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[0] = (uint64_t)(0x1205000ull);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0x5d4000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 19, 0x25ea148u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x120573cull; f_100019c(c);
    g_ld64_r(c, 1, 0x25f05f8u);
    c->x[0] = (uint64_t)(0x25f0000ull);
    g_stp64_d(c, 0x107ffu);
    g_ld64_u(c, 0x30000u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1205764(Cpu *c) {
    FN_ENTER(0x1205764ull);
L_1205764:;
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_1205770; }
    TAIL_CALL(f_1993698(c));
L_1205770:;
    return;
}
void f_1205774(Cpu *c) {
    FN_ENTER(0x1205774ull);
L_1205774:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0x248u);
    g_st64_u(c, 0x3e9fu);
    g_ld64_r(c, 8, 0x25f0608u);
    g_st64_u(c, 0x429fu);
    g_addi64(c, 0x38108u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x12057acull; f_19935b8(c);
    g_mov64(c, 0x15u);
    c->x[22] = (uint32_t)(0x24u);
    c->x[2] = (uint32_t)(0x240u);
    g_ldst_s(c, 0x84eb6u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[0] = (uint32_t)(0x48u);
    g_st64_u(c, 0x695u);
    g_st32_u(c, 0x1296u);
    c->x[30] = 0x12057d8ull; f_19935b8(c);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st64_u(c, 0x8u);
    g_ldst_s(c, 0x8cc1fu);
    g_stp64_d(c, 0xd03ffu);
    g_st64_u(c, 0x41fu);
    g_stp64_d(c, 0x903ffu);
    g_stp64_d(c, 0x503ffu);
    g_st64_u(c, 0xe80u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_st32_u(c, 0x2288u);
    c->x[30] = 0x1205804ull; f_19935b8(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x8u);
    g_ldst_s(c, 0x8cc1fu);
    g_st64_u(c, 0x41fu);
    g_st32_u(c, 0x3288u);
    g_ld32_u(c, 0x1288u);
    g_stp64_d(c, 0x2353ffu);
    g_ld64_u(c, 0x689u);
    g_st64_u(c, 0x1e89u);
    g_st32_u(c, 0x4288u);
    g_ld32_u(c, 0x2288u);
    g_st32_u(c, 0x5288u);
    g_ld32_u(c, 0x3288u);
    g_ld64_u(c, 0xe89u);
    g_st64_u(c, 0x1680u);
    g_st64_u(c, 0x2689u);
    g_st32_u(c, 0x6a9fu);
    g_st8_u(c, 0x2629fu);
    g_st64_u(c, 0x3a93u);
    g_st32_u(c, 0x6288u);
    g_mov64(c, 0x8u);
    g_st64_u(c, 0x2e88u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_120586c(Cpu *c) {
    FN_ENTER(0x120586cull);
L_120586c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x28u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xc29u);
    g_ldst_s(c, 0x1c81d08u);
    g_ldst_x(c, 0x19a269u);
    g_ld64_u(c, 0x675u);
    if (c->x[21] == 0) { goto L_12058cc; }
    g_mov64(c, 0x2b4u);
    g_ldst_s(c, 0x1f8de88u);
    if (c->x[8] == 0) { goto L_12058c4; }
    c->x[22] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
L_12058ac:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[22]);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_12058bc; }
    c->x[30] = 0x12058bcull; f_1993698(c);
L_12058bc:;
    g_addi64(c, 0x106d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_12058ac; }
L_12058c4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12058ccull; f_19935c8(c);
L_12058cc:;
    g_ld64_u(c, 0xe75u);
    if (c->x[21] == 0) { goto L_1205904; }
    g_mov64(c, 0x2b4u);
    g_ldst_s(c, 0x1f8de88u);
    if (c->x[8] == 0) { goto L_12058fc; }
    c->x[22] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
L_12058e4:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[22]);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_12058f4; }
    c->x[30] = 0x12058f4ull; f_1993698(c);
L_12058f4:;
    g_addi64(c, 0x106d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_12058e4; }
L_12058fc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1205904ull; f_19935c8(c);
L_1205904:;
    g_ld64_u(c, 0x4a60u);
    if (c->x[0] == 0) { goto L_1205910; }
    c->x[30] = 0x1205910ull; f_1993698(c);
L_1205910:;
    g_ld64_u(c, 0x4260u);
    if (c->x[0] == 0) { goto L_1205928; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1993698(c));
L_1205928:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1205938(Cpu *c) {
    FN_ENTER(0x1205938ull);
L_1205938:;
    g_ld64_r(c, 1, 0x25f0610u);
    TAIL_CALL(f_120586c(c));
}
void f_1205944(Cpu *c) {
    FN_ENTER(0x1205944ull);
L_1205944:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 1, 0x25f0610u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1205960ull; f_120586c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1205970(Cpu *c) {
    FN_ENTER(0x1205970ull);
L_1205970:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint64_t)(0x25f0000ull);
    g_ld32_u(c, 0x6909u);
    g_ld64_u(c, 0x2fc00u);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_1205994; }
    g_addsub_is(c, 0x1093fu);
    if (COND_HI(c)) { goto L_1205994; }
    g_ld64_u(c, 0x508u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[9] << 4));
L_1205994:;
    return;
}
void f_1205998(Cpu *c) {
    FN_ENTER(0x1205998ull);
L_1205998:;
    g_ld32_u(c, 0x6808u);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_12059bc; }
    g_ld64_u(c, 0x409u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba128u);
    if (c->x[8] == 0) { goto L_12059bc; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_12059bc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_12059c4(Cpu *c) {
    FN_ENTER(0x12059c4ull);
L_12059c4:;
    c->x[0] = (uint32_t)(0x9u);
    return;
}
void f_12059cc(Cpu *c) {
    FN_ENTER(0x12059ccull);
L_12059cc:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x296u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x13u);
    if (c->x[22] == 0) { goto L_1205a7c; }
    g_st64_u(c, 0xbf6u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1205a10; }
    c->x[30] = 0x1205a10ull; f_19936c8(c);
L_1205a10:;
    g_ld64_u(c, 0x317u);
    g_st64_u(c, 0x3f7u);
    g_ld64_u(c, 0x700u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1205a28; }
    c->x[30] = 0x1205a28ull; f_19936c8(c);
L_1205a28:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1205a30ull; f_1225e70(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1205a3cull; f_1225e70(c);
    g_addsub_rs(c, 0x1831fu);
    if (COND_NE(c)) { goto L_1205adc; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1205a4cull; f_1226854(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1205a84; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1205a58ull; f_122686c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1205a64ull; f_122686c(c);
    g_addsub_rs(c, 0x102dfu);
    if (COND_NE(c)) { goto L_1205a70; }
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1205a88; }
L_1205a70:;
    g_addsub_rs(c, 0x102dfu);
    if (COND_NE(c)) { goto L_1205adc; }
    goto L_1205a98;
L_1205a7c:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1205af8;
L_1205a84:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_1205a98; }
L_1205a88:;
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x1205a94ull; f_1226f20(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1205adc; }
L_1205a98:;
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x1205aa0ull; f_12265d4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1205adc; }
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0x1015u);
    c->x[30] = 0x1205ab0ull; f_12265c4(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_GE(c)) { goto L_1205adc; }
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x1114u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1205ad0u);
    g_addsub_rs(c, 0x1029fu);
    g_csel(c, 0x257ff3u);
    goto L_1205ae0;
L_1205adc:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1205ae0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1205aec; }
    c->x[30] = 0x1205aecull; f_1993698(c);
L_1205aec:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1205af8; }
    c->x[30] = 0x1205af8ull; f_1993698(c);
L_1205af8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1205b14(Cpu *c) {
    FN_ENTER(0x1205b14ull);
L_1205b14:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x1288u);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_1205d04; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0xffffffffu);
    if (((c->x[2] >> 0) & 1) == 0) { goto L_1205c24; }
L_1205b50:;
    g_ld64_u(c, 0x688u);
    g_ldst_x(c, 0x1bd909u);
    if (c->x[9] == 0) { goto L_1205c08; }
    g_ld64_u(c, 0x269u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1205b78; }
    c->x[30] = 0x1205b74ull; f_19936c8(c);
    g_ld64_u(c, 0x688u);
L_1205b78:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x3e9u);
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1205b94; }
    c->x[30] = 0x1205b94ull; f_19936c8(c);
L_1205b94:;
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x1205b9cull; f_1225e70(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x1205ba8ull; f_1225e70(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_EQ(c)) { goto L_1205bb8; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1205be8;
L_1205bb8:;
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x1205bc0ull; f_1226854(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1205be4; }
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x1205bccull; f_122686c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x1205bd8ull; f_122686c(c);
    g_addsub_rs(c, 0x102bfu);
    g_csel(c, 0x20fff5u);
    goto L_1205be8;
L_1205be4:;
    c->x[21] = (uint32_t)(0u | 0x1u);
L_1205be8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1205bf4; }
    c->x[30] = 0x1205bf4ull; f_1993698(c);
L_1205bf4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1205c00; }
    c->x[30] = 0x1205c00ull; f_1993698(c);
L_1205c00:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    if (((c->x[21] >> 0) & 1) != 0) { goto L_1205d08; }
L_1205c08:;
    g_ld32_u(c, 0x1288u);
    g_addi64(c, 0x12f7u);
    g_addsub_rs(c, 0x122ffu);
    g_addi64(c, 0x102d6u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1205b50; }
    goto L_1205d08;
L_1205c24:;
    g_ld64_u(c, 0x688u);
    g_ldst_x(c, 0x1bd909u);
    if (c->x[9] == 0) { goto L_1205ce8; }
    g_ld64_u(c, 0x269u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1205c4c; }
    c->x[30] = 0x1205c48ull; f_19936c8(c);
    g_ld64_u(c, 0x688u);
L_1205c4c:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x3e9u);
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1205c68; }
    c->x[30] = 0x1205c68ull; f_19936c8(c);
L_1205c68:;
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x1205c70ull; f_1225e70(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x1205c7cull; f_1225e70(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_EQ(c)) { goto L_1205c8c; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1205cc8;
L_1205c8c:;
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x1205c94ull; f_1226854(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1205cb8; }
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x1205ca0ull; f_122686c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x1205cacull; f_122686c(c);
    g_addsub_rs(c, 0x102bfu);
    g_csel(c, 0x20fff5u);
    if (COND_NE(c)) { goto L_1205cc8; }
L_1205cb8:;
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x1205cc4ull; f_1226f20(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1205cc8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1205cd4; }
    c->x[30] = 0x1205cd4ull; f_1993698(c);
L_1205cd4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1205ce0; }
    c->x[30] = 0x1205ce0ull; f_1993698(c);
L_1205ce0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    if (((c->x[21] >> 0) & 1) != 0) { goto L_1205d08; }
L_1205ce8:;
    g_ld32_u(c, 0x1288u);
    g_addi64(c, 0x12f7u);
    g_addsub_rs(c, 0x122ffu);
    g_addi64(c, 0x102d6u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1205c24; }
    goto L_1205d08;
L_1205d04:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_1205d08:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1205d20(Cpu *c) {
    FN_ENTER(0x1205d20ull);
L_1205d20:;
    g_addsub_is(c, 0x283fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x5a028u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x157d09u);
    g_ld32_u(c, 0x6808u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x67d4au);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(0x38e30000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x8e39u);
    c->x[12] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[11] * (uint64_t)(uint32_t)c->x[8]);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 33) & 0x7fffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + ((uint32_t)c->x[12] << 3));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[12]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0x1292au);
    if (COND_LT(c)) { goto L_1205d88; }
    c->x[8] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[10] * (uint64_t)(uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 33) & 0x7fffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] << 3));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
L_1205d88:;
    g_st32_u(c, 0x6809u);
    return;
}
void f_1205d90(Cpu *c) {
    FN_ENTER(0x1205d90ull);
L_1205d90:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x2bf9u);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x61908u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x1205dc4u);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1205e0c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4116u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x23e8u);
    g_mov64(c, 0x2b9u);
    g_ldst_s(c, 0x8df20u);
    g_st64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1205df0; }
    c->x[30] = 0x1205df0ull; f_19936c8(c);
L_1205df0:;
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x1205dfcu);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1205e10; }
    c->x[30] = 0x1205e08ull; f_1993698(c);
    goto L_1205e10;
L_1205e0c:;
    g_addi64(c, 0x82b9u);
L_1205e10:;
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x1205e18ull; f_1225e70(c);
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0x1114u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x338u);
    g_mov64(c, 0x17u);
    g_st64_u(c, 0x1ff8u);
    if (c->x[24] == 0) { goto L_1205e58; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1205e3cull; f_19936c8(c);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1205e48ull; f_12060dc(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1205e54ull; f_1993698(c);
    goto L_1205e68;
L_1205e58:;
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1205e64ull; f_12060dc(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1205e68:;
    g_addsub_is(c, 0x22dfu);
    if (COND_NE(c)) { goto L_1205ed4; }
    c->x[30] = 0x1205e74ull; f_16e7504(c);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x1205e80ull; f_16e9460(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1205e9c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1205e8cull; f_16eefa8(c);
    c->x[30] = 0x1205e90ull; f_14ffccc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1205e9c; }
    c->x[8] = (uint32_t)(0x9u);
    goto L_1205ea4;
L_1205e9c:;
    g_ld32_u(c, 0x1268u);
    if ((uint32_t)c->x[8] == 0) { goto L_12060bc; }
L_1205ea4:;
    g_ld64_u(c, 0x669u);
    c->x[22] = (uint32_t)(0u | 0u);
L_1205eac:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba92au);
    if (c->x[10] == 0) { goto L_1205ecc; }
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1205eac; }
    goto L_12060bc;
L_1205ecc:;
    g_addsub_is(c, 0x22dfu);
    if (COND_EQ(c)) { goto L_12060bc; }
L_1205ed4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 9, 0x1205eecu);
    g_ld64_u(c, 0x13e8u);
    if (c->x[8] != 0) { goto L_1206028; }
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1205efcull; f_19935a8(c);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x1205f08ull; f_122686c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1205f1cull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1205f24ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x55f1fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15fe8u);
    g_ld64_u(c, 0x708u);
    if (c->x[8] == 0) { goto L_1205f50; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1205f78; }
L_1205f50:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1205f58ull; f_19936c8(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1205f60ull; f_19936e8(c);
    g_ld64_u(c, 0x700u);
    g_stp64_d(c, 0x162f8u);
    if (c->x[0] == 0) { goto L_1205f70; }
    c->x[30] = 0x1205f70ull; f_19936f8(c);
L_1205f70:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1205f78ull; f_1993698(c);
L_1205f78:;
    g_ld64_u(c, 0x17e0u);
    g_stp64_d(c, 0x97ef8u);
    if (c->x[0] == 0) { goto L_1205f88; }
    c->x[30] = 0x1205f88ull; f_1993698(c);
L_1205f88:;
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x1205f90ull; f_122683c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1205ff4; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x13f7u);
    c->x[30] = 0x1205fa0ull; f_122684c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x1205facu);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1205fb8ull; f_1228158(c);
    g_ld64_u(c, 0x3a77u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5f118u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x320u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1205fdc; }
    c->x[30] = 0x1205fdcull; f_19936c8(c);
L_1205fdc:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 24, 0x1205fe8u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1205ff4; }
    c->x[30] = 0x1205ff4ull; f_1993698(c);
L_1205ff4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2915u);
    g_ldp64_d(c, 0x97c08u);
    g_stp64_d(c, 0x17c08u);
    if (c->x[0] == 0) { goto L_120600c; }
    c->x[30] = 0x120600cull; f_19936c8(c);
L_120600c:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 21, 0x120601cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1206028; }
    c->x[30] = 0x1206028ull; f_1993698(c);
L_1206028:;
    g_ld64_u(c, 0x13e0u);
    c->x[30] = 0x1206030ull; f_12265c4(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x13e0u);
    g_ld32_u(c, 0x1009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1229fu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[20]);
    if (COND_LE(c)) { goto L_120605c; }
    c->x[30] = 0x1206050ull; f_12265c4(c);
    g_ld64_u(c, 0x13e8u);
    g_ld32_u(c, 0x1108u);
    c->x[21] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8]);
L_120605c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x120606cu);
    g_ld64_u(c, 0x13e8u);
    g_ld32_u(c, 0x1109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x12abfu);
    if (COND_LE(c)) { goto L_120609c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1206090u);
    g_ld64_u(c, 0x13e8u);
    g_ld32_u(c, 0x1109u);
    c->x[21] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[9]);
L_120609c:;
    if ((uint32_t)c->x[21] == 0) { goto L_12060b0; }
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(0x5u);
    g_stp32_d(c, 0x92149u);
L_12060b0:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12060bc; }
    c->x[30] = 0x12060bcull; f_1993698(c);
L_12060bc:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ld64_u(c, 0x2bf9u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_12060dc(Cpu *c) {
    FN_ENTER(0x12060dcull);
L_12060dc:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x34u);
    g_ld32_u(c, 0x6a61u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x503e8u);
    rt_blr(c, 9, 0x1206114u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x695u);
    g_st64_u(c, 0x27f5u);
    if (c->x[21] == 0) { goto L_1206154; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1206130ull; f_19936c8(c);
    g_addi64(c, 0x503e1u);
    g_addi64(c, 0x403e2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1206144ull; f_12059cc(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1206150ull; f_1993698(c);
    goto L_120616c;
L_1206154:;
    g_addi64(c, 0x503e1u);
    g_addi64(c, 0x403e2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1206168ull; f_12059cc(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_120616c:;
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_1206178; }
    c->x[30] = 0x1206178ull; f_1993698(c);
L_1206178:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_1206184; }
    g_ld32_u(c, 0x6a75u);
    goto L_12062d4;
L_1206184:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d09u);
    c->x[1] = (uint32_t)(0x28u);
    g_addi64(c, 0x303e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x120619cu);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x695u);
    g_st64_u(c, 0x17f5u);
    if (c->x[21] == 0) { goto L_12061dc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12061b8ull; f_19936c8(c);
    g_addi64(c, 0x303e1u);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12061ccull; f_12059cc(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12061d8ull; f_1993698(c);
    goto L_12061f4;
L_12061dc:;
    g_addi64(c, 0x303e1u);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12061f0ull; f_12059cc(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_12061f4:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1206200; }
    c->x[30] = 0x1206200ull; f_1993698(c);
L_1206200:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_120620c; }
    c->x[21] = (uint32_t)(0x28u);
    goto L_12062d4;
L_120620c:;
    g_ld32_u(c, 0x1268u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_12062c8; }
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0xffffffffu);
L_1206224:;
    g_ld64_u(c, 0x668u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[26]);
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x516u);
    g_st64_u(c, 0xff6u);
    if (c->x[22] == 0) { goto L_1206248; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1206248ull; f_19936c8(c);
L_1206248:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x697u);
    g_st64_u(c, 0x7f7u);
    if (c->x[23] == 0) { goto L_1206288; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1206264ull; f_19936c8(c);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1206278ull; f_12059cc(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1206284ull; f_1993698(c);
    goto L_12062a0;
L_1206288:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x120629cull; f_12059cc(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_12062a0:;
    if (c->x[22] == 0) { goto L_12062ac; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12062acull; f_1993698(c);
L_12062ac:;
    if (((c->x[24] >> 0) & 1) != 0) { goto L_12062d0; }
    g_ld32_u(c, 0x1268u);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_addi64(c, 0x1035au);
    g_addsub_rs(c, 0x1233fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1206224; }
    goto L_12062d4;
L_12062c8:;
    c->x[21] = (uint32_t)(0xffffffffu);
    goto L_12062d4;
L_12062d0:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_12062d4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_12062f4(Cpu *c) {
    FN_ENTER(0x12062f4ull);
L_12062f4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x4268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1206388; }
    c->x[20] = (uint32_t)(0u | 0u);
L_1206318:;
    g_ld64_u(c, 0x1e69u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba135u);
    if (c->x[21] == 0) { goto L_1206378; }
    g_ld64_u(c, 0x3a68u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x2d16u);
    g_st64_u(c, 0x3e9u);
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_1206348; }
    c->x[30] = 0x1206348ull; f_19936d8(c);
L_1206348:;
    g_st64_u(c, 0x7e0u);
    g_ld32_u(c, 0x6a68u);
    g_addsub_rs(c, 0x1229fu);
    g_csel(c, 0x20ffe4u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x120636cull; f_1227630(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1206378; }
    c->x[30] = 0x1206378ull; f_1993698(c);
L_1206378:;
    g_ld32_u(c, 0x4268u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1206318; }
L_1206388:;
    g_ld32_u(c, 0x5268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1206404; }
    c->x[20] = (uint32_t)(0u | 0u);
L_1206394:;
    g_ld64_u(c, 0x2669u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba135u);
    if (c->x[21] == 0) { goto L_12063f4; }
    g_ld64_u(c, 0x3a68u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x2d16u);
    g_st64_u(c, 0x3e9u);
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_12063c4; }
    c->x[30] = 0x12063c4ull; f_19936d8(c);
L_12063c4:;
    g_st64_u(c, 0x7e0u);
    g_ld32_u(c, 0x6a68u);
    g_addsub_rs(c, 0x1229fu);
    g_csel(c, 0x20ffe4u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x12063e8ull; f_1227630(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12063f4; }
    c->x[30] = 0x12063f4ull; f_1993698(c);
L_12063f4:;
    g_ld32_u(c, 0x5268u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1206394; }
L_1206404:;
    g_ld32_u(c, 0x6268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1206480; }
    c->x[20] = (uint32_t)(0u | 0u);
L_1206410:;
    g_ld64_u(c, 0x2e69u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba135u);
    if (c->x[21] == 0) { goto L_1206470; }
    g_ld64_u(c, 0x3a68u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x2d16u);
    g_st64_u(c, 0x3e9u);
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_1206440; }
    c->x[30] = 0x1206440ull; f_19936d8(c);
L_1206440:;
    g_st64_u(c, 0x7e0u);
    g_ld32_u(c, 0x6a68u);
    g_addsub_rs(c, 0x1229fu);
    g_csel(c, 0x20ffe4u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1206464ull; f_1227630(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1206470; }
    c->x[30] = 0x1206470ull; f_1993698(c);
L_1206470:;
    g_ld32_u(c, 0x6268u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1206410; }
L_1206480:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1206494(Cpu *c) {
    FN_ENTER(0x1206494ull);
L_1206494:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x157f7cu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_1206860; }
    g_ld32_u(c, 0x1008u);
    if ((uint32_t)c->x[8] == 0) { goto L_120650c; }
    c->x[30] = 0x12064d0ull; f_1225e70(c);
    if (c->x[0] == 0) { goto L_1206860; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x12064dcull; f_1226798(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1206514; }
    c->x[30] = 0x12064e4ull; f_16e7504(c);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x12064f0ull; f_16e9460(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12065a4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12064fcull; f_16eefa8(c);
    c->x[30] = 0x1206500ull; f_14ffccc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12065a4; }
    c->x[8] = (uint32_t)(0x9u);
    goto L_12065ac;
L_120650c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1206860;
L_1206514:;
    g_ld64_u(c, 0x277u);
    g_ld32_u(c, 0x12f5u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_1206520:;
    g_st64_u(c, 0x23f7u);
    g_ld64_u(c, 0x676u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_st64_u(c, 0x27f6u);
    if (c->x[22] == 0) { goto L_120655c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x120653cull; f_19936c8(c);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1206548ull; f_1205d90(c);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x1100u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1206558ull; f_1993698(c);
    goto L_1206570;
L_120655c:;
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1206568ull; f_1205d90(c);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x1100u);
L_1206570:;
    g_ld64_u(c, 0x277u);
    g_ld32_u(c, 0x12e8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_1206588; }
    g_addsub_rs(c, 0x1611fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1206520; }
L_1206588:;
    g_addsub_rs(c, 0x1611fu);
    if (COND_NE(c)) { goto L_12065e4; }
    g_ld64_u(c, 0x3a89u);
    g_ld8_u(c, 0x160d29u);
    if ((uint32_t)c->x[9] == 0) { goto L_12065e4; }
    g_st32_u(c, 0x12ffu);
    goto L_120685c;
L_12065a4:;
    g_ld32_u(c, 0x1288u);
    if ((uint32_t)c->x[8] == 0) { goto L_12065d0; }
L_12065ac:;
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint32_t)(0u | 0u);
L_12065b4:;
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[27] = (uint64_t)(ROR64(c->x[28], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1bed2au);
    if (c->x[10] == 0) { goto L_1206698; }
    c->x[10] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_addsub_rs(c, 0x1215fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_12065b4; }
L_12065d0:;
    g_ld64_u(c, 0x3a95u);
L_12065d4:;
    g_ld8_u(c, 0x160ea8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1206854; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1206860;
L_12065e4:;
    g_addsub_rs(c, 0x1611fu);
    if (COND_GE(c)) { goto L_1206798; }
    g_ld64_u(c, 0x3a96u);
    g_ld64_u(c, 0x674u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5a51au);
    if (c->x[20] == 0) { goto L_1206608; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1206608ull; f_19936c8(c);
L_1206608:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1206610ull; f_1225e70(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x120661cull; f_122686c(c);
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x119u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x851bu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    c->x[30] = 0x120663cull; f_120a380(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x320u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 27, 0x120664cu);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x1206658ull; f_1225e70(c);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x1206664ull; f_122686c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1206674ull; f_11e66b4(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 26, 0x1206688u);
    if (c->x[20] == 0) { goto L_120685c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1206694ull; f_1993698(c);
    goto L_120685c;
L_1206698:;
    g_ld64_u(c, 0x3a95u);
    if (((c->x[28] >> 31) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_12065d4; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5f116u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_12066c0; }
    c->x[30] = 0x12066c0ull; f_19936c8(c);
L_12066c0:;
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x12066ccu);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_12066d8; }
    c->x[30] = 0x12066d8ull; f_1993698(c);
L_12066d8:;
    g_ld64_u(c, 0x3a96u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5a508u);
    g_st64_u(c, 0x7e8u);
    g_ldp64_d(c, 0x14eb7u);
    if (c->x[21] == 0) { goto L_12066f8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12066f8ull; f_19936c8(c);
L_12066f8:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1206700ull; f_1225e70(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x120670cull; f_122686c(c);
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x119u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x851au);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    c->x[30] = 0x120672cull; f_120a380(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x320u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 26, 0x120673cu);
    g_ldp64_d(c, 0x14f19u);
    g_mov64(c, 0x17u);
    if (c->x[24] == 0) { goto L_12067a0; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1206750ull; f_19936c8(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1206758ull; f_1225e70(c);
    g_mov64(c, 0x1au);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1206764ull; f_122686c(c);
    g_ld32_u(c, 0x1322u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x340u);
    c->x[30] = 0x1206774ull; f_11e66b4(c);
    g_ld64_u(c, 0x7e8u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x120678cu);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1206794ull; f_1993698(c);
    goto L_12067dc;
L_1206798:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1206860;
L_12067a0:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x12067a8ull; f_1225e70(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x12067b4ull; f_122686c(c);
    g_ld32_u(c, 0x1322u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12067c4ull; f_11e66b4(c);
    g_ld64_u(c, 0x7e8u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x12067dcu);
L_12067dc:;
    if (c->x[21] == 0) { goto L_12067e8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12067e8ull; f_1993698(c);
L_12067e8:;
    g_ld64_u(c, 0x688u);
    c->x[21] = (uint64_t)(c->x[8] + (c->x[28] << 4));
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1206808; }
    c->x[30] = 0x1206808ull; f_19936c8(c);
L_1206808:;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1206814ull; f_1227380(c);
    g_ldp64_d(c, 0x97d28u);
    g_stp64_d(c, 0x97fffu);
    g_ld64_u(c, 0x6a0u);
    g_stp64_d(c, 0x15528u);
    if (c->x[0] == 0) { goto L_120682c; }
    c->x[30] = 0x120682cull; f_1993698(c);
L_120682c:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1206838; }
    c->x[30] = 0x1206838ull; f_1993698(c);
L_1206838:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1206844; }
    c->x[30] = 0x1206844ull; f_1993698(c);
L_1206844:;
    g_ld64_u(c, 0x688u);
    g_ldst_x(c, 0x1bed08u);
    c->x[9] = (uint32_t)(0x5u);
    g_st32_u(c, 0x1509u);
L_1206854:;
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x111fu);
L_120685c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1206860:;
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_ldp64_d(c, 0x157f7cu);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1206880(Cpu *c) {
    FN_ENTER(0x1206880ull);
L_1206880:;
    g_ld32_u(c, 0x400bu);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LS(c)) { goto L_120689c; }
    c->x[12] = (uint64_t)(0ull | 0ull);
    goto L_12068c4;
L_120689c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    g_ld32_u(c, 0x500bu);
    c->x[12] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x12d4du);
    if (COND_CC(c)) { goto L_12068c4; }
    g_ld32_u(c, 0x600bu);
    c->x[12] = (uint32_t)(0u | 0x2u);
    g_addsub_rs(c, 0x12dbfu);
    if (COND_CS(c)) { goto L_12068f0; }
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[13]);
L_12068c4:;
    c->x[12] = (uint64_t)(c->x[0] + (c->x[12] << 4));
    g_ld64_u(c, 0x1d80u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if (c->x[0] == 0) { goto L_12068f0; }
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1bac0bu);
    if (c->x[11] == 0) { goto L_12068f0; }
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[9]);
    TAIL_CALL(f_10aa738(c));
L_12068f0:;
    g_stp64_d(c, 0x123ffu);
    return;
}
void f_12068f8(Cpu *c) {
    FN_ENTER(0x12068f8ull);
L_12068f8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x4288u);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_1206958; }
    g_ld64_u(c, 0x1e89u);
    g_ld64_u(c, 0x26bu);
    c->x[10] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x8129u);
L_1206928:;
    g_ldst_s(c, 0x1f81d2cu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_EQ(c)) { goto L_1206948; }
    g_addi64(c, 0x10129u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1215fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1206928; }
    goto L_1206958;
L_1206948:;
    g_ld64_u(c, 0x120u);
    g_stp64_d(c, 0xff27ffu);
    if (c->x[0] == 0) { goto L_1206958; }
    c->x[30] = 0x1206958ull; f_1993698(c);
L_1206958:;
    g_ld32_u(c, 0x5288u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_12069a4; }
    g_ld64_u(c, 0x2689u);
    g_ld64_u(c, 0x26bu);
    c->x[10] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x8129u);
L_1206974:;
    g_ldst_s(c, 0x1f81d2cu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_EQ(c)) { goto L_1206994; }
    g_addi64(c, 0x10129u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1215fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1206974; }
    goto L_12069a4;
L_1206994:;
    g_ld64_u(c, 0x120u);
    g_stp64_d(c, 0xff27ffu);
    if (c->x[0] == 0) { goto L_12069a4; }
    c->x[30] = 0x12069a4ull; f_1993698(c);
L_12069a4:;
    g_ld32_u(c, 0x6288u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_12069f8; }
    g_ld64_u(c, 0x2e89u);
    g_ld64_u(c, 0x26bu);
    c->x[10] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x8129u);
L_12069c0:;
    g_ldst_s(c, 0x1f81d2cu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_EQ(c)) { goto L_12069e0; }
    g_addi64(c, 0x10129u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1215fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12069c0; }
    goto L_12069f8;
L_12069e0:;
    g_ld64_u(c, 0x120u);
    g_stp64_d(c, 0xff27ffu);
    if (c->x[0] == 0) { goto L_12069f8; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1993698(c));
L_12069f8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1206a04(Cpu *c) {
    FN_ENTER(0x1206a04ull);
L_1206a04:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x4009u);
    g_addsub_rs(c, 0x1053fu);
    if (COND_LS(c)) { goto L_1206a24; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_1206a4c;
L_1206a24:;
    g_ld32_u(c, 0x500au);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1282au);
    if (COND_CC(c)) { goto L_1206a4c; }
    g_ld32_u(c, 0x600bu);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_addsub_rs(c, 0x12d5fu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if (COND_CS(c)) { goto L_1206a98; }
L_1206a4c:;
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 4));
    g_ld64_u(c, 0x1d29u);
    if (c->x[9] == 0) { goto L_1206a98; }
    c->x[19] = (uint64_t)(c->x[9] + ((uint64_t)(uint32_t)c->x[1] << 4));
    g_ld64_u(c, 0x26bu);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[11] == 0) { goto L_1206a98; }
    c->x[20] = (uint64_t)(c->x[9] + (c->x[10] << 4));
    g_st64_u(c, 0x10bu);
    g_ldst_s(c, 0x8de80u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_1206aa8; }
    c->x[30] = 0x1206a80ull; f_19936c8(c);
    g_ld64_u(c, 0x280u);
    g_stp64_d(c, 0x14fffu);
    if (c->x[0] == 0) { goto L_1206a9c; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1993698(c));
L_1206a98:;
    g_stp64_d(c, 0x123ffu);
L_1206a9c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_1206aa8:;
    g_stp64_d(c, 0x14fffu);
    __asm__ volatile("" ::: "memory"); goto L_1206a9c;
}
void f_1206ab0(Cpu *c) {
    FN_ENTER(0x1206ab0ull);
L_1206ab0:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x4288u);
    g_mov64(c, 0x53u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_rs(c, 0x1551fu);
    if (COND_LS(c)) { goto L_1206b78; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1206ae8:;
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 4));
    g_ld64_u(c, 0x1d16u);
L_1206af0:;
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[24] = (uint64_t)(c->x[22] + ((uint64_t)(uint32_t)c->x[21] << 4));
    g_ldp64_d(c, 0x14eb9u);
    if (c->x[21] == 0) { goto L_1206b08; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1206b08ull; f_19936c8(c);
L_1206b08:;
    c->x[8] = (uint64_t)(c->x[22] + (c->x[23] << 4));
    g_st64_u(c, 0x319u);
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x515u);
    if (c->x[0] == 0) { goto L_1206b20; }
    c->x[30] = 0x1206b20ull; f_1993698(c);
L_1206b20:;
    g_ld64_u(c, 0x3a94u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5f115u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1206b44; }
    c->x[30] = 0x1206b44ull; f_19936c8(c);
L_1206b44:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x1206b50u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1206b5c; }
    c->x[30] = 0x1206b5cull; f_1993698(c);
L_1206b5c:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
L_1206b78:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    g_ld32_u(c, 0x5288u);
    g_addsub_rs(c, 0x122a9u);
    if (COND_CS(c)) { goto L_1206c00; }
    g_ld64_u(c, 0x269u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_1206ae8; }
    g_ld64_u(c, 0x3a80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1206ba4u);
    c->x[9] = (uint32_t)(0xc800000u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x3u);
    g_addsub_rs(c, 0x1241fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1206ae8; }
    g_ld64_u(c, 0x3a96u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x62117u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1206bdc; }
    c->x[30] = 0x1206bdcull; f_19936c8(c);
L_1206bdc:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 23, 0x1206be8u);
    g_ld64_u(c, 0xfe0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_1206ae8; }
    c->x[30] = 0x1206bf8ull; f_1993698(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_1206ae8;
L_1206c00:;
    g_ld32_u(c, 0x628au);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_addsub_rs(c, 0x1292au);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1206ae8; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[10]);
    __asm__ volatile("" ::: "memory"); goto L_1206af0;
}
void f_1206c20(Cpu *c) {
    FN_ENTER(0x1206c20ull);
L_1206c20:;
    g_ld32_u(c, 0x6808u);
    g_ld64_u(c, 0x409u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba120u);
    if (c->x[0] == 0) { goto L_1206c38; }
    TAIL_CALL(f_1226184(c));
L_1206c38:;
    fp_imm_s(c, 0, 0x3f800000u);
    return;
}
void f_1206c40(Cpu *c) {
    FN_ENTER(0x1206c40ull);
L_1206c40:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x1288u);
    g_mov64(c, 0x33u);
    if ((uint32_t)c->x[8] == 0) { goto L_1206cfc; }
    c->x[21] = (uint64_t)(0x1c93000ull);
    c->x[9] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xb142b5u);
L_1206c74:;
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_ld64_u(c, 0x689u);
    c->x[24] = (uint64_t)(ROR64(c->x[22], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1be129u);
    if (c->x[9] == 0) { goto L_1206cf0; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1206c90ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    c->x[30] = 0x1206c98ull; f_10a835c(c);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1206ca8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1206cb8ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1206cc8ull; f_10a89a8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1206cd0ull; f_1993608(c);
    g_ld64_u(c, 0x688u);
    g_ldst_x(c, 0x1be100u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1206ce0ull; f_12263f8(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1206cecull; f_10e3274(c);
    g_ld32_u(c, 0x1288u);
L_1206cf0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1206c74; }
L_1206cfc:;
    g_ld32_u(c, 0x2288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1206d9c; }
    c->x[22] = (uint64_t)(0x1c93000ull);
    c->x[21] = (uint32_t)(0x64u);
    g_addi64(c, 0xb142d6u);
L_1206d10:;
    g_ld64_u(c, 0xe8au);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] - 0x64u);
    c->x[24] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1be149u);
    if (c->x[9] == 0) { goto L_1206d8c; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1206d2cull; f_19935a8(c);
    g_mov64(c, 0x17u);
    c->x[30] = 0x1206d34ull; f_10a835c(c);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1206d44ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1206d54ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1206d64ull; f_10a89a8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1206d6cull; f_1993608(c);
    g_ld64_u(c, 0xe88u);
    g_ldst_x(c, 0x1be100u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1206d7cull; f_12263f8(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1206d88ull; f_10e3274(c);
    g_ld32_u(c, 0x2288u);
L_1206d8c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[21] - 0x63u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1206d10; }
L_1206d9c:;
    g_ld32_u(c, 0x3288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1206e3c; }
    c->x[22] = (uint64_t)(0x1c93000ull);
    c->x[21] = (uint32_t)(0x96u);
    g_addi64(c, 0xb142d6u);
L_1206db0:;
    g_ld64_u(c, 0x168au);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] - 0x96u);
    c->x[24] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1be149u);
    if (c->x[9] == 0) { goto L_1206e2c; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1206dccull; f_19935a8(c);
    g_mov64(c, 0x17u);
    c->x[30] = 0x1206dd4ull; f_10a835c(c);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1206de4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1206df4ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1206e04ull; f_10a89a8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1206e0cull; f_1993608(c);
    g_ld64_u(c, 0x1688u);
    g_ldst_x(c, 0x1be100u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1206e1cull; f_12263f8(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1206e28ull; f_10e3274(c);
    g_ld32_u(c, 0x3288u);
L_1206e2c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[21] - 0x95u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1206db0; }
L_1206e3c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1206e58(Cpu *c) {
    FN_ENTER(0x1206e58ull);
L_1206e58:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    g_mov64(c, 0x33u);
    if (c->x[8] == 0) { goto L_1206ecc; }
    g_ld32_u(c, 0x1289u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_1206ecc; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_1206ea8;
L_1206ea0:;
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x102b5u);
L_1206ea8:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x123ffu);
    if (c->x[0] == 0) { goto L_1206ebc; }
    c->x[30] = 0x1206ebcull; f_1993698(c);
L_1206ebc:;
    g_ld32_u(c, 0x1288u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1206ea0; }
L_1206ecc:;
    g_ld64_u(c, 0xe88u);
    if (c->x[8] == 0) { goto L_1206f18; }
    g_ld32_u(c, 0x2289u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_1206f18; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_1206ef4;
L_1206eec:;
    g_ld64_u(c, 0xe88u);
    g_addi64(c, 0x102b5u);
L_1206ef4:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x123ffu);
    if (c->x[0] == 0) { goto L_1206f08; }
    c->x[30] = 0x1206f08ull; f_1993698(c);
L_1206f08:;
    g_ld32_u(c, 0x2288u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1206eec; }
L_1206f18:;
    g_ld64_u(c, 0x1688u);
    if (c->x[8] == 0) { goto L_1206f64; }
    g_ld32_u(c, 0x3289u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_1206f64; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_1206f40;
L_1206f38:;
    g_ld64_u(c, 0x1688u);
    g_addi64(c, 0x102b5u);
L_1206f40:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x123ffu);
    if (c->x[0] == 0) { goto L_1206f54; }
    c->x[30] = 0x1206f54ull; f_1993698(c);
L_1206f54:;
    g_ld32_u(c, 0x3288u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1206f38; }
L_1206f64:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1206f6cull; f_10e37d0(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_120707c; }
    c->x[22] = (uint64_t)(0x1c93000ull);
    c->x[21] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xb142d6u);
L_1206f80:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1206f8cull; f_10e3588(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x1206fa0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1206fb0ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1206fbcull; f_10a8edc(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1206fc8ull; f_1993608(c);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1206fd4ull; f_1225bbc(c);
    g_ld64_u(c, 0x7f8u);
    if (c->x[24] == 0) { goto L_120705c; }
    g_ld32_u(c, 0x1288u);
    c->x[25] = (uint32_t)((uint32_t)c->x[23] & 0xffu);
    g_addsub_rs(c, 0x1233fu);
    if (COND_CS(c)) { goto L_1207020; }
    g_ld64_u(c, 0x69au);
    g_ld64_u(c, 0xbf7u);
    c->x[27] = (uint64_t)(c->x[26] + ((uint64_t)(uint32_t)c->x[25] << 4));
    if (c->x[23] == 0) { goto L_1207004; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1207004ull; f_19936c8(c);
L_1207004:;
    g_st64_u(c, 0x378u);
    c->x[8] = (uint64_t)(c->x[26] + (c->x[25] << 4));
L_120700c:;
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x517u);
    if (c->x[0] == 0) { goto L_120705c; }
    c->x[30] = 0x120701cull; f_1993698(c);
    goto L_120705c;
L_1207020:;
    g_addsub_is(c, 0xc8b3au);
    if (COND_CC(c)) { goto L_120705c; }
    g_ld32_u(c, 0x2288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x64u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_CS(c)) { goto L_120705c; }
    g_ld64_u(c, 0xe99u);
    g_ld64_u(c, 0xbf7u);
    c->x[27] = (uint64_t)(c->x[25] + ((uint64_t)(uint32_t)c->x[26] << 4));
    if (c->x[23] == 0) { goto L_1207050; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1207050ull; f_19936c8(c);
L_1207050:;
    g_st64_u(c, 0x378u);
    c->x[8] = (uint64_t)(c->x[25] + (c->x[26] << 4));
    __asm__ volatile("" ::: "memory"); goto L_120700c;
L_120705c:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_1207068; }
    c->x[30] = 0x1207068ull; f_1993698(c);
L_1207068:;
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[30] = 0x1207074ull; f_10e37d0(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1206f80; }
L_120707c:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_120709c(Cpu *c) {
    FN_ENTER(0x120709cull);
L_120709c:;
    g_ld32_u(c, 0x1008u);
    g_ld32_u(c, 0x2009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0x3009u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    return;
}
void f_12070b4(Cpu *c) {
    FN_ENTER(0x12070b4ull);
L_12070b4:;
    g_ld32_u(c, 0x4009u);
    g_addsub_rs(c, 0x1053fu);
    if (COND_LS(c)) { goto L_12070c8; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_12070f0;
L_12070c8:;
    g_ld32_u(c, 0x500au);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1282au);
    if (COND_CC(c)) { goto L_12070f0; }
    g_ld32_u(c, 0x600bu);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_addsub_rs(c, 0x12d5fu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if (COND_CS(c)) { goto L_1207118; }
L_12070f0:;
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 4));
    g_ld64_u(c, 0x1d29u);
    if (c->x[9] == 0) { goto L_1207118; }
    c->x[9] = (uint64_t)(c->x[9] + ((uint64_t)(uint32_t)c->x[1] << 4));
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x10au);
    g_ld64_u(c, 0x520u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_1207120; }
    TAIL_CALL(f_19936c8(c));
L_1207118:;
    g_stp64_d(c, 0x123ffu);
    return;
L_1207120:;
    return;
}
void f_1207124(Cpu *c) {
    FN_ENTER(0x1207124ull);
L_1207124:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x14630000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xb9eu);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1207140ull; f_144c6ec(c);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    c->x[30] = 0x1207150ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_1207168(Cpu *c) {
    FN_ENTER(0x1207168ull);
L_1207168:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c8c1a0ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1207190ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_12071a8(Cpu *c) {
    FN_ENTER(0x12071a8ull);
L_12071a8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_12071b0(Cpu *c) {
    FN_ENTER(0x12071b0ull);
L_12071b0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x12071d0u);
    g_ld64_u(c, 0x268u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12071e0; }
    g_ld64_u(c, 0x501u);
    goto L_12071e4;
L_12071e0:;
    g_ld64_u(c, 0x101u);
L_12071e4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x288u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
}
void f_12071f8(Cpu *c) {
    FN_ENTER(0x12071f8ull);
L_12071f8:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    return;
}
void f_1207200(Cpu *c) {
    FN_ENTER(0x1207200ull);
L_1207200:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1207228u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x1207234u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1207240; }
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_1207280;
L_1207240:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d09u);
    g_ld32_u(c, 0x6a81u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x1207258u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_1207270; }
    g_mov64(c, 0x261u);
    c->x[30] = 0x1207268ull; f_1226d00(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_1207274;
L_1207270:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1207274:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1207280; }
    c->x[30] = 0x1207280ull; f_1993698(c);
L_1207280:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1207294(Cpu *c) {
    FN_ENTER(0x1207294ull);
L_1207294:;
    g_ld64_u(c, 0xc09u);
    c->x[9] = (uint64_t)(c->x[9] + ((uint64_t)(uint32_t)c->x[1] << 4));
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x10au);
    g_ld64_u(c, 0x520u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_12072b4; }
    TAIL_CALL(f_19936c8(c));
L_12072b4:;
    return;
}
void f_12072b8(Cpu *c) {
    FN_ENTER(0x12072b8ull);
L_12072b8:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_12073d4; }
    fp_imm_s(c, 1, 0x3e800000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MAX << 15));
    c->x[20] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    c->x[21] = (uint64_t)(0x25ea000ull);
    c->x[22] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x3b6b5u);
    g_ld64_u(c, 0x3bad6u);
    c->x[8] = (uint32_t)(0u | 0u);
L_1207308:;
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ld64_u(c, 0xe68u);
    c->x[23] = (uint64_t)(ROR64(c->x[25], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1bdd00u);
    if (c->x[0] == 0) { goto L_12073c4; }
    c->x[30] = 0x1207320ull; f_1225e70(c);
    if (c->x[0] == 0) { goto L_12073c4; }
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1207334ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_12073c4; }
    g_ld64_u(c, 0xe68u);
    g_ldst_x(c, 0x1bdd18u);
    g_ld64_u(c, 0x3a68u);
    g_ldp64_d(c, 0x3201au);
    if (c->x[0] == 0) { goto L_120736c; }
    c->x[30] = 0x1207350ull; f_19936d8(c);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x17efau);
    if (c->x[23] == 0) { goto L_1207374; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1207364ull; f_19936c8(c);
    c->x[26] = (uint32_t)(0u | 0u);
    goto L_1207378;
L_120736c:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x17ffau);
L_1207374:;
    c->x[26] = (uint32_t)(0u | 0x1u);
L_1207378:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1207388ull; f_1226a18(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1207394; }
    c->x[30] = 0x1207394ull; f_1993698(c);
L_1207394:;
    if (((c->x[26] >> 0) & 1) != 0) { goto L_12073a0; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12073a0ull; f_1993698(c);
L_12073a0:;
    g_ld64_u(c, 0xe68u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[25] << 4));
    g_ld64_u(c, 0x109u);
    g_ld32_u(c, 0x1129u);
    if ((uint32_t)c->x[9] != 0) { goto L_12073c4; }
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x123ffu);
    if (c->x[0] == 0) { goto L_12073c4; }
    c->x[30] = 0x12073c4ull; f_1993698(c);
L_12073c4:;
    g_ld32_u(c, 0x2269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1207308; }
L_12073d4:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_12073f0(Cpu *c) {
    FN_ENTER(0x12073f0ull);
L_12073f0:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x23f5u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x1268u);
    if ((uint32_t)c->x[8] == 0) { goto L_120749c; }
    c->x[8] = (uint32_t)(0u | 0u);
L_1207414:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ld64_u(c, 0x668u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba509u);
    if (c->x[9] == 0) { goto L_120748c; }
    c->x[8] = (uint64_t)(c->x[8] + (c->x[21] << 4));
    g_ld64_u(c, 0x3a74u);
    g_st64_u(c, 0x13e9u);
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1207444; }
    c->x[30] = 0x1207444ull; f_19936c8(c);
L_1207444:;
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0x203e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x120745cull; f_1312740(c);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1207468; }
    c->x[30] = 0x1207468ull; f_1993698(c);
L_1207468:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1207474; }
    c->x[30] = 0x1207474ull; f_1993698(c);
L_1207474:;
    g_ld64_u(c, 0x668u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[21] << 4));
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x123ffu);
    if (c->x[0] == 0) { goto L_120748c; }
    c->x[30] = 0x120748cull; f_1993698(c);
L_120748c:;
    g_ld32_u(c, 0x1269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1207414; }
L_120749c:;
    g_ld32_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1207530; }
    c->x[8] = (uint32_t)(0u | 0u);
L_12074a8:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ld64_u(c, 0xe68u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba509u);
    if (c->x[9] == 0) { goto L_1207520; }
    c->x[8] = (uint64_t)(c->x[8] + (c->x[21] << 4));
    g_ld64_u(c, 0x3a74u);
    g_st64_u(c, 0x3e9u);
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12074d8; }
    c->x[30] = 0x12074d8ull; f_19936c8(c);
L_12074d8:;
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12074f0ull; f_1312740(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12074fc; }
    c->x[30] = 0x12074fcull; f_1993698(c);
L_12074fc:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1207508; }
    c->x[30] = 0x1207508ull; f_1993698(c);
L_1207508:;
    g_ld64_u(c, 0xe68u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[21] << 4));
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x123ffu);
    if (c->x[0] == 0) { goto L_1207520; }
    c->x[30] = 0x1207520ull; f_1993698(c);
L_1207520:;
    g_ld32_u(c, 0x2269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_12074a8; }
L_1207530:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x23f5u);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1207544(Cpu *c) {
    FN_ENTER(0x1207544ull);
L_1207544:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x26008u);
    return;
}
void f_1207550(Cpu *c) {
    FN_ENTER(0x1207550ull);
L_1207550:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_ldp64_d(c, 0x14eb6u);
    g_mov64(c, 0x14u);
    if (c->x[21] == 0) { goto L_120757c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x120757cull; f_19936c8(c);
L_120757c:;
    g_ld64_u(c, 0x4a80u);
    g_stp64_d(c, 0x2352b6u);
    if (c->x[0] == 0) { goto L_120758c; }
    c->x[30] = 0x120758cull; f_1993698(c);
L_120758c:;
    g_ld64_u(c, 0x3a94u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5f115u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12075b0; }
    c->x[30] = 0x12075b0ull; f_19936c8(c);
L_12075b0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x12075bcu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12075c8; }
    c->x[30] = 0x12075c8ull; f_1993698(c);
L_12075c8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12075dc(Cpu *c) {
    FN_ENTER(0x12075dcull);
L_12075dc:;
    g_ld64_u(c, 0x4409u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x4800u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_12075f4; }
    TAIL_CALL(f_19936c8(c));
L_12075f4:;
    return;
}
void f_12075f8(Cpu *c) {
    FN_ENTER(0x12075f8ull);
L_12075f8:;
    g_ld64_u(c, 0x3808u);
    g_ld8_u(c, 0x36d09u);
    if ((uint32_t)c->x[9] == 0) { goto L_120760c; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_120760c:;
    g_addi64(c, 0x307ffu);
    v_st_u(c, 0x4fe8u);
    g_st64_u(c, 0xff3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x33u);
    g_st64_u(c, 0x3e9u);
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_1207638; }
    c->x[30] = 0x1207638ull; f_19936d8(c);
L_1207638:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1207648ull; f_1195a54(c);
    g_ld64_u(c, 0x7e0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    if (c->x[0] == 0) { goto L_1207658; }
    c->x[30] = 0x1207658ull; f_1993698(c);
L_1207658:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2dcd00u);
    fp_cmp_p(c, 0x808u);
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xff3u);
    g_csel(c, 0x267fe0u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_120767c(Cpu *c) {
    FN_ENTER(0x120767cull);
L_120767c:;
    return;
}
void f_1207680(Cpu *c) {
    FN_ENTER(0x1207680ull);
L_1207680:;
    return;
}
void f_1207684(Cpu *c) {
    FN_ENTER(0x1207684ull);
L_1207684:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_120768c(Cpu *c) {
    FN_ENTER(0x120768cull);
L_120768c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x12076b4u);
    if ((uint32_t)c->x[0] == 0) { goto L_1207714; }
    c->x[21] = (uint32_t)(0u | 0u);
L_12076bc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ld64_u(c, 0x2916u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x12076dcu);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 22, 0x12076ecu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12076f8; }
    c->x[30] = 0x12076f8ull; f_1993698(c);
L_12076f8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    rt_blr(c, 8, 0x120770cu);
    g_addsub_rs(c, 0x102bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_12076bc; }
L_1207714:;
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x6908u);
    g_st32_u(c, 0x6a68u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1207734(Cpu *c) {
    FN_ENTER(0x1207734ull);
L_1207734:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x295u);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x4269u);
    g_ld32_u(c, 0x42a8u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x1a508u);
    if ((uint32_t)c->x[8] == 0) { goto L_12077e0; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_120777c:;
    g_ld64_u(c, 0x1ea8u);
    g_ld64_u(c, 0x1e79u);
    g_ldst_x(c, 0x1bd900u);
    if (c->x[0] == 0) { goto L_120779c; }
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x1207794ull; f_1226de4(c);
    g_ldp64_d(c, 0x17d09u);
    goto L_12077a8;
L_120779c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x17fffu);
L_12077a8:;
    g_stp64_d(c, 0x17fffu);
    c->x[10] = (uint64_t)(c->x[25] + c->x[22]);
    g_ld64_u(c, 0x540u);
    g_stp64_d(c, 0x12909u);
    if (c->x[0] == 0) { goto L_12077c0; }
    c->x[30] = 0x12077c0ull; f_1993698(c);
L_12077c0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12077cc; }
    c->x[30] = 0x12077ccull; f_1993698(c);
L_12077cc:;
    g_addi64(c, 0x12f7u);
    g_addi64(c, 0x102d6u);
    g_addsub_rs(c, 0x1e2ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_120777c; }
    g_ld64_u(c, 0x295u);
L_12077e0:;
    g_ld32_u(c, 0x52a8u);
    g_ld32_u(c, 0x5269u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x1a508u);
    if ((uint32_t)c->x[8] == 0) { goto L_1207864; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_1207800:;
    g_ld64_u(c, 0x26a8u);
    g_ld64_u(c, 0x2679u);
    g_ldst_x(c, 0x1bd900u);
    if (c->x[0] == 0) { goto L_1207820; }
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x1207818ull; f_1226de4(c);
    g_ldp64_d(c, 0x17d09u);
    goto L_120782c;
L_1207820:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x17fffu);
L_120782c:;
    g_stp64_d(c, 0x17fffu);
    c->x[10] = (uint64_t)(c->x[25] + c->x[22]);
    g_ld64_u(c, 0x540u);
    g_stp64_d(c, 0x12909u);
    if (c->x[0] == 0) { goto L_1207844; }
    c->x[30] = 0x1207844ull; f_1993698(c);
L_1207844:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1207850; }
    c->x[30] = 0x1207850ull; f_1993698(c);
L_1207850:;
    g_addi64(c, 0x12f7u);
    g_addi64(c, 0x102d6u);
    g_addsub_rs(c, 0x1e2ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1207800; }
    g_ld64_u(c, 0x295u);
L_1207864:;
    g_ld32_u(c, 0x62a8u);
    g_ld32_u(c, 0x6269u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x1a508u);
    if ((uint32_t)c->x[8] == 0) { goto L_12078e4; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_1207884:;
    g_ld64_u(c, 0x2ea8u);
    g_ld64_u(c, 0x2e78u);
    g_ldst_x(c, 0x1bd100u);
    if (c->x[0] == 0) { goto L_12078a4; }
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x120789cull; f_1226de4(c);
    g_ldp64_d(c, 0x17d09u);
    goto L_12078b0;
L_12078a4:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x17fffu);
L_12078b0:;
    g_stp64_d(c, 0x17fffu);
    c->x[10] = (uint64_t)(c->x[24] + c->x[20]);
    g_ld64_u(c, 0x540u);
    g_stp64_d(c, 0x12909u);
    if (c->x[0] == 0) { goto L_12078c8; }
    c->x[30] = 0x12078c8ull; f_1993698(c);
L_12078c8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12078d4; }
    c->x[30] = 0x12078d4ull; f_1993698(c);
L_12078d4:;
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0x10294u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1207884; }
L_12078e4:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1207900(Cpu *c) {
    FN_ENTER(0x1207900ull);
L_1207900:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1207908(Cpu *c) {
    FN_ENTER(0x1207908ull);
L_1207908:;
    return;
}
void f_120790c(Cpu *c) {
    FN_ENTER(0x120790cull);
L_120790c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1207914(Cpu *c) {
    FN_ENTER(0x1207914ull);
L_1207914:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x4268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1207958; }
    c->x[20] = (uint32_t)(0u | 0u);
L_1207930:;
    g_ld64_u(c, 0x1e68u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[20] << 4));
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x123ffu);
    if (c->x[0] == 0) { goto L_1207948; }
    c->x[30] = 0x1207948ull; f_1993698(c);
L_1207948:;
    g_ld32_u(c, 0x4268u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1207930; }
L_1207958:;
    g_ld32_u(c, 0x5268u);
    if ((uint32_t)c->x[8] == 0) { goto L_120798c; }
    c->x[20] = (uint32_t)(0u | 0u);
L_1207964:;
    g_ld64_u(c, 0x2668u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[20] << 4));
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x123ffu);
    if (c->x[0] == 0) { goto L_120797c; }
    c->x[30] = 0x120797cull; f_1993698(c);
L_120797c:;
    g_ld32_u(c, 0x5268u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1207964; }
L_120798c:;
    g_ld32_u(c, 0x6268u);
    if ((uint32_t)c->x[8] == 0) { goto L_12079c0; }
    c->x[20] = (uint32_t)(0u | 0u);
L_1207998:;
    g_ld64_u(c, 0x2e68u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[20] << 4));
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x123ffu);
    if (c->x[0] == 0) { goto L_12079b0; }
    c->x[30] = 0x12079b0ull; f_1993698(c);
L_12079b0:;
    g_ld32_u(c, 0x6268u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1207998; }
L_12079c0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12079cc(Cpu *c) {
    FN_ENTER(0x12079ccull);
L_12079cc:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    if (c->x[8] == 0) { goto L_1207a44; }
    g_ld32_u(c, 0x1288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1207a44; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0u);
L_1207a00:;
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ld64_u(c, 0x688u);
    c->x[23] = (uint64_t)(ROR64(c->x[22], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1bdd00u);
    if (c->x[0] == 0) { goto L_1207a30; }
    g_mov64(c, 0x261u);
    c->x[30] = 0x1207a1cull; f_1227088(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1207a30; }
    g_ld64_u(c, 0x688u);
    g_ldst_x(c, 0x1bdd08u);
    g_ld32_u(c, 0x1108u);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
L_1207a30:;
    g_ld32_u(c, 0x1289u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1207a00; }
    goto L_1207a48;
L_1207a44:;
    c->x[21] = (uint32_t)(0u | 0u);
L_1207a48:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1207a60(Cpu *c) {
    FN_ENTER(0x1207a60ull);
L_1207a60:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0xfu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x1207a88ull; f_16e9460(c);
    g_addsub_is(c, 0x10a9fu);
    if (COND_HI(c)) { goto L_1207ac4; }
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1207ac4; }
    c->x[22] = (uint32_t)(0x9u);
    c->x[21] = (uint32_t)(0x90u);
L_1207a9c:;
    g_ld64_u(c, 0x668u);
    g_ldst_x(c, 0x1bd500u);
    if (c->x[0] == 0) { goto L_1207ab4; }
    c->x[30] = 0x1207aacull; f_1225e70(c);
    c->x[30] = 0x1207ab0ull; f_121bd94(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1207adc; }
L_1207ab4:;
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0x102b5u);
    g_addsub_is(c, 0x48edfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1207a9c; }
L_1207ac4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_1207adc:;
    g_ld64_u(c, 0x677u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[21]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[24] = (uint64_t)(c->x[23] + ((uint64_t)(uint32_t)c->x[20] << 4));
    g_ldp64_d(c, 0x12299u);
    if (c->x[20] == 0) { goto L_1207afc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1207afcull; f_19936c8(c);
L_1207afc:;
    c->x[8] = (uint64_t)(c->x[23] + (c->x[22] << 4));
    g_st64_u(c, 0x319u);
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x514u);
    if (c->x[0] == 0) { goto L_1207b14; }
    c->x[30] = 0x1207b14ull; f_1993698(c);
L_1207b14:;
    g_ld64_u(c, 0x668u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x123ffu);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_1207ac4; }
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    TAIL_CALL(f_1993698(c));
}
void f_1207b40(Cpu *c) {
    FN_ENTER(0x1207b40ull);
L_1207b40:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x1268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1207b94; }
    c->x[20] = (uint32_t)(0u | 0u);
L_1207b60:;
    g_ld64_u(c, 0x66au);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba540u);
    if (c->x[0] == 0) { goto L_1207b88; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1207b7cull; f_1227394(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1207b84ull; f_1993608(c);
    g_ld32_u(c, 0x1268u);
L_1207b88:;
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1207b60; }
L_1207b94:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1207ba4(Cpu *c) {
    FN_ENTER(0x1207ba4ull);
L_1207ba4:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x73u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x1207bdcull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x35fffu);
    g_st64_u(c, 0x2ffu);
    g_ld64_r(c, 8, 0x25ebc20u);
    g_ld64_u(c, 0x118u);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x1207c04ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1207c14ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1207c20ull; f_101539c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1207c28ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25f0618u);
    g_ld64_u(c, 0x118u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x1207c44ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1207c54ull; f_19935f8(c);
    g_ldp64_d(c, 0x35d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_1207c90; }
    g_ld64_u(c, 0xfe9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0xbe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x6e8u);
    g_addi64(c, 0x18108u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x6e8u);
    goto L_1207c9c;
L_1207c90:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1207c9cull; f_101539c(c);
L_1207c9c:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1207ca4ull; f_1993608(c);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x7e8u);
L_1207cb0:;
    c->x[8] = (uint64_t)(c->x[22] + (c->x[25] << 4));
    g_mov64(c, 0x11au);
    g_ldst_s(c, 0x40db49u);
    if ((uint32_t)c->x[9] == 0) { goto L_1207dfc; }
    g_addi64(c, 0x3811bu);
    if (((c->x[20] >> 31) & 1) != 0) { goto L_1207d48; }
    if (c->x[19] == 0) { goto L_1207db4; }
    c->x[28] = (uint32_t)(0u | 0u);
L_1207cd0:;
    g_ld64_u(c, 0x369u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[24] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1be120u);
    if (c->x[0] == 0) { goto L_1207d34; }
    c->x[30] = 0x1207ce8ull; f_1225e70(c);
    g_addsub_rs(c, 0x1d41fu);
    if (COND_NE(c)) { goto L_1207d34; }
    g_ld64_u(c, 0x368u);
    g_ldst_x(c, 0x1be100u);
    c->x[30] = 0x1207cfcull; f_122686c(c);
    g_addsub_rs(c, 0x1501fu);
    if (COND_NE(c)) { goto L_1207d34; }
    g_ld64_u(c, 0x368u);
    g_ldst_x(c, 0x1be100u);
    c->x[30] = 0x1207d10ull; f_122684c(c);
    if (c->x[0] == 0) { goto L_1207d34; }
    g_ld64_u(c, 0x368u);
    g_ldst_x(c, 0x1be100u);
    c->x[30] = 0x1207d20ull; f_122684c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x1207d30ull; f_10a993c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1207e0c; }
L_1207d34:;
    g_ld32_u(c, 0x348u);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_addsub_rs(c, 0x1239fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1207cd0; }
    goto L_1207dfc;
L_1207d48:;
    c->x[28] = (uint32_t)(0u | 0u);
L_1207d4c:;
    g_ld64_u(c, 0x369u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[24] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1be120u);
    if (c->x[0] == 0) { goto L_1207da0; }
    c->x[30] = 0x1207d64ull; f_1225e70(c);
    g_addsub_rs(c, 0x1d41fu);
    if (COND_NE(c)) { goto L_1207da0; }
    if (c->x[19] == 0) { goto L_1207e0c; }
    g_ld64_u(c, 0x368u);
    g_ldst_x(c, 0x1be100u);
    c->x[30] = 0x1207d7cull; f_122684c(c);
    if (c->x[0] == 0) { goto L_1207da0; }
    g_ld64_u(c, 0x368u);
    g_ldst_x(c, 0x1be100u);
    c->x[30] = 0x1207d8cull; f_122684c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x1207d9cull; f_10a993c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1207e0c; }
L_1207da0:;
    g_ld32_u(c, 0x348u);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_addsub_rs(c, 0x1239fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1207d4c; }
    goto L_1207dfc;
L_1207db4:;
    c->x[28] = (uint32_t)(0u | 0u);
L_1207db8:;
    g_ld64_u(c, 0x369u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[24] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1be120u);
    if (c->x[0] == 0) { goto L_1207dec; }
    c->x[30] = 0x1207dd0ull; f_1225e70(c);
    g_addsub_rs(c, 0x1d41fu);
    if (COND_NE(c)) { goto L_1207dec; }
    g_ld64_u(c, 0x368u);
    g_ldst_x(c, 0x1be100u);
    c->x[30] = 0x1207de4ull; f_122686c(c);
    g_addsub_rs(c, 0x1501fu);
    if (COND_EQ(c)) { goto L_1207e0c; }
L_1207dec:;
    g_ld32_u(c, 0x348u);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_addsub_rs(c, 0x1239fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1207db8; }
L_1207dfc:;
    g_addi64(c, 0x1339u);
    g_addsub_is(c, 0x6f3fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1207cb0; }
    goto L_1207e10;
L_1207e0c:;
    g_st32_u(c, 0x7fcu);
L_1207e10:;
    g_ld32_u(c, 0x7e0u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1207e34(Cpu *c) {
    FN_ENTER(0x1207e34ull);
L_1207e34:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[2] = (uint32_t)(0xffffffffu);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1207e54ull; f_1207ba4(c);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_1207e90; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x210au);
    g_addi64(c, 0x3e8u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[20] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 10, 0x1207e7cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1207e94; }
    c->x[30] = 0x1207e88ull; f_1993698(c);
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_1207e94;
L_1207e90:;
    c->x[20] = (uint32_t)(0u | 0u);
L_1207e94:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1207ea8(Cpu *c) {
    FN_ENTER(0x1207ea8ull);
L_1207ea8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1207ec4ull; f_1207ba4(c);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_1207f00; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x210au);
    g_addi64(c, 0x3e8u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[20] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 10, 0x1207eecu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1207f04; }
    c->x[30] = 0x1207ef8ull; f_1993698(c);
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_1207f04;
L_1207f00:;
    c->x[20] = (uint32_t)(0u | 0u);
L_1207f04:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1207f18(Cpu *c) {
    FN_ENTER(0x1207f18ull);
L_1207f18:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0x28u);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_1207fb4; }
    g_ld32_u(c, 0x1114u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x436u);
    g_st64_u(c, 0xff6u);
    if (c->x[22] == 0) { goto L_1207f74; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1207f54ull; f_19936c8(c);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1207f64ull; f_1205b14(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1207f70ull; f_1993698(c);
    goto L_1207f88;
L_1207f74:;
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1207f84ull; f_1205b14(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1207f88:;
    if (((c->x[21] >> 31) & 1) != 0) { goto L_1207fb4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2109u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 9, 0x1207fa8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1207fb4; }
    c->x[30] = 0x1207fb4ull; f_1993698(c);
L_1207fb4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1207fc8(Cpu *c) {
    FN_ENTER(0x1207fc8ull);
L_1207fc8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0x28u);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_120806c; }
    g_ld32_u(c, 0x1114u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x436u);
    g_st64_u(c, 0xff6u);
    if (c->x[22] == 0) { goto L_1208024; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1208004ull; f_19936c8(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1208014ull; f_1205b14(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1208020ull; f_1993698(c);
    goto L_1208038;
L_1208024:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1208034ull; f_1205b14(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1208038:;
    if (((c->x[21] >> 31) & 1) != 0) { goto L_120806c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2109u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 9, 0x1208058u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1208064; }
    c->x[30] = 0x1208064ull; f_1993698(c);
L_1208064:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1208070;
L_120806c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1208070:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1208084(Cpu *c) {
    FN_ENTER(0x1208084ull);
L_1208084:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[2] = (uint32_t)(0xffffffffu);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x12080a4ull; f_1207ba4(c);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_12080cc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d02u);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
L_12080cc:;
    g_stp64_d(c, 0x14fffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12080dc(Cpu *c) {
    FN_ENTER(0x12080dcull);
L_12080dc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x12080f8ull; f_1207ba4(c);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_1208120; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d02u);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
L_1208120:;
    g_stp64_d(c, 0x14fffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1208130(Cpu *c) {
    FN_ENTER(0x1208130ull);
L_1208130:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1208148ull; f_1207ba4(c);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_1208170; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d02u);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
L_1208170:;
    g_stp64_d(c, 0x14fffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1208180(Cpu *c) {
    FN_ENTER(0x1208180ull);
L_1208180:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = (uint32_t)(0xffffffffu);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1208194ull; f_1207ba4(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x25ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_12081a4(Cpu *c) {
    FN_ENTER(0x12081a4ull);
L_12081a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261e610ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12081c0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12081c8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12081d0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12081d8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12081e0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12081e8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12081f8(Cpu *c) {
    FN_ENTER(0x12081f8ull);
L_12081f8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261e000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x610273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1208228ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1208238ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1208254ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1208264ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1208280ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1208290ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12082acull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12082bcull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12082d4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12082e4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12081a4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1208314(Cpu *c) {
    FN_ENTER(0x1208314ull);
L_1208314:;
    c->x[8] = (uint64_t)(0x25ea000ull);
    c->x[9] = (uint64_t)(0x25ea000ull);
    c->x[10] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x3a508u);
    g_ld64_u(c, 0x3a929u);
    c->x[11] = (uint64_t)(0x25ea000ull);
    c->x[12] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x3ad4au);
    g_ld64_u(c, 0x3b16bu);
    g_ld64_u(c, 0x3118cu);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_stp64_d(c, 0x13128u);
    g_ld64_u(c, 0x14au);
    g_ld64_u(c, 0x168u);
    g_stp64_d(c, 0x5310au);
    return;
}
void f_1208358(Cpu *c) {
    FN_ENTER(0x1208358ull);
L_1208358:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x75u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1208380ull; f_10032b0(c);
    g_ld64_r(c, 8, 0x25f0628u);
    g_st64_u(c, 0x7675u);
    g_stp64_d(c, 0x414fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x3d4fffu);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6d5u);
    g_st64_u(c, 0x7f5u);
    if (c->x[21] == 0) { goto L_12083e0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12083b8ull; f_19936c8(c);
    c->x[2] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12083c8ull; f_1208404(c);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(f_1993698(c));
L_12083e0:;
    c->x[2] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12083f0ull; f_1208404(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1208404(Cpu *c) {
    FN_ENTER(0x1208404ull);
L_1208404:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    c->x[30] = 0x1208430ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x1208444ull; f_114ced4(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x120844cull; f_19935a8(c);
    g_ld64_r(c, 9, 0x25eea78u);
    g_mov64(c, 0x8u);
    g_stp64_d(c, 0x522dfu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x123e9u);
    g_ld64_u(c, 0x7e60u);
    g_stp64_d(c, 0x3d4d16u);
    if (c->x[0] == 0) { goto L_1208474; }
    c->x[30] = 0x1208474ull; f_1993698(c);
L_1208474:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x120847cull; f_19935a8(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x1208484ull; f_13492bc(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x120848cull; f_19935a8(c);
    g_ld64_r(c, 9, 0x25ebab8u);
    g_mov64(c, 0x8u);
    g_stp64_d(c, 0x522dfu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x123e9u);
    g_ld64_u(c, 0x8660u);
    g_stp64_d(c, 0x414d16u);
    if (c->x[0] == 0) { goto L_12084b4; }
    c->x[30] = 0x12084b4ull; f_1993698(c);
L_12084b4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    c->x[0] = (uint32_t)(0x50u);
    g_st8_u(c, 0x44268u);
    c->x[30] = 0x12084c4ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3916u);
    g_ld64_u(c, 0x7a68u);
    g_ldst_s(c, 0x1c00fa8u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x7e60u);
    g_ldst_s(c, 0x1c80fa0u);
    if (c->x[0] == 0) { goto L_12084e8; }
    c->x[30] = 0x12084e8ull; f_19936c8(c);
L_12084e8:;
    g_ld64_u(c, 0x8268u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x8660u);
    g_st64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1208500; }
    c->x[30] = 0x1208500ull; f_19936c8(c);
L_1208500:;
    c->x[5] = (uint32_t)(0x9au);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x403e3u);
    c->x[6] = (uint32_t)(0u | 0x1cu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1208520ull; f_134969c(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x120852cull; f_10034ec(c);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1208538; }
    c->x[30] = 0x1208538ull; f_1993698(c);
L_1208538:;
    g_ldst_s(c, 0x1c81fa0u);
    if (c->x[0] == 0) { goto L_1208544; }
    c->x[30] = 0x1208544ull; f_1993698(c);
L_1208544:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x120854cull; f_19935a8(c);
    g_ld64_u(c, 0x7a68u);
    g_st64_u(c, 0x1be8u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x7e60u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1208568; }
    c->x[30] = 0x1208568ull; f_19936c8(c);
L_1208568:;
    c->x[3] = (uint32_t)(0x62u);
    c->x[4] = (uint32_t)(0x12u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1208580ull; f_1375e90(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x120858cull; f_10034ec(c);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1208598; }
    c->x[30] = 0x1208598ull; f_1993698(c);
L_1208598:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x12085a0ull; f_19935a8(c);
    g_ld64_u(c, 0x7a68u);
    g_st64_u(c, 0x1be8u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x7e60u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_12085bc; }
    c->x[30] = 0x12085bcull; f_19936c8(c);
L_12085bc:;
    c->x[3] = (uint32_t)(0x74u);
    c->x[4] = (uint32_t)(0x12u);
    g_addi64(c, 0x303e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12085d4ull; f_1375e90(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12085e0ull; f_10034ec(c);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_12085ec; }
    c->x[30] = 0x12085ecull; f_1993698(c);
L_12085ec:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x12085f4ull; f_19935a8(c);
    g_ld64_u(c, 0x7a68u);
    g_st64_u(c, 0x1be8u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x7e60u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1208610; }
    c->x[30] = 0x1208610ull; f_19936c8(c);
L_1208610:;
    c->x[3] = (uint32_t)(0x62u);
    c->x[4] = (uint32_t)(0x24u);
    g_addi64(c, 0x303e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1208628ull; f_1375e90(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1208634ull; f_10034ec(c);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1208640; }
    c->x[30] = 0x1208640ull; f_1993698(c);
L_1208640:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1208648ull; f_19935a8(c);
    g_ld64_u(c, 0x7a68u);
    g_st64_u(c, 0x1be8u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x7e60u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1208664; }
    c->x[30] = 0x1208664ull; f_19936c8(c);
L_1208664:;
    c->x[3] = (uint32_t)(0x74u);
    c->x[4] = (uint32_t)(0x24u);
    g_addi64(c, 0x303e1u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x120867cull; f_1375e90(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1208688ull; f_10034ec(c);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1208694; }
    c->x[30] = 0x1208694ull; f_1993698(c);
L_1208694:;
    g_ld64_r(c, 23, 0x25f0620u);
    g_ld64_u(c, 0x2f5u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x12086a8ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x13e8u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12086c4; }
    c->x[30] = 0x12086c4ull; f_19936c8(c);
L_12086c4:;
    c->x[3] = (uint32_t)(0x27u);
    g_addi64(c, 0x203e2u);
    c->x[4] = (uint32_t)(0u | 0x8u);
    c->x[5] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12086e0ull; f_105c8b4(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12086ecull; f_10034ec(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12086f8; }
    c->x[30] = 0x12086f8ull; f_1993698(c);
L_12086f8:;
    g_ld64_u(c, 0x6f5u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x1208704ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x13e8u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1208720; }
    c->x[30] = 0x1208720ull; f_19936c8(c);
L_1208720:;
    c->x[3] = (uint32_t)(0x26u);
    c->x[5] = (uint32_t)(0x1au);
    g_addi64(c, 0x203e2u);
    c->x[4] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x120873cull; f_105c8b4(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1208748ull; f_10034ec(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1208754; }
    c->x[30] = 0x1208754ull; f_1993698(c);
L_1208754:;
    g_ld64_u(c, 0xaf5u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x1208760ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x13e8u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_120877c; }
    c->x[30] = 0x120877cull; f_19936c8(c);
L_120877c:;
    c->x[3] = (uint32_t)(0x25u);
    c->x[5] = (uint32_t)(0x2cu);
    g_addi64(c, 0x203e2u);
    c->x[4] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1208798ull; f_105c8b4(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12087a4ull; f_10034ec(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12087b0; }
    c->x[30] = 0x12087b0ull; f_1993698(c);
L_12087b0:;
    g_ld64_u(c, 0xef5u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x12087bcull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x13e8u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12087d8; }
    c->x[30] = 0x12087d8ull; f_19936c8(c);
L_12087d8:;
    c->x[3] = (uint32_t)(0x24u);
    g_addi64(c, 0x203e2u);
    c->x[4] = (uint32_t)(0u | 0x8u);
    c->x[5] = (uint32_t)(0u | 0x3eu);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12087f4ull; f_105c8b4(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1208800ull; f_10034ec(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_120880c; }
    c->x[30] = 0x120880cull; f_1993698(c);
L_120880c:;
    c->x[21] = (uint32_t)(0x9u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x54u);
L_1208818:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1208820ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_120883c; }
    c->x[30] = 0x120883cull; f_19936c8(c);
L_120883c:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x1208854ull; f_1375e90(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1208860ull; f_10034ec(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_120886c; }
    c->x[30] = 0x120886cull; f_1993698(c);
L_120886c:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x12u);
    g_addsub_is(c, 0x24abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1208818; }
    c->x[21] = (uint32_t)(0x12u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x66u);
L_1208888:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1208890ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12088ac; }
    c->x[30] = 0x12088acull; f_19936c8(c);
L_12088ac:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x12088c4ull; f_1375e90(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x12088d0ull; f_10034ec(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12088dc; }
    c->x[30] = 0x12088dcull; f_1993698(c);
L_12088dc:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x12u);
    g_addsub_is(c, 0x36abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1208888; }
    c->x[21] = (uint32_t)(0x1bu);
    c->x[22] = (uint32_t)(0u | 0x8u);
L_12088f4:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x12088fcull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1208918; }
    c->x[30] = 0x1208918ull; f_19936c8(c);
L_1208918:;
    g_addi64(c, 0x103e1u);
    c->x[4] = (uint32_t)(0u | 0x78u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1208930ull; f_1375e90(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x120893cull; f_10034ec(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1208948; }
    c->x[30] = 0x1208948ull; f_1993698(c);
L_1208948:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x12u);
    g_addsub_is(c, 0x48abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12088f4; }
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x8eu);
L_1208964:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x120896cull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1208988; }
    c->x[30] = 0x1208988ull; f_19936c8(c);
L_1208988:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x12089a0ull; f_1375e90(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x12089acull; f_10034ec(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12089b8; }
    c->x[30] = 0x12089b8ull; f_1993698(c);
L_12089b8:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x12u);
    g_addsub_is(c, 0x12abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1208964; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12089d8u);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_12089f0(Cpu *c) {
    FN_ENTER(0x12089f0ull);
L_12089f0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0x17u);
    c->x[30] = 0x1208a10ull; f_170f49c(c);
    g_ld64_u(c, 0x8293u);
    g_ld64_u(c, 0x268u);
    g_ld64_r(c, 9, 0x25eea80u);
    g_ld64_u(c, 0x2916u);
    g_ld64_u(c, 0x7a88u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x135u);
    g_ld64_u(c, 0x7e80u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1208a40; }
    c->x[30] = 0x1208a40ull; f_19936c8(c);
L_1208a40:;
    g_ld64_u(c, 0x7688u);
    g_ld64_u(c, 0x2d02u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1208a60ull; f_1338a88(c);
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 22, 0x1208a70u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1208a7c; }
    c->x[30] = 0x1208a7cull; f_1993698(c);
L_1208a7c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1208a88; }
    c->x[30] = 0x1208a88ull; f_1993698(c);
L_1208a88:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1208a90ull; f_170f49c(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1208aa4(Cpu *c) {
    FN_ENTER(0x1208aa4ull);
L_1208aa4:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1d00fa8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x680u);
    g_ldst_s(c, 0x1d80fa0u);
    if (c->x[0] == 0) { goto L_1208ad8; }
    c->x[30] = 0x1208ad8ull; f_19936c8(c);
L_1208ad8:;
    g_addi64(c, 0x307a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1208ae4ull; f_1006884(c);
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] == 0) { goto L_1208af0; }
    c->x[30] = 0x1208af0ull; f_1993698(c);
L_1208af0:;
    c->x[21] = (uint32_t)(0u | 0u);
L_1208af4:;
    g_ld64_u(c, 0x7a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2509u);
    g_addi64(c, 0x403e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x1208b0cu);
    g_ld64_u(c, 0x23e8u);
    if (c->x[8] == 0) { goto L_1208b7c; }
    g_ld64_u(c, 0x296u);
    g_ld64_u(c, 0x27e0u);
    g_stp64_d(c, 0x97c08u);
    if (c->x[0] == 0) { goto L_1208b28; }
    c->x[30] = 0x1208b28ull; f_19936c8(c);
L_1208b28:;
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1208b3cull; f_1312bc8(c);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1208b48; }
    c->x[30] = 0x1208b48ull; f_1993698(c);
L_1208b48:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1208b54; }
    c->x[30] = 0x1208b54ull; f_1993698(c);
L_1208b54:;
    g_ld64_u(c, 0x7a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0x103e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_stp64_d(c, 0x57fffu);
    rt_blr(c, 8, 0x1208b70u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1208b7c; }
    c->x[30] = 0x1208b7cull; f_1993698(c);
L_1208b7c:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1208b88; }
    c->x[30] = 0x1208b88ull; f_1993698(c);
L_1208b88:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_is(c, 0x8abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1208af4; }
    g_ld64_u(c, 0x8260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0x3e2u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x17fffu);
    rt_blr(c, 8, 0x1208bb0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1208bbc; }
    c->x[30] = 0x1208bbcull; f_1993698(c);
L_1208bbc:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1208bd0(Cpu *c) {
    FN_ENTER(0x1208bd0ull);
L_1208bd0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1208bd8(Cpu *c) {
    FN_ENTER(0x1208bd8ull);
L_1208bd8:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x1b07ffu);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2f8u);
    g_mov64(c, 0x11bu);
    g_ldst_s(c, 0x20df08u);
    g_ld64_u(c, 0x709u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    c->x[19] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[26] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[26] & 0xffffffffull));
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_HI(c)) { goto L_1208c34; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1208c30ull; f_19936b8(c);
    g_ldp64_d(c, 0x95d28u);
L_1208c34:;
    g_ldst_x(c, 0x5bcd16u);
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0xcd5fu);
    if (COND_CS(c)) { goto L_1208c54; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1208c50ull; f_19936b8(c);
    g_ldp64_d(c, 0x95d28u);
L_1208c54:;
    g_ld64_u(c, 0x1515u);
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0xed5fu);
    if (COND_CS(c)) { goto L_1208c74; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1208c70ull; f_19936b8(c);
    g_ldp64_d(c, 0x95d28u);
L_1208c74:;
    g_ld64_u(c, 0x191cu);
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0x10d5fu);
    if (COND_CS(c)) { goto L_1208c94; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1208c90ull; f_19936b8(c);
    g_ldp64_d(c, 0x95d28u);
L_1208c94:;
    g_ld64_u(c, 0x1d19u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_1208cb4; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1208cb0ull; f_19936b8(c);
    g_ld64_u(c, 0x308u);
L_1208cb4:;
    if (c->x[22] == 0) { goto L_1208da0; }
    g_ld64_u(c, 0x2113u);
    g_ld64_u(c, 0x2c8u);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x1208cccu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1208da0; }
    g_stp64_d(c, 0x57e93u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0x607a8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 9, 0x1208ce8u);
    g_ldst_s(c, 0x1a01fa0u);
    g_addi64(c, 0x707a8u);
    c->x[30] = 0x1208cf4ull; f_1226de4(c);
    g_ldp64_d(c, 0xe57688u);
    g_st64_u(c, 0x13e8u);
    g_stp64_d(c, 0xe17688u);
    if (c->x[20] == 0) { goto L_1208d0c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1208d0cull; f_19936c8(c);
L_1208d0c:;
    g_addi64(c, 0x807a0u);
    g_st64_u(c, 0x17fbu);
    c->x[30] = 0x1208d18ull; f_12c101c(c);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x1881fa0u);
    if (c->x[0] == 0) { goto L_1208d28; }
    c->x[30] = 0x1208d28ull; f_1993698(c);
L_1208d28:;
    c->x[0] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x1208d30ull; f_16e9460(c);
    c->x[27] = (uint32_t)(0x9u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1208d50; }
    c->x[30] = 0x1208d3cull; f_16e7504(c);
    c->x[30] = 0x1208d40ull; f_16eefa8(c);
    c->x[30] = 0x1208d44ull; f_14ffccc(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0x24u);
    g_csel(c, 0xed1bu);
L_1208d50:;
    if ((uint32_t)c->x[26] == 0) { goto L_1208dcc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_1208e64; }
    g_ldp64_d(c, 0xe97408u);
    g_stp64_d(c, 0xd17408u);
    if (c->x[0] == 0) { goto L_1208d70; }
    c->x[30] = 0x1208d70ull; f_19936c8(c);
L_1208d70:;
    c->x[3] = (uint32_t)(0x2du);
    g_addi64(c, 0xc07a1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1208d90ull; f_1006e60(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1481fa0u);
    if (c->x[0] != 0) { goto L_12091d8; }
    goto L_12091dc;
L_1208da0:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
L_1208da8:;
    g_stp64_d(c, 0x16e97u);
L_1208dac:;
    g_addi64(c, 0x1b03ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_1208dcc:;
    g_ldp64_d(c, 0xe97408u);
    g_stp64_d(c, 0xdd7408u);
    if (c->x[0] == 0) { goto L_1208ddc; }
    c->x[30] = 0x1208ddcull; f_19936c8(c);
L_1208ddc:;
    c->x[2] = (uint32_t)(0x9u);
    c->x[3] = (uint32_t)(0x2du);
    g_addi64(c, 0x907a1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1208dfcull; f_1006e60(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1781fa0u);
    g_ld64_u(c, 0x17fbu);
    if (c->x[0] == 0) { goto L_1208e10; }
    c->x[30] = 0x1208e10ull; f_1993698(c);
L_1208e10:;
    g_ld64_u(c, 0x13f7u);
    if (((c->x[19] >> 0) & 1) == 0) { goto L_1209208; }
    g_ldp64_d(c, 0xe97408u);
    g_stp64_d(c, 0xd97408u);
    if (c->x[0] == 0) { goto L_1208e28; }
    c->x[30] = 0x1208e28ull; f_19936c8(c);
L_1208e28:;
    g_stp64_d(c, 0xd57697u);
    if (c->x[20] == 0) { goto L_1208e38; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1208e38ull; f_19936c8(c);
L_1208e38:;
    g_addi64(c, 0xa07a1u);
    g_addi64(c, 0xb07a2u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1208e48ull; f_1375ef0(c);
    g_ldst_s(c, 0x1581fa0u);
    if (c->x[0] == 0) { goto L_1208e54; }
    c->x[30] = 0x1208e54ull; f_1993698(c);
L_1208e54:;
    g_ldst_s(c, 0x1681fa0u);
    if (c->x[0] == 0) { goto L_12091e8; }
    c->x[30] = 0x1208e60ull; f_1993698(c);
    goto L_12091e8;
L_1208e64:;
    c->x[8] = (uint32_t)((uint32_t)c->x[26] - 0x5u);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_1208eb0; }
    g_ldp64_d(c, 0xe97408u);
    g_stp64_d(c, 0xcd7408u);
    if (c->x[0] == 0) { goto L_1208e80; }
    c->x[30] = 0x1208e80ull; f_19936c8(c);
L_1208e80:;
    c->x[3] = (uint32_t)(0x2du);
    g_addi64(c, 0xd07a1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1208ea0ull; f_1006e60(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1381fa0u);
    if (c->x[0] != 0) { goto L_12091d8; }
    goto L_12091dc;
L_1208eb0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1208eb8ull; f_10c7c30(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_1208f10; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1208ec8ull; f_10c7c38(c);
    c->x[8] = (uint32_t)(0u | 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_ldp64_d(c, 0x95d28u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_1208efc; }
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x7eau);
    c->x[30] = 0x1208ef4ull; f_19936b8(c);
    g_ld64_u(c, 0x7eau);
    g_ld64_u(c, 0x308u);
L_1208efc:;
    g_ldst_x(c, 0x5ba900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x1208f0cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1209148; }
L_1208f10:;
    g_ld64_r(c, 8, 0x25ea738u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a27fu);
    g_ld64_u(c, 0xbf3u);
    if (COND_NE(c)) { goto L_1208f5c; }
    g_ldp64_d(c, 0x95d28u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0x5cd3fu);
    if (COND_CS(c)) { goto L_1208f48; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1208f44ull; f_19936b8(c);
    g_ld64_u(c, 0x308u);
L_1208f48:;
    g_ld64_u(c, 0xb500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x1208f58u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12092f8; }
L_1208f5c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[26] - 0x9u);
    g_addsub_is(c, 0x3491fu);
    if (COND_HI(c)) { goto L_1209054; }
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x1208f70ull; f_1225e70(c);
    c->x[30] = 0x1208f74ull; f_105c478(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_1208f90; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1208f8cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1209334; }
L_1208f90:;
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x1208f98ull; f_1225e70(c);
    c->x[30] = 0x1208f9cull; f_105c478(c);
    g_ld64_u(c, 0x17fbu);
    g_addsub_is(c, 0x481fu);
    if (COND_NE(c)) { goto L_1208fbc; }
    g_ld64_u(c, 0x388u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x380u);
    rt_blr(c, 8, 0x1208fb8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1209380; }
L_1208fbc:;
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x1208fc4ull; f_1225e70(c);
    c->x[30] = 0x1208fc8ull; f_105c478(c);
    g_addsub_is(c, 0x681fu);
    if (COND_NE(c)) { goto L_1208fe4; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1208fe0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12093c8; }
L_1208fe4:;
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x1208fecull; f_1225e70(c);
    c->x[30] = 0x1208ff0ull; f_105c478(c);
    g_addsub_is(c, 0x881fu);
    if (COND_NE(c)) { goto L_120900c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1209008u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1209454; }
L_120900c:;
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x63e8u);
    g_st64_u(c, 0x67e0u);
    if (c->x[0] == 0) { goto L_1209024; }
    c->x[30] = 0x1209024ull; f_19936c8(c);
L_1209024:;
    c->x[2] = (uint32_t)(0x24u);
    c->x[3] = (uint32_t)(0x2du);
    g_addi64(c, 0xc03e1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1209044ull; f_1006e60(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x67e0u);
    if (c->x[0] != 0) { goto L_120956c; }
    goto L_12091e0;
L_1209054:;
    c->x[8] = (uint32_t)((uint32_t)c->x[26] - 0x24u);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_1209194; }
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x1209068ull; f_1225e70(c);
    c->x[30] = 0x120906cull; f_105c478(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_1209088; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1209084u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1209410; }
L_1209088:;
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x1209090ull; f_1225e70(c);
    c->x[30] = 0x1209094ull; f_105c478(c);
    g_addsub_is(c, 0x481fu);
    if (COND_NE(c)) { goto L_12090b0; }
    g_ld64_u(c, 0x388u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x380u);
    rt_blr(c, 8, 0x12090acu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_120949c; }
L_12090b0:;
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x12090b8ull; f_1225e70(c);
    c->x[30] = 0x12090bcull; f_105c478(c);
    g_addsub_is(c, 0x681fu);
    if (COND_NE(c)) { goto L_12090d8; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x12090d4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12094e0; }
L_12090d8:;
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x12090e0ull; f_1225e70(c);
    c->x[30] = 0x12090e4ull; f_105c478(c);
    g_addsub_is(c, 0x881fu);
    if (COND_NE(c)) { goto L_1209100; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12090fcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1209524; }
L_1209100:;
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x3be8u);
    g_st64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_1209118; }
    c->x[30] = 0x1209118ull; f_19936c8(c);
L_1209118:;
    c->x[3] = (uint32_t)(0x24u);
    g_addi64(c, 0x703e1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1209138ull; f_1006e60(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x3fe0u);
    if (c->x[0] != 0) { goto L_12091d8; }
    goto L_12091dc;
L_1209148:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1209150ull; f_10c7c38(c);
    c->x[8] = (uint32_t)(0u | 0x8u);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
    g_ldp64_d(c, 0xe97408u);
    g_stp64_d(c, 0xc97408u);
    if (c->x[0] == 0) { goto L_1209168; }
    c->x[30] = 0x1209168ull; f_19936c8(c);
L_1209168:;
    c->x[3] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    g_addi64(c, 0xe07a1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1209188ull; f_1006e60(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1281fa0u);
    goto L_1209564;
L_1209194:;
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x33e8u);
    g_st64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_12091ac; }
    c->x[30] = 0x12091acull; f_19936c8(c);
L_12091ac:;
    c->x[3] = (uint32_t)(0x2du);
    g_addi64(c, 0x603e1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12091ccull; f_1006e60(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_12091dc; }
L_12091d8:;
    c->x[30] = 0x12091dcull; f_1993698(c);
L_12091dc:;
    g_ld64_u(c, 0x17fbu);
L_12091e0:;
    g_ld64_u(c, 0x13f7u);
    if (((c->x[19] >> 0) & 1) == 0) { goto L_1209208; }
L_12091e8:;
    g_ldst_s(c, 0x1a01fa8u);
    g_ld32_u(c, 0x1108u);
    if ((uint32_t)c->x[8] == 0) { goto L_120921c; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1209204u);
    goto L_1209240;
L_1209208:;
    g_addi64(c, 0x607a8u);
    g_addi64(c, 0x8113u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x16fffu);
    goto L_12092d8;
L_120921c:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x157fffu);
    rt_blr(c, 8, 0x1209234u);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_1209240; }
    c->x[30] = 0x1209240ull; f_1993698(c);
L_1209240:;
    g_ldst_s(c, 0x1a01fa8u);
    g_ld32_u(c, 0x1109u);
    g_ld32_u(c, 0x12eau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1209268; }
    g_addi64(c, 0x607a8u);
    g_stp64_d(c, 0x16fffu);
    g_addi64(c, 0x8113u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    goto L_12092d8;
L_1209268:;
    g_ld64_u(c, 0x2c9u);
    g_ld64_u(c, 0xfeau);
    g_ld64_u(c, 0x1135u);
    g_ld64_u(c, 0x149u);
    g_st64_u(c, 0x23e9u);
    g_ld64_u(c, 0x540u);
    g_st64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1209290; }
    c->x[30] = 0x120928cull; f_19936c8(c);
    g_ldst_s(c, 0x1a01fa8u);
L_1209290:;
    g_ldst_s(c, 0x1a81fa0u);
    g_addi64(c, 0x607b3u);
    g_st64_u(c, 0x1be8u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_12092a8; }
    c->x[30] = 0x12092a8ull; f_19936c8(c);
L_12092a8:;
    g_addi64(c, 0x403e1u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x2c0u);
    g_addi64(c, 0x8273u);
    rt_blr(c, 21, 0x12092bcu);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_12092c8; }
    c->x[30] = 0x12092c8ull; f_1993698(c);
L_12092c8:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_12092d4; }
    c->x[30] = 0x12092d4ull; f_1993698(c);
L_12092d4:;
    c->x[21] = (uint32_t)(0u | 0u);
L_12092d8:;
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_12092e4; }
    c->x[30] = 0x12092e4ull; f_1993698(c);
L_12092e4:;
    if ((uint32_t)c->x[21] == 0) { __asm__ volatile("" ::: "memory"); goto L_1208da8; }
    if (c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_1208dac; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12092f4ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_1208dac;
L_12092f8:;
    g_ldp64_d(c, 0xe97408u);
    g_stp64_d(c, 0xc57408u);
    if (c->x[0] == 0) { goto L_1209308; }
    c->x[30] = 0x1209308ull; f_19936c8(c);
L_1209308:;
    c->x[2] = (uint32_t)(0x2du);
    c->x[3] = (uint32_t)(0x2eu);
    g_addi64(c, 0xf07a1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1209328ull; f_1006e60(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1181fa0u);
    goto L_1209564;
L_1209334:;
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x83e8u);
    g_ld64_u(c, 0x17fbu);
    g_st64_u(c, 0x87e0u);
    if (c->x[0] == 0) { goto L_1209350; }
    c->x[30] = 0x1209350ull; f_19936c8(c);
L_1209350:;
    c->x[2] = (uint32_t)(0x5u);
    g_addi64(c, 0x1003e1u);
    c->x[3] = (uint32_t)(0u | 0x6u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1209370ull; f_1006e60(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x87e0u);
    if (c->x[0] != 0) { goto L_120956c; }
    __asm__ volatile("" ::: "memory"); goto L_12091e0;
L_1209380:;
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x7be8u);
    g_st64_u(c, 0x7fe0u);
    if (c->x[0] == 0) { goto L_1209398; }
    c->x[30] = 0x1209398ull; f_19936c8(c);
L_1209398:;
    g_addi64(c, 0xf03e1u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    c->x[3] = (uint32_t)(0u | 0x7u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12093b8ull; f_1006e60(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7fe0u);
    if (c->x[0] != 0) { goto L_120956c; }
    __asm__ volatile("" ::: "memory"); goto L_12091e0;
L_12093c8:;
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x73e8u);
    g_st64_u(c, 0x77e0u);
    if (c->x[0] == 0) { goto L_12093e0; }
    c->x[30] = 0x12093e0ull; f_19936c8(c);
L_12093e0:;
    g_addi64(c, 0xe03e1u);
    c->x[2] = (uint32_t)(0u | 0x7u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1209400ull; f_1006e60(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x77e0u);
    if (c->x[0] != 0) { goto L_120956c; }
    __asm__ volatile("" ::: "memory"); goto L_12091e0;
L_1209410:;
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x5be8u);
    g_st64_u(c, 0x5fe0u);
    if (c->x[0] == 0) { goto L_1209428; }
    c->x[30] = 0x1209428ull; f_19936c8(c);
L_1209428:;
    c->x[2] = (uint32_t)(0x5u);
    g_addi64(c, 0xb03e1u);
    c->x[3] = (uint32_t)(0u | 0x6u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1209448ull; f_1006e60(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x5fe0u);
    goto L_1209564;
L_1209454:;
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x6be8u);
    g_st64_u(c, 0x6fe0u);
    if (c->x[0] == 0) { goto L_120946c; }
    c->x[30] = 0x120946cull; f_19936c8(c);
L_120946c:;
    c->x[3] = (uint32_t)(0x9u);
    g_addi64(c, 0xd03e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x120948cull; f_1006e60(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x6fe0u);
    if (c->x[0] != 0) { goto L_120956c; }
    __asm__ volatile("" ::: "memory"); goto L_12091e0;
L_120949c:;
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x53e8u);
    g_st64_u(c, 0x57e0u);
    if (c->x[0] == 0) { goto L_12094b4; }
    c->x[30] = 0x12094b4ull; f_19936c8(c);
L_12094b4:;
    g_addi64(c, 0xa03e1u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    c->x[3] = (uint32_t)(0u | 0x7u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12094d4ull; f_1006e60(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x57e0u);
    goto L_1209564;
L_12094e0:;
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x4be8u);
    g_st64_u(c, 0x4fe0u);
    if (c->x[0] == 0) { goto L_12094f8; }
    c->x[30] = 0x12094f8ull; f_19936c8(c);
L_12094f8:;
    g_addi64(c, 0x903e1u);
    c->x[2] = (uint32_t)(0u | 0x7u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1209518ull; f_1006e60(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x4fe0u);
    goto L_1209564;
L_1209524:;
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x43e8u);
    g_st64_u(c, 0x47e0u);
    if (c->x[0] == 0) { goto L_120953c; }
    c->x[30] = 0x120953cull; f_19936c8(c);
L_120953c:;
    c->x[3] = (uint32_t)(0x9u);
    g_addi64(c, 0x803e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x120955cull; f_1006e60(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x47e0u);
L_1209564:;
    g_ld64_u(c, 0x17fbu);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_12091e0; }
L_120956c:;
    c->x[30] = 0x1209570ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_12091e0;
}
void f_1209574(Cpu *c) {
    FN_ENTER(0x1209574ull);
L_1209574:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4514u);
    g_ld64_u(c, 0x48u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x440u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12095a8; }
    c->x[30] = 0x12095a8ull; f_19936c8(c);
L_12095a8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12095b4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12095c4; }
    c->x[30] = 0x12095c4ull; f_1993698(c);
L_12095c4:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12095d8(Cpu *c) {
    FN_ENTER(0x12095d8ull);
L_12095d8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x8289u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_120963c; }
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1209618; }
    c->x[30] = 0x1209618ull; f_19936c8(c);
L_1209618:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1209628ull; f_10067d8(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1209640; }
    c->x[30] = 0x1209638ull; f_1993698(c);
    goto L_1209640;
L_120963c:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1209640:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1209654(Cpu *c) {
    FN_ENTER(0x1209654ull);
L_1209654:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x660u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12096a8; }
    c->x[30] = 0x12096a8ull; f_19936c8(c);
L_12096a8:;
    c->x[5] = (uint32_t)((uint32_t)c->x[25] & 0x1u);
    g_addi64(c, 0x103e4u);
    g_mov64(c, 0x288u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x12096c8ull; f_1004074(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12096d4; }
    c->x[30] = 0x12096d4ull; f_1993698(c);
L_12096d4:;
    c->x[24] = 0x261e6e0ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[24]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1209738; }
    c->x[22] = 0x261e6e0ull;
    g_mov64(c, 0x2c0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x12096f4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_1209738; }
    c->x[8] = (uint64_t)(0x25eb000ull);
    c->x[9] = (uint64_t)(0x25eb000ull);
    c->x[10] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x39908u);
    g_ld64_u(c, 0x39529u);
    c->x[11] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x39d4au);
    g_ld64_u(c, 0x3a16bu);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x14au);
    g_stp64_d(c, 0x35928u);
    g_ld64_u(c, 0x168u);
    g_stp64_d(c, 0x7590au);
    c->x[30] = 0x1209738ull; f_19937b8(c);
L_1209738:;
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x202b6u);
L_1209744:;
    g_ldp64_d(c, 0x95548u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addi64(c, 0x5349u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1a55fu);
    if (COND_HI(c)) { goto L_1209768; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1209764ull; f_19936b8(c);
    g_ld64_u(c, 0x2c8u);
L_1209768:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x1517u);
    if (c->x[23] == 0) { goto L_120981c; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1209784u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_120981c; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 9, 0x120979cu);
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x12097a4ull; f_1225e70(c);
    c->x[8] = (uint64_t)(c->x[24] + (c->x[26] << 3));
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x51bu);
    if (c->x[0] == 0) { goto L_12097bc; }
    c->x[30] = 0x12097bcull; f_1993698(c);
L_12097bc:;
    g_addsub_rs(c, 0x1eeffu);
    g_csel(c, 0x207fe8u);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] | (uint32_t)c->x[8]);
    if (COND_NE(c)) { goto L_120980c; }
    g_addi64(c, 0x6348u);
    g_addi64(c, 0x135au);
    g_addsub_is(c, 0x10d1fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_1209744; }
    g_ld64_u(c, 0x273u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5a515u);
    c->x[30] = 0x12097ecull; f_11e5efc(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12097f4ull; f_11e71a4(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 21, 0x1209808u);
    goto L_120981c;
L_120980c:;
    if (((c->x[25] >> 0) & 1) != 0) { goto L_120981c; }
    g_ld64_u(c, 0x680u);
    if (c->x[0] == 0) { goto L_120981c; }
    c->x[30] = 0x120981cull; f_1993698(c);
L_120981c:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_120983c(Cpu *c) {
    FN_ENTER(0x120983cull);
L_120983c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x31508u);
    g_ld64_u(c, 0x8660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1209868; }
    c->x[30] = 0x1209868ull; f_1993698(c);
L_1209868:;
    g_ld64_u(c, 0x7e60u);
    if (c->x[0] == 0) { goto L_1209874; }
    c->x[30] = 0x1209874ull; f_1993698(c);
L_1209874:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_100331c(c));
}
void f_1209884(Cpu *c) {
    FN_ENTER(0x1209884ull);
L_1209884:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x31508u);
    g_ld64_u(c, 0x8660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12098b0; }
    c->x[30] = 0x12098b0ull; f_1993698(c);
L_12098b0:;
    g_ld64_u(c, 0x7e60u);
    if (c->x[0] == 0) { goto L_12098bc; }
    c->x[30] = 0x12098bcull; f_1993698(c);
L_12098bc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x12098c4ull; f_100331c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12098d4(Cpu *c) {
    FN_ENTER(0x12098d4ull);
L_12098d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261e708ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12098f0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12098f8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1209900ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1209908ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1209910ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1209918ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1209928(Cpu *c) {
    FN_ENTER(0x1209928ull);
L_1209928:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261e000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x708273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1209958ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1209968ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1209984ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1209994ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12099b0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12099c0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12099dcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12099ecull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1209a04ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1209a14ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12098d4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1209a44(Cpu *c) {
    FN_ENTER(0x1209a44ull);
L_1209a44:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1209a58ull; f_1234024(c);
    g_ld64_r(c, 8, 0x25f0630u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1209a74(Cpu *c) {
    FN_ENTER(0x1209a74ull);
L_1209a74:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x19u);
    c->x[0] = 0x1cdf416ull;
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_stp64_d(c, 0x57c41u);
    c->x[30] = 0x1209ab4ull; f_16aaf64(c);
    c->x[0] = (uint32_t)(0u + (uint32_t)c->x[20] * (uint32_t)c->x[19]);
    g_st64_u(c, 0x1ff3u);
    c->x[30] = 0x1209ac0ull; f_1203cf0(c);
    g_mov64(c, 0x18u);
    g_st64_u(c, 0x7e1u);
    g_st32_u(c, 0x37f4u);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_1209b74; }
    g_ld64_u(c, 0x1fe8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_1209b74; }
    g_ld64_u(c, 0xbe8u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0xfe8u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x1fe8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0xau);
    c->x[19] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
L_1209b0c:;
    g_ldp64_d(c, 0x97f88u);
    c->x[27] = (uint64_t)(c->x[21] + c->x[8]);
    g_ld64_u(c, 0x1fe8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_mov64(c, 0x2d7u);
L_1209b20:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x381u);
    g_mov64(c, 0x362u);
    rt_blr(c, 8, 0x1209b38u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x1209b44ull; f_1233e18(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe8u);
    g_addi64(c, 0x139cu);
    g_ldst_x(c, 0x515f08u);
    g_addi64(c, 0x12f7u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    if ((uint32_t)c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1209b20; }
    g_ld32_u(c, 0x37e8u);
    g_addi64(c, 0x12b5u);
    c->x[22] = (uint64_t)(c->x[22] + c->x[19]);
    g_addsub_rs(c, 0x122bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1209b0c; }
L_1209b74:;
    g_ld64_u(c, 0xbe9u);
    g_addsub_is(c, 0x93fu);
    if (COND_GT(c)) { goto L_1209bc8; }
    g_ld64_u(c, 0x1fe8u);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_LE(c)) { goto L_1209bc8; }
    g_ld64_u(c, 0xfe8u);
    g_addsub_is(c, 0x91fu);
    if (COND_GT(c)) { goto L_1209bc8; }
    g_ld32_u(c, 0x37e8u);
    g_ld64_u(c, 0xfeau);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1215fu);
    if (COND_LE(c)) { goto L_1209bc8; }
    g_ld64_u(c, 0x1fe8u);
    g_ld64_u(c, 0xfeau);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[10] * (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x512309u);
L_1209bc8:;
    c->x[30] = 0x1209bccull; f_16aaf90(c);
    g_mov64(c, 0x300u);
    g_ld64_u(c, 0x7e1u);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_1209bf4(Cpu *c) {
    FN_ENTER(0x1209bf4ull);
L_1209bf4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e908u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1209c20; }
    c->x[30] = 0x1209c20ull; f_1993698(c);
L_1209c20:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1209c30(Cpu *c) {
    FN_ENTER(0x1209c30ull);
L_1209c30:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261e7b0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1209c4cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1209c54ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1209c5cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1209c64ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1209c6cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1209c74ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1209c84(Cpu *c) {
    FN_ENTER(0x1209c84ull);
L_1209c84:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261e000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x7b0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1209cb4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1209cc4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1209ce0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1209cf0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1209d0cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1209d1cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1209d38ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1209d48ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1209d60ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1209d70ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[0] = (uint64_t)(0x1209000ull);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0xc30000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 19, 0x25ea148u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1209d98ull; f_100019c(c);
    g_ld64_r(c, 1, 0x25ed688u);
    c->x[22] = (uint32_t)(0u | 0x3f800000u);
    g_mov64(c, 0x28u);
    g_stp64_d(c, 0x907ffu);
    g_stp64_d(c, 0x507ffu);
    g_st32_u(c, 0x3036u);
    g_st64_u(c, 0x243fu);
    c->x[9] = (uint64_t)(0x25f0000ull);
    c->x[0] = (uint64_t)(0x25f0000ull);
    g_ldst_s(c, 0x40cd1fu);
    g_ld64_u(c, 0x31d29u);
    g_st64_u(c, 0x1c28u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0x28u);
    g_addi64(c, 0x70128u);
    g_st64_u(c, 0x2828u);
    g_ld64_r(c, 8, 0x25f0648u);
    g_st32_u(c, 0x8836u);
    g_stp64_d(c, 0x1f07ffu);
    g_st64_u(c, 0x483fu);
    g_stp64_d(c, 0x1b07ffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x2f07ffu);
    g_st64_u(c, 0x3028u);
    g_stp64_d(c, 0x2b07ffu);
    g_mov64(c, 0x262u);
    g_st32_u(c, 0xc836u);
    g_stp64_d(c, 0x2707ffu);
    g_ld64_u(c, 0x32000u);
    c->x[30] = 0x1209e18ull; f_100019c(c);
    g_ld64_r(c, 1, 0x25f0650u);
    g_st32_u(c, 0x2036u);
    g_stp64_d(c, 0x507ffu);
    c->x[0] = (uint64_t)(0x25f0000ull);
    g_stp64_d(c, 0x107ffu);
    g_ld64_u(c, 0x32c00u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1209e3cull; f_100019c(c);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x1209e44ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25f0668u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x1209e68ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0670u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25f0678u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x1209e8cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0680u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25f0688u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x1209eb0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0690u);
    g_ld64_r(c, 9, 0x25f0698u);
    g_st64_u(c, 0x120u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 20, 0x25f06a0u);
    c->x[21] = 0x1c9d594ull;
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x353ffu);
    g_st64_u(c, 0x29fu);
    c->x[30] = 0x1209eecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1209efcull; f_19935f8(c);
    g_ld64_r(c, 0, 0x25ea8e8u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1209f10ull; f_100019c(c);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1209f18ull; f_19935a8(c);
    c->x[8] = (uint32_t)(0x3bu);
    g_stp32_d(c, 0x1011fu);
    c->x[19] = (uint32_t)(0u | 0x40000000u);
    c->x[8] = (uint32_t)(0u | 0xfu);
    g_stp32_d(c, 0x503f3u);
    g_stp32_d(c, 0x903e8u);
    g_ld64_r(c, 8, 0x25f0030u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1209f44ull; f_19935a8(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0x83u);
    g_stp32_d(c, 0x10128u);
    c->x[9] = (uint32_t)(0x40800000u);
    g_stp32_d(c, 0x502c9u);
    c->x[9] = (uint32_t)(0x5u);
    g_stp32_d(c, 0x90109u);
    g_ld64_r(c, 8, 0x25f06a8u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1209f74ull; f_19935a8(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint32_t)(0xfau);
    g_stp32_d(c, 0x10128u);
    c->x[9] = (uint32_t)(0x40c00000u);
    g_stp32_d(c, 0x50269u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_stp32_d(c, 0x90109u);
    g_ld64_r(c, 8, 0x25f06b0u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1209fa4ull; f_19935a8(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[9] = (uint32_t)(0x619u);
    g_stp32_d(c, 0x10128u);
    c->x[9] = (uint32_t)(0x41000000u);
    c->x[10] = (uint32_t)(0x40400000u);
    g_stp32_d(c, 0x50149u);
    c->x[9] = (uint32_t)(0xau);
    g_stp32_d(c, 0x90109u);
    g_ld64_r(c, 8, 0x25f06b8u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1209fd8ull; f_19935a8(c);
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_stp32_d(c, 0x1011fu);
    c->x[8] = (uint32_t)(0x41400000u);
    g_stp32_d(c, 0x503e8u);
    c->x[8] = (uint32_t)(0x16u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_stp32_d(c, 0x90128u);
    g_ld64_r(c, 8, 0x25f06c0u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x120a008ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x120a010ull; f_132e474(c);
    g_ld64_r(c, 8, 0x25ec530u);
    g_st64_u(c, 0x113u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_120a02c(Cpu *c) {
    FN_ENTER(0x120a02cull);
L_120a02c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x31d08u);
    g_ld64_u(c, 0x5e74u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x70108u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x2a68u);
    if (c->x[20] == 0) { goto L_120a07c; }
L_120a060:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x185c15u);
    c->x[30] = 0x120a06cull; f_17236c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x120a074ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_120a060; }
L_120a07c:;
    g_ld64_u(c, 0x5660u);
    g_st64_u(c, 0x567fu);
    if (c->x[0] == 0) { goto L_120a08c; }
    c->x[30] = 0x120a08cull; f_19935d8(c);
L_120a08c:;
    g_ld64_r(c, 8, 0x25f0648u);
    g_ld64_u(c, 0x4a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3268u);
    if (c->x[0] == 0) { goto L_120a0cc; }
    g_ld64_u(c, 0x4e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_120a0c8; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x4e68u);
L_120a0c8:;
    c->x[30] = 0x120a0ccull; f_19935d8(c);
L_120a0cc:;
    g_ld64_u(c, 0x3e60u);
    if (c->x[0] == 0) { goto L_120a0e4; }
L_120a0d4:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x120a0dcull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_120a0d4; }
L_120a0e4:;
    g_ld64_u(c, 0x3660u);
    g_st64_u(c, 0x367fu);
    if (c->x[0] == 0) { goto L_120a0f4; }
    c->x[30] = 0x120a0f4ull; f_19935d8(c);
L_120a0f4:;
    g_ld64_r(c, 8, 0x25f06c8u);
    g_ld64_u(c, 0x2261u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x38260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x120a110ull; f_121c45c(c);
    g_ld64_u(c, 0x1274u);
    if (c->x[20] == 0) { goto L_120a134; }
L_120a118:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x120a124ull; f_17236c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x120a12cull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_120a118; }
L_120a134:;
    g_ld64_u(c, 0xa60u);
    g_st64_u(c, 0xa7fu);
    if (c->x[0] == 0) { goto L_120a150; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19935d8(c));
L_120a150:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_120a160(Cpu *c) {
    FN_ENTER(0x120a160ull);
L_120a160:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_120a188; }
L_120a178:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x120a180ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_120a178; }
L_120a188:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_120a1a0; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
L_120a1a0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_120a1ac(Cpu *c) {
    FN_ENTER(0x120a1acull);
L_120a1ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x20u);
    c->x[30] = 0x120a1bcull; f_1226798(c);
    fp_imm_s(c, 0, 0u);
    fp_imm_s(c, 1, 0x3f800000u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    fp_csel_s(c, COND_NE(c), 0, 1, 0);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_120a1d4(Cpu *c) {
    FN_ENTER(0x120a1d4ull);
L_120a1d4:;
    v_st_s(c, 0xf06fe8u);
    g_st64_u(c, 0x7f3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x120a1f0ull; f_1226864(c);
    fp_fromint_s(c, 8, (uint32_t)c->x[0], 32, 0, 0);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x120a1fcull; f_1226884(c);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    g_ld64_u(c, 0x7f3u);
    g_ldp64_d(c, 0x57fddu);
    fp_imm_s(c, 1, 0u);
    fp_imm_s(c, 2, 0x3f800000u);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_DIV << 15));
    v_ld_s(c, 0x102fe8u);
    TAIL_CALL(f_12d469c(c));
}
void f_120a21c(Cpu *c) {
    FN_ENTER(0x120a21cull);
L_120a21c:;
    g_ld64_u(c, 0x60u);
    if (c->x[0] == 0) { goto L_120a25c; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4cd08u);
    rt_blr(c, 8, 0x120a238u);
    g_ld64_r(c, 8, 0x25ea7d0u);
    g_ld64_u(c, 0x108u);
    fp_imm_s(c, 0, 0x3f800000u);
    fp_imm_s(c, 1, 0u);
    g_addsub_rs(c, 0x1a01fu);
    fp_csel_s(c, COND_EQ(c), 0, 1, 0);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_120a25c:;
    fp_imm_s(c, 0, 0u);
    return;
}
void f_120a264(Cpu *c) {
    FN_ENTER(0x120a264ull);
L_120a264:;
    v_st_s(c, 0xe86fe8u);
    g_st64_u(c, 0x7f5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x73u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x120a290u);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_120a2e8; }
    g_ldp64_d(c, 0x14e75u);
    if (c->x[19] == 0) { goto L_120a2b0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x120a2b0ull; f_19936c8(c);
L_120a2b0:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x120a2b8ull; f_1318880(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x120a2c4ull; f_1225e70(c);
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x120a2d4ull; f_10d6e30(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    if (c->x[19] == 0) { goto L_120a2ec; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x120a2e4ull; f_1993698(c);
    goto L_120a2ec;
L_120a2e8:;
    fp_imm_s(c, 8, 0u);
L_120a2ec:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0x7f5u);
    g_ldp64_d(c, 0x57e74u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_120a304(Cpu *c) {
    FN_ENTER(0x120a304ull);
L_120a304:;
    if (c->x[0] == 0) { goto L_120a33c; }
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e0u);
    g_ld64_r(c, 8, 0x25ed688u);
    g_addi64(c, 0x68100u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x120a32cull; f_121c20c(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    if (c->x[0] == 0) { goto L_120a340; }
    g_ld32_u(c, 0x1800u);
L_120a33c:;
    return;
L_120a340:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_120a348(Cpu *c) {
    FN_ENTER(0x120a348ull);
L_120a348:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e1u);
    g_addi64(c, 0x68000u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x120a364ull; f_121c20c(c);
    if (c->x[0] == 0) { goto L_120a370; }
    g_ld32_u(c, 0x1800u);
    goto L_120a374;
L_120a370:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_120a374:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_120a380(Cpu *c) {
    FN_ENTER(0x120a380ull);
L_120a380:;
    if (c->x[0] == 0) { goto L_120a3b8; }
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e0u);
    g_ld64_r(c, 8, 0x25ed688u);
    g_addi64(c, 0x68100u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x120a3a8ull; f_121c20c(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    if (c->x[0] == 0) { goto L_120a3bc; }
    g_ld32_u(c, 0x1800u);
L_120a3b8:;
    return;
L_120a3bc:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_120a3c4(Cpu *c) {
    FN_ENTER(0x120a3c4ull);
L_120a3c4:;
    if (((c->x[0] >> 31) & 1) != 0) { goto L_120a3ec; }
    g_ld64_r(c, 10, 0x25ed688u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_ldp64_d(c, 0x252949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_120a3f4; }
    g_ldst_x(c, 0x5ba120u);
    return;
L_120a3ec:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_120a3f4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_120a3fc(Cpu *c) {
    FN_ENTER(0x120a3fcull);
L_120a3fc:;
    if (((c->x[1] >> 31) & 1) != 0) { goto L_120a41c; }
    g_ldp64_d(c, 0x250149u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_120a424; }
    g_ldst_x(c, 0x5ba120u);
    return;
L_120a41c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_120a424:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_120a42c(Cpu *c) {
    FN_ENTER(0x120a42cull);
L_120a42c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ed688u);
    g_ldst_s(c, 0x60dc09u);
    g_ld64_u(c, 0x529u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x120a450u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_120a460(Cpu *c) {
    FN_ENTER(0x120a460ull);
L_120a460:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldst_s(c, 0x60dc08u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x120a474u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_120a484(Cpu *c) {
    FN_ENTER(0x120a484ull);
L_120a484:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e0u);
    g_ld64_r(c, 0, 0x25f0650u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x120a4a4ull; f_121dad0(c);
    if (c->x[0] == 0) { goto L_120a4ac; }
    g_ld64_u(c, 0xc00u);
L_120a4ac:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_120a4b8(Cpu *c) {
    FN_ENTER(0x120a4b8ull);
L_120a4b8:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x268u);
    g_ld64_u(c, 0x669u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82548u);
    if (c->x[8] == 0) { goto L_120a5dc; }
    c->x[0] = 0x1c8c1a0ull;
    c->x[30] = 0x120a4f4ull; f_19935e8(c);
    g_ld8_u(c, 0x269u);
    g_ld64_u(c, 0x66au);
    g_mov64(c, 0x8u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82969u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_120a538; }
    c->x[3] = 0x1c8c1a0ull;
    c->x[2] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x104u);
    c->x[30] = 0x120a530ull; f_1993908(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
    if ((uint32_t)c->x[0] == 0) { goto L_120a5e0; }
L_120a538:;
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x3f4u);
    c->x[30] = 0x120a548ull; f_1723274(c);
    g_ld64_r(c, 8, 0x25ead58u);
    g_addi64(c, 0x503f5u);
    g_ldp64_d(c, 0x37d2au);
    g_addi64(c, 0x182a0u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x18281u);
    g_st64_u(c, 0x33e9u);
    g_stp64_d(c, 0x157d48u);
    c->x[30] = 0x120a570ull; f_1993638(c);
    g_addi64(c, 0x302a0u);
    g_addi64(c, 0x30281u);
    c->x[30] = 0x120a57cull; f_1993638(c);
    g_ld8_u(c, 0x123e8u);
    g_st8_u(c, 0x263e8u);
    g_ld64_r(c, 21, 0x25ed688u);
    g_addi64(c, 0x102a0u);
    g_addi64(c, 0x503e1u);
    c->x[30] = 0x120a598ull; f_10e2404(c);
    g_ld64_u(c, 0x3014u);
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x120a5a4ull; f_17236c8(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x120a5acull; f_17236c8(c);
    if (c->x[20] != 0) { goto L_120a5e0; }
    c->x[1] = (uint32_t)(0xau);
    g_mov64(c, 0x260u);
    c->x[30] = 0x120a5bcull; f_1067850(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_120a5dc; }
    g_ldp64_d(c, 0x255549u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_120a5dc; }
    g_ldst_x(c, 0x5ba134u);
    goto L_120a5e0;
L_120a5dc:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_120a5e0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ld64_u(c, 0x53f5u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_120a5f8(Cpu *c) {
    FN_ENTER(0x120a5f8ull);
L_120a5f8:;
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
    c->x[30] = 0x120a644ull; f_1993638(c);
    g_addi64(c, 0x302a0u);
    g_addi64(c, 0x30261u);
    c->x[30] = 0x120a650ull; f_1993638(c);
    g_ld8_u(c, 0x12268u);
    g_addi64(c, 0x10280u);
    g_addi64(c, 0x3e1u);
    g_st8_u(c, 0x123e8u);
    c->x[30] = 0x120a664ull; f_10e2404(c);
    g_ld64_u(c, 0x3013u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x120a670ull; f_17236c8(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ld64_u(c, 0x2bf5u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_120a688(Cpu *c) {
    FN_ENTER(0x120a688ull);
L_120a688:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_ld64_r(c, 8, 0x25ead58u);
    g_ld64_u(c, 0x815u);
    g_ld64_u(c, 0x2a9u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x3f7u);
    g_addi64(c, 0x182e0u);
    g_addi64(c, 0x18281u);
    g_ld64_u(c, 0x536u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x688u);
    g_mov64(c, 0x53u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x120a6e4ull; f_1993638(c);
    g_addi64(c, 0x302e0u);
    g_addi64(c, 0x30281u);
    c->x[30] = 0x120a6f0ull; f_1993638(c);
    g_ld8_u(c, 0x12288u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x123e8u);
    rt_blr(c, 22, 0x120a708u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x120a710ull; f_17236c8(c);
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x2bf7u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_120a728(Cpu *c) {
    FN_ENTER(0x120a728ull);
L_120a728:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
