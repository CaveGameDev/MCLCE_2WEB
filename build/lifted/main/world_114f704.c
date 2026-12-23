// [chunk] world_114f704.c (world): guest 0x114f704..0x115e358, 500 functions, was main_017.c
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
void f_100732c(Cpu *c);
void f_1018100(Cpu *c);
void f_10202fc(Cpu *c);
void f_102e8dc(Cpu *c);
void f_102f49c(Cpu *c);
void f_1031408(Cpu *c);
void f_10314fc(Cpu *c);
void f_1032cb4(Cpu *c);
void f_10332e4(Cpu *c);
void f_1033a98(Cpu *c);
void f_105af9c(Cpu *c);
void f_1060014(Cpu *c);
void f_1062408(Cpu *c);
void f_106533c(Cpu *c);
void f_10653a4(Cpu *c);
void f_1066c48(Cpu *c);
void f_1066df0(Cpu *c);
void f_1075fc8(Cpu *c);
void f_10765cc(Cpu *c);
void f_1076b68(Cpu *c);
void f_1076c2c(Cpu *c);
void f_10771c4(Cpu *c);
void f_1077308(Cpu *c);
void f_107d1e8(Cpu *c);
void f_10902d8(Cpu *c);
void f_109031c(Cpu *c);
void f_10904f0(Cpu *c);
void f_10922ec(Cpu *c);
void f_10923d8(Cpu *c);
void f_1092434(Cpu *c);
void f_10924e0(Cpu *c);
void f_10926d4(Cpu *c);
void f_1098474(Cpu *c);
void f_1098530(Cpu *c);
void f_10a0858(Cpu *c);
void f_10a0898(Cpu *c);
void f_10ccc44(Cpu *c);
void f_10ced6c(Cpu *c);
void f_10ceedc(Cpu *c);
void f_10d6704(Cpu *c);
void f_10eb468(Cpu *c);
void f_111e194(Cpu *c);
void f_111e1ac(Cpu *c);
void f_111e238(Cpu *c);
void f_11357c0(Cpu *c);
void f_11508c8(Cpu *c);
void f_11527c0(Cpu *c);
void f_1153754(Cpu *c);
void f_1153838(Cpu *c);
void f_1153ef4(Cpu *c);
void f_115487c(Cpu *c);
void f_1154a0c(Cpu *c);
void f_11550d8(Cpu *c);
void f_1155f10(Cpu *c);
void f_11564dc(Cpu *c);
void f_11575ac(Cpu *c);
void f_1157b80(Cpu *c);
void f_1158fe0(Cpu *c);
void f_1159124(Cpu *c);
void f_1159d60(Cpu *c);
void f_115b2c4(Cpu *c);
void f_115b588(Cpu *c);
void f_115b668(Cpu *c);
void f_115b91c(Cpu *c);
void f_115ba64(Cpu *c);
void f_115c1a4(Cpu *c);
void f_115c3a8(Cpu *c);
void f_115c588(Cpu *c);
void f_115c668(Cpu *c);
void f_115c9ec(Cpu *c);
void f_115cac8(Cpu *c);
void f_115e368(Cpu *c);
void f_115ffd8(Cpu *c);
void f_1160b0c(Cpu *c);
void f_116a44c(Cpu *c);
void f_117a3fc(Cpu *c);
void f_117a51c(Cpu *c);
void f_117a568(Cpu *c);
void f_117a684(Cpu *c);
void f_1199c74(Cpu *c);
void f_119caf0(Cpu *c);
void f_119cb5c(Cpu *c);
void f_11af724(Cpu *c);
void f_11af810(Cpu *c);
void f_11b3fd4(Cpu *c);
void f_11c6ff0(Cpu *c);
void f_11c897c(Cpu *c);
void f_11c9d9c(Cpu *c);
void f_11ca090(Cpu *c);
void f_11ca0fc(Cpu *c);
void f_11cb270(Cpu *c);
void f_11cfd68(Cpu *c);
void f_11d88ec(Cpu *c);
void f_11e2768(Cpu *c);
void f_11e5514(Cpu *c);
void f_11e5518(Cpu *c);
void f_11e5dac(Cpu *c);
void f_11e6638(Cpu *c);
void f_11e7084(Cpu *c);
void f_11e96a0(Cpu *c);
void f_1202fd0(Cpu *c);
void f_120a304(Cpu *c);
void f_120a380(Cpu *c);
void f_120a3c4(Cpu *c);
void f_120a484(Cpu *c);
void f_121af88(Cpu *c);
void f_121af90(Cpu *c);
void f_121af98(Cpu *c);
void f_121afa8(Cpu *c);
void f_121afb0(Cpu *c);
void f_121b0ac(Cpu *c);
void f_121b3c0(Cpu *c);
void f_121b930(Cpu *c);
void f_121b938(Cpu *c);
void f_1221890(Cpu *c);
void f_1225ad4(Cpu *c);
void f_1225b24(Cpu *c);
void f_1225b50(Cpu *c);
void f_1225e70(Cpu *c);
void f_1225ee8(Cpu *c);
void f_12266fc(Cpu *c);
void f_122684c(Cpu *c);
void f_122686c(Cpu *c);
void f_1226a18(Cpu *c);
void f_1228158(Cpu *c);
void f_122bed8(Cpu *c);
void f_12378ec(Cpu *c);
void f_1237fd0(Cpu *c);
void f_1238968(Cpu *c);
void f_12396cc(Cpu *c);
void f_12397ec(Cpu *c);
void f_123ab48(Cpu *c);
void f_123accc(Cpu *c);
void f_123ad70(Cpu *c);
void f_123b160(Cpu *c);
void f_123e150(Cpu *c);
void f_12431ac(Cpu *c);
void f_12431d0(Cpu *c);
void f_1245624(Cpu *c);
void f_1245634(Cpu *c);
void f_1245af8(Cpu *c);
void f_1246268(Cpu *c);
void f_1246288(Cpu *c);
void f_1251c14(Cpu *c);
void f_128e9bc(Cpu *c);
void f_12c2620(Cpu *c);
void f_12c9608(Cpu *c);
void f_12d4428(Cpu *c);
void f_12d4688(Cpu *c);
void f_12d469c(Cpu *c);
void f_12d4730(Cpu *c);
void f_12d830c(Cpu *c);
void f_12d83b8(Cpu *c);
void f_12eb148(Cpu *c);
void f_12f8898(Cpu *c);
void f_12f8f00(Cpu *c);
void f_12f8f54(Cpu *c);
void f_1301550(Cpu *c);
void f_131af18(Cpu *c);
void f_132e508(Cpu *c);
void f_132e554(Cpu *c);
void f_132e6a0(Cpu *c);
void f_132e720(Cpu *c);
void f_132e930(Cpu *c);
void f_13a055c(Cpu *c);
void f_13b8d3c(Cpu *c);
void f_13bfd40(Cpu *c);
void f_13c0034(Cpu *c);
void f_13ceb30(Cpu *c);
void f_13cedc4(Cpu *c);
void f_13cee0c(Cpu *c);
void f_13cf01c(Cpu *c);
void f_13cf080(Cpu *c);
void f_13cfbf8(Cpu *c);
void f_13cfd70(Cpu *c);
void f_13d0284(Cpu *c);
void f_13d030c(Cpu *c);
void f_13e53a4(Cpu *c);
void f_13e7c0c(Cpu *c);
void f_13e8378(Cpu *c);
void f_13ea64c(Cpu *c);
void f_13ea7b4(Cpu *c);
void f_13ea874(Cpu *c);
void f_13ea904(Cpu *c);
void f_13ea96c(Cpu *c);
void f_13ea9d4(Cpu *c);
void f_13eaa3c(Cpu *c);
void f_13eaaa4(Cpu *c);
void f_13eab0c(Cpu *c);
void f_13eab34(Cpu *c);
void f_13eab98(Cpu *c);
void f_13eac1c(Cpu *c);
void f_13fbe74(Cpu *c);
void f_13fc0e4(Cpu *c);
void f_13fe588(Cpu *c);
void f_13fe66c(Cpu *c);
void f_14fee3c(Cpu *c);
void f_1583020(Cpu *c);
void f_1588e78(Cpu *c);
void f_15c0500(Cpu *c);
void f_15c1084(Cpu *c);
void f_16e7504(Cpu *c);
void f_16e9460(Cpu *c);
void f_16eefa8(Cpu *c);
void f_16f01b8(Cpu *c);
void f_16f29fc(Cpu *c);
void f_16f2a04(Cpu *c);
void f_16f2bdc(Cpu *c);
void f_17316c4(Cpu *c);
void f_173ba8c(Cpu *c);
void f_183743c(Cpu *c);
void f_19935a8(Cpu *c);
void f_19935b8(Cpu *c);
void f_19935c8(Cpu *c);
void f_19935d8(Cpu *c);
void f_19935e8(Cpu *c);
void f_19935f8(Cpu *c);
void f_1993608(Cpu *c);
void f_1993628(Cpu *c);
void f_1993638(Cpu *c);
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
void f_1993778(Cpu *c);
void f_1993788(Cpu *c);
void f_1993798(Cpu *c);
void f_19937b8(Cpu *c);
void f_1993828(Cpu *c);
void f_1993848(Cpu *c);
void f_1993868(Cpu *c);
void f_1993878(Cpu *c);
void f_1993888(Cpu *c);
void f_114f704(Cpu *c) {
    FN_ENTER(0x114f704ull);
L_114f704:;
    g_addi64(c, 0x607ffu);
    v_st_u(c, 0x8fe8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    g_ld8_u(c, 0x7a008u);
    if ((uint32_t)c->x[8] != 0) { goto L_114f7e8; }
    c->x[30] = 0x114f730ull; f_1245af8(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x114f73cull; f_11e5518(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x60d08u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x114f750u);
    g_st8_u(c, 0xd7275u);
    g_ld64_u(c, 0x2e75u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xc916u);
    g_ld64_u(c, 0x668u);
    fp_imm_s(c, 0, 0x3f800000u);
    fp_imm_s(c, 1, 0x40000000u);
    g_st64_u(c, 0x3e8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_ld64_u(c, 0xa60u);
    fp_csel_s(c, COND_NE(c), 8, 1, 0);
    if (c->x[0] == 0) { goto L_114f784; }
    c->x[30] = 0x114f784ull; f_19936d8(c);
L_114f784:;
    g_st64_u(c, 0x7e0u);
    v_ld_u(c, 0x312a63u);
    v_ld_u(c, 0x22e62u);
    v_ldp_p(c, 0x7b4c20u);
    c->x[3] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    fp_scalar_fromint_s(c, 0, 0, 3, 3);
    fp_op_p(c, 0xd03u | ((uint32_t)FOP_MUL << 15));
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    rt_blr(c, 22, 0x114f7c0u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_114f7cc; }
    c->x[30] = 0x114f7ccull; f_1993698(c);
L_114f7cc:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_114f7d8; }
    c->x[30] = 0x114f7d8ull; f_1993698(c);
L_114f7d8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x114f7e8u);
L_114f7e8:;
    v_ld_u(c, 0x8fe8u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_114f800(Cpu *c) {
    FN_ENTER(0x114f800ull);
L_114f800:;
    g_ld64_r(c, 8, 0x25eeac0u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_114f810(Cpu *c) {
    FN_ENTER(0x114f810ull);
L_114f810:;
    g_ld64_r(c, 8, 0x25eeac8u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_114f820(Cpu *c) {
    FN_ENTER(0x114f820ull);
L_114f820:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x114f844ull; f_128e9bc(c);
    g_ld64_u(c, 0x2e80u);
    c->x[30] = 0x114f84cull; f_1245af8(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x114f854ull; f_11e5518(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_114fb58; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd09u);
    c->x[21] = (uint32_t)(0x5d480000u);
    g_addi64(c, 0x407a8u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x1u);
    rt_blr(c, 9, 0x114f874u);
    g_ldst_s(c, 0x1c01fa8u);
    if (c->x[8] == 0) { goto L_114f8bc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x507a8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x114f890u);
    g_ldst_s(c, 0x1b01fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x114f8a0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x2u);
    g_addsub_rs(c, 0x1201fu);
    g_ldst_s(c, 0x1b81fa0u);
    g_csel(c, 0x20fff6u);
    if (c->x[0] == 0) { goto L_114f8c0; }
    c->x[30] = 0x114f8b8ull; f_1993698(c);
    goto L_114f8c0;
L_114f8bc:;
    c->x[22] = (uint32_t)(0u | 0u);
L_114f8c0:;
    g_ldst_s(c, 0x1c81fa0u);
    if (c->x[0] == 0) { goto L_114f8cc; }
    c->x[30] = 0x114f8ccull; f_1993698(c);
L_114f8cc:;
    if ((uint32_t)c->x[22] == 0) { goto L_114f93c; }
    g_ld64_r(c, 8, 0x25eb690u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x114f8e0ull; f_120a380(c);
    g_ld64_r(c, 8, 0x25ed908u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x114f8f4ull; f_120a380(c);
    g_ld64_u(c, 0x9688u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[21]);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[0]);
    g_mov64(c, 0x100u);
    c->x[30] = 0x114f90cull; f_132e6a0(c);
    g_ld64_u(c, 0x288u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[21]);
    g_ld64_u(c, 0x11915u);
    c->x[30] = 0x114f91cull; f_120a3c4(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x603e8u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x114f930u);
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] != 0) { goto L_114fb54; }
    goto L_114fb58;
L_114f93c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x407a8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x114f950u);
    g_ldst_s(c, 0x1c01fa8u);
    if (c->x[8] == 0) { goto L_114f994; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x503e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x114f96cu);
    g_ld64_u(c, 0x2be0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x114f97cu);
    g_addsub_rs(c, 0x1541fu);
    g_ld64_u(c, 0x2fe0u);
    g_csel(c, 0x20fff5u);
    if (c->x[0] == 0) { goto L_114f998; }
    c->x[30] = 0x114f990ull; f_1993698(c);
    goto L_114f998;
L_114f994:;
    c->x[21] = (uint32_t)(0u | 0u);
L_114f998:;
    g_ldst_s(c, 0x1c81fa0u);
    if (c->x[0] == 0) { goto L_114f9a4; }
    c->x[30] = 0x114f9a4ull; f_1993698(c);
L_114f9a4:;
    if ((uint32_t)c->x[21] == 0) { goto L_114fb58; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x407a8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x114f9bcu);
    g_ldst_s(c, 0x1c01fa0u);
    if (c->x[0] == 0) { goto L_114f9f8; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x56842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x114f9dcull; f_1993708(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_114f9fc; }
    g_ldst_s(c, 0x1c81fb5u);
    if (c->x[21] == 0) { goto L_114fa00; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x114f9f4ull; f_19936c8(c);
    goto L_114fa00;
L_114f9f8:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_114f9fc:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_114fa00:;
    g_ldst_s(c, 0x1c81fa0u);
    if (c->x[0] == 0) { goto L_114fa0c; }
    c->x[30] = 0x114fa0cull; f_1993698(c);
L_114fa0c:;
    g_ldp64_d(c, 0x35018u);
    if (c->x[0] == 0) { goto L_114fa20; }
    c->x[30] = 0x114fa18ull; f_19936d8(c);
    g_mov64(c, 0x17u);
    goto L_114fa24;
L_114fa20:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_114fa24:;
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_EQ(c)) { goto L_114fa54; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x60d08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x114fa3cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_114fa54; }
    g_ld32_u(c, 0x62ac8u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_114fa64; }
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_114fa78;
L_114fa54:;
    if (c->x[23] == 0) { goto L_114fb4c; }
    g_mov64(c, 0x2e0u);
L_114fa5c:;
    c->x[30] = 0x114fa60ull; f_1993698(c);
    goto L_114fb4c;
L_114fa64:;
    g_ld64_u(c, 0x2ec0u);
    c->x[30] = 0x114fa6cull; f_1245af8(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x114fa74ull; f_11e5518(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_114fa78:;
    if (c->x[23] == 0) { goto L_114fa84; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x114fa84ull; f_1993698(c);
L_114fa84:;
    if (((c->x[24] >> 0) & 1) == 0) { goto L_114fb4c; }
    g_ld32_u(c, 0x62ac8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x62ac8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x12118u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x114faa4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea778u);
    g_ld64_u(c, 0x101u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x114fac0ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x1bf6u);
    c->x[30] = 0x114faccull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x55edfu);
    g_st64_u(c, 0x1ff7u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15fe8u);
    g_ld64_u(c, 0x6c8u);
    if (c->x[8] == 0) { goto L_114fafc; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_114fb24; }
L_114fafc:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x114fb04ull; f_19936c8(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x114fb0cull; f_19936e8(c);
    g_ld64_u(c, 0x6c0u);
    g_stp64_d(c, 0x15af6u);
    if (c->x[0] == 0) { goto L_114fb1c; }
    c->x[30] = 0x114fb1cull; f_19936f8(c);
L_114fb1c:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x114fb24ull; f_1993698(c);
L_114fb24:;
    fp_imm_s(c, 0, 0u);
    g_addi64(c, 0x403e8u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 24, 0x114fb38u);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_114fb44; }
    c->x[30] = 0x114fb44ull; f_1993698(c);
L_114fb44:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_114fa5c; }
L_114fb4c:;
    if (c->x[21] == 0) { goto L_114fb58; }
    g_mov64(c, 0x2a0u);
L_114fb54:;
    c->x[30] = 0x114fb58ull; f_1993698(c);
L_114fb58:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x407a8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x114fb6cu);
    g_ldst_s(c, 0x1c01fa8u);
    if (c->x[8] == 0) { goto L_114fc08; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x114fb88u);
    g_ld64_u(c, 0x13e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x114fb98u);
    c->x[8] = (uint32_t)(0x8a040000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_114fc10; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x114fbbcu);
    g_ld64_u(c, 0xbe8u);
    if (c->x[8] == 0) { goto L_114fc18; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x114fbd8u);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x114fbe8u);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_ld64_u(c, 0x7e0u);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x20fff4u);
    if (c->x[0] == 0) { goto L_114fc1c; }
    c->x[30] = 0x114fc04ull; f_1993698(c);
    goto L_114fc1c;
L_114fc08:;
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_114fc34;
L_114fc10:;
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_114fc28;
L_114fc18:;
    c->x[20] = (uint32_t)(0u | 0u);
L_114fc1c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_114fc28; }
    c->x[30] = 0x114fc28ull; f_1993698(c);
L_114fc28:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_114fc34; }
    c->x[30] = 0x114fc34ull; f_1993698(c);
L_114fc34:;
    g_ldst_s(c, 0x1c81fa0u);
    if (c->x[0] == 0) { goto L_114fc40; }
    c->x[30] = 0x114fc40ull; f_1993698(c);
L_114fc40:;
    if ((uint32_t)c->x[20] == 0) { goto L_114fce4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x407a8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x114fc58u);
    g_ldst_s(c, 0x1c01fa0u);
    if (c->x[0] == 0) { goto L_114fc94; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0xd442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x114fc78ull; f_1993708(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_114fca0; }
    g_ldst_s(c, 0x1c81fb3u);
    if (c->x[19] == 0) { goto L_114fca4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x114fc90ull; f_19936c8(c);
    goto L_114fca4;
L_114fc94:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_114fca4;
L_114fca0:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_114fca4:;
    g_ldst_s(c, 0x1c81fa0u);
    if (c->x[0] == 0) { goto L_114fcb0; }
    c->x[30] = 0x114fcb0ull; f_1993698(c);
L_114fcb0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5a516u);
    c->x[30] = 0x114fcbcull; f_11e5dac(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x114fcc4ull; f_11e7084(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 22, 0x114fcd8u);
    if (c->x[19] == 0) { goto L_114fce4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x114fce4ull; f_1993698(c);
L_114fce4:;
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_114fcfc(Cpu *c) {
    FN_ENTER(0x114fcfcull);
L_114fcfc:;
    g_ld32_u(c, 0x62808u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_114fd10; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_114fd10:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x2c00u);
    c->x[30] = 0x114fd20ull; f_1245af8(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_11e5518(c));
}
void f_114fd2c(Cpu *c) {
    FN_ENTER(0x114fd2cull);
L_114fd2c:;
    g_ld32_u(c, 0x62808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x62808u);
    return;
}
void f_114fd3c(Cpu *c) {
    FN_ENTER(0x114fd3cull);
L_114fd3c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_114fd44(Cpu *c) {
    FN_ENTER(0x114fd44ull);
L_114fd44:;
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xa408u);
    g_ld64_u(c, 0x55129u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6100u);
    return;
}
void f_114fd68(Cpu *c) {
    FN_ENTER(0x114fd68ull);
L_114fd68:;
    g_ld32_u(c, 0x61c08u);
    g_ld32_u(c, 0x61809u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    fp_fromint_s(c, 1, (uint32_t)c->x[9], 32, 0, 0);
    fp_fromint_s(c, 2, (uint32_t)c->x[8], 32, 0, 0);
    g_ld32_u(c, 0x62008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    fp_op_p(c, 0x40u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    fp_fromint_s(c, 2, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x800u | ((uint32_t)FOP_DIV << 15));
    return;
}
void f_114fd98(Cpu *c) {
    FN_ENTER(0x114fd98ull);
L_114fd98:;
    g_ld64_r(c, 0, 0x25eb500u);
    return;
}
void f_114fda4(Cpu *c) {
    FN_ENTER(0x114fda4ull);
L_114fda4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x114fdbcull; f_1199c74(c);
    g_ld64_r(c, 8, 0x25eeaa0u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0xa675u);
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x513u);
    g_ld8_u(c, 0x6268u);
    if ((uint32_t)c->x[8] != 0) { goto L_114fe1c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x114fdf8u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x114fe0cu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x114fe18ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006b6u);
L_114fe1c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_114fe2c(Cpu *c) {
    FN_ENTER(0x114fe2cull);
L_114fe2c:;
    g_addi64(c, 0xb07ffu);
    v_st_u(c, 0x10feau);
    v_stp_p(c, 0x537d09u);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x260u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    if (c->x[0] == 0) { goto L_114ff50; }
    c->x[30] = 0x114fe6cull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eb760u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_114ff50; }
    g_ld64_u(c, 0x2eb7u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x8d1au);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_114fea4; }
    c->x[30] = 0x114fea4ull; f_19936c8(c);
L_114fea4:;
    v_ldp_p(c, 0x7b5441u);
    fp_imm_d(c, 0, 0x3fe0000000000000ull);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x2a0u);
    fp_op_p(c, 0x100049u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100028u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22ea1u);
    g_ld64_u(c, 0x56d08u);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0x2a8u);
    fp_op_p(c, 0x10002au | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x30908u);
    rt_blr(c, 8, 0x114fed8u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x96a0u);
    c->x[30] = 0x114fee4ull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1cc901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x17c901u);
    fp_op_p(c, 0x404u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 3, 0x3f800000u);
    fp_imm_s(c, 5, 0x41800000u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x302u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    rt_blr(c, 26, 0x114ff24u);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_114ff30; }
    c->x[30] = 0x114ff30ull; f_1993698(c);
L_114ff30:;
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x42908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x114ff44u);
    g_ld64_u(c, 0x2ea8u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] == 0) { goto L_114ffd8; }
L_114ff50:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_114ff68; }
    c->x[30] = 0x114ff68ull; f_19936c8(c);
L_114ff68:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_114ff80; }
    c->x[30] = 0x114ff80ull; f_19936c8(c);
L_114ff80:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x114ff94ull; f_12c2620(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_114ffa4; }
    c->x[30] = 0x114ffa4ull; f_1993698(c);
L_114ffa4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_114ffb0; }
    c->x[30] = 0x114ffb0ull; f_1993698(c);
L_114ffb0:;
    v_ldp_p(c, 0x537d09u);
    v_ld_u(c, 0x10feau);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_addi64(c, 0xb03ffu);
    return;
L_114ffd8:;
    g_ld64_r(c, 8, 0x25eeaa8u);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0xa6b7u);
    g_lds_u(c, 0x18002c8u);
    c->x[8] = (uint64_t)(c->x[23] + (c->x[8] << 3));
    g_ld64_u(c, 0x515u);
    g_ld8_u(c, 0x62a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1150038; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x1150014u);
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x1150028u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1150034ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006f8u);
L_1150038:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x275u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1150054; }
    c->x[30] = 0x1150054ull; f_19936c8(c);
L_1150054:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x2a0u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1150068ull; f_1226a18(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_114ffb0; }
    c->x[30] = 0x1150074ull; f_1993698(c);
    c->x[19] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_114ffb0;
}
void f_115007c(Cpu *c) {
    FN_ENTER(0x115007cull);
L_115007c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1150090ull; f_1301550(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11500a0(Cpu *c) {
    FN_ENTER(0x11500a0ull);
L_11500a0:;
    c->x[0] = (uint32_t)(0x5d480000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x1u);
    return;
}
void f_11500ac(Cpu *c) {
    FN_ENTER(0x11500acull);
L_11500ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2616218ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11500c8ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11500d0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11500d8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11500e0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11500e8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11500f0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1150100(Cpu *c) {
    FN_ENTER(0x1150100ull);
L_1150100:;
    g_addi64(c, 0x607ffu);
    v_stp_p(c, 0x237d09u);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2616000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x218273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1150138ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1150148ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1150164ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1150174ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1150190ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11501a0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11501bcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11501ccull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11501e4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11501f4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11500acull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x1150218ull; f_100019c(c);
    c->x[19] = 0x1c8dbc4ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1150230ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1150240ull; f_19935f8(c);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x7u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1150250ull; f_10d6704(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115025cull; f_1993608(c);
    fp_imm_d(c, 9, 0ull);
    fp_imm_d(c, 8, 0x3ff0000000000000ull);
    g_ld64_r(c, 8, 0x25ec818u);
    fp_imm_d(c, 4, 0x3fc0000000000000ull);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a103u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a105u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x113u);
    c->x[30] = 0x115028cull; f_10002dc(c);
    g_ld64_r(c, 19, 0x25eeae0u);
    fp_imm_d(c, 4, 0x3fd0000000000000ull);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a103u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a105u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x260u);
    c->x[30] = 0x11502b4ull; f_10002dc(c);
    fp_imm_d(c, 4, 0x3fd8000000000000ull);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a103u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x660u);
    v_bin_p(c, 0x3a105u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x11502d4ull; f_10002dc(c);
    fp_imm_d(c, 4, 0x3fe0000000000000ull);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a103u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0xa60u);
    v_bin_p(c, 0x3a105u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x11502f4ull; f_10002dc(c);
    fp_imm_d(c, 4, 0x3fe4000000000000ull);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a103u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0xe60u);
    v_bin_p(c, 0x3a105u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1150314ull; f_10002dc(c);
    fp_imm_d(c, 4, 0x3fe8000000000000ull);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a103u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x1260u);
    v_bin_p(c, 0x3a105u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1150334ull; f_10002dc(c);
    fp_imm_d(c, 4, 0x3fec000000000000ull);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a103u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x1660u);
    v_bin_p(c, 0x3a105u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1150354ull; f_10002dc(c);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a103u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a104u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x1a60u);
    v_bin_p(c, 0x3a105u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1150374ull; f_10002dc(c);
    v_ldp_p(c, 0x237d09u);
    g_st64_u(c, 0x1e60u);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1150390(Cpu *c) {
    FN_ENTER(0x1150390ull);
L_1150390:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11503b0ull; f_10902d8(c);
    g_ld64_r(c, 9, 0x25eeae8u);
    g_addi64(c, 0x10128u);
    g_addi64(c, 0x470129u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x5269u);
    if (((c->x[20] >> 0) & 1) != 0) { goto L_1150460; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11503d4ull; f_13cf01c(c);
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x11503dcull; f_102f49c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x20508u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11503f0u);
    g_ld64_r(c, 1, 0x25ea8a8u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1150404ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea8b0u);
    g_st32_u(c, 0x1bffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1150430u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115043cull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1150448ull; f_13cf080(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x115045cu);
    g_ld64_u(c, 0x268u);
L_1150460:;
    g_ld64_u(c, 0x6108u);
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1150470u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x3108u);
    g_ld64_u(c, 0x66129u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x115048cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x18908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x115049cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d02u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    c->x[1] = (uint32_t)(0u | 0xfu);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11504c0(Cpu *c) {
    FN_ENTER(0x11504c0ull);
L_11504c0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11504dcull; f_13cf01c(c);
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x11504e4ull; f_102f49c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x20508u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11504f8u);
    g_ld64_r(c, 1, 0x25ea8a8u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115050cull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea8b0u);
    g_st32_u(c, 0x1bffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1150538u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1150544ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1150550ull; f_13cf080(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1150564u);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1150578(Cpu *c) {
    FN_ENTER(0x1150578ull);
L_1150578:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x20508u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x1150594u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11505a8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x11505c0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_lds_u(c, 0x1801108u);
    g_ld64_u(c, 0x57129u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_x(c, 0x5ba120u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11505e4(Cpu *c) {
    FN_ENTER(0x11505e4ull);
L_11505e4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x20u);
    rt_blr(c, 8, 0x11505fcu);
    g_ld64_r(c, 8, 0x25eaba0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1150618(Cpu *c) {
    FN_ENTER(0x1150618ull);
L_1150618:;
    g_ld64_r(c, 8, 0x25ec818u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1150628(Cpu *c) {
    FN_ENTER(0x1150628ull);
L_1150628:;
    c->x[0] = (uint32_t)(0u | 0x7u);
    return;
}
void f_1150630(Cpu *c) {
    FN_ENTER(0x1150630ull);
L_1150630:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1150650ull; f_13cedc4(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x20508u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1150664u);
    g_ld64_r(c, 1, 0x25ea8a8u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1150678ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea8b0u);
    g_st32_u(c, 0x1bf3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x11506a4u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11506b0ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11506c8(Cpu *c) {
    FN_ENTER(0x11506c8ull);
L_11506c8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x20508u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x11506e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11506fcu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x1150714u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld32_u(c, 0x1113u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x20908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1150730u);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_rs(c, 0x1027fu);
    g_csel(c, 0x25ffe0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1150744(Cpu *c) {
    FN_ENTER(0x1150744ull);
L_1150744:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1150774ull; f_10904f0(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x115077cull; f_13ea874(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1150790ull; f_123ad70(c);
    g_addsub_is(c, 0x1281fu);
    if (COND_LT(c)) { goto L_11508b0; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x20508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x11507a8u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x11507bcu);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x11507d4u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld32_u(c, 0x1117u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x20908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x11507f0u);
    g_addsub_rs(c, 0x102ffu);
    if (COND_GE(c)) { goto L_11508b0; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1150808ull; f_11508c8(c);
    fp_imm_s(c, 1, 0x41c80000u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_DIV << 15));
    g_mov64(c, 0x2c0u);
    c->x[8] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    c->x[1] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[30] = 0x1150820ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] != 0) { goto L_11508b0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6118u);
    g_mov64(c, 0x2a0u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    c->x[30] = 0x1150838ull; f_13cedc4(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x20508u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x115084cu);
    g_ld64_r(c, 1, 0x25ea8a8u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1150860ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea8b0u);
    g_st32_u(c, 0x1bf7u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x115088cu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1150898ull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 24, 0x11508b0u);
L_11508b0:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11508c8(Cpu *c) {
    FN_ENTER(0x11508c8ull);
L_11508c8:;
    g_addi64(c, 0x1207ffu);
    v_st_u(c, 0x24fecu);
    v_stp_p(c, 0xa37d4bu);
    v_stp_p(c, 0xb37d09u);
    g_stp64_d(c, 0x317f7cu);
    g_stp64_d(c, 0x357f3au);
    g_stp64_d(c, 0x397ef8u);
    g_stp64_d(c, 0x3d7eb6u);
    g_stp64_d(c, 0x417e74u);
    g_stp64_d(c, 0x457fddu);
    g_addi64(c, 0x1103fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x1150908ull; f_13ea904(c);
    fp_imm_s(c, 9, 0x3f800000u);
    g_st64_u(c, 0x43e0u);
    g_st32_u(c, 0x8be1u);
    c->x[26] = (uint64_t)(0x25ea000ull);
    c->x[27] = (uint64_t)(0x25ee000ull);
    c->x[23] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x5d35au);
    g_ld64_u(c, 0x57b7bu);
    g_ld64_u(c, 0x456f7u);
    fp_imm_s(c, 10, 0u);
    fp_imm_s(c, 11, 0x40400000u);
    fp_imm_s(c, 12, 0x3e800000u);
    v_bin_p(c, 0x3a528u | ((uint32_t)VOP_ORR << 18));
    c->x[22] = (uint32_t)(0xffffffffu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[22]);
L_1150944:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1519u);
    g_addi64(c, 0x803e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1150960ull; f_13ea7b4(c);
    g_st64_u(c, 0x3be0u);
    g_st32_u(c, 0x7be1u);
    g_addi64(c, 0x703e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 25, 0x1150974u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1150984u);
    g_ld64_u(c, 0x348u);
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_11509d0; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x361u);
    g_mov64(c, 0x320u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x11509a8u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x11509bcu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff28u);
    g_ld32_u(c, 0x1108u);
    g_addsub_is(c, 0x91fu);
    fp_csel_s(c, COND_GT(c), 0, 11, 9);
L_11509d0:;
    g_ld64_u(c, 0x288u);
    fp_op_p(c, 0x3000u | ((uint32_t)FOP_MUL << 15));
    g_addi64(c, 0x803e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x1519u);
    fp_op_p(c, 0x108u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x11509f4ull; f_13ea7b4(c);
    g_st64_u(c, 0x3be0u);
    g_st32_u(c, 0x7be1u);
    g_addi64(c, 0x703e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 25, 0x1150a08u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1150a18u);
    g_ld64_u(c, 0x348u);
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1150a64; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x361u);
    g_mov64(c, 0x320u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x1150a3cu);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x1150a50u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff28u);
    g_ld32_u(c, 0x1108u);
    g_addsub_is(c, 0x91fu);
    fp_csel_s(c, COND_GT(c), 0, 11, 9);
L_1150a64:;
    fp_op_p(c, 0x3001u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0xb1fu);
    fp_csel_s(c, COND_EQ(c), 0, 0, 1);
    g_ld64_u(c, 0x1519u);
    g_addi64(c, 0x803e0u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | 0u);
    fp_op_p(c, 0x108u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1150a90ull; f_13ea7b4(c);
    g_st64_u(c, 0x3be0u);
    g_st32_u(c, 0x7be1u);
    g_addi64(c, 0x703e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 25, 0x1150aa4u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1150ab4u);
    g_ld64_u(c, 0x348u);
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1150b00; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x361u);
    g_mov64(c, 0x320u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x1150ad8u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x1150aecu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff28u);
    g_ld32_u(c, 0x1108u);
    g_addsub_is(c, 0x91fu);
    fp_csel_s(c, COND_GT(c), 0, 11, 9);
L_1150b00:;
    fp_op_p(c, 0x3000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x108u | ((uint32_t)FOP_ADD << 15));
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addsub_is(c, 0x4b1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1150944; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1150b1cull; f_13ea96c(c);
    g_st64_u(c, 0x3be0u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x7be1u);
    c->x[30] = 0x1150b2cull; f_13ea9d4(c);
    g_st64_u(c, 0x33e0u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x6be1u);
    c->x[30] = 0x1150b3cull; f_13eaa3c(c);
    g_st64_u(c, 0x2be0u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x5be1u);
    c->x[30] = 0x1150b4cull; f_13eaaa4(c);
    g_st64_u(c, 0x23e0u);
    g_st32_u(c, 0x4be1u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1150b68u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1150b74u);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_EQ(c)) { goto L_1150ba8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1150b90u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1150b9cu);
    g_addsub_rs(c, 0x1cc1fu);
    g_csel(c, 0x207ff5u);
    goto L_1150bac;
L_1150ba8:;
    c->x[21] = (uint32_t)(0u | 0u);
L_1150bac:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x703e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1150bc0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1150bccu);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_EQ(c)) { goto L_1150c00; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x603e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1150be8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1150bf4u);
    g_addsub_rs(c, 0x1cc1fu);
    g_csel(c, 0x207fe8u);
    goto L_1150c04;
L_1150c00:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1150c04:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] | (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1150cec; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1515u);
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x1150c1cull; f_13ea96c(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x1150c30u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1150c3cu);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_EQ(c)) { goto L_1150cec; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1515u);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x1150c54ull; f_13ea96c(c);
    g_st64_u(c, 0x13e0u);
    g_st32_u(c, 0x2be1u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x1150c68u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1150c74u);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_EQ(c)) { goto L_1150cec; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1515u);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x1150c8cull; f_13ea9d4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x1150ca0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1150cacu);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_EQ(c)) { goto L_1150cec; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1515u);
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x1150cc4ull; f_13ea9d4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x1150cd8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1150ce4u);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_NE(c)) { goto L_1150cf4; }
L_1150cec:;
    fp_imm_s(c, 0, 0x3f000000u);
    fp_op_p(c, 0x108u | ((uint32_t)FOP_MUL << 15));
L_1150cf4:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ldp_p(c, 0xb37d09u);
    v_ldp_p(c, 0xa37d4bu);
    v_ld_u(c, 0x24fecu);
    g_ldp64_d(c, 0x457fddu);
    g_ldp64_d(c, 0x417e74u);
    g_ldp64_d(c, 0x3d7eb6u);
    g_ldp64_d(c, 0x397ef8u);
    g_ldp64_d(c, 0x357f3au);
    g_ldp64_d(c, 0x317f7cu);
    g_addi64(c, 0x1203ffu);
    return;
}
void f_1150d24(Cpu *c) {
    FN_ENTER(0x1150d24ull);
L_1150d24:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x20508u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x1150d5cu);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1150d70u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[23] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x456f7u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x1150d8cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld32_u(c, 0x1115u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x21108u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1150dacu);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x20908u);
    c->x[21] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[21]);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1150dc0u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6119u);
    g_addsub_rs(c, 0x102bfu);
    g_csel(c, 0x65418u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1150dd8ull; f_13cedc4(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x20508u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1150decu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1150dfcull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea8b0u);
    g_st32_u(c, 0x1bf8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x1150e28u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1150e34ull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 25, 0x1150e4cu);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1150e68(Cpu *c) {
    FN_ENTER(0x1150e68ull);
L_1150e68:;
    g_ld64_u(c, 0xb820u);
    c->x[2] = (uint32_t)(0x5u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    TAIL_CALL(f_12d4730(c));
}
void f_1150e78(Cpu *c) {
    FN_ENTER(0x1150e78ull);
L_1150e78:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1150ea8ull; f_123accc(c);
    g_addsub_is(c, 0xe81fu);
    if (COND_GT(c)) { goto L_1150ec0; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1150ebcull; f_123ab48(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1150efc; }
L_1150ec0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1f916u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1517u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1150ed8ull; f_13ea904(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 23, 0x1150eecu);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x1150ef8u);
    goto L_1150f00;
L_1150efc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1150f00:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1150f1c(Cpu *c) {
    FN_ENTER(0x1150f1cull);
L_1150f1c:;
    g_ld64_r(c, 8, 0x25ec990u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1150f2c(Cpu *c) {
    FN_ENTER(0x1150f2cull);
L_1150f2c:;
    g_ld64_r(c, 8, 0x25eb6c8u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1150f3c(Cpu *c) {
    FN_ENTER(0x1150f3cull);
L_1150f3c:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[4] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1150f78ull; f_13cfbf8(c);
    g_ld8_u(c, 0x7a288u);
    if ((uint32_t)c->x[8] != 0) { goto L_11510d0; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x20508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1150f90u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1150fa4u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x1150fbcu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld32_u(c, 0x1118u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x20908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1150fd8u);
    g_addsub_rs(c, 0x1031fu);
    if (COND_GE(c)) (void)adds32(c, (uint32_t)c->x[22], 0x2u); else c->nzcv = 0x80000000ull;
    if (COND_LT(c)) { goto L_11510d0; }
    g_ld64_r(c, 8, 0x25ea198u);
    c->x[25] = (uint32_t)((uint32_t)c->x[22] + 0x2u);
    c->x[26] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x1011bu);
L_1150ff8:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x20908u);
    g_ld64_u(c, 0xba96u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x115100cu);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[0], 31) & 0xfffffffeu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1151018ull; f_132e6a0(c);
    g_addsub_rs(c, 0x1601fu);
    if (COND_GT(c)) { goto L_11510c4; }
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1151028ull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x21508u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x115103cu);
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1151050ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x3f6u);
    c->x[30] = 0x115105cull; f_19935a8(c);
    g_ld64_u(c, 0x6c8u);
    g_mov64(c, 0x17u);
    g_st64_u(c, 0x7f7u);
    g_stp64_d(c, 0x15ffbu);
    g_stp64_d(c, 0x55edfu);
    if (c->x[8] == 0) { goto L_1151080; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_11510a8; }
L_1151080:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1151088ull; f_19936c8(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1151090ull; f_19936e8(c);
    g_ld64_u(c, 0x6c0u);
    g_stp64_d(c, 0x15af6u);
    if (c->x[0] == 0) { goto L_11510a0; }
    c->x[30] = 0x11510a0ull; f_19936f8(c);
L_11510a0:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11510a8ull; f_1993698(c);
L_11510a8:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x11510b8ull; f_13cfd70(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11510c4; }
    c->x[30] = 0x11510c4ull; f_1993698(c);
L_11510c4:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_rs(c, 0x1675fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1150ff8; }
L_11510d0:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_11510f0(Cpu *c) {
    FN_ENTER(0x11510f0ull);
L_11510f0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x20508u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x1151110u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1151124u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x115113cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld32_u(c, 0x1114u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x20908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1151158u);
    g_ld64_u(c, 0x268u);
    g_addsub_rs(c, 0x1029fu);
    if (COND_GE(c)) { goto L_115116c; }
    g_ld64_u(c, 0x21501u);
    goto L_1151170;
L_115116c:;
    g_ld64_u(c, 0x21901u);
L_1151170:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1151180(Cpu *c) {
    FN_ENTER(0x1151180ull);
L_1151180:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x115u);
    c->x[30] = 0x11511a0ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x21508u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x11511b4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11511c0ull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2b3u);
    c->x[30] = 0x11511ccull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x5527fu);
    g_st64_u(c, 0x6b4u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_115120c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_115120c; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_115120c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1151214ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x115121cull; f_19936e8(c);
    g_ld64_u(c, 0x660u);
    g_stp64_d(c, 0x14e93u);
    if (c->x[0] == 0) { goto L_115122c; }
    c->x[30] = 0x115122cull; f_19936f8(c);
L_115122c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993698(c));
}
void f_1151240(Cpu *c) {
    FN_ENTER(0x1151240ull);
L_1151240:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x20508u);
    g_mov64(c, 0x73u);
    rt_blr(c, 8, 0x1151260u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1151274u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x115128cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld32_u(c, 0x1113u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x20908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x11512a8u);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_rs(c, 0x1027fu);
    g_csel(c, 0x257fe0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11512bc(Cpu *c) {
    FN_ENTER(0x11512bcull);
L_11512bc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x160de88u);
    g_ld64_u(c, 0x20508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x73u);
    rt_blr(c, 8, 0x11512e0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11512f4u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x115130cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld32_u(c, 0x1113u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x20908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1151328u);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_rs(c, 0x1027fu);
    g_csel(c, 0x257fe0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_115133c(Cpu *c) {
    FN_ENTER(0x115133cull);
L_115133c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1151344(Cpu *c) {
    FN_ENTER(0x1151344ull);
L_1151344:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_115134c(Cpu *c) {
    FN_ENTER(0x115134cull);
L_115134c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x20d05u);
    g_mov64(c, 0x62u);
    g_mov64(c, 0x83u);
    TAIL_CALL(rt_br(c, 5));
}
void f_1151360(Cpu *c) {
    FN_ENTER(0x1151360ull);
L_1151360:;
    g_ldst_s(c, 0x160dc08u);
    g_ld64_u(c, 0x20d05u);
    g_mov64(c, 0x62u);
    g_mov64(c, 0x83u);
    TAIL_CALL(rt_br(c, 5));
}
void f_1151374(Cpu *c) {
    FN_ENTER(0x1151374ull);
L_1151374:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1151394ull; f_13cedc4(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x20508u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x11513a8u);
    g_ld64_r(c, 1, 0x25ea8a8u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11513bcull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea8b0u);
    g_st32_u(c, 0x1bf3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x11513e8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11513f4ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_115140c(Cpu *c) {
    FN_ENTER(0x115140cull);
L_115140c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x20508u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x1151428u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x115143cu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x1151454u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld32_u(c, 0x1100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_115146c(Cpu *c) {
    FN_ENTER(0x115146cull);
L_115146c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x2616308ull;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_11514b0; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x1151494u); }
    if ((uint32_t)c->x[0] == 0) { goto L_11514b0; }
    g_ld64_r(c, 8, 0x25ec818u);
    g_ld64_u(c, 0x108u);
    g_ldst_s(c, 0x84e88u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11514b0ull; f_19937b8(c);
L_11514b0:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x11514b8ull; f_19935a8(c);
    c->x[2] = (uint64_t)(0x2616000ull);
    g_mov64(c, 0x14u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x308042u);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0x2a9fu);
    g_stp64_d(c, 0x753ffu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x11514dcull; f_102e8dc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11514ec(Cpu *c) {
    FN_ENTER(0x11514ecull);
L_11514ec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0x40d29u);
    g_ld64_u(c, 0x8d08u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x40u);
    rt_blr(c, 8, 0x1151518u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x1151530u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld32_u(c, 0x1100u);
    c->x[2] = (uint32_t)(0u | 0x7u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1151548ull; f_12d4688(c);
    g_ld64_u(c, 0x5668u);
    g_ldst_x(c, 0x738100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_115155c(Cpu *c) {
    FN_ENTER(0x115155cull);
L_115155c:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1151584ull; f_19935b8(c);
    c->x[22] = (uint64_t)(0x1c99000ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x5680u);
    g_addi64(c, 0xfac2d6u);
L_1151594:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x917u);
    g_addi64(c, 0x3e8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x11515a8ull; f_1018100(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x11515b8ull; f_1993878(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0xfe8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 23, 0x11515e4u);
    g_ld64_u(c, 0x5688u);
    g_ldst_x(c, 0x59d500u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x11515f4ull; f_1993608(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11515fcull; f_1993608(c);
    g_addi64(c, 0x12b5u);
    g_addsub_is(c, 0x10ebfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1151594; }
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1151620(Cpu *c) {
    FN_ENTER(0x1151620ull);
L_1151620:;
    c->x[0] = (uint32_t)(0u | 0x6u);
    return;
}
void f_1151628(Cpu *c) {
    FN_ENTER(0x1151628ull);
L_1151628:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x115163cull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_115164c(Cpu *c) {
    FN_ENTER(0x115164cull);
L_115164c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2616318ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1151668ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1151670ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1151678ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1151680ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1151688ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1151690ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11516a0(Cpu *c) {
    FN_ENTER(0x11516a0ull);
L_11516a0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2616000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x318273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11516d0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11516e0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11516fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115170cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1151728ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1151738ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1151754ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1151764ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x115177cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115178cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x115164cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11517bc(Cpu *c) {
    FN_ENTER(0x11517bcull);
L_11517bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11517d0ull; f_12f8898(c);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 8, 0x25eeaf8u);
    g_st32_u(c, 0x4a7fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xf4fffu);
    g_st64_u(c, 0x268u);
    g_stp64_d(c, 0xb4fffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11517fc(Cpu *c) {
    FN_ENTER(0x11517fcull);
L_11517fc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x1151820ull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25eeaf8u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x75bffu);
    g_st64_u(c, 0x2c8u);
    g_ldst_s(c, 0x28cedfu);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_st32_u(c, 0x22dfu);
    g_stp64_d(c, 0x55bffu);
    g_st64_u(c, 0x6dfu);
    c->x[30] = 0x1151850ull; f_1993828(c);
    g_addsub_is(c, 0xe9fu);
    g_csel(c, 0x4fe8u);
    g_st64_u(c, 0xed4u);
    g_st32_u(c, 0x22d3u);
    g_st32_u(c, 0x2ac8u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1151874(Cpu *c) {
    FN_ENTER(0x1151874ull);
L_1151874:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[1] = (uint32_t)(0x14u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11518a4ull; f_12f8f54(c);
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0x28d2a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_11518bc; }
    g_st32_u(c, 0x6bfu);
    g_st8_u(c, 0x2bfu);
    goto L_11518c8;
L_11518bc:;
    g_ld64_u(c, 0x1e88u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x1a9fu);
L_11518c8:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11518d4ull; f_1993798(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0xaa8u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x6a8u);
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x2a8u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x11518fcull; f_1993608(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x115190cu);
    c->x[23] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    g_st32_u(c, 0x5297u);
    g_addsub_is(c, 0x2affu);
    if (COND_LT(c)) { goto L_1151978; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x7fffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_1151978; }
    g_ld64_u(c, 0x2280u);
    if (c->x[0] == 0) { goto L_115193c; }
    c->x[30] = 0x1151938ull; f_19935c8(c);
    g_ld32_u(c, 0x5297u);
L_115193c:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1151948ull; f_19935b8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x16u);
    hle_memset(c);
    g_st64_u(c, 0x2296u);
    g_st32_u(c, 0x4a97u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_ld64_u(c, 0x2682u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x1151978u);
L_1151978:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1151990(Cpu *c) {
    FN_ENTER(0x1151990ull);
L_1151990:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x28280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x11519acull; f_12f8f00(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    g_ld32_u(c, 0x5281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11519c0u);
    g_ld64_u(c, 0x2281u);
    if (c->x[1] == 0) { goto L_11519e4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd03u);
    g_ld64_u(c, 0x2682u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 3));
L_11519e4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11519f0(Cpu *c) {
    FN_ENTER(0x11519f0ull);
L_11519f0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8914u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_1151a20; }
    c->x[30] = 0x1151a20ull; f_19936d8(c);
L_1151a20:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1151a30u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1151a3c; }
    c->x[30] = 0x1151a3cull; f_1993698(c);
L_1151a3c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1151a4c(Cpu *c) {
    FN_ENTER(0x1151a4cull);
L_1151a4c:;
    g_ld8_u(c, 0xa008u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1151a5c; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_1151a60;
L_1151a5c:;
    g_ld64_u(c, 0x1808u);
L_1151a60:;
    g_ld32_u(c, 0x5009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] << 1));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    return;
}
void f_1151a70(Cpu *c) {
    FN_ENTER(0x1151a70ull);
L_1151a70:;
    g_addi64(c, 0x28001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_1151a7c(Cpu *c) {
    FN_ENTER(0x1151a7cull);
L_1151a7c:;
    g_ldp64_d(c, 0x110028u);
    g_mov64(c, 0x100u);
    return;
}
void f_1151a88(Cpu *c) {
    FN_ENTER(0x1151a88ull);
L_1151a88:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eeaf8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1151ab0ull; f_1993608(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1151ac4; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_1151ac4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1151ad0(Cpu *c) {
    FN_ENTER(0x1151ad0ull);
L_1151ad0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eeaf8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1151af8ull; f_1993608(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1151b04; }
    c->x[30] = 0x1151b04ull; f_19936f8(c);
L_1151b04:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1151b14(Cpu *c) {
    FN_ENTER(0x1151b14ull);
L_1151b14:;
    c->x[0] = (uint32_t)(0xfau);
    return;
}
void f_1151b1c(Cpu *c) {
    FN_ENTER(0x1151b1cull);
L_1151b1c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 21, 0x25eeb00u);
    c->x[19] = 0x1c99fc8ull;
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x2bfu);
    g_stp64_d(c, 0x357ffu);
    c->x[30] = 0x1151b4cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1151b5cull; f_19935f8(c);
    c->x[20] = (uint64_t)(0x25ea000ull);
    c->x[19] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x47694u);
    g_ld64_u(c, 0xa673u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1151b7cull; f_100019c(c);
    g_ld64_r(c, 21, 0x25eeb08u);
    c->x[22] = 0x1c99ff0ull;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2bfu);
    g_stp64_d(c, 0x357ffu);
    c->x[30] = 0x1151b9cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1151bacull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1151bbcull; f_100019c(c);
    g_ld64_r(c, 21, 0x25eeb10u);
    c->x[22] = 0x1c9a014ull;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2bfu);
    g_stp64_d(c, 0x357ffu);
    c->x[30] = 0x1151bdcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1151becull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1151bfcull; f_100019c(c);
    g_ld64_r(c, 21, 0x25eeb18u);
    c->x[22] = 0x1c9a038ull;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2bfu);
    g_stp64_d(c, 0x357ffu);
    c->x[30] = 0x1151c1cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1151c2cull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1151c3cull; f_100019c(c);
    g_ld64_r(c, 21, 0x25eeb20u);
    c->x[22] = 0x1c9a06cull;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2bfu);
    g_stp64_d(c, 0x357ffu);
    c->x[30] = 0x1151c5cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1151c6cull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2a1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_100019c(c));
}
void f_1151c88(Cpu *c) {
    FN_ENTER(0x1151c88ull);
L_1151c88:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2616438ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1151ca4ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1151cacull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1151cb4ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1151cbcull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1151cc4ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1151cccull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1151cdc(Cpu *c) {
    FN_ENTER(0x1151cdcull);
L_1151cdc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2616000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x438273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1151d0cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1151d1cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1151d38ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1151d48ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1151d64ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1151d74ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1151d90ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1151da0ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1151db8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1151dc8ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1151c88ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1151df8(Cpu *c) {
    FN_ENTER(0x1151df8ull);
L_1151df8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eeb28u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_ld64_u(c, 0x102u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1151e1cull; f_117a3fc(c);
    g_ld64_r(c, 8, 0x25eeb30u);
    g_st32_u(c, 0x3293u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1151e3c(Cpu *c) {
    FN_ENTER(0x1151e3cull);
L_1151e3c:;
    g_lds_u(c, 0x1803008u);
    g_ld64_r(c, 9, 0x25eeb38u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    c->x[10] = (uint64_t)(0x25ee000ull);
    g_ldst_x(c, 0x1b2129u);
    g_ld64_u(c, 0x5a14au);
    g_ldst_x(c, 0x1b2148u);
    c->x[10] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8] * (uint32_t)c->x[10]);
    return;
}
void f_1151e68(Cpu *c) {
    FN_ENTER(0x1151e68ull);
L_1151e68:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x1151e84u);
    g_ld64_r(c, 8, 0x25eeb48u);
    g_lds_u(c, 0x1803269u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_x(c, 0x5b2508u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[0]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1151ea4(Cpu *c) {
    FN_ENTER(0x1151ea4ull);
L_1151ea4:;
    c->x[0] = (uint32_t)(0x5u);
    return;
}
void f_1151eac(Cpu *c) {
    FN_ENTER(0x1151eacull);
L_1151eac:;
    g_ld32_u(c, 0x3008u);
    if ((uint32_t)c->x[8] == 0) { goto L_1151ed4; }
    g_addsub_is(c, 0x285fu);
    if (COND_NE(c)) { goto L_1151efc; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1151efc; }
    fp_fromint_s(c, 0, (uint32_t)c->x[1], 32, 0, 0);
    fp_imm_s(c, 1, 0x40200000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    return;
L_1151ed4:;
    fp_fromint_s(c, 0, (uint32_t)c->x[1], 32, 0, 0);
    fp_imm_s(c, 1, 0xbf800000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MAXNM << 15));
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    return;
L_1151efc:;
    fp_fromint_s(c, 1, (uint32_t)c->x[1], 32, 0, 0);
    fp_imm_s(c, 2, 0x40200000u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 0, 0u);
    g_addsub_is(c, 0x491fu);
    fp_csel_s(c, COND_NE(c), 1, 0, 1);
    g_addsub_is(c, 0x485fu);
    fp_csel_s(c, COND_NE(c), 0, 0, 1);
    return;
}
void f_1151f20(Cpu *c) {
    FN_ENTER(0x1151f20ull);
L_1151f20:;
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_lds_u(c, 0x1803008u);
    g_ld64_u(c, 0x5a929u);
    g_ldst_x(c, 0x5b2120u);
    return;
}
void f_1151f34(Cpu *c) {
    FN_ENTER(0x1151f34ull);
L_1151f34:;
    if (c->x[1] == 0) { goto L_1151f70; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 8, 0x25eeb58u);
    g_ld64_r(c, 2, 0x25eeb60u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1151f60ull; f_1993708(c);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_1151f70:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1151f78(Cpu *c) {
    FN_ENTER(0x1151f78ull);
L_1151f78:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x1151f98ull; f_1225e70(c);
    if (c->x[0] == 0) { goto L_1151fc0; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x5b442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1151fb4ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1151fc0; }
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_1151ff4;
L_1151fc0:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1151fd8; }
    c->x[30] = 0x1151fd8ull; f_19936c8(c);
L_1151fd8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1151fe4ull; f_117a684(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1151ff4; }
    c->x[30] = 0x1151ff4ull; f_1993698(c);
L_1151ff4:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1152008(Cpu *c) {
    FN_ENTER(0x1152008ull);
L_1152008:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x115203cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xc000000u);
    c->x[9] = (uint32_t)(0u | 0xc000000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1152130; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_1152088; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x33442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x115206cull; f_1993708(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_1152094; }
    g_ld64_u(c, 0x694u);
    if (c->x[20] == 0) { goto L_1152098; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1152084ull; f_19936c8(c);
    goto L_1152098;
L_1152088:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_1152098;
L_1152094:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1152098:;
    g_ld32_u(c, 0x32e8u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1152114; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x43908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x11520b4u);
    g_addsub_is(c, 0x481fu);
    if (COND_NE(c)) { goto L_1152114; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x35908u);
    rt_blr(c, 8, 0x11520ccu);
    c->x[8] = (uint32_t)(0xau);
    c->x[1] = (uint32_t)(0u + (uint32_t)c->x[19] * (uint32_t)c->x[8]);
    c->x[30] = 0x11520d8ull; f_132e6a0(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x39517u);
    c->x[19] = (uint32_t)((uint32_t)c->x[0] + 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x11520ecull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25edaf0u);
    g_ld64_u(c, 0x101u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1152108ull; f_12c9608(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 23, 0x1152114u);
L_1152114:;
    if (c->x[20] == 0) { goto L_1152130; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_1993698(c));
L_1152130:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1152144(Cpu *c) {
    FN_ENTER(0x1152144ull);
L_1152144:;
    TAIL_CALL(f_19935d8(c));
}
void f_1152148(Cpu *c) {
    FN_ENTER(0x1152148ull);
L_1152148:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26164e0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1152164ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x115216cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1152174ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x115217cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1152184ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x115218cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_115219c(Cpu *c) {
    FN_ENTER(0x115219cull);
L_115219c:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2616000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x4e0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11521d4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11521e4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1152200ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1152210ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x115222cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115223cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1152258ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1152268ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1152280ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1152290ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1152148ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x11522b4ull; f_100019c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[22] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x11522c0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eeb70u);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x2a7fu);
    g_st16_u(c, 0x127fu);
    g_addi64(c, 0x10115u);
    g_st64_u(c, 0x275u);
    c->x[30] = 0x11522e0ull; f_11d88ec(c);
    c->x[8] = (uint32_t)(0u | 0xcu);
    c->x[9] = (uint32_t)(0x2du);
    c->x[20] = (uint32_t)(0u | 0x1u);
    v_st_u(c, 0x6a60u);
    g_st16_u(c, 0x2a7fu);
    g_st32_u(c, 0x127fu);
    g_stp32_d(c, 0xd4d28u);
    c->x[8] = (uint64_t)(0x25ea000ull);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st8_u(c, 0x4274u);
    g_ld64_u(c, 0x3c908u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x1152314ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x275u);
    g_st8_u(c, 0x2a7fu);
    g_st16_u(c, 0x127fu);
    c->x[30] = 0x1152328ull; f_11d88ec(c);
    c->x[8] = (uint32_t)(0xdu);
    c->x[9] = (uint32_t)(0x2eu);
    v_st_u(c, 0x6a60u);
    g_st16_u(c, 0x2a7fu);
    g_st32_u(c, 0x127fu);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_stp32_d(c, 0xd4d28u);
    g_ld64_r(c, 8, 0x25eeb78u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x1152354ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x275u);
    g_ldst_s(c, 0x9067fu);
    c->x[30] = 0x1152364ull; f_11d88ec(c);
    c->x[8] = (uint32_t)(0u | 0xeu);
    c->x[9] = (uint32_t)(0x2fu);
    g_st16_u(c, 0x2a7fu);
    g_stp32_d(c, 0x74fffu);
    g_stp32_d(c, 0xd4d28u);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_st8_u(c, 0x2274u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st8_u(c, 0x4274u);
    g_ld64_u(c, 0x3cd08u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x1152394ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x275u);
    g_st8_u(c, 0x2a7fu);
    g_st16_u(c, 0x127fu);
    c->x[30] = 0x11523a8ull; f_11d88ec(c);
    c->x[8] = (uint32_t)(0u | 0xfu);
    c->x[9] = (uint32_t)(0u | 0x30u);
    v_st_u(c, 0x6a60u);
    g_st16_u(c, 0x2a7fu);
    g_st32_u(c, 0x127fu);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_stp32_d(c, 0xd4d28u);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_st8_u(c, 0x4274u);
    g_ld64_u(c, 0x5c108u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x11523d8ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x275u);
    g_st8_u(c, 0x2a7fu);
    g_st16_u(c, 0x127fu);
    c->x[30] = 0x11523ecull; f_11d88ec(c);
    c->x[8] = (uint32_t)(0x39u);
    c->x[9] = (uint32_t)(0x3au);
    v_st_u(c, 0x6a60u);
    g_st16_u(c, 0x2a7fu);
    g_st32_u(c, 0x127fu);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_stp32_d(c, 0xd4d28u);
    c->x[8] = (uint64_t)(0x25ed000ull);
    g_st8_u(c, 0x4274u);
    g_ld64_u(c, 0x4ed08u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x115241cull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x275u);
    g_ldst_s(c, 0x9067fu);
    c->x[30] = 0x115242cull; f_11d88ec(c);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x2a7fu);
    g_stp32_d(c, 0x74fffu);
    g_stp32_d(c, 0xd4fe8u);
    c->x[8] = (uint64_t)(0x25ee000ull);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st8_u(c, 0x2274u);
    g_ld64_u(c, 0x5c508u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x1152454ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x275u);
    g_ldst_s(c, 0x9067fu);
    c->x[30] = 0x1152464ull; f_11d88ec(c);
    c->x[8] = (uint32_t)(0x11u);
    c->x[9] = (uint32_t)(0x31u);
    g_st16_u(c, 0x2a7fu);
    g_stp32_d(c, 0x74fffu);
    g_stp32_d(c, 0xd4d28u);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_st8_u(c, 0x2274u);
    g_ld64_u(c, 0x1e108u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x1152490ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x275u);
    g_st8_u(c, 0x267fu);
    c->x[30] = 0x11524a0ull; f_11d88ec(c);
    c->x[8] = (uint32_t)(0x12u);
    g_st16_u(c, 0x2a7fu);
    g_stp32_d(c, 0x74fffu);
    g_stp32_d(c, 0xd4fe8u);
    c->x[8] = (uint64_t)(0x25ee000ull);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st8_u(c, 0x2274u);
    g_st8_u(c, 0x2a74u);
    g_ld64_u(c, 0x5c908u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x11524ccull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x275u);
    g_st8_u(c, 0x2a7fu);
    g_st16_u(c, 0x127fu);
    c->x[30] = 0x11524e0ull; f_11d88ec(c);
    c->x[8] = (uint32_t)(0x13u);
    c->x[9] = (uint32_t)(0x32u);
    v_st_u(c, 0x6a60u);
    g_st16_u(c, 0x2a7fu);
    g_st32_u(c, 0x127fu);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_stp32_d(c, 0xd4d28u);
    g_ld64_r(c, 8, 0x25ec7c8u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x115250cull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x275u);
    g_ldst_s(c, 0x9067fu);
    c->x[30] = 0x115251cull; f_11d88ec(c);
    c->x[8] = (uint32_t)(0x14u);
    g_st16_u(c, 0x2a7fu);
    g_stp32_d(c, 0x74fffu);
    g_stp32_d(c, 0xd4fe8u);
    c->x[8] = (uint64_t)(0x25ee000ull);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st8_u(c, 0x2274u);
    g_ld64_u(c, 0x34d08u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x1152544ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x275u);
    g_ldst_s(c, 0x9067fu);
    c->x[30] = 0x1152554ull; f_11d88ec(c);
    c->x[8] = (uint32_t)(0x15u);
    g_st16_u(c, 0x2a7fu);
    g_stp32_d(c, 0x74fffu);
    g_stp32_d(c, 0xd4fe8u);
    c->x[8] = (uint64_t)(0x25ee000ull);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st8_u(c, 0x2274u);
    g_ld64_u(c, 0x5cd08u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x115257cull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x275u);
    g_st8_u(c, 0x2a7fu);
    c->x[30] = 0x115258cull; f_11d88ec(c);
    c->x[8] = (uint32_t)(0x16u);
    g_st16_u(c, 0x2a7fu);
    g_stp32_d(c, 0x74fffu);
    g_stp32_d(c, 0xd4fe8u);
    c->x[8] = (uint64_t)(0x25ea000ull);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st8_u(c, 0x2274u);
    g_st8_u(c, 0x2674u);
    g_ld64_u(c, 0x3c508u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x11525b8ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x275u);
    g_ldst_s(c, 0x9067fu);
    c->x[30] = 0x11525c8ull; f_11d88ec(c);
    c->x[8] = (uint32_t)(0x17u);
    g_st16_u(c, 0x2a7fu);
    g_stp32_d(c, 0x74fffu);
    g_stp32_d(c, 0xd4fe8u);
    c->x[8] = (uint64_t)(0x25ee000ull);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st8_u(c, 0x2274u);
    g_ld64_u(c, 0x5d108u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x11525f0ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x275u);
    g_ldst_s(c, 0x9067fu);
    c->x[30] = 0x1152600ull; f_11d88ec(c);
    c->x[8] = (uint32_t)(0x19u);
    g_st16_u(c, 0x2a7fu);
    g_stp32_d(c, 0x74fffu);
    g_stp32_d(c, 0xd4fe8u);
    c->x[23] = (uint64_t)(0x25ed000ull);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st8_u(c, 0x2274u);
    g_st8_u(c, 0x4e74u);
    g_ld64_u(c, 0x29ef7u);
    g_st64_u(c, 0x2f3u);
    c->x[30] = 0x115262cull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x275u);
    g_ldst_s(c, 0x9067fu);
    c->x[30] = 0x115263cull; f_11d88ec(c);
    g_st16_u(c, 0x2a7fu);
    g_stp32_d(c, 0x74fffu);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_stp32_d(c, 0xd4ff6u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st8_u(c, 0x2274u);
    g_ld64_u(c, 0x5d508u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x1152660ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x275u);
    g_ldst_s(c, 0x9067fu);
    c->x[30] = 0x1152670ull; f_11d88ec(c);
    c->x[8] = (uint32_t)(0x34u);
    g_st16_u(c, 0x2a7fu);
    g_stp32_d(c, 0x74fffu);
    g_stp32_d(c, 0xd4fe8u);
    c->x[8] = (uint64_t)(0x25ee000ull);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st8_u(c, 0x2274u);
    g_ld64_u(c, 0x5d908u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x1152698ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x275u);
    g_st8_u(c, 0x2a7fu);
    g_st16_u(c, 0x127fu);
    c->x[30] = 0x11526acull; f_11d88ec(c);
    c->x[8] = (uint32_t)(0x21u);
    v_st_u(c, 0x6a60u);
    g_st16_u(c, 0x2a7fu);
    g_st32_u(c, 0x127fu);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_stp32_d(c, 0xd4fe8u);
    g_ld64_r(c, 8, 0x25eebb8u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x11526d4ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x275u);
    g_st8_u(c, 0x2a7fu);
    g_st16_u(c, 0x127fu);
    c->x[30] = 0x11526e8ull; f_11d88ec(c);
    g_st16_u(c, 0x2a7fu);
    g_st32_u(c, 0x127fu);
    g_ld64_r(c, 8, 0x25eebc0u);
    c->x[9] = (uint32_t)(0x22u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3e1u);
    v_st_u(c, 0x6a60u);
    g_stp32_d(c, 0xd4fe9u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x113u);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x115271cull; f_11527c0(c);
    g_ld64_r(c, 8, 0x25eebc8u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x1152730ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0x23u);
    g_addi64(c, 0x103e3u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x1152748ull; f_119caf0(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1152750ull; f_119cb5c(c);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x4e74u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1152764; }
    c->x[30] = 0x1152764ull; f_1993698(c);
L_1152764:;
    g_ld64_r(c, 8, 0x25eebd0u);
    g_ld64_u(c, 0x2e0u);
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x1152780u);
    g_ld64_r(c, 8, 0x25eebd8u);
    g_st64_u(c, 0x100u);
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x115279cu);
    g_ld64_r(c, 8, 0x25eebe0u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x157fddu);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11527c0(Cpu *c) {
    FN_ENTER(0x11527c0ull);
L_11527c0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0x50u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x11527e4ull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1152800; }
    c->x[30] = 0x1152800ull; f_19936c8(c);
L_1152800:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1152818; }
    c->x[30] = 0x1152818ull; f_19936c8(c);
L_1152818:;
    c->x[2] = (uint32_t)(0x36u);
    c->x[1] = (uint32_t)(0u | 0x1cu);
    g_addi64(c, 0x103e3u);
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x260u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1152834ull; f_1202fd0(c);
    g_ld64_u(c, 0x7e0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4668u);
    if (c->x[0] == 0) { goto L_1152848; }
    c->x[30] = 0x1152848ull; f_1993698(c);
L_1152848:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1152854; }
    c->x[30] = 0x1152854ull; f_1993698(c);
L_1152854:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_115286c(Cpu *c) {
    FN_ENTER(0x115286cull);
L_115286c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x1152888ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11528a4; }
    c->x[30] = 0x11528a4ull; f_19936c8(c);
L_11528a4:;
    c->x[1] = (uint32_t)(0x23u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x11528b8ull; f_119caf0(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11528c0ull; f_119cb5c(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4e68u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11528d8; }
    c->x[30] = 0x11528d8ull; f_1993698(c);
L_11528d8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_11528ec(Cpu *c) {
    FN_ENTER(0x11528ecull);
L_11528ec:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x1152908ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1152924; }
    c->x[30] = 0x1152924ull; f_19936c8(c);
L_1152924:;
    c->x[1] = (uint32_t)(0x1au);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x1152938ull; f_119caf0(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1152944; }
    c->x[30] = 0x1152944ull; f_1993698(c);
L_1152944:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1152958(Cpu *c) {
    FN_ENTER(0x1152958ull);
L_1152958:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0x50u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x115297cull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1152998; }
    c->x[30] = 0x1152998ull; f_19936c8(c);
L_1152998:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11529b0; }
    c->x[30] = 0x11529b0ull; f_19936c8(c);
L_11529b0:;
    c->x[1] = (uint32_t)(0x1au);
    g_addi64(c, 0x103e3u);
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11529ccull; f_1202fd0(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11529d8; }
    c->x[30] = 0x11529d8ull; f_1993698(c);
L_11529d8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11529e4; }
    c->x[30] = 0x11529e4ull; f_1993698(c);
L_11529e4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11529fc(Cpu *c) {
    FN_ENTER(0x11529fcull);
L_11529fc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x1152a18ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1152a34; }
    c->x[30] = 0x1152a34ull; f_19936c8(c);
L_1152a34:;
    c->x[1] = (uint32_t)(0x1bu);
    c->x[2] = (uint32_t)(0x35u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1152a48ull; f_119caf0(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1152a54; }
    c->x[30] = 0x1152a54ull; f_1993698(c);
L_1152a54:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1152a68(Cpu *c) {
    FN_ENTER(0x1152a68ull);
L_1152a68:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4408u);
    return;
}
void f_1152a74(Cpu *c) {
    FN_ENTER(0x1152a74ull);
L_1152a74:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x296u);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x1152a9cull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x13u);
    if (c->x[22] == 0) { goto L_1152b10; }
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1152ac0; }
    c->x[30] = 0x1152abcull; f_19936c8(c);
    g_ld64_u(c, 0x296u);
L_1152ac0:;
    g_st64_u(c, 0x3f6u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1152ad4; }
    c->x[30] = 0x1152ad4ull; f_19936c8(c);
L_1152ad4:;
    c->x[1] = (uint32_t)(0x1du);
    c->x[2] = (uint32_t)(0x36u);
    g_addi64(c, 0x103e3u);
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x260u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1152af0ull; f_1202fd0(c);
    g_ld64_u(c, 0x7e0u);
    c->x[8] = (uint32_t)(0x101u);
    g_st16_u(c, 0x2268u);
    if (c->x[0] == 0) { goto L_1152b04; }
    c->x[30] = 0x1152b04ull; f_1993698(c);
L_1152b04:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] != 0) { goto L_1152b84; }
    goto L_1152b88;
L_1152b10:;
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1152b40; }
    c->x[30] = 0x1152b24ull; f_19936c8(c);
    g_ldp64_d(c, 0x15408u);
    g_stp64_d(c, 0x97c08u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x8114u);
    if (c->x[0] == 0) { goto L_1152b4c; }
    c->x[30] = 0x1152b3cull; f_19936c8(c);
    goto L_1152b4c;
L_1152b40:;
    g_stp64_d(c, 0x97fe8u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x8114u);
L_1152b4c:;
    c->x[1] = (uint32_t)(0u | 0xeu);
    c->x[2] = (uint32_t)(0u | 0xeu);
    g_addi64(c, 0x303e3u);
    g_addi64(c, 0x203e4u);
    g_mov64(c, 0x260u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1152b68ull; f_1202fd0(c);
    g_ld64_u(c, 0x280u);
    c->x[8] = (uint32_t)(0x101u);
    g_st16_u(c, 0x2268u);
    if (c->x[0] == 0) { goto L_1152b7c; }
    c->x[30] = 0x1152b7cull; f_1993698(c);
L_1152b7c:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1152b88; }
L_1152b84:;
    c->x[30] = 0x1152b88ull; f_1993698(c);
L_1152b88:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1152ba0(Cpu *c) {
    FN_ENTER(0x1152ba0ull);
L_1152ba0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0x50u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x1152bc4ull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1152be0; }
    c->x[30] = 0x1152be0ull; f_19936c8(c);
L_1152be0:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1152bf8; }
    c->x[30] = 0x1152bf8ull; f_19936c8(c);
L_1152bf8:;
    c->x[1] = (uint32_t)(0u | 0x1eu);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_addi64(c, 0x103e3u);
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x260u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1152c14ull; f_1202fd0(c);
    g_ld64_u(c, 0x7e0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4668u);
    if (c->x[0] == 0) { goto L_1152c28; }
    c->x[30] = 0x1152c28ull; f_1993698(c);
L_1152c28:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1152c34; }
    c->x[30] = 0x1152c34ull; f_1993698(c);
L_1152c34:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1152c4c(Cpu *c) {
    FN_ENTER(0x1152c4cull);
L_1152c4c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0x50u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x1152c74ull; f_19935a8(c);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1152c90; }
    c->x[30] = 0x1152c90ull; f_19936c8(c);
L_1152c90:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1152ca8; }
    c->x[30] = 0x1152ca8ull; f_19936c8(c);
L_1152ca8:;
    c->x[2] = (uint32_t)(0x3bu);
    c->x[1] = (uint32_t)(0u | 0x1fu);
    g_addi64(c, 0x103e3u);
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x285u);
    c->x[30] = 0x1152cc4ull; f_1202fd0(c);
    g_ld64_u(c, 0x7e0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st32_u(c, 0xe7fu);
    g_st8_u(c, 0x4e68u);
    if (c->x[0] == 0) { goto L_1152ce0; }
    c->x[30] = 0x1152ce0ull; f_1993698(c);
L_1152ce0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1152cec; }
    c->x[30] = 0x1152cecull; f_1993698(c);
L_1152cec:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1152d04(Cpu *c) {
    FN_ENTER(0x1152d04ull);
L_1152d04:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1152eb8; }
    g_addi64(c, 0x207a8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1152d28ull; f_11af724(c);
    g_ldst_s(c, 0x1e01fa8u);
    if (c->x[8] == 0) { goto L_1152d84; }
    g_addi64(c, 0x307a8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1152d3cull; f_11af810(c);
    g_ldst_s(c, 0x1d01fa8u);
    if (c->x[8] == 0) { goto L_1152d8c; }
    g_addi64(c, 0x403e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1152d50ull; f_11af810(c);
    g_addi64(c, 0x303e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1152d5cull; f_11af724(c);
    g_ldp64_d(c, 0xf7d00u);
    g_ld64_u(c, 0x1be9u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x207ff4u);
    if (c->x[0] == 0) { goto L_1152d74; }
    c->x[30] = 0x1152d74ull; f_1993698(c);
L_1152d74:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1152d90; }
    c->x[30] = 0x1152d80ull; f_1993698(c);
    goto L_1152d90;
L_1152d84:;
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_1152d9c;
L_1152d8c:;
    c->x[20] = (uint32_t)(0u | 0u);
L_1152d90:;
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] == 0) { goto L_1152d9c; }
    c->x[30] = 0x1152d9cull; f_1993698(c);
L_1152d9c:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_1152da8; }
    c->x[30] = 0x1152da8ull; f_1993698(c);
L_1152da8:;
    if ((uint32_t)c->x[20] == 0) { goto L_1152e34; }
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x1152db4ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1152dc4ull; f_11af810(c);
    g_addi64(c, 0x207a8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1152dd0ull; f_11af724(c);
    g_ldst_s(c, 0x1e01fa8u);
    g_st64_u(c, 0xbe8u);
    g_ldst_s(c, 0x1e81fa8u);
    c->x[1] = (uint32_t)(0x33u);
    g_addi64(c, 0x203e3u);
    g_addi64(c, 0x103e4u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf977ffu);
    g_st64_u(c, 0xfe8u);
    c->x[30] = 0x1152e00ull; f_1202fd0(c);
    g_ld64_u(c, 0xfe0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4a88u);
    g_st8_u(c, 0x5288u);
    if (c->x[0] == 0) { goto L_1152e18; }
    c->x[30] = 0x1152e18ull; f_1993698(c);
L_1152e18:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_1152e24; }
    c->x[30] = 0x1152e24ull; f_1993698(c);
L_1152e24:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1152f00; }
    c->x[30] = 0x1152e30ull; f_1993698(c);
    goto L_1152f00;
L_1152e34:;
    g_addi64(c, 0x207a8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1152e40ull; f_11af724(c);
    g_ldp64_d(c, 0xf97414u);
    if (c->x[0] == 0) { goto L_1152e4c; }
    c->x[30] = 0x1152e4cull; f_1993698(c);
L_1152e4c:;
    if (c->x[20] == 0) { goto L_1152eb8; }
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x1152e58ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x207a8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1152e68ull; f_11af724(c);
    g_ldst_s(c, 0x1e01fa8u);
    g_st64_u(c, 0x3e8u);
    g_ldst_s(c, 0x1e81fa8u);
    c->x[1] = (uint32_t)(0x33u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0x7e8u);
    g_stp64_d(c, 0xf977ffu);
    c->x[30] = 0x1152e90ull; f_119caf0(c);
    g_ld64_u(c, 0x7e0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4a88u);
    g_st8_u(c, 0x5288u);
    if (c->x[0] == 0) { goto L_1152ea8; }
    c->x[30] = 0x1152ea8ull; f_1993698(c);
L_1152ea8:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_1152f00; }
    c->x[30] = 0x1152eb4ull; f_1993698(c);
    goto L_1152f00;
L_1152eb8:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1152ec0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eeb70u);
    g_mov64(c, 0x14u);
    g_st8_u(c, 0x2a9fu);
    g_st16_u(c, 0x129fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x1152ee0ull; f_11d88ec(c);
    c->x[8] = (uint32_t)(0u | 0x18u);
    g_stp32_d(c, 0xd53e8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x2a9fu);
    v_st_u(c, 0x6a80u);
    g_st32_u(c, 0x129fu);
    g_st8_u(c, 0x4a88u);
    g_st8_u(c, 0x5288u);
L_1152f00:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1152f14(Cpu *c) {
    FN_ENTER(0x1152f14ull);
L_1152f14:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x295u);
    if (c->x[21] == 0) { goto L_1152f84; }
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x1152f3cull; f_19935a8(c);
    g_st64_u(c, 0x3f5u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1152f54; }
    c->x[30] = 0x1152f54ull; f_19936c8(c);
L_1152f54:;
    c->x[1] = (uint32_t)(0x33u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x1152f68ull; f_119caf0(c);
    g_ld64_u(c, 0x7e0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4a68u);
    g_st8_u(c, 0x5268u);
    if (c->x[0] == 0) { goto L_1152fcc; }
    c->x[30] = 0x1152f80ull; f_1993698(c);
    goto L_1152fcc;
L_1152f84:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1152f8cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eeb70u);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x2a7fu);
    g_st16_u(c, 0x127fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1152facull; f_11d88ec(c);
    c->x[8] = (uint32_t)(0u | 0x18u);
    g_stp32_d(c, 0xd4fe8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x2a7fu);
    v_st_u(c, 0x6a60u);
    g_st32_u(c, 0x127fu);
    g_st8_u(c, 0x4a68u);
    g_st8_u(c, 0x5268u);
L_1152fcc:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1152fe4(Cpu *c) {
    FN_ENTER(0x1152fe4ull);
L_1152fe4:;
    g_ld8_u(c, 0x4400u);
    return;
}
void f_1152fec(Cpu *c) {
    FN_ENTER(0x1152fecull);
L_1152fec:;
    g_ld8_u(c, 0x5400u);
    return;
}
void f_1152ff4(Cpu *c) {
    FN_ENTER(0x1152ff4ull);
L_1152ff4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x5408u);
    return;
}
void f_1153000(Cpu *c) {
    FN_ENTER(0x1153000ull);
L_1153000:;
    g_ld8_u(c, 0x5000u);
    return;
}
void f_1153008(Cpu *c) {
    FN_ENTER(0x1153008ull);
L_1153008:;
    g_ld8_u(c, 0x2000u);
    return;
}
void f_1153010(Cpu *c) {
    FN_ENTER(0x1153010ull);
L_1153010:;
    v_ld_u(c, 0x6800u);
    return;
}
void f_1153018(Cpu *c) {
    FN_ENTER(0x1153018ull);
L_1153018:;
    g_ld8_u(c, 0x2400u);
    return;
}
void f_1153020(Cpu *c) {
    FN_ENTER(0x1153020ull);
L_1153020:;
    g_ld8_u(c, 0x2800u);
    return;
}
void f_1153028(Cpu *c) {
    FN_ENTER(0x1153028ull);
L_1153028:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25eeb70u);
    g_mov64(c, 0x15u);
    g_st8_u(c, 0x2abfu);
    g_st16_u(c, 0x12bfu);
    g_addi64(c, 0x10108u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0x2a8u);
    c->x[30] = 0x1153060ull; f_11d88ec(c);
    g_st16_u(c, 0x2abfu);
    v_st_u(c, 0x6aa0u);
    g_st32_u(c, 0x12bfu);
    g_stp32_d(c, 0xd5674u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1153080(Cpu *c) {
    FN_ENTER(0x1153080ull);
L_1153080:;
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xd21u);
    TAIL_CALL(rt_br(c, 1));
}
void f_115308c(Cpu *c) {
    FN_ENTER(0x115308cull);
L_115308c:;
    g_stp64_d(c, 0x123ffu);
    return;
}
void f_1153094(Cpu *c) {
    FN_ENTER(0x1153094ull);
L_1153094:;
    g_ld8_u(c, 0x4800u);
    return;
}
void f_115309c(Cpu *c) {
    FN_ENTER(0x115309cull);
L_115309c:;
    g_ld8_u(c, 0x4c00u);
    return;
}
void f_11530a4(Cpu *c) {
    FN_ENTER(0x11530a4ull);
L_11530a4:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x33u);
    rt_blr(c, 9, 0x11530ccu);
    g_ld64_u(c, 0x13e8u);
    g_ld64_u(c, 0x269u);
    if (c->x[8] == 0) { goto L_11531a0; }
    v_ld_u(c, 0x1ed20u);
    v_ld_u(c, 0x1ed01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x22d21u);
    v_ld_u(c, 0x22d02u);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_SUB << 15));
    fp_imm_d(c, 1, 0ull);
    c->x[30] = 0x11530f8ull; f_13fbe74(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1153100ull; f_13fc0e4(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x36913u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x1153110ull; f_19935a8(c);
    v_ld_u(c, 0xea0u);
    v_ld_u(c, 0x4ea1u);
    fp_dp1_p(c, 0x5000u);
    fp_dp1_p(c, 0x5021u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1153128ull; f_10a0898(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1153130ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eebe8u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x1288u);
    if (c->x[8] == 0) { goto L_115315c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1153184; }
L_115315c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1153164ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x115316cull; f_19936e8(c);
    g_ld64_u(c, 0x1280u);
    g_stp64_d(c, 0x752b4u);
    if (c->x[0] == 0) { goto L_115317c; }
    c->x[30] = 0x115317cull; f_19936f8(c);
L_115317c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1153184ull; f_1993698(c);
L_1153184:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x57eb4u);
    c->x[30] = 0x1153194ull; f_17316c4(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] != 0) { goto L_1153228; }
    goto L_115322c;
L_11531a0:;
    g_ld64_u(c, 0x36933u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x11531acull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x11531b4ull; f_10a0858(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x11531bcull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eebe8u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x1288u);
    if (c->x[8] == 0) { goto L_11531e8; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1153210; }
L_11531e8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11531f0ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11531f8ull; f_19936e8(c);
    g_ld64_u(c, 0x1280u);
    g_stp64_d(c, 0x752b4u);
    if (c->x[0] == 0) { goto L_1153208; }
    c->x[30] = 0x1153208ull; f_19936f8(c);
L_1153208:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1153210ull; f_1993698(c);
L_1153210:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17eb4u);
    c->x[30] = 0x1153220ull; f_17316c4(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_115322c; }
L_1153228:;
    c->x[30] = 0x115322cull; f_1993698(c);
L_115322c:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1153238; }
    c->x[30] = 0x1153238ull; f_1993698(c);
L_1153238:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_115324c(Cpu *c) {
    FN_ENTER(0x115324cull);
L_115324c:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2c0u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x41909u);
    g_addi64(c, 0x403e8u);
    rt_blr(c, 9, 0x1153284u);
    g_ld64_u(c, 0x23f7u);
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x1153290ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    if (c->x[23] == 0) { goto L_1153370; }
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x26d09u);
    g_addi64(c, 0x283e8u);
    rt_blr(c, 9, 0x11532acu);
    g_ld32_u(c, 0x1eb6u);
    if ((uint32_t)c->x[22] != 0) { goto L_11532b8; }
    g_ld32_u(c, 0x1ab6u);
L_11532b8:;
    g_ldp64_d(c, 0x117d00u);
    g_stp64_d(c, 0x77d00u);
    if (c->x[8] == 0) { goto L_11532d0; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x11532ccull; f_19936c8(c);
    g_ld64_u(c, 0x23e0u);
L_11532d0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x26d09u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x11532e0u);
    g_addi64(c, 0x283e1u);
    g_addi64(c, 0x183e3u);
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x11532f8ull; f_1098530(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x293u);
    c->x[30] = 0x1153304ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ec668u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5567fu);
    g_st64_u(c, 0x695u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x4268u);
    if (c->x[8] == 0) { goto L_1153334; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_115335c; }
L_1153334:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x115333cull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1153344ull; f_19936e8(c);
    g_ld64_u(c, 0x4260u);
    g_stp64_d(c, 0x1f4eb3u);
    if (c->x[0] == 0) { goto L_1153354; }
    c->x[30] = 0x1153354ull; f_19936f8(c);
L_1153354:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x115335cull; f_1993698(c);
L_115335c:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1153364ull; f_1993608(c);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] != 0) { goto L_11533f8; }
    goto L_11533fc;
L_1153370:;
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x26d09u);
    g_addi64(c, 0x283e8u);
    rt_blr(c, 9, 0x1153384u);
    g_ld32_u(c, 0x1aa2u);
    c->x[3] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1153398ull; f_1098474(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x293u);
    c->x[30] = 0x11533a4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ec668u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5567fu);
    g_st64_u(c, 0x695u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x4268u);
    if (c->x[8] == 0) { goto L_11533d4; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_11533fc; }
L_11533d4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11533dcull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11533e4ull; f_19936e8(c);
    g_ld64_u(c, 0x4260u);
    g_stp64_d(c, 0x1f4eb3u);
    if (c->x[0] == 0) { goto L_11533f4; }
    c->x[30] = 0x11533f4ull; f_19936f8(c);
L_11533f4:;
    g_mov64(c, 0x2a0u);
L_11533f8:;
    c->x[30] = 0x11533fcull; f_1993698(c);
L_11533fc:;
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x1153404ull; f_1993608(c);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1153410; }
    c->x[30] = 0x1153410ull; f_1993698(c);
L_1153410:;
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x2bf7u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1153428(Cpu *c) {
    FN_ENTER(0x1153428ull);
L_1153428:;
    g_ld8_u(c, 0x4000u);
    return;
}
void f_1153430(Cpu *c) {
    FN_ENTER(0x1153430ull);
L_1153430:;
    g_ld32_u(c, 0x1800u);
    return;
}
void f_1153438(Cpu *c) {
    FN_ENTER(0x1153438ull);
L_1153438:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x1153458u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_11534c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x115346cu);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_11534c0; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0xd442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1153498ull; f_1993708(c);
    g_ld64_u(c, 0x7f4u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_11534c8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11534acull; f_19936c8(c);
    g_ld8_u(c, 0x160e73u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11534b8ull; f_1993698(c);
    if ((uint32_t)c->x[19] != 0) { goto L_11534d0; }
    goto L_11534d4;
L_11534c0:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_11534d4;
L_11534c8:;
    g_ld8_u(c, 0x160e68u);
    if ((uint32_t)c->x[8] == 0) { goto L_11534f4; }
L_11534d0:;
    c->x[19] = (uint32_t)(0u | 0x1u);
L_11534d4:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11534e0; }
    c->x[30] = 0x11534e0ull; f_1993698(c);
L_11534e0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_11534f4:;
    c->x[19] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_11534d4;
}
void f_11534fc(Cpu *c) {
    FN_ENTER(0x11534fcull);
L_11534fc:;
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0xc29u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1153520; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x20ffe0u);
    return;
L_1153520:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1153528(Cpu *c) {
    FN_ENTER(0x1153528ull);
L_1153528:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1153540ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eeb70u);
    g_addi64(c, 0x10108u);
    g_ldp64_d(c, 0x57fddu);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0xe68u);
    g_st64_u(c, 0xc08u);
    g_ld64_u(c, 0xa68u);
    g_st64_u(c, 0x808u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x408u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1153574(Cpu *c) {
    FN_ENTER(0x1153574ull);
L_1153574:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_115357c(Cpu *c) {
    FN_ENTER(0x115357cull);
L_115357c:;
    return;
}
void f_1153580(Cpu *c) {
    FN_ENTER(0x1153580ull);
L_1153580:;
    return;
}
void f_1153584(Cpu *c) {
    FN_ENTER(0x1153584ull);
L_1153584:;
    TAIL_CALL(f_19935d8(c));
}
void f_1153588(Cpu *c) {
    FN_ENTER(0x1153588ull);
L_1153588:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x115359cull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11535ac(Cpu *c) {
    FN_ENTER(0x11535acull);
L_11535ac:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_11535c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_11535c0:;
    return;
}
void f_11535c4(Cpu *c) {
    FN_ENTER(0x11535c4ull);
L_11535c4:;
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x5f929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_11535e0(Cpu *c) {
    FN_ENTER(0x11535e0ull);
L_11535e0:;
    TAIL_CALL(f_19935d8(c));
}
void f_11535e4(Cpu *c) {
    FN_ENTER(0x11535e4ull);
L_11535e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2616638ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1153600ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1153608ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1153610ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1153618ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1153620ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1153628ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1153638(Cpu *c) {
    FN_ENTER(0x1153638ull);
L_1153638:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2616000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x638273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1153668ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1153678ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1153694ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11536a4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11536c0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11536d0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11536ecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11536fcull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1153714ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1153724ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11535e4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1153754(Cpu *c) {
    FN_ENTER(0x1153754ull);
L_1153754:;
    g_st64_u(c, 0x801u);
    g_ld64_r(c, 8, 0x25eebf8u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xe0108u);
    g_stp64_d(c, 0x10109u);
    return;
}
void f_1153770(Cpu *c) {
    FN_ENTER(0x1153770ull);
L_1153770:;
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1153780(Cpu *c) {
    FN_ENTER(0x1153780ull);
L_1153780:;
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1153790(Cpu *c) {
    FN_ENTER(0x1153790ull);
L_1153790:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1105u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[2]);
    TAIL_CALL(rt_br(c, 5));
}
void f_11537a4(Cpu *c) {
    FN_ENTER(0x11537a4ull);
L_11537a4:;
    g_ldst_s(c, 0x1f8dc08u);
    g_ld64_u(c, 0x1105u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[2]);
    TAIL_CALL(rt_br(c, 5));
}
void f_11537b8(Cpu *c) {
    FN_ENTER(0x11537b8ull);
L_11537b8:;
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1105u);
    TAIL_CALL(rt_br(c, 5));
}
void f_11537c8(Cpu *c) {
    FN_ENTER(0x11537c8ull);
L_11537c8:;
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1105u);
    TAIL_CALL(rt_br(c, 5));
}
void f_11537d8(Cpu *c) {
    FN_ENTER(0x11537d8ull);
L_11537d8:;
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11537e8(Cpu *c) {
    FN_ENTER(0x11537e8ull);
L_11537e8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153800u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1153810(Cpu *c) {
    FN_ENTER(0x1153810ull);
L_1153810:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153828u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1153838(Cpu *c) {
    FN_ENTER(0x1153838ull);
L_1153838:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153850u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1153858(Cpu *c) {
    FN_ENTER(0x1153858ull);
L_1153858:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153870u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1153878(Cpu *c) {
    FN_ENTER(0x1153878ull);
L_1153878:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153890u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1153898(Cpu *c) {
    FN_ENTER(0x1153898ull);
L_1153898:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x11538b0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_11538b8(Cpu *c) {
    FN_ENTER(0x11538b8ull);
L_11538b8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x11538d8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x11538ecu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0x0u) | ((((uint32_t)c->x[0] & 0xffu) | (ROR32((uint32_t)c->x[20], 24) & 0xffffff00u)) & 0xffffffffu));
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11538fc(Cpu *c) {
    FN_ENTER(0x11538fcull);
L_11538fc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x115391cu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153930u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0x0u) | ((((uint32_t)c->x[0] & 0xffu) | (ROR32((uint32_t)c->x[20], 24) & 0xffffff00u)) & 0xffffffffu));
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1153940(Cpu *c) {
    FN_ENTER(0x1153940ull);
L_1153940:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[2] == 0) { goto L_115398c; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(c->x[2] & 0xffffffffull);
L_1153964:;
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153974u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_1153994; }
    g_ldst_x(c, 0x185660u);
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1153964; }
L_115398c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1153998;
L_1153994:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1153998:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_11539a8(Cpu *c) {
    FN_ENTER(0x11539a8ull);
L_11539a8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[2] == 0) { goto L_11539f4; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(c->x[2] & 0xffffffffull);
L_11539cc:;
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x11539dcu);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_11539fc; }
    g_ldst_x(c, 0x185660u);
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_11539cc; }
L_11539f4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1153a00;
L_11539fc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1153a00:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1153a10(Cpu *c) {
    FN_ENTER(0x1153a10ull);
L_1153a10:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3103u);
    TAIL_CALL(rt_br(c, 3));
}
void f_1153a1c(Cpu *c) {
    FN_ENTER(0x1153a1cull);
L_1153a1c:;
    g_ldst_s(c, 0x1f8dc08u);
    g_ld64_u(c, 0x3103u);
    TAIL_CALL(rt_br(c, 3));
}
void f_1153a28(Cpu *c) {
    FN_ENTER(0x1153a28ull);
L_1153a28:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[2] == 0) { goto L_1153a74; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(c->x[2] & 0xffffffffull);
L_1153a4c:;
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153a5cu);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_1153a7c; }
    g_ldst_x(c, 0x185660u);
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1153a4c; }
L_1153a74:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1153a80;
L_1153a7c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1153a80:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1153a90(Cpu *c) {
    FN_ENTER(0x1153a90ull);
L_1153a90:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    rt_blr(c, 8, 0x1153aa4u);
    fp_imm_d(c, 0, c->x[0]);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1153ab0(Cpu *c) {
    FN_ENTER(0x1153ab0ull);
L_1153ab0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldst_s(c, 0x1f8dc08u);
    g_ld64_u(c, 0x4908u);
    rt_blr(c, 8, 0x1153ac4u);
    fp_imm_d(c, 0, c->x[0]);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1153ad0(Cpu *c) {
    FN_ENTER(0x1153ad0ull);
L_1153ad0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    rt_blr(c, 8, 0x1153ae4u);
    fp_imm_s(c, 0, (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1153af0(Cpu *c) {
    FN_ENTER(0x1153af0ull);
L_1153af0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldst_s(c, 0x1f8dc08u);
    g_ld64_u(c, 0x4508u);
    rt_blr(c, 8, 0x1153b04u);
    fp_imm_s(c, 0, (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1153b10(Cpu *c) {
    FN_ENTER(0x1153b10ull);
L_1153b10:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153b34u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153b48u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153b5cu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153b70u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[20], 8) & 0xff000000u);
    g_ldp64_d(c, 0x57e74u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xff000000u) | ((((uint32_t)c->x[8] & 0xff00ffffu) | (ROR32((uint32_t)c->x[21], 16) & 0xff0000u)) & 0xffffffu));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | ((((uint32_t)c->x[8] & 0xffff00ffu) | (ROR32((uint32_t)c->x[22], 24) & 0xff00u)) & 0xffffu));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff00u) | ((((uint32_t)c->x[8] & 0xffffff00u) | ((uint32_t)c->x[0] & 0xffu)) & 0xffu));
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1153b94(Cpu *c) {
    FN_ENTER(0x1153b94ull);
L_1153b94:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153bb8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153bccu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153be0u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153bf4u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[20], 8) & 0xff000000u);
    g_ldp64_d(c, 0x57e74u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xff000000u) | ((((uint32_t)c->x[8] & 0xff00ffffu) | (ROR32((uint32_t)c->x[21], 16) & 0xff0000u)) & 0xffffffu));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | ((((uint32_t)c->x[8] & 0xffff00ffu) | (ROR32((uint32_t)c->x[22], 24) & 0xff00u)) & 0xffffu));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff00u) | ((((uint32_t)c->x[8] & 0xffffff00u) | ((uint32_t)c->x[0] & 0xffu)) & 0xffu));
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1153c18(Cpu *c) {
    FN_ENTER(0x1153c18ull);
L_1153c18:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153c44u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153c58u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153c6cu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153c80u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153c94u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153ca8u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153cbcu);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153cd0u);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 8) & 0xff00000000000000ull);
    g_ldp64_d(c, 0xd7e74u);
    c->x[8] = (uint64_t)((c->x[8] & 0xff00000000000000ull) | (((c->x[8] & 0xff00ffffffffffffull) | (ROR64(c->x[21], 16) & 0xff000000000000ull)) & 0xffffffffffffffull));
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff00ffffffffffull) | (ROR64(c->x[22], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[24], 8) & 0xff000000u);
    g_ldp64_d(c, 0x117fddu);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffff0000000000ull) | (((c->x[8] & 0xffffff00ffffffffull) | (ROR64(c->x[23], 32) & 0xff00000000ull)) & 0xffffffffffull));
    g_ldp64_d(c, 0x97eb6u);
    c->x[8] = (uint64_t)(c->x[8] | c->x[9]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[25], 16) & 0xffff0000u);
    c->x[9] = (uint64_t)(c->x[9] & 0xff0000ull);
    c->x[8] = (uint64_t)(c->x[8] | c->x[9]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[26], 24) & 0xffffff00u);
    g_ldp64_d(c, 0x57ef8u);
    c->x[9] = (uint64_t)(c->x[9] & 0xff00ull);
    c->x[8] = (uint64_t)(c->x[8] | c->x[9]);
    c->x[9] = (uint64_t)(c->x[0] & 0xffull);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_1153d20(Cpu *c) {
    FN_ENTER(0x1153d20ull);
L_1153d20:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153d4cu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153d60u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153d74u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153d88u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153d9cu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153db0u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153dc4u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153dd8u);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 8) & 0xff00000000000000ull);
    g_ldp64_d(c, 0xd7e74u);
    c->x[8] = (uint64_t)((c->x[8] & 0xff00000000000000ull) | (((c->x[8] & 0xff00ffffffffffffull) | (ROR64(c->x[21], 16) & 0xff000000000000ull)) & 0xffffffffffffffull));
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff00ffffffffffull) | (ROR64(c->x[22], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[24], 8) & 0xff000000u);
    g_ldp64_d(c, 0x117fddu);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffff0000000000ull) | (((c->x[8] & 0xffffff00ffffffffull) | (ROR64(c->x[23], 32) & 0xff00000000ull)) & 0xffffffffffull));
    g_ldp64_d(c, 0x97eb6u);
    c->x[8] = (uint64_t)(c->x[8] | c->x[9]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[25], 16) & 0xffff0000u);
    c->x[9] = (uint64_t)(c->x[9] & 0xff0000ull);
    c->x[8] = (uint64_t)(c->x[8] | c->x[9]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[26], 24) & 0xffffff00u);
    g_ldp64_d(c, 0x57ef8u);
    c->x[9] = (uint64_t)(c->x[9] & 0xff00ull);
    c->x[8] = (uint64_t)(c->x[8] | c->x[9]);
    c->x[9] = (uint64_t)(c->x[0] & 0xffull);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_1153e28(Cpu *c) {
    FN_ENTER(0x1153e28ull);
L_1153e28:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153e48u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153e5cu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0x0u) | ((((uint32_t)c->x[0] & 0xffu) | (ROR32((uint32_t)c->x[20], 24) & 0xffffff00u)) & 0xffffffffu));
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1153e6c(Cpu *c) {
    FN_ENTER(0x1153e6cull);
L_1153e6c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153e8cu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153ea0u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0x0u) | ((((uint32_t)c->x[0] & 0xffu) | (ROR32((uint32_t)c->x[20], 24) & 0xffffff00u)) & 0xffffffffu));
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1153eb0(Cpu *c) {
    FN_ENTER(0x1153eb0ull);
L_1153eb0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153ed0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153ee4u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0x0u) | ((((uint32_t)c->x[0] & 0xffu) | (ROR32((uint32_t)c->x[20], 24) & 0xffffff00u)) & 0xffffffffu));
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1153ef4(Cpu *c) {
    FN_ENTER(0x1153ef4ull);
L_1153ef4:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x114u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153f2cu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153f40u);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | ((((uint32_t)c->x[23] & 0xffff00ffu) | (ROR32((uint32_t)c->x[21], 24) & 0xff00u)) & 0xffffu));
    if ((uint32_t)c->x[23] == 0) { goto L_115407c; }
    c->x[24] = (uint32_t)(0u | 0u);
L_1153f50:;
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153f60u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x22bfu);
    if (COND_EQ(c)) { goto L_115407c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xc0u);
    g_addsub_is(c, 0x10091fu);
    if (COND_EQ(c)) { goto L_115407c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xf0u);
    g_addsub_is(c, 0x1e091fu);
    if (COND_EQ(c)) { goto L_115407c; }
    c->x[25] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    if (((c->x[21] >> 7) & 1) != 0) { goto L_1153f98; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    goto L_1154068;
L_1153f98:;
    c->x[9] = (uint32_t)((uint32_t)c->x[21] & 0xe0u);
    g_addsub_is(c, 0x18093fu);
    if (COND_NE(c)) { goto L_1153fe4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0xffffu);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_CS(c)) { goto L_115407c; }
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1153fc0u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_115407c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xc0u);
    g_addsub_is(c, 0x10091fu);
    if (COND_NE(c)) { goto L_115407c; }
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0x3fu);
    c->x[25] = (uint32_t)((uint32_t)c->x[24] + 0x2u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xfffff800u) | ((((uint32_t)c->x[1] & 0xfffff83fu) | (ROR32((uint32_t)c->x[21], 26) & 0x7c0u)) & 0x7ffu));
    goto L_1154064;
L_1153fe4:;
    g_addsub_is(c, 0x1c091fu);
    if (COND_NE(c)) { goto L_115406c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0xffffu);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_CS(c)) { goto L_115407c; }
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1154008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x2u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_CS(c)) { goto L_115407c; }
    g_addsub_is(c, 0x22dfu);
    if (COND_EQ(c)) { goto L_115407c; }
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1154034u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_115407c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xc0u);
    g_addsub_is(c, 0x10091fu);
    if (COND_NE(c)) { goto L_115407c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xc0u);
    g_addsub_is(c, 0x10091fu);
    if (COND_NE(c)) { goto L_115407c; }
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[21], 20) & 0xf000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xfffff000u) | ((((uint32_t)c->x[1] & 0xfffff03fu) | (ROR32((uint32_t)c->x[22], 26) & 0xfc0u)) & 0xfffu));
    c->x[25] = (uint32_t)((uint32_t)c->x[24] + 0x3u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffffffc0u) | ((((uint32_t)c->x[1] & 0xffffffc0u) | ((uint32_t)c->x[0] & 0x3fu)) & 0x3fu));
L_1154064:;
    g_mov64(c, 0x280u);
L_1154068:;
    c->x[30] = 0x115406cull; f_1993848(c);
L_115406c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0xffffu);
    g_addsub_rs(c, 0x15d1fu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[25]);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1153f50; }
L_115407c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_1154094(Cpu *c) {
    FN_ENTER(0x1154094ull);
L_1154094:;
    g_addi64(c, 0x8400u);
    TAIL_CALL(f_1153ef4(c));
}
void f_115409c(Cpu *c) {
    FN_ENTER(0x115409cull);
L_115409c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x11540c0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_addsub_is(c, 0x227fu);
    if (COND_EQ(c)) { goto L_11541a4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0xc0u);
    g_addsub_is(c, 0x10091fu);
    if (COND_EQ(c)) { goto L_11541a4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0xf0u);
    g_addsub_is(c, 0x1e091fu);
    if (COND_EQ(c)) { goto L_11541a0; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    if (((c->x[19] >> 7) & 1) == 0) { goto L_11541a4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[19] & 0xe0u);
    g_addsub_is(c, 0x18093fu);
    if (COND_NE(c)) { goto L_1154134; }
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x115410cu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_11541a4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xc0u);
    g_addsub_is(c, 0x10093fu);
    if (COND_NE(c)) { goto L_11541a4; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xfffff800u) | ((((uint32_t)c->x[0] & 0xfffff83fu) | (ROR32((uint32_t)c->x[19], 26) & 0x7c0u)) & 0x7ffu));
    goto L_11541a4;
L_1154134:;
    g_addsub_is(c, 0x1c091fu);
    if (COND_NE(c)) { goto L_11541a0; }
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x115414cu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x22bfu);
    if (COND_EQ(c)) { goto L_11541a0; }
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1154168u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_11541a0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[21] & 0xc0u);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_addsub_is(c, 0x10093fu);
    if (COND_NE(c)) { goto L_11541a4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xc0u);
    g_addsub_is(c, 0x10093fu);
    if (COND_NE(c)) { goto L_11541a4; }
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[19], 20) & 0xf000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xfffff000u) | ((((uint32_t)c->x[0] & 0xfffff03fu) | (ROR32((uint32_t)c->x[21], 26) & 0xfc0u)) & 0xfffu));
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffffffc0u) | ((((uint32_t)c->x[0] & 0xffffffc0u) | ((uint32_t)c->x[8] & 0x3fu)) & 0x3fu));
    goto L_11541a4;
L_11541a0:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_11541a4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_11541b4(Cpu *c) {
    FN_ENTER(0x11541b4ull);
L_11541b4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x114u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11541d8ull; f_183743c(c);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_11541dc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11541ecu);
    g_ldst_x(c, 0x185680u);
    g_addi64(c, 0x12b5u);
    g_addsub_is(c, 0x40ebfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11541dc; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_115420c(Cpu *c) {
    FN_ENTER(0x115420cull);
L_115420c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    g_addi64(c, 0x8414u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1154230ull; f_183743c(c);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1154234:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1154244u);
    g_ldst_x(c, 0x185660u);
    g_addi64(c, 0x12b5u);
    g_addsub_is(c, 0x40ebfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1154234; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1154264(Cpu *c) {
    FN_ENTER(0x1154264ull);
L_1154264:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    rt_blr(c, 8, 0x1154278u);
    c->x[30] = 0x115427cull; f_13eab98(c);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1154288(Cpu *c) {
    FN_ENTER(0x1154288ull);
L_1154288:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    rt_blr(c, 8, 0x115429cu);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_13eac1c(c));
}
void f_11542a4(Cpu *c) {
    FN_ENTER(0x11542a4ull);
L_11542a4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[22] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[22]);
L_11542cc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11542dcu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_is(c, 0x8affu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    if (COND_GT(c)) { goto L_1154308; }
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x7fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[20] & 31));
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x7u);
    c->x[21] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[21]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    if (((c->x[8] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_11542cc; }
L_1154308:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1154320(Cpu *c) {
    FN_ENTER(0x1154320ull);
L_1154320:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2d7u);
L_1154348:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1154358u);
    g_addi64(c, 0x12f7u);
    g_addsub_is(c, 0x12effu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x7fu);
    g_mov64(c, 0x2c1u);
    if (COND_GT(c)) { goto L_1154384; }
    c->x[8] = (uint64_t)(c->x[8] << (c->x[20] & 63));
    g_addi64(c, 0x7294u);
    c->x[21] = (uint64_t)(c->x[8] | c->x[21]);
    g_mov64(c, 0x2a1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    if (((c->x[9] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_1154348; }
L_1154384:;
    g_ldp64_d(c, 0xd7fddu);
    g_mov64(c, 0x20u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_115439c(Cpu *c) {
    FN_ENTER(0x115439cull);
L_115439c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    rt_blr(c, 8, 0x11543bcu);
    c->x[20] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    if (((c->x[20] >> 31) & 1) != 0) { goto L_1154414; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11543ccull; f_19935b8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x15u);
    hle_memset(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x11543f4u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1154400ull; f_12d830c(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x115440cull; f_19935c8(c);
    g_mov64(c, 0x260u);
    goto L_1154418;
L_1154414:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1154418:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1154428(Cpu *c) {
    FN_ENTER(0x1154428ull);
L_1154428:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x115u);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x157ffu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    rt_blr(c, 8, 0x1154454u);
    c->x[22] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    if (((c->x[22] >> 31) & 1) != 0) { goto L_1154570; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x115446cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1154480u);
    c->x[24] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x115448cull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1154498ull; f_120a3c4(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x11544acull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x11544b4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55a9fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_11544e0; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1154508; }
L_11544e0:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11544e8ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11544f0ull; f_19936e8(c);
    g_ld64_u(c, 0x680u);
    g_stp64_d(c, 0x152d4u);
    if (c->x[0] == 0) { goto L_1154500; }
    c->x[30] = 0x1154500ull; f_19936f8(c);
L_1154500:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1154508ull; f_1993698(c);
L_1154508:;
    g_stp64_d(c, 0x156d4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x115451cu);
    c->x[21] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    if (((c->x[21] >> 31) & 1) != 0) { goto L_1154584; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x115452cull; f_19935b8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x16u);
    hle_memset(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    rt_blr(c, 8, 0x1154554u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1154560ull; f_12d830c(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x115456cull; f_19935c8(c);
    goto L_1154588;
L_1154570:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_1154584:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_1154588:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_1228158(c));
}
void f_11545a4(Cpu *c) {
    FN_ENTER(0x11545a4ull);
L_11545a4:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0xffffffffu);
L_11545cc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11545dcu);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_is(c, 0x8adfu);
    if (COND_GT(c)) { goto L_115462c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x7fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[21] & 31));
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x7u);
    c->x[20] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[20]);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    if (((c->x[8] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_11545cc; }
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_115462c; }
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[22] = (uint64_t)(ROR64(c->x[20], 62) & 0xfffffffffffffffcull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1154618ull; f_19935b8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x15u);
    hle_memset(c);
    goto L_1154634;
L_115462c:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1154634:;
    if ((uint32_t)c->x[20] == 0) { goto L_1154698; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0xffffffffu);
L_1154640:;
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[23]);
L_115464c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x115465cu);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_is(c, 0x8b5fu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[23]);
    if (COND_GT(c)) { goto L_1154688; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x7fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[24] & 31));
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x7u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[25]);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    if (((c->x[9] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_115464c; }
L_1154688:;
    g_ldst_x(c, 0x595aa8u);
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x152dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1154640; }
L_1154698:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_11546b8(Cpu *c) {
    FN_ENTER(0x11546b8ull);
L_11546b8:;
    g_ld64_u(c, 0x800u);
    if (c->x[0] == 0) { goto L_11546cc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_11546cc:;
    return;
}
void f_11546d0(Cpu *c) {
    FN_ENTER(0x11546d0ull);
L_11546d0:;
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1902u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11546e0(Cpu *c) {
    FN_ENTER(0x11546e0ull);
L_11546e0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1902u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11546ec(Cpu *c) {
    FN_ENTER(0x11546ecull);
L_11546ec:;
    g_ldst_s(c, 0x1f8dc08u);
    g_ld64_u(c, 0x1902u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11546f8(Cpu *c) {
    FN_ENTER(0x11546f8ull);
L_11546f8:;
    return;
}
void f_11546fc(Cpu *c) {
    FN_ENTER(0x11546fcull);
L_11546fc:;
    TAIL_CALL(f_19935d8(c));
}
void f_1154700(Cpu *c) {
    FN_ENTER(0x1154700ull);
L_1154700:;
    return;
}
void f_1154704(Cpu *c) {
    FN_ENTER(0x1154704ull);
L_1154704:;
    g_addi64(c, 0x8400u);
    TAIL_CALL(f_19935d8(c));
}
void f_115470c(Cpu *c) {
    FN_ENTER(0x115470cull);
L_115470c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26166e0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1154728ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1154730ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1154738ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1154740ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1154748ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1154750ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1154760(Cpu *c) {
    FN_ENTER(0x1154760ull);
L_1154760:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2616000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x6e0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1154790ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11547a0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11547bcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11547ccull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11547e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11547f8ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1154814ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1154824ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x115483cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115484cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x115470cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_115487c(Cpu *c) {
    FN_ENTER(0x115487cull);
L_115487c:;
    g_st64_u(c, 0x801u);
    g_ld64_r(c, 8, 0x25eec00u);
    g_st32_u(c, 0x181fu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xc0108u);
    g_stp64_d(c, 0x10109u);
    return;
}
void f_115489c(Cpu *c) {
    FN_ENTER(0x115489cull);
L_115489c:;
    g_ld64_u(c, 0x800u);
    if (c->x[0] == 0) { goto L_11548b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_11548b0:;
    return;
}
void f_11548b4(Cpu *c) {
    FN_ENTER(0x11548b4ull);
L_11548b4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x11548d4u);
    g_ld32_u(c, 0x1a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1a68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11548ec(Cpu *c) {
    FN_ENTER(0x11548ecull);
L_11548ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x115490cu);
    g_ld32_u(c, 0x1268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1154924(Cpu *c) {
    FN_ENTER(0x1154924ull);
L_1154924:;
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1154934(Cpu *c) {
    FN_ENTER(0x1154934ull);
L_1154934:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1105u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[2]);
    TAIL_CALL(rt_br(c, 5));
}
void f_1154948(Cpu *c) {
    FN_ENTER(0x1154948ull);
L_1154948:;
    g_ldst_s(c, 0x1f8dc08u);
    g_ld64_u(c, 0x1105u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[2]);
    TAIL_CALL(rt_br(c, 5));
}
void f_115495c(Cpu *c) {
    FN_ENTER(0x115495cull);
L_115495c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1105u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[2]);
    TAIL_CALL(rt_br(c, 5));
}
void f_1154970(Cpu *c) {
    FN_ENTER(0x1154970ull);
L_1154970:;
    g_ldst_s(c, 0x1f8dc08u);
    g_ld64_u(c, 0x1105u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[2]);
    TAIL_CALL(rt_br(c, 5));
}
void f_1154984(Cpu *c) {
    FN_ENTER(0x1154984ull);
L_1154984:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    rt_blr(c, 8, 0x11549a8u);
    g_ld32_u(c, 0x1a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[19]);
    g_st32_u(c, 0x1a88u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11549c0(Cpu *c) {
    FN_ENTER(0x11549c0ull);
L_11549c0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    rt_blr(c, 8, 0x11549e4u);
    g_ld32_u(c, 0x1288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[19]);
    g_st32_u(c, 0x1288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11549fc(Cpu *c) {
    FN_ENTER(0x11549fcull);
L_11549fc:;
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1154a0c(Cpu *c) {
    FN_ENTER(0x1154a0cull);
L_1154a0c:;
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x902u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    TAIL_CALL(rt_br(c, 2));
}
void f_1154a20(Cpu *c) {
    FN_ENTER(0x1154a20ull);
L_1154a20:;
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x902u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    TAIL_CALL(rt_br(c, 2));
}
void f_1154a34(Cpu *c) {
    FN_ENTER(0x1154a34ull);
L_1154a34:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(v_get64(&c->v[0], 0));
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1154a54u);
    g_ld32_u(c, 0x1a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_st32_u(c, 0x1a68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1154a6c(Cpu *c) {
    FN_ENTER(0x1154a6cull);
L_1154a6c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[1] = (uint64_t)(v_get64(&c->v[0], 0));
    g_ldst_s(c, 0x1f8de68u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1154a90u);
    g_ld32_u(c, 0x1a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_st32_u(c, 0x1a68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1154aa8(Cpu *c) {
    FN_ENTER(0x1154aa8ull);
L_1154aa8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint32_t)(v_get32(&c->v[0], 0));
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x1154ac8u);
    g_ld32_u(c, 0x1a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st32_u(c, 0x1a68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1154ae0(Cpu *c) {
    FN_ENTER(0x1154ae0ull);
L_1154ae0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[1] = (uint32_t)(v_get32(&c->v[0], 0));
    g_ldst_s(c, 0x1f8de68u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1154b04u);
    g_ld32_u(c, 0x1a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st32_u(c, 0x1a68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1154b1c(Cpu *c) {
    FN_ENTER(0x1154b1cull);
L_1154b1c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[19], 24) & 0xffu);
    rt_blr(c, 8, 0x1154b44u);
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[19], 16) & 0xffu);
    rt_blr(c, 8, 0x1154b58u);
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[19], 8) & 0xffu);
    rt_blr(c, 8, 0x1154b6cu);
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)((uint32_t)c->x[19] & 0xffu);
    rt_blr(c, 8, 0x1154b80u);
    g_ld32_u(c, 0x1a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st32_u(c, 0x1a88u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1154b98(Cpu *c) {
    FN_ENTER(0x1154b98ull);
L_1154b98:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[19], 24) & 0xffu);
    rt_blr(c, 8, 0x1154bc0u);
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[19], 16) & 0xffu);
    rt_blr(c, 8, 0x1154bd4u);
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[19], 8) & 0xffu);
    rt_blr(c, 8, 0x1154be8u);
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)((uint32_t)c->x[19] & 0xffu);
    rt_blr(c, 8, 0x1154bfcu);
    g_ld32_u(c, 0x1288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st32_u(c, 0x1288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1154c14(Cpu *c) {
    FN_ENTER(0x1154c14ull);
L_1154c14:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x34u);
    c->x[1] = (uint64_t)(ROR64(c->x[20], 56) & 0xffull);
    rt_blr(c, 8, 0x1154c3cu);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint64_t)(ROR64(c->x[20], 48) & 0xffull);
    rt_blr(c, 8, 0x1154c50u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint64_t)(ROR64(c->x[20], 40) & 0xffull);
    rt_blr(c, 8, 0x1154c64u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint64_t)(ROR64(c->x[20], 32) & 0xffull);
    rt_blr(c, 8, 0x1154c78u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint64_t)(ROR64(c->x[20], 24) & 0xffull);
    rt_blr(c, 8, 0x1154c8cu);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[20], 16) & 0xffu);
    rt_blr(c, 8, 0x1154ca0u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[20], 8) & 0xffu);
    rt_blr(c, 8, 0x1154cb4u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    rt_blr(c, 8, 0x1154cc8u);
    g_ld32_u(c, 0x1a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st32_u(c, 0x1a68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1154ce0(Cpu *c) {
    FN_ENTER(0x1154ce0ull);
L_1154ce0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x34u);
    c->x[1] = (uint64_t)(ROR64(c->x[20], 56) & 0xffull);
    rt_blr(c, 8, 0x1154d08u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint64_t)(ROR64(c->x[20], 48) & 0xffull);
    rt_blr(c, 8, 0x1154d1cu);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint64_t)(ROR64(c->x[20], 40) & 0xffull);
    rt_blr(c, 8, 0x1154d30u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint64_t)(ROR64(c->x[20], 32) & 0xffull);
    rt_blr(c, 8, 0x1154d44u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint64_t)(ROR64(c->x[20], 24) & 0xffull);
    rt_blr(c, 8, 0x1154d58u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[20], 16) & 0xffu);
    rt_blr(c, 8, 0x1154d6cu);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[20], 8) & 0xffu);
    rt_blr(c, 8, 0x1154d80u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    rt_blr(c, 8, 0x1154d94u);
    g_ld32_u(c, 0x1268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st32_u(c, 0x1268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1154dac(Cpu *c) {
    FN_ENTER(0x1154dacull);
L_1154dac:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[20] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[1] & 0xffffu));
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[20], 8) & 0xffu);
    rt_blr(c, 8, 0x1154dd4u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    rt_blr(c, 8, 0x1154de8u);
    g_ld32_u(c, 0x1a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_st32_u(c, 0x1a68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1154e00(Cpu *c) {
    FN_ENTER(0x1154e00ull);
L_1154e00:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[20] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[1] & 0xffffu));
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[20], 8) & 0xffu);
    rt_blr(c, 8, 0x1154e28u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    rt_blr(c, 8, 0x1154e3cu);
    g_ld32_u(c, 0x1268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_st32_u(c, 0x1268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1154e54(Cpu *c) {
    FN_ENTER(0x1154e54ull);
L_1154e54:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[19], 8) & 0xffu);
    rt_blr(c, 8, 0x1154e7cu);
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)((uint32_t)c->x[19] & 0xffu);
    rt_blr(c, 8, 0x1154e90u);
    g_ld32_u(c, 0x1a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_st32_u(c, 0x1a88u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1154ea8(Cpu *c) {
    FN_ENTER(0x1154ea8ull);
L_1154ea8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[19], 8) & 0xffu);
    rt_blr(c, 8, 0x1154ed0u);
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)((uint32_t)c->x[19] & 0xffu);
    rt_blr(c, 8, 0x1154ee4u);
    g_ld32_u(c, 0x1a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_st32_u(c, 0x1a88u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1154efc(Cpu *c) {
    FN_ENTER(0x1154efcull);
L_1154efc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[19], 8) & 0xffu);
    rt_blr(c, 8, 0x1154f24u);
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)((uint32_t)c->x[19] & 0xffu);
    rt_blr(c, 8, 0x1154f38u);
    g_ld32_u(c, 0x1288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_st32_u(c, 0x1288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1154f50(Cpu *c) {
    FN_ENTER(0x1154f50ull);
L_1154f50:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld8_u(c, 0x268u);
    g_ld64_u(c, 0x669u);
    g_mov64(c, 0x14u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82548u);
    if (c->x[8] == 0) { goto L_1154fc8; }
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | 0x1u);
L_1154f88:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d16u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1154f98ull; f_1993888(c);
    g_ld32_u(c, 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x1154fa4u);
    g_ld8_u(c, 0x268u);
    g_ld64_u(c, 0x669u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82548u);
    g_addsub_rs(c, 0x1a03fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1154f88; }
L_1154fc8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1154fd8(Cpu *c) {
    FN_ENTER(0x1154fd8ull);
L_1154fd8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld8_u(c, 0x268u);
    g_ld64_u(c, 0x669u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82548u);
    if (c->x[8] == 0) { goto L_1155050; }
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8414u);
    c->x[21] = (uint32_t)(0u | 0x1u);
L_1155010:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d16u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1155020ull; f_1993888(c);
    g_ld32_u(c, 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x115502cu);
    g_ld8_u(c, 0x268u);
    g_ld64_u(c, 0x669u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82548u);
    g_addsub_rs(c, 0x1a03fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1155010; }
L_1155050:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1155060(Cpu *c) {
    FN_ENTER(0x1155060ull);
L_1155060:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    rt_blr(c, 8, 0x1155084u);
    g_ld32_u(c, 0x1a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1a68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_115509c(Cpu *c) {
    FN_ENTER(0x115509cull);
L_115509c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    rt_blr(c, 8, 0x11550c0u);
    g_ld32_u(c, 0x1268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11550d8(Cpu *c) {
    FN_ENTER(0x11550d8ull);
L_11550d8:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_ld8_u(c, 0x288u);
    g_ld64_u(c, 0x689u);
    g_mov64(c, 0x13u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82557u);
    g_csel(c, 0x2559u);
    g_addsub_is(c, 0x2b3fu);
    if (COND_LT(c)) { goto L_115515c; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0u);
L_1155120:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115512cull; f_1993888(c);
    g_ld32_u(c, 0x8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x100091fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x2u);
    c->x[10] = (uint32_t)((uint32_t)c->x[24] + 0x3u);
    g_csel(c, 0x5a908u);
    g_addsub_is(c, 0xfc93fu);
    g_csel(c, 0x246118u);
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x156ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1155120; }
    goto L_1155160;
L_115515c:;
    c->x[24] = (uint32_t)(0u | 0u);
L_1155160:;
    c->x[21] = (uint32_t)((uint32_t)c->x[24] + 0x2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x115516cull; f_19935b8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x16u);
    hle_memset(c);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[24], 8) & 0xffffffu);
    g_st8_u(c, 0x2c8u);
    g_st8_u(c, 0x6d8u);
    g_addsub_is(c, 0x2b3fu);
    if (COND_LT(c)) { goto L_11551d0; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[23] & 0xffffffffull));
    g_addi64(c, 0x22dau);
L_115519c:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x11551a8ull; f_1993888(c);
    g_ld32_u(c, 0x8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0xfc93fu);
    if (COND_HI(c)) { goto L_11551c8; }
    g_ldst_x(c, 0x186348u);
    g_addi64(c, 0x1318u);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_115519c; }
L_11551c8:;
    c->x[26] = (uint32_t)((uint32_t)c->x[24] + 0x2u);
    goto L_11551d8;
L_11551d0:;
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | 0x2u);
L_11551d8:;
    g_addsub_rs(c, 0x1671fu);
    if (COND_GE(c)) { goto L_1155278; }
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[24] & 0xffffffffull));
    c->x[24] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[24]);
L_11551e8:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x11551f4ull; f_1993888(c);
    g_ld32_u(c, 0x8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0xfc93fu);
    if (COND_HI(c)) { goto L_1155210; }
    g_ldst_x(c, 0x106ac8u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    goto L_115526c;
L_1155210:;
    g_addsub_is(c, 0x100091fu);
    if (COND_LT(c)) { goto L_115524c; }
    c->x[9] = (uint32_t)(0u | 0xe0u);
    c->x[10] = (uint32_t)(0u | 0x80u);
    c->x[12] = (uint32_t)(0u | 0x80u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffff0u) | ((((uint32_t)c->x[9] & 0xffff0u) | (ROR32((uint32_t)c->x[8], 12) & 0xfff0000fu)) & 0xfu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffffffc0u) | ((((uint32_t)c->x[10] & 0x3ffffc0u) | (ROR32((uint32_t)c->x[8], 6) & 0xfc00003fu)) & 0x3fu));
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffffffc0u) | ((((uint32_t)c->x[12] & 0xffffffc0u) | ((uint32_t)c->x[8] & 0x3fu)) & 0x3fu));
    c->x[11] = (uint32_t)((uint32_t)c->x[26] + 0x2u);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_ldst_x(c, 0x106ac9u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x3u);
    g_ldst_x(c, 0x1022cau);
    g_ldst_x(c, 0x102eccu);
    goto L_115526c;
L_115524c:;
    c->x[9] = (uint32_t)(0u | 0xc0u);
    c->x[11] = (uint32_t)(0u | 0x80u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffffffc0u) | ((((uint32_t)c->x[11] & 0xffffffc0u) | ((uint32_t)c->x[8] & 0x3fu)) & 0x3fu));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffffffe0u) | ((((uint32_t)c->x[9] & 0x3ffffe0u) | (ROR32((uint32_t)c->x[8], 6) & 0xfc00001fu)) & 0x1fu));
    c->x[10] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_ldst_x(c, 0x106ac9u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x2u);
    g_ldst_x(c, 0x102acbu);
L_115526c:;
    g_addi64(c, 0x12f7u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    if ((uint32_t)c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_11551e8; }
L_1155278:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x1155298u);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(f_19935c8(c));
}
void f_11552b4(Cpu *c) {
    FN_ENTER(0x11552b4ull);
L_11552b4:;
    g_addi64(c, 0x8400u);
    TAIL_CALL(f_11550d8(c));
}
void f_11552bc(Cpu *c) {
    FN_ENTER(0x11552bcull);
L_11552bc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_11552d8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    g_ldst_x(c, 0x1a5661u);
    rt_blr(c, 8, 0x11552ecu);
    g_addi64(c, 0x12b5u);
    g_addsub_is(c, 0x40ebfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11552d8; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1155308(Cpu *c) {
    FN_ENTER(0x1155308ull);
L_1155308:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8414u);
L_1155324:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    g_ldst_x(c, 0x1a5661u);
    rt_blr(c, 8, 0x1155338u);
    g_addi64(c, 0x12b5u);
    g_addsub_is(c, 0x40ebfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1155324; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1155354(Cpu *c) {
    FN_ENTER(0x1155354ull);
L_1155354:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3100u);
    g_st64_u(c, 0x7e0u);
    g_mov64(c, 0x20u);
    c->x[30] = 0x1155378ull; f_13eab34(c);
    g_ld64_u(c, 0x7e2u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1155390(Cpu *c) {
    FN_ENTER(0x1155390ull);
L_1155390:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2102u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0x100a9fu);
    if (COND_CS(c)) { goto L_11553bc; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    goto L_11553e0;
L_11553bc:;
    c->x[1] = (uint32_t)((uint32_t)c->x[20] | 0x80u);
    g_mov64(c, 0x260u);
    rt_blr(c, 2, 0x11553c8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2102u);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[20], 7) & 0x1ffffffu);
    g_addsub_is(c, 0x9a9fu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_11553bc; }
L_11553e0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11553f0(Cpu *c) {
    FN_ENTER(0x11553f0ull);
L_11553f0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2102u);
    g_mov64(c, 0x34u);
    g_addsub_is(c, 0x100e9fu);
    if (COND_CS(c)) { goto L_115541c; }
    g_mov64(c, 0x281u);
    goto L_1155440;
L_115541c:;
    c->x[1] = (uint32_t)((uint32_t)c->x[20] | 0x80u);
    g_mov64(c, 0x260u);
    rt_blr(c, 2, 0x1155428u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2102u);
    c->x[1] = (uint64_t)(ROR64(c->x[20], 7) & 0x1ffffffffffffffull);
    g_addsub_is(c, 0x9e9fu);
    g_mov64(c, 0x34u);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_115541c; }
L_1155440:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1155450(Cpu *c) {
    FN_ENTER(0x1155450ull);
L_1155450:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    if (c->x[1] == 0) { goto L_11554b8; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1155470ull; f_12d83b8(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x1155488u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    rt_blr(c, 8, 0x11554a0u);
    if (c->x[20] == 0) { goto L_11554d8; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19935c8(c));
L_11554b8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3502u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    c->x[1] = (uint32_t)(0u | 0xffffu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 2));
L_11554d8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_11554e8(Cpu *c) {
    FN_ENTER(0x11554e8ull);
L_11554e8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x3502u);
    if (c->x[0] == 0) { goto L_11555c0; }
    g_st64_u(c, 0x7e2u);
    c->x[30] = 0x1155518ull; f_1225e70(c);
    c->x[30] = 0x115551cull; f_120a380(c);
    g_ld64_u(c, 0x7e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 2, 0x115552cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x289u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2108u);
    g_ld32_u(c, 0x1121u);
    rt_blr(c, 8, 0x1155544u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x3515u);
    c->x[30] = 0x1155554ull; f_122686c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x1155560u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x1155568ull; f_122684c(c);
    if (c->x[0] == 0) { goto L_11555b8; }
    c->x[30] = 0x1155570ull; f_12d83b8(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x1155588u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    rt_blr(c, 8, 0x11555a0u);
    if (c->x[20] == 0) { goto L_11555d8; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19935c8(c));
L_11555b8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3502u);
L_11555c0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[1] = (uint32_t)(0u | 0xffffu);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 2));
L_11555d8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_11555e8(Cpu *c) {
    FN_ENTER(0x11555e8ull);
L_11555e8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_addsub_is(c, 0x100a7fu);
    if (COND_CS(c)) { goto L_1155620; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    goto L_1155648;
L_1155620:;
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[19]);
L_1155624:;
    c->x[1] = (uint32_t)((uint32_t)c->x[22] | 0x80u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1155630u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[22], 7) & 0x1ffffffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[22], 14) & 0x3ffffu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1155624; }
L_1155648:;
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1155650u);
    if ((uint32_t)c->x[19] == 0) { goto L_11556ac; }
    c->x[22] = (uint64_t)(0ull | 0ull);
L_1155658:;
    g_ld64_u(c, 0x2a8u);
    g_ldst_x(c, 0x5b5a97u);
    g_ld64_u(c, 0x2108u);
    g_addsub_is(c, 0x100affu);
    if (COND_CS(c)) { goto L_1155674; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    goto L_1155698;
L_1155674:;
    c->x[1] = (uint32_t)((uint32_t)c->x[23] | 0x80u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1155680u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[23], 7) & 0x1ffffffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[23], 14) & 0x3ffffu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1155674; }
L_1155698:;
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x11556a0u);
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x14edfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1155658; }
L_11556ac:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_11556c0(Cpu *c) {
    FN_ENTER(0x11556c0ull);
L_11556c0:;
    return;
}
void f_11556c4(Cpu *c) {
    FN_ENTER(0x11556c4ull);
L_11556c4:;
    TAIL_CALL(f_19935d8(c));
}
void f_11556c8(Cpu *c) {
    FN_ENTER(0x11556c8ull);
L_11556c8:;
    return;
}
void f_11556cc(Cpu *c) {
    FN_ENTER(0x11556ccull);
L_11556cc:;
    g_addi64(c, 0x8400u);
    TAIL_CALL(f_19935d8(c));
}
void f_11556d4(Cpu *c) {
    FN_ENTER(0x11556d4ull);
L_11556d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2616788ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11556f0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11556f8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1155700ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1155708ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1155710ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1155718ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1155728(Cpu *c) {
    FN_ENTER(0x1155728ull);
L_1155728:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2616000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x788273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x115575cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115576cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1155788ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1155798ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11557b4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11557c4ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11557e0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11557f0ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1155808ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1155818ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11556d4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x115583cull; f_100019c(c);
    c->x[19] = 0x1c94fccull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1155854ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1155864ull; f_19935f8(c);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0xfu);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1155874ull; f_10d6704(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1155880ull; f_1993608(c);
    fp_imm_d(c, 0, 0ull);
    fp_imm_d(c, 3, 0x3ff0000000000000ull);
    g_ld64_r(c, 8, 0x25eec08u);
    fp_imm_d(c, 4, 0x3fd8000000000000ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c65u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x113u);
    c->x[30] = 0x11558a8ull; f_10002dc(c);
    g_ld64_r(c, 8, 0x25eec10u);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0x117fddu);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11558c8(Cpu *c) {
    FN_ENTER(0x11558c8ull);
L_11558c8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25ea880u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11558f4ull; f_1062408(c);
    g_ld64_r(c, 8, 0x25eec18u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x428108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x5268u);
    c->x[30] = 0x1155914ull; f_13cf01c(c);
    g_ld64_u(c, 0x3e60u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_st8_u(c, 0x30268u);
    c->x[30] = 0x1155924ull; f_102f49c(c);
    g_ld64_r(c, 8, 0x25eec08u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x45421u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1155944ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea8b0u);
    g_st32_u(c, 0x1bffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1155970u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115597cull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1155988ull; f_13cf080(c);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x16c920u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11559a0u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x3108u);
    g_ld64_u(c, 0x61129u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11559bcu);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11559d0(Cpu *c) {
    FN_ENTER(0x11559d0ull);
L_11559d0:;
    g_ld64_r(c, 8, 0x25eec10u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_11559e0(Cpu *c) {
    FN_ENTER(0x11559e0ull);
L_11559e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eec08u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8d29u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x1155a0cu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x1155a24u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld32_u(c, 0x1100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1155a3c(Cpu *c) {
    FN_ENTER(0x1155a3cull);
L_1155a3c:;
    g_addi64(c, 0x707ffu);
    v_st_u(c, 0x8fe8u);
    g_st64_u(c, 0x17f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0xc280u);
    g_mov64(c, 0x53u);
    c->x[30] = 0x1155a70ull; f_115e368(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1155bf4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1155a88u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x15u);
    c->x[1] = (uint32_t)(0u | 0xfu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    c->x[24] = (uint32_t)(0u | 0xfu);
    rt_blr(c, 8, 0x1155aa8u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1155ab4ull; f_1246288(c);
    fp_imm_s(c, 0, 0x3f800000u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1155ac4ull; f_123e150(c);
    g_ld8_u(c, 0x302c8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[24] - (uint32_t)c->x[23]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x2ae8u);
    g_csel(c, 0x207fe9u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x5a900u);
    if (COND_LT(c)) { goto L_1155b28; }
    if (((c->x[9] >> 0) & 1) != 0) { goto L_1155b28; }
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x166921u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    fp_imm_s(c, 2, 0u);
    fp_fromint_s(c, 8, (uint32_t)c->x[8], 32, 0, 0);
    fp_cmp_p(c, 0x20u);
    v_ld_u(c, 0x168921u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    fp_csel_s(c, COND_MI(c), 1, 2, 1);
    v_ld_u(c, 0x16c922u);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1155b20ull; f_12d4428(c);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1155b28ull; f_122bed8(c);
L_1155b28:;
    g_ld64_r(c, 8, 0x25ea1c0u);
    g_ld32_u(c, 0x102u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1155b3cull; f_12d4688(c);
    g_ld64_r(c, 24, 0x25eec08u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x301u);
    g_ld64_u(c, 0x8d08u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1155b5cu);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x1155b74u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld32_u(c, 0x1108u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_EQ(c)) { goto L_1155bf4; }
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x6119u);
    g_ld64_u(c, 0x317u);
    g_ld64_u(c, 0x45421u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1155ba4ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea8b0u);
    g_st32_u(c, 0x1bf6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x1155bd0u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1155bdcull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 25, 0x1155bf4u);
L_1155bf4:;
    v_ld_u(c, 0x8fe8u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x17f9u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1155c14(Cpu *c) {
    FN_ENTER(0x1155c14ull);
L_1155c14:;
    g_addi64(c, 0xb07ffu);
    v_st_u(c, 0x10feau);
    v_stp_p(c, 0x537d09u);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x9au);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x340u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5c108u);
    v_bin_p(c, 0x38848u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38429u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0xf6u);
    g_mov64(c, 0xd9u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x1155c74u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1155c9c; }
    g_ld8_u(c, 0x7a288u);
    if ((uint32_t)c->x[8] != 0) { goto L_1155df0; }
    g_ld64_u(c, 0x289u);
    g_ld64_u(c, 0x6139u);
    g_ld8_u(c, 0x30308u);
    if ((uint32_t)c->x[8] == 0) { goto L_1155d20; }
    g_ld64_r(c, 26, 0x25eb1f0u);
    goto L_1155d28;
L_1155c9c:;
    g_ld64_u(c, 0x348u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x740u);
    g_st64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_1155cb4; }
    c->x[30] = 0x1155cb4ull; f_19936c8(c);
L_1155cb4:;
    g_ld64_u(c, 0x328u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x720u);
    g_st64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_1155ccc; }
    c->x[30] = 0x1155cccull; f_19936c8(c);
L_1155ccc:;
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x183e4u);
    g_addi64(c, 0x83e6u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2a3u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2c7u);
    g_st8_u(c, 0x3ffu);
    c->x[30] = 0x1155d00ull; f_13d0284(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_1155d10; }
    c->x[30] = 0x1155d10ull; f_1993698(c);
L_1155d10:;
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_1155df4; }
    c->x[30] = 0x1155d1cull; f_1993698(c);
    goto L_1155df4;
L_1155d20:;
    g_ld64_r(c, 26, 0x25eb1f8u);
L_1155d28:;
    g_ld64_u(c, 0x340u);
    c->x[30] = 0x1155d30ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25eec08u);
    g_ld64_u(c, 0x117u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x1155d54u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[24] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45718u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x1155d70u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_addi64(c, 0x283e0u);
    g_csel(c, 0x8fea8u);
    g_ld32_u(c, 0x1115u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1155d88ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea8b0u);
    g_st32_u(c, 0x3bf5u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x283e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x1155db4u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x1155dc0ull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 25, 0x1155dd8u);
    g_ld64_u(c, 0x340u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1f908u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x1155df0u);
L_1155df0:;
    c->x[19] = (uint32_t)(0u | 0x1u);
L_1155df4:;
    v_ldp_p(c, 0x537d09u);
    v_ld_u(c, 0x10feau);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1155e1c(Cpu *c) {
    FN_ENTER(0x1155e1cull);
L_1155e1c:;
    g_ld64_r(c, 8, 0x25eb1f0u);
    g_ld64_u(c, 0x100u);
    TAIL_CALL(f_120a484(c));
}
void f_1155e2c(Cpu *c) {
    FN_ENTER(0x1155e2cull);
L_1155e2c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x115u);
    c->x[30] = 0x1155e48ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb1f0u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1155e5cull; f_120a484(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1155e68ull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2b3u);
    c->x[30] = 0x1155e74ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x5527fu);
    g_st64_u(c, 0x6b4u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_1155eb4; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_1155eb4; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_1155eb4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1155ebcull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1155ec4ull; f_19936e8(c);
    g_ld64_u(c, 0x660u);
    g_stp64_d(c, 0x14e93u);
    if (c->x[0] == 0) { goto L_1155ed4; }
    c->x[30] = 0x1155ed4ull; f_19936f8(c);
L_1155ed4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993698(c));
}
void f_1155ee8(Cpu *c) {
    FN_ENTER(0x1155ee8ull);
L_1155ee8:;
    g_ld8_u(c, 0x30000u);
    return;
}
void f_1155ef0(Cpu *c) {
    FN_ENTER(0x1155ef0ull);
L_1155ef0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1155ef8(Cpu *c) {
    FN_ENTER(0x1155ef8ull);
L_1155ef8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1155f00(Cpu *c) {
    FN_ENTER(0x1155f00ull);
L_1155f00:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1155f08(Cpu *c) {
    FN_ENTER(0x1155f08ull);
L_1155f08:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1155f10(Cpu *c) {
    FN_ENTER(0x1155f10ull);
L_1155f10:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1155f2cull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1155f34ull; f_11564dc(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1155f3cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eec28u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_1155f68; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1155f90; }
L_1155f68:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1155f70ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1155f78ull; f_19936e8(c);
    g_ld64_u(c, 0xa80u);
    g_stp64_d(c, 0x352b4u);
    if (c->x[0] == 0) { goto L_1155f88; }
    c->x[30] = 0x1155f88ull; f_19936f8(c);
L_1155f88:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1155f90ull; f_1993698(c);
L_1155f90:;
    g_stp64_d(c, 0x14eb4u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1155fa4(Cpu *c) {
    FN_ENTER(0x1155fa4ull);
L_1155fa4:;
    TAIL_CALL(f_1155f10(c));
}
void f_1155fa8(Cpu *c) {
    FN_ENTER(0x1155fa8ull);
L_1155fa8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x1155fc4ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25eec08u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x45421u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1155fe4ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea8b0u);
    g_st32_u(c, 0x1bf3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1156010u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115601cull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1156034(Cpu *c) {
    FN_ENTER(0x1156034ull);
L_1156034:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eec08u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8d29u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x1156060u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x1156078u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld32_u(c, 0x1100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1156090(Cpu *c) {
    FN_ENTER(0x1156090ull);
L_1156090:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x2616840ull;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_11560d4; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x11560b8u); }
    if ((uint32_t)c->x[0] == 0) { goto L_11560d4; }
    g_ld64_r(c, 8, 0x25eec08u);
    g_ld64_u(c, 0x108u);
    g_ldst_s(c, 0x84e88u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11560d4ull; f_19937b8(c);
L_11560d4:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x11560dcull; f_19935a8(c);
    c->x[2] = (uint64_t)(0x2616000ull);
    g_mov64(c, 0x14u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x840042u);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0x2a9fu);
    g_stp64_d(c, 0x753ffu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x1156100ull; f_102e8dc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1156110(Cpu *c) {
    FN_ENTER(0x1156110ull);
L_1156110:;
    g_ld64_r(c, 8, 0x25ea130u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_EQ(c)) { goto L_1156130; }
    g_addi64(c, 0xb8008u);
    g_ld64_u(c, 0x100u);
    return;
L_1156130:;
    g_ld8_u(c, 0x30008u);
    g_addi64(c, 0xa8009u);
    g_addi64(c, 0xb000au);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82928u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_115614c(Cpu *c) {
    FN_ENTER(0x115614cull);
L_115614c:;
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
    rt_blr(c, 9, 0x1156180u);
    c->x[1] = 0x1c90574ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1156190ull; f_1993628(c);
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
    rt_blr(c, 21, 0x11561bcu);
    g_st64_u(c, 0x5660u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x11561c8ull; f_1993608(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11561d0ull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x915u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1c109u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x11561ecu);
    c->x[1] = 0x1c9a0a0ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11561fcull; f_1993628(c);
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
    rt_blr(c, 21, 0x1156228u);
    g_st64_u(c, 0x5a60u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1156234ull; f_1993608(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x115623cull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x915u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1c109u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x1156258u);
    c->x[1] = 0x1c90588ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1156268ull; f_1993628(c);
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
    rt_blr(c, 21, 0x1156294u);
    g_st64_u(c, 0x5e60u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x11562a0ull; f_1993608(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11562a8ull; f_1993608(c);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11562bc(Cpu *c) {
    FN_ENTER(0x11562bcull);
L_11562bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11562d0ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11562e0(Cpu *c) {
    FN_ENTER(0x11562e0ull);
L_11562e0:;
    g_addi64(c, 0xa0400u);
    TAIL_CALL(f_13e53a4(c));
}
void f_11562e8(Cpu *c) {
    FN_ENTER(0x11562e8ull);
L_11562e8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0xa0413u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1156300ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1156310(Cpu *c) {
    FN_ENTER(0x1156310ull);
L_1156310:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1156324ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1156334(Cpu *c) {
    FN_ENTER(0x1156334ull);
L_1156334:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1156348; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x901u);
    TAIL_CALL(rt_br(c, 1));
L_1156348:;
    return;
}
void f_115634c(Cpu *c) {
    FN_ENTER(0x115634cull);
L_115634c:;
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x61929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_1156368(Cpu *c) {
    FN_ENTER(0x1156368ull);
L_1156368:;
    TAIL_CALL(f_19935d8(c));
}
void f_115636c(Cpu *c) {
    FN_ENTER(0x115636cull);
L_115636c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2616850ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1156388ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1156390ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1156398ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11563a0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11563a8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11563b0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11563c0(Cpu *c) {
    FN_ENTER(0x11563c0ull);
L_11563c0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2616000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x850273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11563f0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1156400ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x115641cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115642cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1156448ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1156458ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1156474ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1156484ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x115649cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11564acull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x115636cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11564dc(Cpu *c) {
    FN_ENTER(0x11564dcull);
L_11564dc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11564f0ull; f_13e7c0c(c);
    g_ld64_r(c, 8, 0x25eec38u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_115650c(Cpu *c) {
    FN_ENTER(0x115650cull);
L_115650c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_11565ac; }
    g_ld8_u(c, 0x7a008u);
    if ((uint32_t)c->x[8] != 0) { goto L_11565ac; }
    c->x[30] = 0x1156530ull; f_1245634(c);
    c->x[8] = (uint64_t)(0ull | 0x6666666666666666ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x6667ull);
    c->x[8] = (uint64_t)(smulh64(c->x[0], c->x[8]));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] >> 63));
    c->x[9] = (uint32_t)(0x14u);
    c->x[8] = (uint64_t)(c->x[0] - c->x[8] * c->x[9]);
    if (c->x[8] != 0) { goto L_11565ac; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1156560u);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0x1e74u);
    if (c->x[20] == 0) { goto L_11565ac; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x6f421u);
    g_ld64_u(c, 0x62042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1156588ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_11565ac; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1f903u);
    g_ld64_u(c, 0x1261u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x28262u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 3));
L_11565ac:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11565b8(Cpu *c) {
    FN_ENTER(0x11565b8ull);
L_11565b8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x11565dcull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x11565e4ull; f_13e7c0c(c);
    g_ld64_r(c, 8, 0x25eec38u);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x11565fcull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eec28u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55a9fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_1156628; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1156650; }
L_1156628:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1156630ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1156638ull; f_19936e8(c);
    g_ld64_u(c, 0xa80u);
    g_stp64_d(c, 0x352d4u);
    if (c->x[0] == 0) { goto L_1156648; }
    c->x[30] = 0x1156648ull; f_19936f8(c);
L_1156648:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1156650ull; f_1993698(c);
L_1156650:;
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x17ed4u);
    c->x[30] = 0x115665cull; f_19936c8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1156668ull; f_13e8378(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1156674; }
    c->x[30] = 0x1156674ull; f_1993698(c);
L_1156674:;
    g_stp64_d(c, 0x14ed4u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_115668c(Cpu *c) {
    FN_ENTER(0x115668cull);
L_115668c:;
    c->x[0] = (uint32_t)(0x1200000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x100cu);
    return;
}
void f_1156698(Cpu *c) {
    FN_ENTER(0x1156698ull);
L_1156698:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_11566b4; }
    c->x[30] = 0x11566b4ull; f_19936f8(c);
L_11566b4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11566c4(Cpu *c) {
    FN_ENTER(0x11566c4ull);
L_11566c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26168f8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11566e0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11566e8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11566f0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11566f8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1156700ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1156708ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1156718(Cpu *c) {
    FN_ENTER(0x1156718ull);
L_1156718:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2616000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x8f8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1156748ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1156758ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1156774ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1156784ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11567a0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11567b0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11567ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11567dcull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11567f4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1156804ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11566c4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1156834(Cpu *c) {
    FN_ENTER(0x1156834ull);
L_1156834:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x115684cull; f_11b3fd4(c);
    g_ld64_r(c, 8, 0x25eec48u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1156868(Cpu *c) {
    FN_ENTER(0x1156868ull);
L_1156868:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld32_u(c, 0x868u);
    g_st32_u(c, 0x1be8u);
    g_ld64_u(c, 0x68u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x11568b0u);
    c->x[22] = (uint64_t)(0x25ea000ull);
    c->x[23] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xfad6u);
    g_ld64_u(c, 0xfef7u);
    g_mov64(c, 0x15u);
    goto L_11568f0;
L_11568c8:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x11568d0ull; f_13ea904(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x11568ecu);
    g_mov64(c, 0x15u);
L_11568f0:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1156900u);
    g_ld64_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1156934; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x115691cu);
    g_ld64_u(c, 0x2e8u);
    g_ld32_u(c, 0x17e9u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_LE(c)) { goto L_1156940; }
    __asm__ volatile("" ::: "memory"); goto L_11568c8;
L_1156934:;
    g_ld32_u(c, 0x17e8u);
    g_addsub_is(c, 0x91fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_11568c8; }
L_1156940:;
    g_ld64_r(c, 25, 0x25eae28u);
    c->x[24] = (uint32_t)(0u | 0x4u);
L_115694c:;
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1156958ull; f_132e6a0(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1156968ull; f_132e6a0(c);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1156978ull; f_132e6a0(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1156988ull; f_132e6a0(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1156998ull; f_132e6a0(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11569a8ull; f_132e6a0(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[0]);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x11569bcull; f_13ea7b4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x11569d8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1156a30; }
    g_ld64_u(c, 0x335u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x20116u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11569f0ull; f_13cedc4(c);
    g_mov64(c, 0x3u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 22, 0x1156a04u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1156a30; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x320u);
    g_ld64_u(c, 0x6115u);
    c->x[30] = 0x1156a18ull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 21, 0x1156a30u);
L_1156a30:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    if ((uint32_t)c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_115694c; }
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1156a58(Cpu *c) {
    FN_ENTER(0x1156a58ull);
L_1156a58:;
    TAIL_CALL(f_19935d8(c));
}
void f_1156a5c(Cpu *c) {
    FN_ENTER(0x1156a5cull);
L_1156a5c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26169a0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1156a78ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1156a80ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1156a88ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1156a90ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1156a98ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1156aa0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1156ab0(Cpu *c) {
    FN_ENTER(0x1156ab0ull);
L_1156ab0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2616000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x9a0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1156ae0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1156af0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1156b0cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1156b1cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1156b38ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1156b48ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1156b64ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1156b74ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1156b8cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1156b9cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1156a5cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x1156bc0ull; f_100019c(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x374d00u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2f8d04u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x35ed03u);
    fp_imm_d(c, 1, 0ull);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c65u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1156be8ull; f_10002dc(c);
    g_ld64_r(c, 8, 0x25eec50u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1156c04(Cpu *c) {
    FN_ENTER(0x1156c04ull);
L_1156c04:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ecc90u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1156c24ull; f_109031c(c);
    g_ld64_r(c, 8, 0x25eec58u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_13cf01c(c));
}
void f_1156c44(Cpu *c) {
    FN_ENTER(0x1156c44ull);
L_1156c44:;
    g_ld64_r(c, 8, 0x25eec60u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1156c54(Cpu *c) {
    FN_ENTER(0x1156c54ull);
L_1156c54:;
    g_ld64_r(c, 8, 0x25eec50u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1156c64(Cpu *c) {
    FN_ENTER(0x1156c64ull);
L_1156c64:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1156c84u);
    g_ld64_r(c, 8, 0x25ead90u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1156d08; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1156ca8u);
    g_ld64_r(c, 8, 0x25eb260u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1156d08; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1156cccu);
    g_ld64_r(c, 8, 0x25eb238u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1156d08; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1156cf0u);
    g_ld64_r(c, 8, 0x25ea208u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x20ffe0u);
    goto L_1156d0c;
L_1156d08:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1156d0c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1156d18(Cpu *c) {
    FN_ENTER(0x1156d18ull);
L_1156d18:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1156d20(Cpu *c) {
    FN_ENTER(0x1156d20ull);
L_1156d20:;
    g_ld64_r(c, 8, 0x25eaac0u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1156d30(Cpu *c) {
    FN_ENTER(0x1156d30ull);
L_1156d30:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x34u);
    g_ld8_u(c, 0x7a288u);
    g_mov64(c, 0xd7u);
    g_mov64(c, 0xb8u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x59u);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[8] != 0) { goto L_1156d90; }
    g_ld64_u(c, 0x2e0u);
    if (c->x[0] == 0) { goto L_1156d90; }
    c->x[30] = 0x1156d7cull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eccc8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1156e1c; }
L_1156d90:;
    g_ld64_u(c, 0x328u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x720u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1156da8; }
    c->x[30] = 0x1156da8ull; f_19936c8(c);
L_1156da8:;
    g_ld64_u(c, 0x308u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x700u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1156dc0; }
    c->x[30] = 0x1156dc0ull; f_19936c8(c);
L_1156dc0:;
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x6e0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1156dd8; }
    c->x[30] = 0x1156dd8ull; f_19936c8(c);
L_1156dd8:;
    g_addi64(c, 0x303e2u);
    g_addi64(c, 0x203e5u);
    g_addi64(c, 0x103e6u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    g_mov64(c, 0x2a4u);
    c->x[30] = 0x1156df8ull; f_13d030c(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1156e04; }
    c->x[30] = 0x1156e04ull; f_1993698(c);
L_1156e04:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1156e10; }
    c->x[30] = 0x1156e10ull; f_1993698(c);
L_1156e10:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] != 0) { goto L_1156f14; }
    goto L_1156f18;
L_1156e1c:;
    g_ld64_u(c, 0x337u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5a519u);
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x811au);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1156e44ull; f_13ceb30(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    rt_blr(c, 26, 0x1156e50u);
    g_mov64(c, 0x16u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1156e60ull; f_11e6638(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 25, 0x1156e74u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1156e7cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eae28u);
    g_ld64_u(c, 0x101u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1156e98ull; f_1225ad4(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x3f5u);
    c->x[30] = 0x1156ea4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55abfu);
    g_st64_u(c, 0x7f6u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_1156ed4; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1156efc; }
L_1156ed4:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1156edcull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1156ee4ull; f_19936e8(c);
    g_ld64_u(c, 0x6a0u);
    g_stp64_d(c, 0x156d5u);
    if (c->x[0] == 0) { goto L_1156ef4; }
    c->x[30] = 0x1156ef4ull; f_19936f8(c);
L_1156ef4:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1156efcull; f_1993698(c);
L_1156efc:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1156f0cull; f_13cfd70(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1156f18; }
L_1156f14:;
    c->x[30] = 0x1156f18ull; f_1993698(c);
L_1156f18:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1156f34(Cpu *c) {
    FN_ENTER(0x1156f34ull);
L_1156f34:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1156f48ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1156f58(Cpu *c) {
    FN_ENTER(0x1156f58ull);
L_1156f58:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2616a50ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1156f74ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1156f7cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1156f84ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1156f8cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1156f94ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1156f9cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1156fac(Cpu *c) {
    FN_ENTER(0x1156facull);
L_1156fac:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2616000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xa50273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1156fdcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1156fecull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1157008ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1157018ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1157034ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1157044ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1157060ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1157070ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1157088ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1157098ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1156f58ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11570c8(Cpu *c) {
    FN_ENTER(0x11570c8ull);
L_11570c8:;
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_11570d4; }
    TAIL_CALL(f_19936f8(c));
L_11570d4:;
    return;
}
void f_11570d8(Cpu *c) {
    FN_ENTER(0x11570d8ull);
L_11570d8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_11570f4; }
    c->x[30] = 0x11570f4ull; f_19936f8(c);
L_11570f4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1157104(Cpu *c) {
    FN_ENTER(0x1157104ull);
L_1157104:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1157118ull; f_12f8898(c);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 8, 0x25eec68u);
    g_st32_u(c, 0x2a7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_115713c(Cpu *c) {
    FN_ENTER(0x115713cull);
L_115713c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1ed14u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_115716c; }
    c->x[30] = 0x115716cull; f_19936d8(c);
L_115716c:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x115717cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1157188; }
    c->x[30] = 0x1157188ull; f_1993698(c);
L_1157188:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1157198(Cpu *c) {
    FN_ENTER(0x1157198ull);
L_1157198:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    rt_blr(c, 8, 0x11571b8u);
    g_st32_u(c, 0x2a60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11571c8(Cpu *c) {
    FN_ENTER(0x11571c8ull);
L_11571c8:;
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x2d02u);
    g_ld32_u(c, 0x2808u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_11571e0(Cpu *c) {
    FN_ENTER(0x11571e0ull);
L_11571e0:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    return;
}
void f_11571e8(Cpu *c) {
    FN_ENTER(0x11571e8ull);
L_11571e8:;
    c->x[0] = (uint32_t)(0x98u);
    return;
}
void f_11571f0(Cpu *c) {
    FN_ENTER(0x11571f0ull);
L_11571f0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2616af8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x115720cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1157214ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x115721cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1157224ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x115722cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1157234ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1157244(Cpu *c) {
    FN_ENTER(0x1157244ull);
L_1157244:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2616000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xaf8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1157274ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1157284ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11572a0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11572b0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11572ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11572dcull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11572f8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1157308ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1157320ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1157330ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11571f0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1157360(Cpu *c) {
    FN_ENTER(0x1157360ull);
L_1157360:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x115u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x14u);
    g_st32_u(c, 0x1fe8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd16u);
    g_ld64_u(c, 0x48u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x440u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_11573a8; }
    c->x[30] = 0x11573a8ull; f_19936c8(c);
L_11573a8:;
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x1c3e3u);
    g_mov64(c, 0x2a8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 22, 0x11573c0u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_11573cc; }
    c->x[30] = 0x11573ccull; f_1993698(c);
L_11573cc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1fe2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x11573e4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1516u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11573fcu);
    g_ld64_r(c, 8, 0x25ea1d0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x1157414u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x115742cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld64_u(c, 0x902u);
    g_ld32_u(c, 0x1fe3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 22, 0x1157448u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_115745c(Cpu *c) {
    FN_ENTER(0x115745cull);
L_115745c:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x38u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x1157498u);
    g_ld64_r(c, 8, 0x25ea1d0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x11574b0u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x11574c8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x917u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x11574dcull; f_116a44c(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x260u);
    g_addi64(c, 0x103e8u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x11574f0ull; f_1225ee8(c);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1157500u);
    g_ldp64_d(c, 0x57f28u);
    g_mov64(c, 0x18u);
    g_stp64_d(c, 0x17f28u);
    if (c->x[25] == 0) { goto L_115753c; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x1157518ull; f_19936c8(c);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x2c4u);
    c->x[30] = 0x1157530ull; f_11575ac(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1157538ull; f_1993698(c);
    goto L_1157554;
L_115753c:;
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x2c4u);
    c->x[30] = 0x1157554ull; f_11575ac(c);
L_1157554:;
    if (c->x[22] == 0) { goto L_1157568; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1157568u);
L_1157568:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x688u);
    g_stp64_d(c, 0x14fffu);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1157590; }
    c->x[30] = 0x1157590ull; f_1993698(c);
L_1157590:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_11575ac(Cpu *c) {
    FN_ENTER(0x11575acull);
L_11575ac:;
    g_addi64(c, 0x707ffu);
    v_st_u(c, 0x8feau);
    v_stp_p(c, 0x2b7d09u);
    g_st64_u(c, 0x1ff7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x95u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x76u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x37u);
    rt_blr(c, 8, 0x11575f0u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x1157604u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x1157618u);
    g_mov64(c, 0x2c0u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1157624ull; f_115ffd8(c);
    g_ld64_r(c, 8, 0x25ea898u);
    g_ld64_u(c, 0x108u);
    fp_imm_d(c, 0, 0xbfc4000000000000ull);
    fp_imm_d(c, 1, 0xbfc0000000000000ull);
    g_addsub_rs(c, 0x1a01fu);
    c->x[0] = (uint32_t)(0x2c8u);
    fp_csel_d(c, COND_EQ(c), 0, 1, 0);
    fp_op_p(c, 0x10014au | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x115764cull; f_19935a8(c);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x6e0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1157668; }
    c->x[30] = 0x1157668ull; f_19936c8(c);
L_1157668:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a941u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1157684ull; f_1221890(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x115768cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ecb40u);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x55ebfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15fe8u);
    g_ld64_u(c, 0xaa8u);
    if (c->x[8] == 0) { goto L_11576b8; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_11576e0; }
L_11576b8:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11576c0ull; f_19936c8(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11576c8ull; f_19936e8(c);
    g_ld64_u(c, 0xaa0u);
    g_stp64_d(c, 0x356f5u);
    if (c->x[0] == 0) { goto L_11576d8; }
    c->x[30] = 0x11576d8ull; f_19936f8(c);
L_11576d8:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11576e0ull; f_1993698(c);
L_11576e0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11576ec; }
    c->x[30] = 0x11576ecull; f_1993698(c);
L_11576ec:;
    g_ld64_u(c, 0xba60u);
    c->x[30] = 0x11576f4ull; f_132e508(c);
    v_ld_u(c, 0x24ac2u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2d4d01u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 2, 3, 0, 0, 2, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x2d2d01u);
    c->x[8] = (uint64_t)(0x3fc9000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x999900000000ull);
    fp_scalar_fromint_d(c, 0, 0, 2, 2);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xa0000000ull);
    g_st64_u(c, 0x4ea8u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100041u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x24ea1u);
    v_ld_u(c, 0x28ac1u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x28ea0u);
    g_ld64_u(c, 0xba60u);
    c->x[30] = 0x115774cull; f_132e554(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2f4d08u);
    fp_op_p(c, 0x102001u | ((uint32_t)FOP_MUL << 15));
    fp_fromint_d(c, 9, (uint32_t)c->x[20], 32, 0, 0);
    fp_op_p(c, 0x100520u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x24ea1u);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x24ea0u);
    g_ld64_u(c, 0xba60u);
    c->x[30] = 0x1157774ull; f_132e554(c);
    fp_op_p(c, 0x102001u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100520u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x26ea1u);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x26ea0u);
    g_ld64_u(c, 0xba60u);
    c->x[30] = 0x1157790ull; f_132e554(c);
    fp_op_p(c, 0x102001u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100520u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x28ea1u);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x28ea0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9914u);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x17ef5u);
    c->x[30] = 0x11577b8ull; f_19936c8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x11577c4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11577d0; }
    c->x[30] = 0x11577d0ull; f_1993698(c);
L_11577d0:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11577d8ull; f_1993698(c);
    v_ldp_p(c, 0x2b7d09u);
    v_ld_u(c, 0x8feau);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x1ff7u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_11577f8(Cpu *c) {
    FN_ENTER(0x11577f8ull);
L_11577f8:;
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
    rt_blr(c, 8, 0x1157824u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x4abfu);
    if (COND_NE(c)) { goto L_1157850; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1157840u);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    c->x[1] = (uint32_t)(0x3e9u);
    goto L_115786c;
L_1157850:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1157860u);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    c->x[1] = (uint32_t)(0x3e8u);
L_115786c:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x115787cull; f_12396cc(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1157890(Cpu *c) {
    FN_ENTER(0x1157890ull);
L_1157890:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x487fu);
    if (COND_EQ(c)) { goto L_115790c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x11578c8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x11578dcu);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x11578f8u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x7d0u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x115790cull; f_12396cc(c);
L_115790c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1157920(Cpu *c) {
    FN_ENTER(0x1157920ull);
L_1157920:;
    g_ld32_u(c, 0x5029u);
    g_ld32_u(c, 0x4828u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[9] << 1));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    return;
}
void f_1157938(Cpu *c) {
    FN_ENTER(0x1157938ull);
L_1157938:;
    TAIL_CALL(f_19935d8(c));
}
void f_115793c(Cpu *c) {
    FN_ENTER(0x115793cull);
L_115793c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2616ba0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1157958ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1157960ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1157968ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1157970ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1157978ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1157980ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1157990(Cpu *c) {
    FN_ENTER(0x1157990ull);
L_1157990:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2616000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xba0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11579c0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11579d0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11579ecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11579fcull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1157a18ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1157a28ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1157a44ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1157a54ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1157a6cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1157a7cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x115793cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1157aac(Cpu *c) {
    FN_ENTER(0x1157aacull);
L_1157aac:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1157ab4(Cpu *c) {
    FN_ENTER(0x1157ab4ull);
L_1157ab4:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x62u);
    c->x[30] = 0x1157ad8ull; f_10922ec(c);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x1157ae4ull; f_1153754(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1157aecull; f_1153838(c);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st64_u(c, 0x23ffu);
    g_st32_u(c, 0x4bffu);
    g_st64_u(c, 0x2bffu);
    g_st32_u(c, 0x5bffu);
    c->x[30] = 0x1157b08ull; f_10ceedc(c);
    g_mov64(c, 0x1u);
    c->x[30] = 0x1157b10ull; f_1157b80(c);
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1157b24ull; f_1588e78(c);
    g_st32_u(c, 0x1ff4u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_1157b40; }
    c->x[30] = 0x1157b40ull; f_19936c8(c);
L_1157b40:;
    c->x[1] = (uint32_t)(0x58u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x1c3e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1157b5cull; f_11357c0(c);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_1157b68; }
    c->x[30] = 0x1157b68ull; f_1993698(c);
L_1157b68:;
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1157b70ull; f_10923d8(c);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1157b80(Cpu *c) {
    FN_ENTER(0x1157b80ull);
L_1157b80:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_r(c, 26, 0x25eab10u);
    g_ld64_u(c, 0x354u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1157bb8ull; f_16f2a04(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1157bc0ull; f_10ced6c(c);
    g_ld64_r(c, 21, 0x25ee910u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1157bd4ull; f_15c1084(c);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1157be0ull; f_15c0500(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1157be8ull; f_16f2bdc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1157d38; }
    g_ld64_u(c, 0x340u);
    c->x[30] = 0x1157bf4ull; f_16f29fc(c);
    g_ld64_u(c, 0x1bu);
    g_ld64_u(c, 0x340u);
    c->x[30] = 0x1157c00ull; f_16f29fc(c);
    g_ld64_u(c, 0x408u);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_EQ(c)) { goto L_1157d38; }
    g_ld64_r(c, 8, 0x25eec70u);
    g_addi64(c, 0x1011cu);
    c->x[20] = (uint32_t)(0x62u);
L_1157c1c:;
    g_ldp64_d(c, 0x16eb6u);
    if (c->x[21] == 0) { goto L_1157c2c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1157c2cull; f_19936c8(c);
L_1157c2c:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5d108u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1157c40u);
    g_st32_u(c, 0xf2dfu);
    g_ld64_u(c, 0x340u);
    c->x[30] = 0x1157c4cull; f_16f29fc(c);
    g_mov64(c, 0x17u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x1157c58ull; f_19935a8(c);
    g_mov64(c, 0x18u);
    g_stp64_d(c, 0x17eb6u);
    if (c->x[21] == 0) { goto L_1157c6c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1157c6cull; f_19936c8(c);
L_1157c6c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1157c78ull; f_131af18(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1157c80ull; f_19935a8(c);
    g_ld64_u(c, 0x1308u);
    g_mov64(c, 0x19u);
    g_stp64_d(c, 0x167fcu);
    g_stp64_d(c, 0x5671fu);
    if (c->x[8] == 0) { goto L_1157ca0; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1157cc8; }
L_1157ca0:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x1157ca8ull; f_19936c8(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1157cb0ull; f_19936e8(c);
    g_ld64_u(c, 0x1300u);
    g_stp64_d(c, 0x76338u);
    if (c->x[0] == 0) { goto L_1157cc0; }
    c->x[30] = 0x1157cc0ull; f_19936f8(c);
L_1157cc0:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x1157cc8ull; f_1993698(c);
L_1157cc8:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x57f38u);
    c->x[30] = 0x1157cd8ull; f_173ba8c(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1157ce4; }
    c->x[30] = 0x1157ce4ull; f_1993698(c);
L_1157ce4:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1157cf0; }
    c->x[30] = 0x1157cf0ull; f_1993698(c);
L_1157cf0:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1157d14u);
    if (c->x[21] == 0) { goto L_1157d20; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1157d20ull; f_1993698(c);
L_1157d20:;
    g_ld64_u(c, 0x340u);
    c->x[30] = 0x1157d28ull; f_16f29fc(c);
    g_ld64_u(c, 0x408u);
    g_addi64(c, 0x1037bu);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1157c1c; }
L_1157d38:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1157d58(Cpu *c) {
    FN_ENTER(0x1157d58ull);
L_1157d58:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x23f5u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x115u);
    c->x[30] = 0x1157d7cull; f_1092434(c);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x1157d88ull; f_115487c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x1157d94ull; f_1154a0c(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1157d9cull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1157da8ull; f_10926d4(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1157dbcull; f_11e2768(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2b3u);
    c->x[30] = 0x1157dc8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eec78u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x5527fu);
    g_st64_u(c, 0x6b4u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0x1268u);
    if (c->x[8] == 0) { goto L_1157df8; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1157e20; }
L_1157df8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1157e00ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1157e08ull; f_19936e8(c);
    g_ld64_u(c, 0x1260u);
    g_stp64_d(c, 0x74e93u);
    if (c->x[0] == 0) { goto L_1157e18; }
    c->x[30] = 0x1157e18ull; f_19936f8(c);
L_1157e18:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1157e20ull; f_1993698(c);
L_1157e20:;
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1157e28ull; f_10924e0(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x23f5u);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1157e3c(Cpu *c) {
    FN_ENTER(0x1157e3cull);
L_1157e3c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1157e50ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1157e60(Cpu *c) {
    FN_ENTER(0x1157e60ull);
L_1157e60:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1157e74; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_1157e74:;
    return;
}
void f_1157e78(Cpu *c) {
    FN_ENTER(0x1157e78ull);
L_1157e78:;
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x64129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_1157e94(Cpu *c) {
    FN_ENTER(0x1157e94ull);
L_1157e94:;
    TAIL_CALL(f_19935d8(c));
}
void f_1157e98(Cpu *c) {
    FN_ENTER(0x1157e98ull);
L_1157e98:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2616c48ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1157eb4ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1157ebcull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1157ec4ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1157eccull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1157ed4ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1157edcull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1157eec(Cpu *c) {
    FN_ENTER(0x1157eecull);
L_1157eec:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2616000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xc48273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1157f1cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1157f2cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1157f48ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1157f58ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1157f74ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1157f84ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1157fa0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1157fb0ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1157fc8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1157fd8ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1157e98ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1158008(Cpu *c) {
    FN_ENTER(0x1158008ull);
L_1158008:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1158028ull; f_13bfd40(c);
    g_ld64_r(c, 8, 0x25eec88u);
    g_st64_u(c, 0x2293u);
    g_stp64_d(c, 0x1353ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_11e96a0(c));
}
void f_1158054(Cpu *c) {
    FN_ENTER(0x1158054ull);
L_1158054:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x33f7u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x60909u);
    g_addi64(c, 0x407a8u);
    rt_blr(c, 9, 0x1158084u);
    g_ldst_s(c, 0x1c01fb5u);
    if (c->x[21] == 0) { goto L_11580a4; }
    g_ld64_u(c, 0x2268u);
    g_ldp64_d(c, 0x32016u);
    if (c->x[0] == 0) { goto L_11580ac; }
    c->x[30] = 0x115809cull; f_19936d8(c);
    g_mov64(c, 0x14u);
    goto L_11580b0;
L_11580a4:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1158318;
L_11580ac:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_11580b0:;
    if (c->x[22] == 0) { goto L_11580e8; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x33442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11580d0ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_11580e8; }
    g_stp64_d(c, 0xd7e80u);
    if (c->x[20] == 0) { goto L_11580ec; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11580e4ull; f_19936c8(c);
    goto L_11580ec;
L_11580e8:;
    g_stp64_d(c, 0xd7fffu);
L_11580ec:;
    g_addi64(c, 0x403e8u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11580fcull; f_13fe588(c);
    g_ldp64_d(c, 0x117eb6u);
    if (c->x[21] == 0) { goto L_115810c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x115810cull; f_19936e8(c);
L_115810c:;
    g_ld64_u(c, 0x2a60u);
    g_stp64_d(c, 0x134eb6u);
    if (c->x[0] == 0) { goto L_115811c; }
    c->x[30] = 0x115811cull; f_19936f8(c);
L_115811c:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1158128; }
    c->x[30] = 0x1158128ull; f_1993698(c);
L_1158128:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1158134; }
    c->x[30] = 0x1158134ull; f_1993698(c);
L_1158134:;
    if (c->x[20] == 0) { goto L_1158140; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1158140ull; f_1993698(c);
L_1158140:;
    g_ld64_u(c, 0x2a60u);
    if (c->x[0] == 0) { goto L_1158184; }
    c->x[30] = 0x115814cull; f_19936d8(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1158190; }
    g_ld64_u(c, 0x2675u);
    if (c->x[21] == 0) { goto L_1158194; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x115816cu);
    c->x[8] = (uint32_t)(0x5d480000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_1158194; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1158310;
L_1158184:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_1158194;
L_1158190:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1158194:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3516u);
    g_stp64_d(c, 0x97e95u);
    if (c->x[20] == 0) { goto L_11581ac; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11581acull; f_19936c8(c);
L_11581ac:;
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 22, 0x11581bcu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11581cc; }
    c->x[30] = 0x11581ccull; f_1993698(c);
L_11581cc:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_11581d8; }
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_115830c;
L_11581d8:;
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x35908u);
    rt_blr(c, 8, 0x11581e8u);
    c->x[1] = (uint32_t)(0x14u);
    c->x[30] = 0x11581f0ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] == 0) { goto L_11581fc; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_115830c;
L_11581fc:;
    g_ld64_u(c, 0x2268u);
    g_ldst_s(c, 0x1c01fb6u);
    g_ldp64_d(c, 0x32017u);
    if (c->x[0] == 0) { goto L_1158218; }
    c->x[30] = 0x1158210ull; f_19936d8(c);
    g_mov64(c, 0x15u);
    goto L_115821c;
L_1158218:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_115821c:;
    if (c->x[23] == 0) { goto L_1158254; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x2e0u);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x33442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x115823cull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1158254; }
    g_stp64_d(c, 0x57ea0u);
    if (c->x[21] == 0) { goto L_1158258; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1158250ull; f_19936c8(c);
    goto L_1158258;
L_1158254:;
    g_stp64_d(c, 0x57fffu);
L_1158258:;
    g_addi64(c, 0x403e8u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1158268ull; f_13fe66c(c);
    g_ldp64_d(c, 0x117ed7u);
    if (c->x[22] == 0) { goto L_1158278; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1158278ull; f_19936e8(c);
L_1158278:;
    g_ld64_u(c, 0x2a60u);
    g_stp64_d(c, 0x134ed7u);
    if (c->x[0] == 0) { goto L_1158288; }
    c->x[30] = 0x1158288ull; f_19936f8(c);
L_1158288:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1158294; }
    c->x[30] = 0x1158294ull; f_1993698(c);
L_1158294:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11582a0; }
    c->x[30] = 0x11582a0ull; f_1993698(c);
L_11582a0:;
    if (c->x[21] == 0) { goto L_11582ac; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11582acull; f_1993698(c);
L_11582ac:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3515u);
    g_stp64_d(c, 0x17fffu);
    g_ld64_u(c, 0x2a60u);
    if (c->x[0] == 0) { goto L_11582e0; }
    c->x[30] = 0x11582c4ull; f_19936d8(c);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8116u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11582ec; }
    g_ld64_u(c, 0x2668u);
    g_st64_u(c, 0x3e8u);
    goto L_11582ec;
L_11582e0:;
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8116u);
    g_st64_u(c, 0x7ffu);
L_11582ec:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 21, 0x11582fcu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_115830c; }
    c->x[30] = 0x115830cull; f_1993698(c);
L_115830c:;
    if (c->x[20] == 0) { goto L_1158318; }
L_1158310:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1158318ull; f_1993698(c);
L_1158318:;
    g_ldst_s(c, 0x1c81fa0u);
    if (c->x[0] == 0) { goto L_1158324; }
    c->x[30] = 0x1158324ull; f_1993698(c);
L_1158324:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ld64_u(c, 0x33f7u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_1158340(Cpu *c) {
    FN_ENTER(0x1158340ull);
L_1158340:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2274u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x53115u);
    g_stp64_d(c, 0x17fffu);
    g_ld64_u(c, 0x2a60u);
    if (c->x[0] == 0) { goto L_1158390; }
    c->x[30] = 0x1158374ull; f_19936d8(c);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8116u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_115839c; }
    g_ld64_u(c, 0x2668u);
    g_st64_u(c, 0x3e8u);
    goto L_115839c;
L_1158390:;
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8116u);
    g_st64_u(c, 0x7ffu);
L_115839c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x11583a8u);
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_11583b4; }
    c->x[30] = 0x11583b4ull; f_1993698(c);
L_11583b4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x11583bcull; f_13c0034(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_11583d0(Cpu *c) {
    FN_ENTER(0x11583d0ull);
L_11583d0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x64508u);
    g_ld64_u(c, 0x2a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11583fc; }
    c->x[30] = 0x11583fcull; f_19936f8(c);
L_11583fc:;
    g_ld64_r(c, 8, 0x25eec90u);
    g_ld64_u(c, 0x1a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1158420; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_1158420:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_115842c(Cpu *c) {
    FN_ENTER(0x115842cull);
L_115842c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x64508u);
    g_ld64_u(c, 0x2a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1158458; }
    c->x[30] = 0x1158458ull; f_19936f8(c);
L_1158458:;
    g_ld64_r(c, 8, 0x25eec90u);
    g_ld64_u(c, 0x1a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1158474; }
    c->x[30] = 0x1158474ull; f_19936f8(c);
L_1158474:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1158484(Cpu *c) {
    FN_ENTER(0x1158484ull);
L_1158484:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c9a0d8ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11584acull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_11584c4(Cpu *c) {
    FN_ENTER(0x11584c4ull);
L_11584c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2616cf0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11584e0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11584e8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11584f0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11584f8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1158500ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1158508ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1158518(Cpu *c) {
    FN_ENTER(0x1158518ull);
L_1158518:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2616000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xcf0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1158548ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1158558ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1158574ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1158584ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11585a0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11585b0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11585ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11585dcull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11585f4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1158604ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11584c4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1158634(Cpu *c) {
    FN_ENTER(0x1158634ull);
L_1158634:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x115864cull; f_1251c14(c);
    g_ld64_r(c, 8, 0x25eec98u);
    g_st64_u(c, 0x8e93u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_115866c(Cpu *c) {
    FN_ENTER(0x115866cull);
L_115866c:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1102u);
    TAIL_CALL(rt_br(c, 2));
}
void f_115867c(Cpu *c) {
    FN_ENTER(0x115867cull);
L_115867c:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    TAIL_CALL(rt_br(c, 2));
}
void f_115868c(Cpu *c) {
    FN_ENTER(0x115868cull);
L_115868c:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_115869c(Cpu *c) {
    FN_ENTER(0x115869cull);
L_115869c:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11586ac(Cpu *c) {
    FN_ENTER(0x11586acull);
L_11586ac:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11586bc(Cpu *c) {
    FN_ENTER(0x11586bcull);
L_11586bc:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2101u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11586cc(Cpu *c) {
    FN_ENTER(0x11586ccull);
L_11586cc:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11586dc(Cpu *c) {
    FN_ENTER(0x11586dcull);
L_11586dc:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11586ec(Cpu *c) {
    FN_ENTER(0x11586ecull);
L_11586ec:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11586fc(Cpu *c) {
    FN_ENTER(0x11586fcull);
L_11586fc:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4101u);
    TAIL_CALL(rt_br(c, 1));
}
void f_115870c(Cpu *c) {
    FN_ENTER(0x115870cull);
L_115870c:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x8921u);
    TAIL_CALL(rt_br(c, 1));
}
void f_115871c(Cpu *c) {
    FN_ENTER(0x115871cull);
L_115871c:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9101u);
    TAIL_CALL(rt_br(c, 1));
}
void f_115872c(Cpu *c) {
    FN_ENTER(0x115872cull);
L_115872c:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_115873c(Cpu *c) {
    FN_ENTER(0x115873cull);
L_115873c:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_115874c(Cpu *c) {
    FN_ENTER(0x115874cull);
L_115874c:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xad01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_115875c(Cpu *c) {
    FN_ENTER(0x115875cull);
L_115875c:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_115876c(Cpu *c) {
    FN_ENTER(0x115876cull);
L_115876c:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xbd01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_115877c(Cpu *c) {
    FN_ENTER(0x115877cull);
L_115877c:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xc501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_115878c(Cpu *c) {
    FN_ENTER(0x115878cull);
L_115878c:;
    return;
}
void f_1158790(Cpu *c) {
    FN_ENTER(0x1158790ull);
L_1158790:;
    return;
}
void f_1158794(Cpu *c) {
    FN_ENTER(0x1158794ull);
L_1158794:;
    return;
}
void f_1158798(Cpu *c) {
    FN_ENTER(0x1158798ull);
L_1158798:;
    return;
}
void f_115879c(Cpu *c) {
    FN_ENTER(0x115879cull);
L_115879c:;
    return;
}
void f_11587a0(Cpu *c) {
    FN_ENTER(0x11587a0ull);
L_11587a0:;
    return;
}
void f_11587a4(Cpu *c) {
    FN_ENTER(0x11587a4ull);
L_11587a4:;
    return;
}
void f_11587a8(Cpu *c) {
    FN_ENTER(0x11587a8ull);
L_11587a8:;
    return;
}
void f_11587ac(Cpu *c) {
    FN_ENTER(0x11587acull);
L_11587ac:;
    return;
}
void f_11587b0(Cpu *c) {
    FN_ENTER(0x11587b0ull);
L_11587b0:;
    return;
}
void f_11587b4(Cpu *c) {
    FN_ENTER(0x11587b4ull);
L_11587b4:;
    return;
}
void f_11587b8(Cpu *c) {
    FN_ENTER(0x11587b8ull);
L_11587b8:;
    return;
}
void f_11587bc(Cpu *c) {
    FN_ENTER(0x11587bcull);
L_11587bc:;
    return;
}
void f_11587c0(Cpu *c) {
    FN_ENTER(0x11587c0ull);
L_11587c0:;
    return;
}
void f_11587c4(Cpu *c) {
    FN_ENTER(0x11587c4ull);
L_11587c4:;
    return;
}
void f_11587c8(Cpu *c) {
    FN_ENTER(0x11587c8ull);
L_11587c8:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xc901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11587d8(Cpu *c) {
    FN_ENTER(0x11587d8ull);
L_11587d8:;
    return;
}
void f_11587dc(Cpu *c) {
    FN_ENTER(0x11587dcull);
L_11587dc:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xf501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11587ec(Cpu *c) {
    FN_ENTER(0x11587ecull);
L_11587ec:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11587fc(Cpu *c) {
    FN_ENTER(0x11587fcull);
L_11587fc:;
    return;
}
void f_1158800(Cpu *c) {
    FN_ENTER(0x1158800ull);
L_1158800:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xfd01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1158810(Cpu *c) {
    FN_ENTER(0x1158810ull);
L_1158810:;
    return;
}
void f_1158814(Cpu *c) {
    FN_ENTER(0x1158814ull);
L_1158814:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1158824(Cpu *c) {
    FN_ENTER(0x1158824ull);
L_1158824:;
    return;
}
void f_1158828(Cpu *c) {
    FN_ENTER(0x1158828ull);
L_1158828:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1158838(Cpu *c) {
    FN_ENTER(0x1158838ull);
L_1158838:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x11101u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1158848(Cpu *c) {
    FN_ENTER(0x1158848ull);
L_1158848:;
    return;
}
void f_115884c(Cpu *c) {
    FN_ENTER(0x115884cull);
L_115884c:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x12101u);
    TAIL_CALL(rt_br(c, 1));
}
void f_115885c(Cpu *c) {
    FN_ENTER(0x115885cull);
L_115885c:;
    return;
}
void f_1158860(Cpu *c) {
    FN_ENTER(0x1158860ull);
L_1158860:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x12d03u);
    TAIL_CALL(rt_br(c, 3));
}
void f_1158870(Cpu *c) {
    FN_ENTER(0x1158870ull);
L_1158870:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x12902u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1158880(Cpu *c) {
    FN_ENTER(0x1158880ull);
L_1158880:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x13101u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1158890(Cpu *c) {
    FN_ENTER(0x1158890ull);
L_1158890:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x14101u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11588a0(Cpu *c) {
    FN_ENTER(0x11588a0ull);
L_11588a0:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x14501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11588b0(Cpu *c) {
    FN_ENTER(0x11588b0ull);
L_11588b0:;
    g_ld64_u(c, 0x8c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x14901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11588c0(Cpu *c) {
    FN_ENTER(0x11588c0ull);
L_11588c0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ee948u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x114260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x11588e8ull; f_11e5514(c);
    g_ld64_u(c, 0x5e60u);
    if (c->x[0] == 0) { goto L_1158900; }
L_11588f0:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x11588f8ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_11588f0; }
L_1158900:;
    g_ld64_u(c, 0x5660u);
    g_st64_u(c, 0x567fu);
    if (c->x[0] == 0) { goto L_1158910; }
    c->x[30] = 0x1158910ull; f_19935d8(c);
L_1158910:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x58260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1993608(c));
}
void f_1158920(Cpu *c) {
    FN_ENTER(0x1158920ull);
L_1158920:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ee948u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x114260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1158948ull; f_11e5514(c);
    g_ld64_u(c, 0x5e60u);
    if (c->x[0] == 0) { goto L_1158960; }
L_1158950:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x1158958ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1158950; }
L_1158960:;
    g_ld64_u(c, 0x5660u);
    g_st64_u(c, 0x567fu);
    if (c->x[0] == 0) { goto L_1158970; }
    c->x[30] = 0x1158970ull; f_19935d8(c);
L_1158970:;
    g_addi64(c, 0x58260u);
    c->x[30] = 0x1158978ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_1158988(Cpu *c) {
    FN_ENTER(0x1158988ull);
L_1158988:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2616d98ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11589a4ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11589acull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11589b4ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11589bcull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11589c4ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11589ccull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11589dc(Cpu *c) {
    FN_ENTER(0x11589dcull);
L_11589dc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2616000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xd98273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1158a0cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1158a1cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1158a38ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1158a48ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1158a64ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1158a74ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1158a90ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1158aa0ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1158ab8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1158ac8ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1158988ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1158af8(Cpu *c) {
    FN_ENTER(0x1158af8ull);
L_1158af8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1158b14ull; f_1075fc8(c);
    g_ld64_r(c, 8, 0x25eeca0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x90de95u);
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_1158b50; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[21]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[21] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x4e75u);
L_1158b50:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1158b58ull; f_19935a8(c);
    g_ld64_r(c, 9, 0x25ec220u);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x9u);
    c->x[9] = (uint32_t)(0x2d640000u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x5u);
    g_stp32_d(c, 0x50128u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_stp32_d(c, 0x90128u);
    g_ld64_u(c, 0x5268u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_CS(c)) { goto L_1158ba8; }
    g_st64_u(c, 0x2a0u);
    g_ld64_u(c, 0x4e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4e68u);
    goto L_1158bb4;
L_1158ba8:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1158bb4ull; f_1077308(c);
L_1158bb4:;
    g_ldp64_d(c, 0x314d09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1158bd8; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x6668u);
L_1158bd8:;
    g_ldp64_d(c, 0x374d09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1158bfc; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x7268u);
L_1158bfc:;
    g_ld64_r(c, 21, 0x25ead90u);
    g_ld64_u(c, 0x2b4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1116u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1158c18ull; f_13cedc4(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x1158c24u);
    c->x[8] = (uint32_t)(0u | 0xcu);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0xffffffffull) | (ROR64(c->x[0], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    g_st64_u(c, 0x2e68u);
    g_ld64_u(c, 0x2b4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1115u);
    g_mov64(c, 0x280u);
    c->x[22] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x1158c48ull; f_13cedc4(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x1158c54u);
    g_ld64_u(c, 0x3668u);
    c->x[22] = (uint64_t)((c->x[22] & 0x0ull) | (((c->x[22] & 0xffffffffull) | (ROR64(c->x[0], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    c->x[9] = (uint32_t)(0xfffffc19u);
    g_st64_u(c, 0x3276u);
    g_st32_u(c, 0xcd09u);
    g_ld64_u(c, 0x3668u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xdd09u);
    g_ld64_u(c, 0x3668u);
    c->x[9] = (uint32_t)(0x32u);
    g_st32_u(c, 0xe509u);
    g_ld64_u(c, 0x3668u);
    c->x[9] = (uint32_t)(0xau);
    g_st32_u(c, 0xe909u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1158ca0(Cpu *c) {
    FN_ENTER(0x1158ca0ull);
L_1158ca0:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x1158cc4ull; f_1076c2c(c);
    c->x[1] = (uint32_t)(0x3e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1158cd0ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1158d4c; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1158ce0ull; f_132e6a0(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] + 0x8u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1158cf0ull; f_132e6a0(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] + 0x8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1158d04ull; f_13ea7b4(c);
    g_ldst_s(c, 0x1c00fa0u);
    g_ldst_s(c, 0x1c80ba1u);
    g_addi64(c, 0x407a1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1158d18ull; f_123b160(c);
    g_st64_u(c, 0x23e0u);
    g_addi64(c, 0x403e0u);
    g_st32_u(c, 0x4be1u);
    c->x[30] = 0x1158d28ull; f_13ea874(c);
    g_ldst_s(c, 0x1d00fa0u);
    g_addi64(c, 0x183e0u);
    g_ldst_s(c, 0x1d80ba1u);
    c->x[30] = 0x1158d38ull; f_1158fe0(c);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x307a3u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1158d4cull; f_1159124(c);
L_1158d4c:;
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1158d58ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1158d90; }
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x37fffu);
    c->x[30] = 0x1158d6cull; f_11b3fd4(c);
    g_ld64_r(c, 8, 0x25eeca8u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x1158d90ull; f_10ccc44(c);
L_1158d90:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_1158da4(Cpu *c) {
    FN_ENTER(0x1158da4ull);
L_1158da4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1158db8ull; f_10765cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1158dc8(Cpu *c) {
    FN_ENTER(0x1158dc8ull);
L_1158dc8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1158dd0(Cpu *c) {
    FN_ENTER(0x1158dd0ull);
L_1158dd0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2616e40ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1158decull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1158df4ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1158dfcull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1158e04ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1158e0cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1158e14ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1158e24(Cpu *c) {
    FN_ENTER(0x1158e24ull);
L_1158e24:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2616000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xe40273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1158e54ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1158e64ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1158e80ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1158e90ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1158eacull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1158ebcull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1158ed8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1158ee8ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1158f00ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1158f10ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1158dd0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1158f40(Cpu *c) {
    FN_ENTER(0x1158f40ull);
L_1158f40:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ead90u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1158f60ull; f_1031408(c);
    g_ld64_r(c, 8, 0x25eda98u);
    g_ld64_u(c, 0x114u);
    g_ld64_r(c, 8, 0x25ee558u);
    g_ld64_u(c, 0x116u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1158f84ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eecb0u);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x156c8u);
    c->x[30] = 0x1158fa0ull; f_19935a8(c);
    g_ld64_r(c, 9, 0x25eecb8u);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x102u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x122a9u);
    c->x[30] = 0x1158fc4ull; f_10314fc(c);
    g_ld64_r(c, 8, 0x25eecc0u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1158fe0(Cpu *c) {
    FN_ENTER(0x1158fe0ull);
L_1158fe0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1159000ull; f_11b3fd4(c);
    g_ld64_r(c, 8, 0x25eecc8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25eae78u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1159020ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25eecd0u);
    g_ld64_u(c, 0x115u);
    g_ld64_r(c, 8, 0x25eecd8u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x67021u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115904cull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eece8u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1159078u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1159084ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25edc88u);
    g_ld64_u(c, 0x115u);
    g_ld64_r(c, 8, 0x25edc90u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x64c21u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11590acull; f_111e194(c);
    g_ld64_r(c, 8, 0x25edca0u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x11590d8u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11590e4ull; f_111e1ac(c);
    g_st64_u(c, 0xa74u);
    g_ld64_r(c, 8, 0x25eade8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x11590f8ull; f_13cedc4(c);
    g_st64_u(c, 0xe60u);
    g_ld64_r(c, 8, 0x25ead70u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x115910cull; f_13cedc4(c);
    g_st64_u(c, 0x1260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1159124(Cpu *c) {
    FN_ENTER(0x1159124ull);
L_1159124:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld32_u(c, 0x868u);
    g_st32_u(c, 0x2be8u);
    g_ld64_u(c, 0x68u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x1159168u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11591ac; }
    g_ld32_u(c, 0x27e8u);
    g_addsub_is(c, 0x691fu);
    if (COND_LT(c)) { goto L_11591ac; }
L_1159178:;
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1159180ull; f_13ea904(c);
    g_st64_u(c, 0x13e0u);
    g_st32_u(c, 0x2be1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x115919cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11591ac; }
    g_ld32_u(c, 0x27e8u);
    g_addsub_is(c, 0x491fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_1159178; }
L_11591ac:;
    g_ld64_r(c, 8, 0x25eecc0u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11591d4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x11591e0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1159884; }
    c->x[21] = (uint32_t)(0u | 0xfffffffeu);
    c->x[22] = (uint32_t)(0xffffffffu);
L_11591ec:;
    c->x[23] = (uint32_t)(0u | 0xfffffffeu);
L_11591f0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2518u);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x115920cull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 24, 0x1159220u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1159258; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2518u);
    g_addi64(c, 0x203e0u);
    c->x[2] = (uint32_t)(0u | 0xfffffffeu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x1159240ull; f_13ea7b4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 24, 0x1159254u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1159884; }
L_1159258:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_is(c, 0x6affu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_11591f0; }
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_is(c, 0x6abfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_11591ec; }
    c->x[21] = (uint32_t)(0xffffffffu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_1159278:;
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[23] = (uint32_t)(0u | 0xfffffffeu);
L_1159280:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6118u);
    g_addi64(c, 0x203e0u);
    c->x[3] = (uint32_t)(0u | 0xfffffffeu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x115929cull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xe82u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 24, 0x11592bcu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6118u);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x11592d8ull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xe82u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 24, 0x11592f8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6118u);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1159314ull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xe82u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 24, 0x1159334u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6118u);
    g_addi64(c, 0x203e0u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1159350ull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xe82u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 24, 0x1159370u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6118u);
    g_addi64(c, 0x203e0u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x115938cull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xe82u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 24, 0x11593acu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_is(c, 0x6affu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1159280; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    if ((uint32_t)c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1159278; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6108u);
    g_ld64_u(c, 0x1282u);
    g_addi64(c, 0x203e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x11593e0u);
    g_ld64_r(c, 8, 0x25eb950u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x11593f0ull; f_1160b0c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x36u);
    if ((uint32_t)c->x[22] == 0) { goto L_1159438; }
L_11593fc:;
    g_ldst_s(c, 0x85ea1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6117u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1159410ull; f_13eab0c(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0x1282u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 23, 0x1159430u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    if ((uint32_t)c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_11593fc; }
L_1159438:;
    c->x[21] = (uint32_t)(0u | 0xfffffffeu);
    c->x[22] = (uint32_t)(0xffffffffu);
L_1159440:;
    g_addsub_is(c, 0x4abfu);
    if (COND_EQ(c)) { goto L_1159450; }
    g_addsub_is(c, 0x42bfu);
    if (COND_NE(c)) { goto L_115951c; }
L_1159450:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6117u);
    g_addi64(c, 0x203e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0xfffffffeu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x115946cull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xe82u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 23, 0x115948cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6117u);
    g_addi64(c, 0x203e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x11594a8ull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xe82u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 23, 0x11594c8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6117u);
    g_addi64(c, 0x203e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11594e4ull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xe82u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 23, 0x1159504u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6117u);
    g_addi64(c, 0x203e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    goto L_1159530;
L_115951c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6117u);
    g_addi64(c, 0x203e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0xfffffffeu);
L_1159530:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1159538ull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xe82u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 23, 0x1159558u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6117u);
    g_addi64(c, 0x203e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1159574ull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xe82u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 23, 0x1159594u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_is(c, 0x6abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1159440; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6115u);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11595bcull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xa82u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 21, 0x11595dcu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6115u);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | 0xfffffffeu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11595f8ull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xa82u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 21, 0x1159618u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6115u);
    g_addi64(c, 0x203e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1159634ull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xa82u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 21, 0x1159654u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6115u);
    g_addi64(c, 0x203e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0xfffffffeu);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1159670ull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xa82u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 21, 0x1159690u);
    c->x[21] = (uint32_t)(0xffffffffu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_1159698:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6117u);
    g_addi64(c, 0x203e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x11596b4ull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xa82u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 23, 0x11596d4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6117u);
    g_addi64(c, 0x203e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    if ((uint32_t)c->x[22] == 0) { goto L_1159704; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11596f4ull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xa82u);
    goto L_115971c;
L_1159704:;
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1159710ull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xe82u);
L_115971c:;
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 23, 0x1159730u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6117u);
    g_addi64(c, 0x203e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x115974cull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xa82u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 23, 0x115976cu);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_is(c, 0x4adfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1159698; }
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint32_t)(0xffffffffu);
L_1159780:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6117u);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x115979cull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xe82u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 23, 0x11597bcu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6118u);
    g_addi64(c, 0x203e0u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x11597dcull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xe82u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 24, 0x11597fcu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6118u);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1159818ull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xe82u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 24, 0x1159838u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6118u);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1159854ull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xe82u);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 24, 0x1159874u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_is(c, 0x8abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1159780; }
    goto L_1159888;
L_1159884:;
    c->x[23] = (uint32_t)(0u | 0u);
L_1159888:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_11598a4(Cpu *c) {
    FN_ENTER(0x11598a4ull);
L_11598a4:;
    TAIL_CALL(f_19935d8(c));
}
void f_11598a8(Cpu *c) {
    FN_ENTER(0x11598a8ull);
L_11598a8:;
    g_ld64_u(c, 0x408u);
    g_addsub_rs(c, 0x1851fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_11598b8(Cpu *c) {
    FN_ENTER(0x11598b8ull);
L_11598b8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_11598c0(Cpu *c) {
    FN_ENTER(0x11598c0ull);
L_11598c0:;
    TAIL_CALL(f_19935d8(c));
}
void f_11598c4(Cpu *c) {
    FN_ENTER(0x11598c4ull);
L_11598c4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x414u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x55021u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1159900u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x7e2u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0x901u);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(rt_br(c, 2));
}
void f_1159924(Cpu *c) {
    FN_ENTER(0x1159924ull);
L_1159924:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_115992c(Cpu *c) {
    FN_ENTER(0x115992cull);
L_115992c:;
    return;
}
void f_1159930(Cpu *c) {
    FN_ENTER(0x1159930ull);
L_1159930:;
    TAIL_CALL(f_19935d8(c));
}
void f_1159934(Cpu *c) {
    FN_ENTER(0x1159934ull);
L_1159934:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1159948ull; f_111e1ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1159958(Cpu *c) {
    FN_ENTER(0x1159958ull);
L_1159958:;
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
void f_1159998(Cpu *c) {
    FN_ENTER(0x1159998ull);
L_1159998:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x681u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x11599c0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11599f8; }
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xa94u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x67021u);
    rt_blr(c, 8, 0x11599e0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_addsub_rs(c, 0x1a29fu);
    g_csel(c, 0x20ffe0u);
    goto L_11599fc;
L_11599f8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_11599fc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1159a08(Cpu *c) {
    FN_ENTER(0x1159a08ull);
L_1159a08:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x67021u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1159a34u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0xa88u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1159a50(Cpu *c) {
    FN_ENTER(0x1159a50ull);
L_1159a50:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x113u);
    if (c->x[0] == 0) { goto L_1159a80; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_1159a80:;
    c->x[20] = 0x1c8d700ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1159a98ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_1159ab0(Cpu *c) {
    FN_ENTER(0x1159ab0ull);
L_1159ab0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2616ef0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1159accull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1159ad4ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1159adcull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1159ae4ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1159aecull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1159af4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1159b04(Cpu *c) {
    FN_ENTER(0x1159b04ull);
L_1159b04:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2616000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xef0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1159b38ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1159b48ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1159b64ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1159b74ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1159b90ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1159ba0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1159bbcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1159bccull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1159be4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1159bf4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1159ab0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x1159c18ull; f_100019c(c);
    c->x[19] = 0x1c93b8cull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1159c30ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1159c40ull; f_19935f8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1159c48ull; f_1032cb4(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1159c54ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25eecf0u);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0x117fddu);
    g_st64_u(c, 0x113u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1159c74(Cpu *c) {
    FN_ENTER(0x1159c74ull);
L_1159c74:;
    g_ld64_r(c, 8, 0x25ebe50u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x72529u);
    c->x[10] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x71d4au);
    g_ld64_u(c, 0x14au);
    g_addsub_rs(c, 0x1811fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[0]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) (void)subs64(c, c->x[10], c->x[0]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1159cb0; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1159cb0:;
    g_ld64_r(c, 8, 0x25ebe40u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1811fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_1159cc8(Cpu *c) {
    FN_ENTER(0x1159cc8ull);
L_1159cc8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x77e7fu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = 0x1c9a128ull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x37fffu);
    c->x[30] = 0x1159cecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1159cfcull; f_19935f8(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1159d04ull; f_19935a8(c);
    g_ld64_r(c, 9, 0x25eecf8u);
    g_ld64_r(c, 10, 0x25eed00u);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x103u);
    g_addi64(c, 0x10129u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_stp64_d(c, 0x12149u);
    c->x[2] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x68421u);
    g_ld64_u(c, 0x72c42u);
    c->x[30] = 0x1159d3cull; f_1159d60(c);
    g_ld64_r(c, 8, 0x25eed10u);
    g_st64_u(c, 0x100u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1159d50ull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1159d60(Cpu *c) {
    FN_ENTER(0x1159d60ull);
L_1159d60:;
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
    goto L_1159dc8;
L_1159dc4:;
    g_ld64_u(c, 0x13fbu);
L_1159dc8:;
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
    if (c->x[27] == 0) { goto L_1159e8c; }
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_1159e1c; }
    g_addsub_rs(c, 0x1ee9fu);
    g_mov64(c, 0x293u);
    if (COND_CC(c)) { goto L_1159e20; }
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[19] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
    goto L_1159e20;
L_1159e1c:;
    c->x[19] = (uint64_t)(c->x[20] & c->x[9]);
L_1159e20:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bcd08u);
    if (c->x[8] == 0) { goto L_1159e8c; }
    if (c->x[10] == 0) { goto L_1159e64; }
L_1159e30:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1159e8c; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CC(c)) { goto L_1159e4c; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[27]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[27]);
L_1159e4c:;
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { goto L_1159e8c; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1159e30; }
    goto L_1159fa0;
L_1159e64:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1159e8c; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { goto L_1159e8c; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1159e64; }
    goto L_1159fa0;
L_1159e8c:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1159e94ull; f_19935a8(c);
    g_addi64(c, 0x1388u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x1cbe1u);
    g_mov64(c, 0x17u);
    g_st64_u(c, 0xaf5u);
    g_stp64_d(c, 0x15e9fu);
    if (c->x[27] == 0) { goto L_1159ec0; }
    fp_fromint_s(c, 2, c->x[27], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1159f30; }
L_1159ec0:;
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f7fu);
    if (COND_CC(c)) { goto L_1159edc; }
    g_addi64(c, 0x1769u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[27])));
    g_csel(c, 0x20ffe9u);
    goto L_1159ee0;
L_1159edc:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1159ee0:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1159f00ull; f_115b588(c);
    g_ld64_u(c, 0x13fbu);
    g_addi64(c, 0x1768u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[27]);
    if (c->x[9] == 0) { goto L_1159f20; }
    g_addsub_rs(c, 0x1ee9fu);
    if (COND_CS(c)) { goto L_1159f28; }
    g_mov64(c, 0x293u);
    goto L_1159f30;
L_1159f20:;
    c->x[19] = (uint64_t)(c->x[8] & c->x[20]);
    goto L_1159f30;
L_1159f28:;
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[19] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
L_1159f30:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bcd09u);
    if (c->x[9] == 0) { goto L_1159f4c; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    goto L_1159f94;
L_1159f4c:;
    g_ld64_u(c, 0x17e9u);
    g_st64_u(c, 0x17f7u);
    g_st64_u(c, 0x2e9u);
    g_ldst_x(c, 0x59cd19u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1159f94; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_1159f88; }
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CC(c)) { goto L_1159f8c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[27]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[27]);
    goto L_1159f8c;
L_1159f88:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1159f8c:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x59a137u);
L_1159f94:;
    g_ld64_u(c, 0x1be8u);
    g_addi64(c, 0x111cu);
    g_st64_u(c, 0x1bfcu);
L_1159fa0:;
    g_addi64(c, 0x1318u);
    g_addsub_is(c, 0x14f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1159dc4; }
    g_ldp64_d(c, 0x17c20u);
    g_ld64_u(c, 0xbe3u);
    g_addi64(c, 0x183e2u);
    c->x[30] = 0x1159fbcull; f_115b2c4(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1159fd8; }
L_1159fc8:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x1159fd0ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1159fc8; }
L_1159fd8:;
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xfffu);
    if (c->x[0] == 0) { goto L_1159fe8; }
    c->x[30] = 0x1159fe8ull; f_19935d8(c);
L_1159fe8:;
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
void f_115a00c(Cpu *c) {
    FN_ENTER(0x115a00cull);
L_115a00c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x115a02cull; f_1066c48(c);
    g_ld64_r(c, 8, 0x25eed18u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x115a044ull; f_13cf01c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x115a058u);
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x115a060ull; f_102f49c(c);
    g_ld64_r(c, 8, 0x25eecf0u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x5b021u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115a080ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x115a0acu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115a0b8ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25eed10u);
    g_ld64_u(c, 0x115u);
    g_ld64_r(c, 8, 0x25ebe08u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x73021u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115a0e0ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ebe68u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x115a10cu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115a118ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115a124ull; f_13cf080(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_115a138(Cpu *c) {
    FN_ENTER(0x115a138ull);
L_115a138:;
    c->x[0] = (uint32_t)(0x14u);
    return;
}
void f_115a140(Cpu *c) {
    FN_ENTER(0x115a140ull);
L_115a140:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_115a148(Cpu *c) {
    FN_ENTER(0x115a148ull);
L_115a148:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x35u);
    g_ld8_u(c, 0x7a2a8u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[8] != 0) { goto L_115a1b8; }
    g_ld64_r(c, 8, 0x25eecf0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x115a190u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x115a1a8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld8_u(c, 0x4108u);
    if ((uint32_t)c->x[8] == 0) { goto L_115a1cc; }
L_115a1b8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_115a1cc:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x20504u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(rt_br(c, 4));
}
void f_115a1f8(Cpu *c) {
    FN_ENTER(0x115a1f8ull);
L_115a1f8:;
    return;
}
void f_115a1fc(Cpu *c) {
    FN_ENTER(0x115a1fcull);
L_115a1fc:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x35u);
    g_ld8_u(c, 0x7a2a8u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[8] != 0) { goto L_115a298; }
    g_ld64_r(c, 8, 0x25eecf0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x115a244u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x115a25cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld8_u(c, 0x4108u);
    if ((uint32_t)c->x[8] == 0) { goto L_115a298; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x20504u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(rt_br(c, 4));
L_115a298:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_115a2ac(Cpu *c) {
    FN_ENTER(0x115a2acull);
L_115a2ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eecf0u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8d29u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x115a2d8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x115a2f0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld8_u(c, 0x4108u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    c->x[10] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xe129u);
    g_ld64_u(c, 0x6f14au);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x8a928u);
    g_ld32_u(c, 0x100u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_115a324(Cpu *c) {
    FN_ENTER(0x115a324ull);
L_115a324:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x67908u);
    g_ld64_u(c, 0x8d29u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x93u);
    rt_blr(c, 9, 0x115a354u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x115a36cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld8_u(c, 0x4108u);
    if ((uint32_t)c->x[8] == 0) { goto L_115a3a4; }
    g_ld64_r(c, 8, 0x25ea130u);
    g_ld64_r(c, 9, 0x25ea1c0u);
    g_ld64_u(c, 0x108u);
    g_ld64_r(c, 10, 0x25ebde0u);
    g_addsub_rs(c, 0x1cd1fu);
    g_csel(c, 0x82928u);
    goto L_115a3ac;
L_115a3a4:;
    g_ld64_r(c, 8, 0x25ebde0u);
L_115a3ac:;
    g_ld32_u(c, 0x100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_115a3bc(Cpu *c) {
    FN_ENTER(0x115a3bcull);
L_115a3bc:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x77u);
    g_ld64_r(c, 24, 0x25eecf0u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x301u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x115a408u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x115a420u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    g_ldp32_d(c, 0x14d49u);
    v_ld_u(c, 0x16c900u);
    g_ld32_u(c, 0xa68u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    fp_fromint_s(c, 2, (uint32_t)c->x[9], 32, 0, 0);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    fp_fromint_d(c, 1, (uint32_t)c->x[10], 32, 0, 0);
    fp_op_p(c, 0x42u | ((uint32_t)FOP_ADD << 15));
    fp_fromint_s(c, 3, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x63u | ((uint32_t)FOP_ADD << 15));
    fp_fromint_s(c, 4, (uint32_t)c->x[9], 32, 0, 0);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1f2925u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    fp_fromint_s(c, 6, (uint32_t)c->x[8], 32, 0, 0);
    fp_dp1_p(c, 0x1040u);
    fp_dp1_p(c, 0x1062u);
    fp_op_p(c, 0x1483u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1063u);
    fp_fromint_s(c, 4, (uint32_t)c->x[9], 32, 0, 0);
    fp_op_p(c, 0x1484u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x14c5u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1084u);
    fp_dp1_p(c, 0x10a5u);
    g_csel(c, 0x8fecbu);
    g_ld8_u(c, 0x417cu);
    c->x[30] = 0x115a494ull; f_1000554(c);
    g_ld64_r(c, 1, 0x25eed20u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x115a4a8ull; f_12431ac(c);
    g_mov64(c, 0x16u);
    g_ldp64_d(c, 0x15b7au);
    g_addsub_rs(c, 0x1ef5fu);
    g_csel(c, 0x20ffe8u);
    if ((uint32_t)c->x[28] != 0) { goto L_115a580; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_115a580; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6119u);
    g_ld64_r(c, 8, 0x25eecf0u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115a4e4ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x63e8u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x115a514u);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115a520ull; f_111e1ac(c);
    g_mov64(c, 0x302u);
    g_ld64_r(c, 24, 0x25eecf0u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 25, 0x115a540u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x115a550ull; f_12397ec(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x115a558ull; f_13ea904(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x115a570ull; f_12397ec(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x115a580ull; f_1237fd0(c);
L_115a580:;
    g_addsub_is(c, 0xb9fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_rs(c, 0x1ef5fu);
    if (COND_NE(c)) { goto L_115a640; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_115a640; }
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x6119u);
    g_ld64_u(c, 0x318u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115a5b0ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x115a5dcu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115a5e8ull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2e2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 25, 0x115a600u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x115a610ull; f_12397ec(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x115a618ull; f_13ea904(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x115a630ull; f_12397ec(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x115a640ull; f_1237fd0(c);
L_115a640:;
    g_addsub_rs(c, 0x1ef5fu);
    if (COND_EQ(c)) { goto L_115a678; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xb117u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xc908u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x115a664u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    rt_blr(c, 23, 0x115a678u);
L_115a678:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x12108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x115a690u);
    if (c->x[22] == 0) { goto L_115a6e0; }
    g_ld64_u(c, 0x2d3u);
    if (c->x[19] == 0) { goto L_115a6d8; }
    g_ld64_u(c, 0x6c8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_115a6d0; }
L_115a6a8:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x6c9u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_115a6c0; }
    c->x[30] = 0x115a6bcull; f_1993698(c);
    g_ld64_u(c, 0x6c9u);
L_115a6c0:;
    g_addsub_rs(c, 0x1cd3fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_115a6a8; }
    g_ld64_u(c, 0x2d3u);
L_115a6d0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x115a6d8ull; f_19935d8(c);
L_115a6d8:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x115a6e0ull; f_19935d8(c);
L_115a6e0:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_115a700(Cpu *c) {
    FN_ENTER(0x115a700ull);
L_115a700:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x115a724ull; f_1066df0(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x20504u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 4));
}
void f_115a74c(Cpu *c) {
    FN_ENTER(0x115a74cull);
L_115a74c:;
    g_ld64_r(c, 8, 0x25eed10u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_115a75c(Cpu *c) {
    FN_ENTER(0x115a75cull);
L_115a75c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_115a764(Cpu *c) {
    FN_ENTER(0x115a764ull);
L_115a764:;
    g_addi64(c, 0x507ffu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x53u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x115a798u);
    g_ld64_r(c, 8, 0x25eecf0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x115a7b0u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x115a7c8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld8_u(c, 0x4108u);
    if ((uint32_t)c->x[8] == 0) { goto L_115aa80; }
    g_ldp32_d(c, 0x15549u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x16c909u);
    g_ld32_u(c, 0xaa8u);
    fp_fromint_s(c, 0, (uint32_t)c->x[9], 32, 0, 0);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    fp_fromint_d(c, 1, (uint32_t)c->x[10], 32, 0, 0);
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_ADD << 15));
    fp_fromint_s(c, 3, (uint32_t)c->x[9], 32, 0, 0);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    fp_fromint_s(c, 2, (uint32_t)c->x[8], 32, 0, 0);
    v_ld_u(c, 0x1f2928u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    fp_op_p(c, 0x2442u | ((uint32_t)FOP_ADD << 15));
    fp_fromint_s(c, 4, (uint32_t)c->x[9], 32, 0, 0);
    fp_op_p(c, 0x2063u | ((uint32_t)FOP_ADD << 15));
    fp_fromint_s(c, 5, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x20a5u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x2084u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1000u);
    fp_dp1_p(c, 0x1042u);
    fp_dp1_p(c, 0x1063u);
    fp_dp1_p(c, 0x10a5u);
    fp_dp1_p(c, 0x1084u);
    c->x[30] = 0x115a840ull; f_1000554(c);
    g_ld64_r(c, 1, 0x25eed28u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x115a854ull; f_12431ac(c);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x15116u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_115a8a0; }
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_115a940; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x69442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x115a884ull; f_1993708(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_115a944; }
    g_ld64_u(c, 0x6d3u);
    if (c->x[19] == 0) { goto L_115a948; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x115a89cull; f_19936c8(c);
    goto L_115a948;
L_115a8a0:;
    if (c->x[20] == 0) { goto L_115a8b8; }
    if (c->x[22] == 0) { goto L_115a8b0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x115a8b0ull; f_19935d8(c);
L_115a8b0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x115a8b8ull; f_19935d8(c);
L_115a8b8:;
    g_ld64_r(c, 8, 0x25eed30u);
    g_ld64_u(c, 0x114u);
    g_ldp32_d(c, 0x15528u);
    g_ld32_u(c, 0xaaau);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    fp_fromint_s(c, 2, (uint32_t)c->x[10], 32, 0, 0);
    fp_op_p(c, 0x2442u | ((uint32_t)FOP_ADD << 15));
    fp_fromint_s(c, 3, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    fp_fromint_s(c, 4, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    fp_fromint_s(c, 5, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_ADD << 15));
    fp_fromint_d(c, 1, (uint32_t)c->x[9], 32, 0, 0);
    fp_op_p(c, 0x2063u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x2084u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x20a5u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1042u);
    fp_dp1_p(c, 0x1063u);
    fp_dp1_p(c, 0x1084u);
    fp_dp1_p(c, 0x10a5u);
    c->x[30] = 0x115a91cull; f_1000554(c);
    g_ld64_r(c, 1, 0x25eed20u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    if (c->x[20] == 0) { goto L_115a9b8; }
    g_mov64(c, 0x283u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x115a93cull; f_12431d0(c);
    goto L_115a9bc;
L_115a940:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_115a944:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_115a948:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x115a950ull; f_10eb468(c);
    c->x[30] = 0x115a954ull; f_10202fc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[19] == 0) { goto L_115a964; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x115a964ull; f_1993698(c);
L_115a964:;
    if (c->x[20] == 0) { goto L_115aa8c; }
    g_ld64_u(c, 0x293u);
    if (c->x[19] == 0) { goto L_115a9ac; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_115a9a4; }
L_115a97c:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x689u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_115a994; }
    c->x[30] = 0x115a990ull; f_1993698(c);
    g_ld64_u(c, 0x689u);
L_115a994:;
    g_addsub_rs(c, 0x1cd3fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_115a97c; }
    g_ld64_u(c, 0x293u);
L_115a9a4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x115a9acull; f_19935d8(c);
L_115a9ac:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x115a9b4ull; f_19935d8(c);
    goto L_115aa8c;
L_115a9b8:;
    c->x[30] = 0x115a9bcull; f_12431ac(c);
L_115a9bc:;
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x15116u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_115aa68; }
    g_ldp64_d(c, 0x15a75u);
    if (c->x[19] == 0) { goto L_115a9e4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x115a9dcull; f_19936c8(c);
    g_ld64_u(c, 0x296u);
    if (c->x[22] == 0) { goto L_115aa20; }
L_115a9e4:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_115aa18; }
L_115a9f0:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x689u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_115aa08; }
    c->x[30] = 0x115aa04ull; f_1993698(c);
    g_ld64_u(c, 0x689u);
L_115aa08:;
    g_addsub_rs(c, 0x1d93fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_115a9f0; }
    g_ld64_u(c, 0x296u);
L_115aa18:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x115aa20ull; f_19935d8(c);
L_115aa20:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x115aa28ull; f_19935d8(c);
    if (c->x[21] == 0) { goto L_115aaa8; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    c->x[3] = (uint64_t)(0ull | 0xfffffffffffffffeull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0xdc42u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x115aa48ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_115aaa8; }
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8114u);
    g_stp64_d(c, 0x17e60u);
    if (c->x[19] == 0) { goto L_115aab4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x115aa64ull; f_19936c8(c);
    goto L_115aab4;
L_115aa68:;
    if (c->x[20] == 0) { goto L_115aa80; }
    if (c->x[22] == 0) { goto L_115aa78; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x115aa78ull; f_19935d8(c);
L_115aa78:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x115aa80ull; f_19935d8(c);
L_115aa80:;
    g_ld64_r(c, 8, 0x25ebde0u);
    g_ld32_u(c, 0x115u);
L_115aa8c:;
    v_ldp_p(c, 0x137d09u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_115aaa8:;
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8114u);
    g_stp64_d(c, 0x17fffu);
L_115aab4:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x115aabcull; f_100732c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_115aacc; }
    c->x[30] = 0x115aaccull; f_1993698(c);
L_115aacc:;
    if (c->x[19] == 0) { __asm__ volatile("" ::: "memory"); goto L_115aa8c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x115aad8ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_115aa8c;
}
void f_115aadc(Cpu *c) {
    FN_ENTER(0x115aadcull);
L_115aadc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x115aaf8ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25eed10u);
    g_ld64_u(c, 0x115u);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x7u);
    c->x[30] = 0x115ab10ull; f_10653a4(c);
    g_ld64_r(c, 1, 0x25ebe60u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115ab24ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ebe68u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x115ab50u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115ab5cull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25eecf0u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x83e0u);
    c->x[19] = (uint32_t)(ROR32((uint32_t)c->x[19], 3) & 0x1u);
    c->x[30] = 0x115ab7cull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63f3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x115aba8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115abb4ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_115abcc(Cpu *c) {
    FN_ENTER(0x115abccull);
L_115abcc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eed10u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x115abf8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x73021u);
    rt_blr(c, 8, 0x115ac10u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x115ac20ull; f_106533c(c);
    g_ld64_r(c, 8, 0x25eecf0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x115ac40u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x115ac58u);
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
void f_115ac7c(Cpu *c) {
    FN_ENTER(0x115ac7cull);
L_115ac7c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld32_u(c, 0x1848u);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_115ad7c; }
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_115acb4; }
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_115ad18; }
    goto L_115aec8;
L_115acb4:;
    g_ld64_r(c, 21, 0x25eed10u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2a1u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x115acd0u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x73021u);
    rt_blr(c, 8, 0x115ace8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x115acf8ull; f_106533c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x2u);
    g_addsub_is(c, 0xe91fu);
    if (COND_HI(c)) { goto L_115ad18; }
    c->x[9] = 0x1d043acull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x115adf0u: goto L_115adf0; case 0x115ae00u: goto L_115ae00; case 0x115ae10u: goto L_115ae10; case 0x115ae20u: goto L_115ae20; case 0x115ae30u: goto L_115ae30; case 0x115ae40u: goto L_115ae40; case 0x115ae50u: goto L_115ae50; case 0x115ae60u: goto L_115ae60; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_115ad18:;
    g_ld64_r(c, 21, 0x25eed10u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2a1u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x115ad34u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x73021u);
    rt_blr(c, 8, 0x115ad4cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x115ad5cull; f_106533c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x1281fu);
    if (COND_HI(c)) { goto L_115ad7c; }
    c->x[9] = 0x1d043ccull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x115ade0u: goto L_115ade0; case 0x115adf0u: goto L_115adf0; case 0x115ae00u: goto L_115ae00; case 0x115ae10u: goto L_115ae10; case 0x115ae20u: goto L_115ae20; case 0x115ae30u: goto L_115ae30; case 0x115ae40u: goto L_115ae40; case 0x115ae50u: goto L_115ae50; case 0x115ae60u: goto L_115ae60; case 0x115ae70u: goto L_115ae70; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_115ad7c:;
    g_ld64_r(c, 21, 0x25eed10u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2a1u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x115ad98u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x73021u);
    rt_blr(c, 8, 0x115adb0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x115adc0ull; f_106533c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x1281fu);
    if (COND_HI(c)) { goto L_115aec8; }
    c->x[9] = 0x1d043f4ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x115ade0u: goto L_115ade0; case 0x115adf0u: goto L_115adf0; case 0x115ae00u: goto L_115ae00; case 0x115ae10u: goto L_115ae10; case 0x115ae20u: goto L_115ae20; case 0x115ae30u: goto L_115ae30; case 0x115ae40u: goto L_115ae40; case 0x115ae50u: goto L_115ae50; case 0x115ae60u: goto L_115ae60; case 0x115ae70u: goto L_115ae70; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_115ade0:;
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x2b4u);
    g_ld64_u(c, 0x70908u);
    goto L_115ae7c;
L_115adf0:;
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x2b4u);
    g_ld64_u(c, 0x71908u);
    goto L_115ae7c;
L_115ae00:;
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x2b4u);
    g_ld64_u(c, 0x71508u);
    goto L_115ae7c;
L_115ae10:;
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x2b4u);
    g_ld64_u(c, 0x70d08u);
    goto L_115ae7c;
L_115ae20:;
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x2b4u);
    g_ld64_u(c, 0x71108u);
    goto L_115ae7c;
L_115ae30:;
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x2b4u);
    g_ld64_u(c, 0x72108u);
    goto L_115ae7c;
L_115ae40:;
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x2b4u);
    g_ld64_u(c, 0x72508u);
    goto L_115ae7c;
L_115ae50:;
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x2b4u);
    g_ld64_u(c, 0x72908u);
    goto L_115ae7c;
L_115ae60:;
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x2b4u);
    g_ld64_u(c, 0x71d08u);
    goto L_115ae7c;
L_115ae70:;
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x2b4u);
    g_ld64_u(c, 0x70508u);
L_115ae7c:;
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x73021u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115ae90ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ebe68u);
    g_st64_u(c, 0xff5u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x115aebcu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115aec8ull; f_111e1ac(c);
L_115aec8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_115aee0(Cpu *c) {
    FN_ENTER(0x115aee0ull);
L_115aee0:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x33u);
    g_ld64_r(c, 23, 0x25eed10u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2e1u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x54u);
    rt_blr(c, 8, 0x115af20u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x73021u);
    rt_blr(c, 8, 0x115af38u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x900u);
    g_ld32_u(c, 0x1a88u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_115af8c; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_115afc0; }
    c->x[30] = 0x115af5cull; f_106533c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x4u);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_115afc0; }
    c->x[9] = 0x1d0443cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x115af7cu: goto L_115af7c; case 0x115afe4u: goto L_115afe4; case 0x115aff4u: goto L_115aff4; case 0x115b004u: goto L_115b004; case 0x115b014u: goto L_115b014; case 0x115b024u: goto L_115b024; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_115af7c:;
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x2f4u);
    g_ld64_u(c, 0x71908u);
    goto L_115b040;
L_115af8c:;
    c->x[30] = 0x115af90ull; f_106533c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x2u);
    g_addsub_is(c, 0xe91fu);
    if (COND_HI(c)) { goto L_115afc0; }
    c->x[9] = 0x1d0441cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x115afb0u: goto L_115afb0; case 0x115afc0u: goto L_115afc0; case 0x115afe4u: goto L_115afe4; case 0x115aff4u: goto L_115aff4; case 0x115b004u: goto L_115b004; case 0x115b014u: goto L_115b014; case 0x115b034u: goto L_115b034; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_115afb0:;
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x2f4u);
    g_ld64_u(c, 0x71108u);
    goto L_115b040;
L_115afc0:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(f_13cee0c(c));
L_115afe4:;
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x2f4u);
    g_ld64_u(c, 0x72108u);
    goto L_115b040;
L_115aff4:;
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x2f4u);
    g_ld64_u(c, 0x71d08u);
    goto L_115b040;
L_115b004:;
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x2f4u);
    g_ld64_u(c, 0x72908u);
    goto L_115b040;
L_115b014:;
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x2f4u);
    g_ld64_u(c, 0x72508u);
    goto L_115b040;
L_115b024:;
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x2f4u);
    g_ld64_u(c, 0x71508u);
    goto L_115b040;
L_115b034:;
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x2f4u);
    g_ld64_u(c, 0x70d08u);
L_115b040:;
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x73021u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115b054ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ebe68u);
    g_st64_u(c, 0xff5u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x115b080u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115b08cull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_115b0a8(Cpu *c) {
    FN_ENTER(0x115b0a8ull);
L_115b0a8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x2616fb0ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_115b104; }
    c->x[20] = 0x2616fb0ull;
    g_mov64(c, 0x280u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x115b0dcu); }
    if ((uint32_t)c->x[0] == 0) { goto L_115b104; }
    g_ld64_r(c, 8, 0x25eed10u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x67929u);
    g_ld64_u(c, 0x129u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x35128u);
    c->x[30] = 0x115b104ull; f_19937b8(c);
L_115b104:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x115b10cull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x82a2u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0x2a9fu);
    g_stp64_d(c, 0x753ffu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x115b12cull; f_102e8dc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_115b140(Cpu *c) {
    FN_ENTER(0x115b140ull);
L_115b140:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x115b164ull; f_19935b8(c);
    g_st64_u(c, 0x5260u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x916u);
    c->x[21] = 0x1c9a140ull;
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x115b188ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115b198ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x115b1a4u);
    g_ld64_u(c, 0x5268u);
    g_st64_u(c, 0x100u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115b1b4ull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x916u);
    c->x[21] = 0x1c9a174ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x115b1d4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115b1e4ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x115b1f0u);
    g_ld64_u(c, 0x5268u);
    g_st64_u(c, 0x500u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115b200ull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_115b214(Cpu *c) {
    FN_ENTER(0x115b214ull);
L_115b214:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0x67929u);
    g_ld64_u(c, 0x8d08u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x40u);
    rt_blr(c, 8, 0x115b240u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x115b258u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x5269u);
    g_ldp64_d(c, 0x57fddu);
    g_ld8_u(c, 0x4108u);
    g_addi64(c, 0x812au);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x8a548u);
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_115b284(Cpu *c) {
    FN_ENTER(0x115b284ull);
L_115b284:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x115b298ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_115b2a8(Cpu *c) {
    FN_ENTER(0x115b2a8ull);
L_115b2a8:;
    g_ld64_u(c, 0x402u);
    g_mov64(c, 0x20u);
    TAIL_CALL(rt_br(c, 2));
}
void f_115b2b4(Cpu *c) {
    FN_ENTER(0x115b2b4ull);
L_115b2b4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_115b2bc(Cpu *c) {
    FN_ENTER(0x115b2bcull);
L_115b2bc:;
    TAIL_CALL(f_19935d8(c));
}
void f_115b2c0(Cpu *c) {
    FN_ENTER(0x115b2c0ull);
L_115b2c0:;
    return;
}
void f_115b2c4(Cpu *c) {
    FN_ENTER(0x115b2c4ull);
L_115b2c4:;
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
    if (c->x[23] == 0) { goto L_115b520; }
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x10118u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_115b320:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xae1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x115b334u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_115b518; }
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
    if (c->x[26] == 0) { goto L_115b400; }
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_115b390; }
    g_addsub_rs(c, 0x1eb7fu);
    g_mov64(c, 0x37cu);
    if (COND_CC(c)) { goto L_115b394; }
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
    goto L_115b394;
L_115b390:;
    c->x[28] = (uint64_t)(c->x[27] & c->x[9]);
L_115b394:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf108u);
    if (c->x[8] == 0) { goto L_115b400; }
    if (c->x[10] == 0) { goto L_115b3d8; }
L_115b3a4:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_115b400; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_CC(c)) { goto L_115b3c0; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[26]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[26]);
L_115b3c0:;
    g_addsub_rs(c, 0x1f13fu);
    if (COND_NE(c)) { goto L_115b400; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_115b3a4; }
    goto L_115b518;
L_115b3d8:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_115b400; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { goto L_115b400; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_115b3d8; }
    goto L_115b518;
L_115b400:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x115b408ull; f_19935a8(c);
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x14be1u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x35a7bu);
    g_st64_u(c, 0x2dfu);
    if (c->x[26] == 0) { goto L_115b438; }
    fp_fromint_s(c, 2, c->x[26], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_115b4a8; }
L_115b438:;
    c->x[8] = (uint64_t)(ROR64(c->x[26], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f5fu);
    if (COND_CC(c)) { goto L_115b454; }
    g_addi64(c, 0x1749u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[26])));
    g_csel(c, 0x20ffe9u);
    goto L_115b458;
L_115b454:;
    c->x[9] = (uint32_t)(0u | 0u);
L_115b458:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115b478ull; f_115b588(c);
    g_ld64_u(c, 0xbfau);
    g_addi64(c, 0x1748u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[26]);
    if (c->x[9] == 0) { goto L_115b498; }
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_CS(c)) { goto L_115b4a0; }
    g_mov64(c, 0x37cu);
    goto L_115b4a8;
L_115b498:;
    c->x[28] = (uint64_t)(c->x[8] & c->x[27]);
    goto L_115b4a8;
L_115b4a0:;
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
L_115b4a8:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf109u);
    if (c->x[9] == 0) { goto L_115b4c4; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x136u);
    goto L_115b50c;
L_115b4c4:;
    g_ld64_u(c, 0xfe9u);
    g_st64_u(c, 0xff6u);
    g_st64_u(c, 0x2c9u);
    g_ldst_x(c, 0x59f118u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_115b50c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_115b500; }
    g_addsub_rs(c, 0x1e91fu);
    if (COND_CC(c)) { goto L_115b504; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[26]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[26]);
    goto L_115b504;
L_115b500:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_115b504:;
    g_ld64_u(c, 0x7e9u);
    g_ldst_x(c, 0x59a136u);
L_115b50c:;
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x13e8u);
L_115b518:;
    g_ld64_u(c, 0x2f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_115b320; }
L_115b520:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x115b528ull; f_19935a8(c);
    g_ld64_u(c, 0x3e2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x115b53cull; f_115b91c(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_115b554; }
L_115b544:;
    g_ld64_u(c, 0x13u);
    c->x[30] = 0x115b54cull; f_19935d8(c);
    g_mov64(c, 0x260u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_115b544; }
L_115b554:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_115b564; }
    c->x[30] = 0x115b564ull; f_19935d8(c);
L_115b564:;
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
void f_115b588(Cpu *c) {
    FN_ENTER(0x115b588ull);
L_115b588:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_115b5c4; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_115b5c0; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x115b5b8ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_115b5c4;
L_115b5c0:;
    g_mov64(c, 0x34u);
L_115b5c4:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_115b5dc; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_115b648;
L_115b5dc:;
    if (COND_CS(c)) { goto L_115b658; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_115b5f8; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_115b5fc;
L_115b5f8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_115b5fc:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_115b630; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_115b634;
L_115b630:;
    c->x[30] = 0x115b634ull; f_1993728(c);
L_115b634:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_115b658; }
    g_mov64(c, 0x260u);
L_115b648:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_115b668(c));
L_115b658:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_115b668(Cpu *c) {
    FN_ENTER(0x115b668ull);
L_115b668:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_115b6c4; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_115b8d0; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x115b694ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_115b6a8; }
    c->x[30] = 0x115b6a8ull; f_19935d8(c);
L_115b6a8:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_115b6dc; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_115b720;
L_115b6c4:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_115b6d4; }
    c->x[30] = 0x115b6d4ull; f_19935d8(c);
L_115b6d4:;
    g_st64_u(c, 0x67fu);
    goto L_115b8c0;
L_115b6dc:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_115b6e4:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_115b6e4; }
L_115b720:;
    if (c->x[9] == 0) { goto L_115b740; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_115b72c:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_115b72c; }
L_115b740:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_115b8c0; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_115b76c; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_115b770; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_115b770;
L_115b76c:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_115b770:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_115b8c0; }
    g_mov64(c, 0x14du);
L_115b784:;
    if (c->x[9] == 0) { goto L_115b820; }
    g_mov64(c, 0x14cu);
L_115b78c:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_115b794:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_115b7a8; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_115b7a8:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_115b810; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_115b8a8; }
L_115b7c4:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_115b7e0; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_115b7c4; }
L_115b7e0:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_115b794; }
    goto L_115b8c0;
L_115b810:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_115b78c; }
    goto L_115b8c0;
L_115b820:;
    g_mov64(c, 0x1ecu);
L_115b824:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_115b894; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_115b8a8; }
    g_mov64(c, 0x190u);
L_115b848:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_115b864; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_115b848; }
L_115b864:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_115b824; }
    goto L_115b8c0;
L_115b894:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_115b820; }
    goto L_115b8c0;
L_115b8a8:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_115b784; }
L_115b8c0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_115b8d0:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x115b8e0ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x115b904ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x115b918ull; f_1993678(c);
    c->x[30] = 0x115b91cull; f_1993688(c);
    TAIL_CALL(f_115b91c(c));
}
void f_115b91c(Cpu *c) {
    FN_ENTER(0x115b91cull);
L_115b91c:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x25eed38u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    g_st64_u(c, 0xa62u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x76u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x115b95cull; f_1993638(c);
    g_ld64_r(c, 8, 0x25eed40u);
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
    if (c->x[24] == 0) { goto L_115ba40; }
    c->x[22] = (uint64_t)(0x25eb000ull);
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x732d6u);
    g_ld64_u(c, 0x73508u);
    g_addi64(c, 0x10119u);
L_115b9ac:;
    g_ld64_u(c, 0xb00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x509u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x115b9c0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x115b9ccull; f_115c3a8(c);
    g_ld64_u(c, 0xb17u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x115b9dcull; f_115ba64(c);
    g_st64_u(c, 0x17u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x115b9e8ull; f_19935a8(c);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x115b9f4ull; f_111e194(c);
    g_st64_u(c, 0x2f9u);
    g_ld64_u(c, 0xb08u);
    g_st64_u(c, 0xae8u);
    g_st64_u(c, 0x17f7u);
    g_ldp64_d(c, 0xf4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_115ba24; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x1e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x1e68u);
    goto L_115ba30;
L_115ba24:;
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x115ba30ull; f_1033a98(c);
L_115ba30:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115ba38ull; f_1993608(c);
    g_ld64_u(c, 0x318u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_115b9ac; }
L_115ba40:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x115ba48ull; f_111e238(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_115ba64(Cpu *c) {
    FN_ENTER(0x115ba64ull);
L_115ba64:;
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
    c->x[30] = 0x115bab0ull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_115bbfc; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_115bae0; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_115bae4; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_115bae4;
L_115bae0:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_115bae4:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_115bbfc; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_115bbfc; }
    if (c->x[8] == 0) { goto L_115bb84; }
L_115bafc:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_115bb10; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_115bb10:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_115bbfc; }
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
    if (COND_NE(c)) { goto L_115bb78; }
    if (c->x[2] == 0) { goto L_115bd24; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x115bb74ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_115bd24; }
L_115bb78:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_115bafc; }
    goto L_115bbfc;
L_115bb84:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_115bbfc; }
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
    if (COND_NE(c)) { goto L_115bbf4; }
    if (c->x[2] == 0) { goto L_115bd24; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x115bbf0ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_115bd24; }
L_115bbf4:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_115bb84; }
L_115bbfc:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x115bc04ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x115bc14ull; f_1993638(c);
    g_st64_u(c, 0x169fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_115bc40; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_115bcb0; }
L_115bc40:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_115bc5c; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_115bc60;
L_115bc5c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_115bc60:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x115bc80ull; f_115c588(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_115bca0; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_115bca8; }
    g_mov64(c, 0x2b8u);
    goto L_115bcb0;
L_115bca0:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_115bcb0;
L_115bca8:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_115bcb0:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_115bccc; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_115bd18;
L_115bccc:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_115bd18; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_115bd0c; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_115bd10; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_115bd10;
L_115bd0c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_115bd10:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_115bd18:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_115bd24:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_115bd44(Cpu *c) {
    FN_ENTER(0x115bd44ull);
L_115bd44:;
    g_addi64(c, 0x18001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_115bd50(Cpu *c) {
    FN_ENTER(0x115bd50ull);
L_115bd50:;
    g_addi64(c, 0x30000u);
    return;
}
void f_115bd58(Cpu *c) {
    FN_ENTER(0x115bd58ull);
L_115bd58:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_115bd60(Cpu *c) {
    FN_ENTER(0x115bd60ull);
L_115bd60:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x115bd80ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x115bd98u);
    g_ld64_r(c, 1, 0x25ebe60u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x115bdacull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ebe68u);
    g_st64_u(c, 0xab3u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x10108u);
    g_ldp64_d(c, 0x57e74u);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_115bdd4(Cpu *c) {
    FN_ENTER(0x115bdd4ull);
L_115bdd4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3100u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x73021u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x115be14u);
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
void f_115be3c(Cpu *c) {
    FN_ENTER(0x115be3cull);
L_115be3c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c8c1a0ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x115be64ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_115be7c(Cpu *c) {
    FN_ENTER(0x115be7cull);
L_115be7c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d67fu);
    if (COND_EQ(c)) { goto L_115bfb8; }
    if (c->x[21] == 0) { goto L_115bfb0; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x6a442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x115bebcull; f_1993708(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_115bfb0; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x6a842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x115bee0ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_115bfbc; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_115bfb0; }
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
    if (COND_NE(c)) { goto L_115bfb0; }
    if (c->x[2] == 0) { goto L_115bf58; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x115bf54ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_115bfb0; }
L_115bf58:;
    g_ldp64_d(c, 0xd4d28u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_ldp64_d(c, 0xd518au);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_115bfb0; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_115bf98; }
L_115bf78:;
    g_ld64_u(c, 0x10bu);
    g_ld64_u(c, 0x14cu);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_115bfb0; }
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x814au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_115bf78; }
L_115bf98:;
    g_addi64(c, 0x48260u);
    g_addi64(c, 0x48281u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_115c9ec(c));
L_115bfb0:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_115bfbc;
L_115bfb8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_115bfbc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_115bfcc(Cpu *c) {
    FN_ENTER(0x115bfccull);
L_115bfcc:;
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
    c->x[30] = 0x115bffcull; f_13a055c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ldp64_d(c, 0xd4d17u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_115c090; }
    c->x[20] = (uint64_t)(0x25eb000ull);
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    g_ld64_u(c, 0x73294u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_115c030:;
    g_ldst_s(c, 0x85ef5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x115c048u);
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_115c030; }
    goto L_115c094;
L_115c090:;
    c->x[24] = (uint32_t)(0u | 0u);
L_115c094:;
    c->x[0] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_115c0b0(Cpu *c) {
    FN_ENTER(0x115c0b0ull);
L_115c0b0:;
    g_ldp64_d(c, 0xd0128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    return;
}
void f_115c0c0(Cpu *c) {
    FN_ENTER(0x115c0c0ull);
L_115c0c0:;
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
    if (COND_HI(c)) { goto L_115c0f8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x115c0f4ull; f_19936b8(c);
    g_ld64_u(c, 0x268u);
L_115c0f8:;
    g_ldst_x(c, 0x5bd100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_115c108(Cpu *c) {
    FN_ENTER(0x115c108ull);
L_115c108:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0xd5116u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_115c15c; }
    c->x[21] = (uint32_t)(0u | 0u);
L_115c130:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_ld64_u(c, 0x2c1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x115c144u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_115c160; }
    g_ld64_u(c, 0x1e88u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_115c130; }
L_115c15c:;
    c->x[21] = (uint32_t)(0u | 0u);
L_115c160:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_115c174(Cpu *c) {
    FN_ENTER(0x115c174ull);
L_115c174:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x48000u);
    c->x[30] = 0x115c184ull; f_115cac8(c);
    if (c->x[0] == 0) { goto L_115c18c; }
    g_ld64_u(c, 0x1400u);
L_115c18c:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_115c194(Cpu *c) {
    FN_ENTER(0x115c194ull);
L_115c194:;
    g_ld64_u(c, 0x20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x521u);
    TAIL_CALL(rt_br(c, 1));
}
void f_115c1a4(Cpu *c) {
    FN_ENTER(0x115c1a4ull);
L_115c1a4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25eed40u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0xd4d14u);
    goto L_115c1d4;
L_115c1d0:;
    g_addi64(c, 0x8294u);
L_115c1d4:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_115c1f8; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_115c1d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x115c1f0u);
    g_ld64_u(c, 0x1e68u);
    __asm__ volatile("" ::: "memory"); goto L_115c1d0;
L_115c1f8:;
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_115c21c; }
L_115c200:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x115c20cull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x115c214ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_115c200; }
L_115c21c:;
    g_ld64_u(c, 0x2660u);
    g_st64_u(c, 0x267fu);
    if (c->x[0] == 0) { goto L_115c22c; }
    c->x[30] = 0x115c22cull; f_19935d8(c);
L_115c22c:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_115c25c; }
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_115c258; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1e68u);
L_115c258:;
    c->x[30] = 0x115c25cull; f_19935d8(c);
L_115c25c:;
    g_ld64_r(c, 8, 0x25eed38u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184e68u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993608(c));
}
void f_115c280(Cpu *c) {
    FN_ENTER(0x115c280ull);
L_115c280:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x115c294ull; f_115c1a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_115c2a4(Cpu *c) {
    FN_ENTER(0x115c2a4ull);
L_115c2a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1867fu);
    if (COND_EQ(c)) { goto L_115c368; }
    if (c->x[1] == 0) { goto L_115c360; }
    g_ld64_r(c, 8, 0x25eb418u);
    g_ld64_r(c, 2, 0x25eed50u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x115c2e0ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_115c36c; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_115c360; }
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
    if (COND_NE(c)) { goto L_115c360; }
    if (c->x[2] == 0) { goto L_115c368; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x115c354ull; f_1993868(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_115c36c;
L_115c360:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_115c36c;
L_115c368:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_115c36c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_115c378(Cpu *c) {
    FN_ENTER(0x115c378ull);
L_115c378:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x1008u);
    g_addi64(c, 0x18000u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[30] = 0x115c398ull; f_13a055c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[0]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_115c3a8(Cpu *c) {
    FN_ENTER(0x115c3a8ull);
L_115c3a8:;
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
    c->x[30] = 0x115c3f0ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_115c564; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_115c420; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_115c424; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_115c424;
L_115c420:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_115c424:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_115c564; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_115c564; }
    if (c->x[8] == 0) { goto L_115c4d8; }
L_115c43c:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_115c46c; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_115c45c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_115c45c:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_115c564; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_115c4cc; }
L_115c46c:;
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
    if (COND_NE(c)) { goto L_115c4cc; }
    if (c->x[2] == 0) { goto L_115c580; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x115c4c8ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_115c580; }
L_115c4cc:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_115c43c; }
    goto L_115c564;
L_115c4d8:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_115c564; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_115c554; }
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
    if (COND_NE(c)) { goto L_115c554; }
    if (c->x[2] == 0) { goto L_115c580; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x115c550ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_115c580; }
L_115c554:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_115c4d8; }
    goto L_115c568;
L_115c564:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_115c568:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_115c580:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_115c568;
}
void f_115c588(Cpu *c) {
    FN_ENTER(0x115c588ull);
L_115c588:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_115c5c4; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_115c5c0; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x115c5b8ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_115c5c4;
L_115c5c0:;
    g_mov64(c, 0x34u);
L_115c5c4:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_115c5dc; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_115c648;
L_115c5dc:;
    if (COND_CS(c)) { goto L_115c658; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_115c5f8; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_115c5fc;
L_115c5f8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_115c5fc:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_115c630; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_115c634;
L_115c630:;
    c->x[30] = 0x115c634ull; f_1993728(c);
L_115c634:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_115c658; }
    g_mov64(c, 0x260u);
L_115c648:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_115c668(c));
L_115c658:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_115c668(Cpu *c) {
    FN_ENTER(0x115c668ull);
L_115c668:;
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
    if (c->x[20] == 0) { goto L_115c6d4; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_115c9a0; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x115c6a4ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_115c6b8; }
    c->x[30] = 0x115c6b8ull; f_19935d8(c);
L_115c6b8:;
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CS(c)) { goto L_115c6ec; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_115c730;
L_115c6d4:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_115c6e4; }
    c->x[30] = 0x115c6e4ull; f_19935d8(c);
L_115c6e4:;
    g_st64_u(c, 0x67fu);
    goto L_115c980;
L_115c6ec:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_115c6f4:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_115c6f4; }
L_115c730:;
    if (c->x[8] == 0) { goto L_115c750; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_115c73c:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_115c73c; }
L_115c750:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd17u);
    if (c->x[23] == 0) { goto L_115c980; }
    g_ld64_u(c, 0x6f8u);
    c->x[22] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[22] == 0) { goto L_115c77c; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CC(c)) { goto L_115c780; }
    c->x[9] = (uint64_t)(udiv64(c->x[24], c->x[20]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[9] * c->x[20]);
    goto L_115c780;
L_115c77c:;
    c->x[24] = (uint64_t)(c->x[24] & c->x[21]);
L_115c780:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e128u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_115c980; }
L_115c790:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x117u);
L_115c798:;
    if (c->x[22] == 0) { goto L_115c884; }
L_115c79c:;
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_CC(c)) { goto L_115c7b0; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[20]));
    c->x[26] = (uint64_t)(c->x[26] - c->x[8] * c->x[20]);
L_115c7b0:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_115c960; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_115c970; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_115c850; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_115c7e0:;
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
    if (COND_NE(c)) { goto L_115c850; }
    if (c->x[2] == 0) { goto L_115c844; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x115c83cull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_115c850; }
    g_ld64_u(c, 0x368u);
L_115c844:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_115c7e0; }
L_115c850:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_115c79c; }
    goto L_115c980;
L_115c884:;
    g_ld64_u(c, 0x6e8u);
    c->x[26] = (uint64_t)(c->x[8] & c->x[21]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_115c960; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_115c970; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_115c92c; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_115c8bc:;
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
    if (COND_NE(c)) { goto L_115c92c; }
    if (c->x[2] == 0) { goto L_115c920; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x115c918ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_115c92c; }
    g_ld64_u(c, 0x368u);
L_115c920:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_115c8bc; }
L_115c92c:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_115c884; }
    goto L_115c980;
L_115c960:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_115c798; }
    goto L_115c980;
L_115c970:;
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x358u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_115c790; }
L_115c980:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_115c9a0:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x115c9b0ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x115c9d4ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x115c9e8ull; f_1993678(c);
    c->x[30] = 0x115c9ecull; f_1993688(c);
    TAIL_CALL(f_115c9ec(c));
}
void f_115c9ec(Cpu *c) {
    FN_ENTER(0x115c9ecull);
L_115c9ec:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0xe69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_115cab4; }
    g_ld64_u(c, 0x816u);
    if (c->x[22] == 0) { goto L_115caac; }
L_115ca18:;
    g_addi64(c, 0x102d5u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115ca28ull; f_115cac8(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_115cab4; }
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
    if (COND_NE(c)) { goto L_115cab4; }
    if (c->x[2] == 0) { goto L_115ca94; }
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x1289u);
    g_addi64(c, 0x4108u);
    g_csel(c, 0x82501u);
    g_ld64_u(c, 0x12c9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    g_addi64(c, 0x42a8u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x82500u);
    c->x[30] = 0x115ca90ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_115cab4; }
L_115ca94:;
    g_ld64_u(c, 0x16c8u);
    g_ld64_u(c, 0x1689u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_115cab4; }
    g_ld64_u(c, 0x2d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_115ca18; }
L_115caac:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_115cab8;
L_115cab4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_115cab8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_115cac8(Cpu *c) {
    FN_ENTER(0x115cac8ull);
L_115cac8:;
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
    c->x[30] = 0x115cb10ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_115cc84; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_115cb40; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_115cb44; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_115cb44;
L_115cb40:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_115cb44:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_115cc84; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_115cc84; }
    if (c->x[8] == 0) { goto L_115cbf8; }
L_115cb5c:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_115cb8c; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_115cb7c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_115cb7c:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_115cc84; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_115cbec; }
L_115cb8c:;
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
    if (COND_NE(c)) { goto L_115cbec; }
    if (c->x[2] == 0) { goto L_115cca0; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x115cbe8ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_115cca0; }
L_115cbec:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_115cb5c; }
    goto L_115cc84;
L_115cbf8:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_115cc84; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_115cc74; }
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
    if (COND_NE(c)) { goto L_115cc74; }
    if (c->x[2] == 0) { goto L_115cca0; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x115cc70ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_115cca0; }
L_115cc74:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_115cbf8; }
    goto L_115cc88;
L_115cc84:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_115cc88:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_115cca0:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_115cc88;
}
void f_115cca8(Cpu *c) {
    FN_ENTER(0x115cca8ull);
L_115cca8:;
    g_ld32_u(c, 0x0u);
    return;
}
void f_115ccb0(Cpu *c) {
    FN_ENTER(0x115ccb0ull);
L_115ccb0:;
    c->x[9] = (uint64_t)(0x25ee000ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x3u);
    g_addsub_is(c, 0x81fu);
    g_ld64_u(c, 0x6ad29u);
    g_csel(c, 0x58108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8]);
    g_ldst_x(c, 0x73a120u);
    return;
}
void f_115ccd4(Cpu *c) {
    FN_ENTER(0x115ccd4ull);
L_115ccd4:;
    g_ld32_u(c, 0x400u);
    return;
}
void f_115ccdc(Cpu *c) {
    FN_ENTER(0x115ccdcull);
L_115ccdc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x115ccf4ull; f_19935a8(c);
    c->x[8] = (uint32_t)(0x4e520000u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xb99au);
    g_stp32_d(c, 0x14d1fu);
    g_ld64_r(c, 8, 0x25ecb50u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x115cd18ull; f_19935a8(c);
    c->x[9] = (uint32_t)(0xb5580000u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xefd9u);
    g_stp32_d(c, 0x15128u);
    g_ld64_r(c, 8, 0x25ecb58u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    g_st64_u(c, 0x114u);
    c->x[30] = 0x115cd40ull; f_19935a8(c);
    c->x[9] = (uint32_t)(0x5d130000u);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x1124u);
    g_stp32_d(c, 0x15528u);
    g_ld64_r(c, 8, 0x25ec898u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    g_st64_u(c, 0x115u);
    c->x[30] = 0x115cd68ull; f_19935a8(c);
    g_ld64_r(c, 10, 0x25ec548u);
    c->x[9] = (uint32_t)(0xf70f0000u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x3270u);
    g_stp32_d(c, 0x10128u);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_st64_u(c, 0x140u);
    g_ld64_u(c, 0x6ad08u);
    g_ldp64_d(c, 0x97fddu);
    g_stp64_d(c, 0x12293u);
    g_ldp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x52015u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_115cda4(Cpu *c) {
    FN_ENTER(0x115cda4ull);
L_115cda4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2617008ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x115cdc0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x115cdc8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x115cdd0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x115cdd8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x115cde0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x115cde8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_115cdf8(Cpu *c) {
    FN_ENTER(0x115cdf8ull);
L_115cdf8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2617000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x115ce28ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115ce38ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x115ce54ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115ce64ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x115ce80ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115ce90ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x115ceacull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115cebcull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x115ced4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115cee4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x115cda4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_115cf14(Cpu *c) {
    FN_ENTER(0x115cf14ull);
L_115cf14:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 10, 0x25eda40u);
    g_mov64(c, 0x49u);
    g_ld64_u(c, 0x142u);
    g_mov64(c, 0x68u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x115cf44ull; f_117a3fc(c);
    g_ld64_r(c, 8, 0x25eed60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0xf4af0000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0xac3u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_117a568(c));
}
void f_115cf6c(Cpu *c) {
    FN_ENTER(0x115cf6cull);
L_115cf6c:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[1], 29) & 0xfffffff8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - 0x3u);
    return;
}
void f_115cf78(Cpu *c) {
    FN_ENTER(0x115cf78ull);
L_115cf78:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x115cf84ull; f_117a51c(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x32u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_115cf90(Cpu *c) {
    FN_ENTER(0x115cf90ull);
L_115cf90:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    return;
}
void f_115cf98(Cpu *c) {
    FN_ENTER(0x115cf98ull);
L_115cf98:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x115cfb8ull; f_12266fc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_115cfc4; }
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_115cff8;
L_115cfc4:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_115cfdc; }
    c->x[30] = 0x115cfdcull; f_19936c8(c);
L_115cfdc:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x115cfe8ull; f_117a684(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_115cff8; }
    c->x[30] = 0x115cff8ull; f_1993698(c);
L_115cff8:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_115d00c(Cpu *c) {
    FN_ENTER(0x115d00cull);
L_115d00c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_mov64(c, 0x53u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x115d028ull; f_1225e70(c);
    if (c->x[0] == 0) { goto L_115d068; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x3b842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x115d044ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_115d068; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x115d050ull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1ee901u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_115d068; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_115d07c;
L_115d068:;
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x115d074ull; f_132e6a0(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x26ffe0u);
L_115d07c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_115d088(Cpu *c) {
    FN_ENTER(0x115d088ull);
L_115d088:;
    TAIL_CALL(f_19935d8(c));
}
void f_115d08c(Cpu *c) {
    FN_ENTER(0x115d08cull);
L_115d08c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26170b0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x115d0a8ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x115d0b0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x115d0b8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x115d0c0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x115d0c8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x115d0d0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_115d0e0(Cpu *c) {
    FN_ENTER(0x115d0e0ull);
L_115d0e0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2617000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xb0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x115d110ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115d120ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x115d13cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115d14cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x115d168ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115d178ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x115d194ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115d1a4ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x115d1bcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115d1ccull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x115d08cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_115d1fc(Cpu *c) {
    FN_ENTER(0x115d1fcull);
L_115d1fc:;
    v_stp_p(c, 0x3c3fd09u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x16u);
    c->x[30] = 0x115d22cull; f_121b0ac(c);
    g_st64_u(c, 0x52d5u);
    g_ld64_r(c, 8, 0x25eed68u);
    g_st64_u(c, 0x42d4u);
    g_st32_u(c, 0x8ad3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2c8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x1ac8u);
    c->x[30] = 0x115d258ull; f_121af88(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x115d264ull; f_121b3c0(c);
    g_ld64_u(c, 0x52c0u);
    c->x[30] = 0x115d26cull; f_121af90(c);
    g_ld64_u(c, 0x52c0u);
    v_st_u(c, 0x48ac0u);
    c->x[30] = 0x115d278ull; f_121af98(c);
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_ADD << 15));
    v_stp_p(c, 0x1295900u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    v_ldp_p(c, 0x42fd09u);
    return;
}
void f_115d294(Cpu *c) {
    FN_ENTER(0x115d294ull);
L_115d294:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x115d2b8ull; f_121b0ac(c);
    g_st64_u(c, 0x52d5u);
    g_ld64_r(c, 8, 0x25eed68u);
    g_st64_u(c, 0x42d4u);
    g_st32_u(c, 0x8ad3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2c8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x1ac8u);
    c->x[30] = 0x115d2e4ull; f_121af88(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x115d2f0ull; f_121b3c0(c);
    g_ld64_u(c, 0x52c0u);
    c->x[30] = 0x115d2f8ull; f_121af90(c);
    g_ld64_u(c, 0x52c0u);
    v_st_u(c, 0x48ac0u);
    c->x[30] = 0x115d304ull; f_121af98(c);
    fp_imm_s(c, 1, 0u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x4aac0u);
    g_st32_u(c, 0x9adfu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_115d324(Cpu *c) {
    FN_ENTER(0x115d324ull);
L_115d324:;
    v_st_s(c, 0xe06fe8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x8a68u);
    fp_imm_s(c, 8, 0x3f800000u);
    g_mov64(c, 0x54u);
    if ((uint32_t)c->x[8] == 0) { goto L_115d388; }
    c->x[21] = (uint32_t)(0u | 0u);
L_115d350:;
    g_ld64_u(c, 0x4268u);
    g_ldst_x(c, 0x53d516u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x115d368u);
    g_addsub_rs(c, 0x182dfu);
    if (COND_EQ(c)) { goto L_115d384; }
    g_ld32_u(c, 0x8a68u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_115d350; }
    goto L_115d388;
L_115d384:;
    v_ld_u(c, 0x48a68u);
L_115d388:;
    g_ldp64_d(c, 0xd7fddu);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    v_ld_s(c, 0x202fe8u);
    return;
}
void f_115d3a0(Cpu *c) {
    FN_ENTER(0x115d3a0ull);
L_115d3a0:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x68u);
    g_ld64_u(c, 0x33u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x460u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_115d3cc; }
    c->x[30] = 0x115d3ccull; f_19936c8(c);
L_115d3cc:;
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x115d3dcull; f_1226a18(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_115d3e8; }
    c->x[30] = 0x115d3e8ull; f_1993698(c);
L_115d3e8:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_115d3fc(Cpu *c) {
    FN_ENTER(0x115d3fcull);
L_115d3fc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x68u);
    g_ld64_u(c, 0x5108u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x60u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x82u);
    g_mov64(c, 0xb3u);
    rt_blr(c, 8, 0x115d42cu);
    fp_cmp_p(c, 0x400u);
    if (COND_EQ(c)) { goto L_115d46c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x294u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_115d450; }
    c->x[30] = 0x115d450ull; f_19936c8(c);
L_115d450:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x115d460ull; f_1226a18(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_115d46c; }
    c->x[30] = 0x115d46cull; f_1993698(c);
L_115d46c:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_115d480(Cpu *c) {
    FN_ENTER(0x115d480ull);
L_115d480:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_115d488(Cpu *c) {
    FN_ENTER(0x115d488ull);
L_115d488:;
    g_ld64_u(c, 0x5000u);
    return;
}
void f_115d490(Cpu *c) {
    FN_ENTER(0x115d490ull);
L_115d490:;
    g_ld64_u(c, 0x5000u);
    TAIL_CALL(f_121afa8(c));
}
void f_115d498(Cpu *c) {
    FN_ENTER(0x115d498ull);
L_115d498:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5260u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x115d4c0ull; f_121afb0(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x115d4ccull; f_1225e70(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_EQ(c)) { goto L_115d534; }
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_115d4ec; }
    c->x[30] = 0x115d4ecull; f_19936c8(c);
L_115d4ec:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_115d504; }
    c->x[30] = 0x115d504ull; f_19936c8(c);
L_115d504:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x115d514ull; f_121b930(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_115d524; }
    c->x[30] = 0x115d524ull; f_1993698(c);
L_115d524:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_115d538; }
    c->x[30] = 0x115d530ull; f_1993698(c);
    goto L_115d538;
L_115d534:;
    c->x[19] = (uint32_t)(0u | 0x1u);
L_115d538:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_115d550(Cpu *c) {
    FN_ENTER(0x115d550ull);
L_115d550:;
    v_st_s(c, 0xe06fe8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x115d570ull; f_121b938(c);
    v_ld_u(c, 0x4aa88u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x115d580ull; f_16e9460(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_115d5b4; }
    c->x[30] = 0x115d588ull; f_16e7504(c);
    c->x[30] = 0x115d58cull; f_16eefa8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x115d598ull; f_120a304(c);
    v_ld_u(c, 0x4aa80u);
    fp_dp1_p(c, 0x1000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x115d5acull; f_14fee3c(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    goto L_115d5b8;
L_115d5b4:;
    fp_dp1_p(c, 0x1108u);
L_115d5b8:;
    g_ld64_r(c, 8, 0x25ea740u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_115d660; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x115d5d4ull; f_19935a8(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x115d5e8ull; f_1060014(c);
    g_ld64_r(c, 8, 0x25ec380u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x115d600u);
    g_st32_u(c, 0xfe0u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x115d610ull; f_105af9c(c);
    g_st64_u(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x115d61cull; f_19935a8(c);
    v_ld_u(c, 0x4ca80u);
    fp_dp1_p(c, 0x1000u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x115d634ull; f_1060014(c);
    g_ld64_r(c, 8, 0x25ebd30u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x115d64cu);
    g_st32_u(c, 0xbe0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x115d65cull; f_105af9c(c);
    g_st64_u(c, 0x15u);
L_115d660:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    v_ld_s(c, 0x202fe8u);
    return;
}
void f_115d678(Cpu *c) {
    FN_ENTER(0x115d678ull);
L_115d678:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea7e0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x60260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x404e88u);
    c->x[30] = 0x115d6a4ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x115d6acull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_115d6bc(Cpu *c) {
    FN_ENTER(0x115d6bcull);
L_115d6bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2617158ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x115d6d8ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x115d6e0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x115d6e8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x115d6f0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x115d6f8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x115d700ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_115d710(Cpu *c) {
    FN_ENTER(0x115d710ull);
L_115d710:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2617000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x158273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x115d740ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115d750ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x115d76cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115d77cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x115d798ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115d7a8ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x115d7c4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115d7d4ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x115d7ecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115d7fcull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x115d6bcull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_115d82c(Cpu *c) {
    FN_ENTER(0x115d82cull);
L_115d82c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 10, 0x25eed70u);
    g_mov64(c, 0x49u);
    g_ld64_u(c, 0x142u);
    g_mov64(c, 0x68u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x115d85cull; f_117a3fc(c);
    g_ld64_r(c, 8, 0x25eed78u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0x7c8a0000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x12efu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_117a568(c));
}
void f_115d884(Cpu *c) {
    FN_ENTER(0x115d884ull);
L_115d884:;
    c->x[8] = (uint32_t)(0xau);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[1] * (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - 0x9u);
    return;
}
void f_115d894(Cpu *c) {
    FN_ENTER(0x115d894ull);
L_115d894:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x115d8a0ull; f_117a51c(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x32u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_115d8ac(Cpu *c) {
    FN_ENTER(0x115d8acull);
L_115d8ac:;
    c->x[0] = (uint32_t)(0x5u);
    return;
}
void f_115d8b4(Cpu *c) {
    FN_ENTER(0x115d8b4ull);
L_115d8b4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x115d8d4ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eccc8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_115d920; }
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_115d900; }
    c->x[30] = 0x115d900ull; f_19936c8(c);
L_115d900:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x115d90cull; f_117a684(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_115d924; }
    c->x[30] = 0x115d91cull; f_1993698(c);
    goto L_115d924;
L_115d920:;
    c->x[19] = (uint32_t)(0u | 0x1u);
L_115d924:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_115d938(Cpu *c) {
    FN_ENTER(0x115d938ull);
L_115d938:;
    TAIL_CALL(f_19935d8(c));
}
void f_115d93c(Cpu *c) {
    FN_ENTER(0x115d93cull);
L_115d93c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2617200ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x115d958ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x115d960ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x115d968ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x115d970ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x115d978ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x115d980ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_115d990(Cpu *c) {
    FN_ENTER(0x115d990ull);
L_115d990:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2617000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x200273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x115d9c0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115d9d0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x115d9ecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115d9fcull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x115da18ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115da28ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x115da44ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x115da54ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x115da6cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115da7cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x115d93cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_115daac(Cpu *c) {
    FN_ENTER(0x115daacull);
L_115daac:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x693u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x115dad0u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x115dad8ull; f_12378ec(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe508u);
    rt_blr(c, 8, 0x115dae4u);
    g_st64_u(c, 0xa80u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x115daf0ull; f_12378ec(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xed08u);
    rt_blr(c, 8, 0x115dafcu);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0xe80u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x115db10u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x115db18ull; f_12378ec(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x13108u);
    rt_blr(c, 8, 0x115db24u);
    g_st32_u(c, 0x4a80u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_115db34(Cpu *c) {
    FN_ENTER(0x115db34ull);
L_115db34:;
    fp_imm_s(c, 0, 0xc1700000u);
    fp_imm_s(c, 1, 0x3f800000u);
    fp_imm_s(c, 2, 0x40400000u);
    fp_imm_s(c, 3, 0u);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_115db48:;
    fp_fromint_s(c, 4, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x84u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x484u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1025u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x884u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x484u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x10a4u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0xc84u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x1809u);
    v_st(c, 2, 4, c->x[9] + (c->x[8] << 2));
    g_addi64(c, 0x1108u);
    g_addsub_is(c, 0x20d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_115db48; }
    return;
}
void f_115db80(Cpu *c) {
    FN_ENTER(0x115db80ull);
L_115db80:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x115dba0ull; f_12378ec(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe508u);
    rt_blr(c, 8, 0x115dbacu);
    g_ld64_r(c, 8, 0x25eed80u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_115dbe8; }
    c->x[0] = (uint32_t)(0x48u);
    c->x[30] = 0x115dbc8ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x115dbd4ull; f_12378ec(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x115dbe0ull; f_107d1e8(c);
    g_st64_u(c, 0x1274u);
    goto L_115dc88;
L_115dbe8:;
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x115dbf0ull; f_12378ec(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xed08u);
    rt_blr(c, 8, 0x115dbfcu);
    g_mov64(c, 0x14u);
    if (c->x[20] != 0) { goto L_115dc34; }
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x115dc0cull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x115dc14ull; f_11c897c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x115dc1cull; f_11c9d9c(c);
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x115dc24ull; f_12378ec(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xf108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x115dc34u);
L_115dc34:;
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115dc40ull; f_11ca090(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x115dc48ull; f_11cb270(c);
    g_ld64_r(c, 8, 0x25ec208u);
    g_ld64_u(c, 0x101u);
    c->x[30] = 0x115dc58ull; f_10771c4(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x115dc64ull; f_11ca0fc(c);
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x115dc6cull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x115dc78ull; f_1076b68(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x115dc84ull; f_11c6ff0(c);
    g_st64_u(c, 0x1275u);
L_115dc88:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_115dc9c(Cpu *c) {
    FN_ENTER(0x115dc9cull);
L_115dc9c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eed88u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x40u);
    g_st16_u(c, 0x527fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x115dcc8ull; f_19935b8(c);
    g_st64_u(c, 0x1a60u);
    g_st64_u(c, 0xe7fu);
    g_st64_u(c, 0x67fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_115dce0(Cpu *c) {
    FN_ENTER(0x115dce0ull);
L_115dce0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6c508u);
    g_ld64_u(c, 0x1a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_115dd0c; }
    c->x[30] = 0x115dd0cull; f_19935c8(c);
L_115dd0c:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_115dd28; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_115dd28:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_115dd34(Cpu *c) {
    FN_ENTER(0x115dd34ull);
L_115dd34:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6c508u);
    g_ld64_u(c, 0x1a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_115dd60; }
    c->x[30] = 0x115dd60ull; f_19935c8(c);
L_115dd60:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_115dd74; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x115dd74u);
L_115dd74:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_115dd84(Cpu *c) {
    FN_ENTER(0x115dd84ull);
L_115dd84:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25eed80u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xa89u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_115ddfc; }
    c->x[0] = (uint32_t)(0u | 0x100u);
    c->x[30] = 0x115ddb8ull; f_19935a8(c);
    g_ld64_u(c, 0x695u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x115ddc8ull; f_1245624(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x680u);
    c->x[30] = 0x115ddd4ull; f_12378ec(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xc908u);
    rt_blr(c, 8, 0x115dde0u);
    g_ld64_u(c, 0xe84u);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x115ddf8ull; f_132e930(c);
    goto L_115de44;
L_115ddfc:;
    c->x[0] = (uint32_t)(0x890u);
    c->x[30] = 0x115de04ull; f_19935a8(c);
    g_ld64_u(c, 0x695u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x115de14ull; f_1245624(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x680u);
    c->x[30] = 0x115de20ull; f_12378ec(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xc908u);
    rt_blr(c, 8, 0x115de2cu);
    g_ld64_u(c, 0xe84u);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x115de44ull; f_11cfd68(c);
L_115de44:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_115de58(Cpu *c) {
    FN_ENTER(0x115de58ull);
L_115de58:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x890u);
    c->x[30] = 0x115de74ull; f_19935a8(c);
    g_ld64_u(c, 0x675u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x115de84ull; f_1245624(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x115de90ull; f_12378ec(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xc908u);
    rt_blr(c, 8, 0x115de9cu);
    g_ld64_u(c, 0xe64u);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x115deb4ull; f_11cfd68(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_115dec8(Cpu *c) {
    FN_ENTER(0x115dec8ull);
L_115dec8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[0] = (uint32_t)(0x28u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x115dee4ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x115def4ull; f_1993638(c);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x115df04ull; f_12eb148(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x115df0cull; f_1993608(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_115df20(Cpu *c) {
    FN_ENTER(0x115df20ull);
L_115df20:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x115df48ull; f_13ea64c(c);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x115df5cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5108u);
    rt_blr(c, 8, 0x115df68u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_115df74; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_115dfa0;
L_115df74:;
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x115df80ull; f_1238968(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x115df8cu);
    g_ld64_r(c, 8, 0x25ea200u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x20ffe0u);
L_115dfa0:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_115dfb0(Cpu *c) {
    FN_ENTER(0x115dfb0ull);
L_115dfb0:;
    v_stp_p(c, 0x3e3fd09u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0xaec3000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x3e1f00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x67150000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x29a5ull);
    c->x[8] = (uint64_t)(smulh64(c->x[1], c->x[8]));
    c->x[8] = (uint64_t)(c->x[8] + c->x[1]);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 14) & 0x3ffffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0x5dc0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    fp_imm_s(c, 8, 0x3f800000u);
    fp_fromint_s(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x1f4901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    fp_imm_s(c, 1, 0xbe800000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x2001u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x400u);
    fp_csel_s(c, COND_MI(c), 0, 1, 0);
    fp_imm_s(c, 1, 0xbf800000u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x100u);
    fp_csel_s(c, COND_GT(c), 9, 1, 0);
    v_ld_u(c, 0x166900u);
    fp_op_p(c, 0x120u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x115e034ull; f_1993778(c);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0xbf000000u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    g_ldp64_d(c, 0x57fddu);
    fp_op_p(c, 0x2020u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0x40400000u);
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x120u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x22fd09u);
    return;
}
void f_115e060(Cpu *c) {
    FN_ENTER(0x115e060ull);
L_115e060:;
    c->x[8] = (uint64_t)(0xaec3000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x3e1f00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x67150000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x29a5ull);
    c->x[8] = (uint64_t)(smulh64(c->x[1], c->x[8]));
    c->x[8] = (uint64_t)(c->x[8] + c->x[1]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfffc000000000000ull) | (ROR64(c->x[8], 14) & 0x3ffffffffffffull));
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] >> 63));
    g_addi64(c, 0x7109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xda129u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffff8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0xfu);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x5a508u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    return;
}
void f_115e0b0(Cpu *c) {
    FN_ENTER(0x115e0b0ull);
L_115e0b0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_115e0b8(Cpu *c) {
    FN_ENTER(0x115e0b8ull);
L_115e0b8:;
    v_st_s(c, 0xd06feeu);
    v_stp_p(c, 0xb7d8du);
    g_st64_u(c, 0x1ff5u);
    v_stp_p(c, 0x1b7d4bu);
    v_stp_p(c, 0x2b7d09u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x13u);
    c->x[30] = 0x115e0e4ull; f_16e7504(c);
    c->x[30] = 0x115e0e8ull; f_16f01b8(c);
    c->x[1] = (uint32_t)(0x9fu);
    c->x[30] = 0x115e0f0ull; f_1583020(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x115e0f8ull; f_16e7504(c);
    c->x[30] = 0x115e0fcull; f_16f01b8(c);
    c->x[1] = (uint32_t)(0xa0u);
    c->x[30] = 0x115e104ull; f_1583020(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x168900u);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_MUL << 15));
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x115e118ull; f_12d4428(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1f6901u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    fp_cmp_p(c, 0x20u);
    if (COND_LT(c)) { goto L_115e224; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1cc901u);
    fp_cmp_p(c, 0x20u);
    if (COND_HI(c)) { goto L_115e224; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[20], 16) & 0xffu);
    fp_fromint_s(c, 2, (uint32_t)c->x[8], 32, 1, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x16a903u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[20], 8) & 0xffu);
    fp_fromint_d(c, 4, (uint32_t)c->x[8], 32, 1, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_DIV << 15));
    fp_dp1_p(c, 0x1048u);
    v_ld_u(c, 0x376d02u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    fp_fromint_d(c, 5, (uint32_t)c->x[8], 32, 1, 0);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
    fp_op_p(c, 0x100889u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x1008aau | ((uint32_t)FOP_DIV << 15));
    fp_fromint_d(c, 4, (uint32_t)c->x[8], 32, 1, 0);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[21], 16) & 0xffu);
    fp_op_p(c, 0x10088bu | ((uint32_t)FOP_DIV << 15));
    fp_fromint_s(c, 4, (uint32_t)c->x[8], 32, 1, 0);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[21], 8) & 0xffu);
    fp_op_p(c, 0xc83u | ((uint32_t)FOP_DIV << 15));
    fp_imm_s(c, 4, 0u);
    fp_op_p(c, 0x1000u | ((uint32_t)FOP_ADD << 15));
    fp_fromint_d(c, 4, (uint32_t)c->x[8], 32, 1, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_dp1_p(c, 0x106cu);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x40du | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x166900u);
    fp_op_p(c, 0x1a0u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10088eu | ((uint32_t)FOP_DIV << 15));
    c->x[30] = 0x115e1c4ull; f_1993788(c);
    fp_dp1_p(c, 0x11a2u);
    fp_op_p(c, 0x102183u | ((uint32_t)FOP_SUB << 15));
    fp_imm_s(c, 1, 0x3f800000u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1f8904u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100c43u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1005u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100d03u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x4a0u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x5061u);
    fp_op_p(c, 0x102963u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x0u | ((uint32_t)FOP_MUL << 15));
    v_st_s(c, 0x1c6a61u);
    fp_op_p(c, 0x1025c1u | ((uint32_t)FOP_SUB << 15));
    g_mov64(c, 0x260u);
    v_st_u(c, 0x6a60u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100521u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100942u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x5021u);
    fp_dp1_p(c, 0x5042u);
    v_stp_p(c, 0x94c41u);
L_115e224:;
    v_ldp_p(c, 0x2b7d09u);
    g_ld64_u(c, 0x1ff5u);
    v_ldp_p(c, 0x1b7d4bu);
    v_ldp_p(c, 0xb7d8du);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    v_ld_s(c, 0x302feeu);
    return;
}
void f_115e244(Cpu *c) {
    FN_ENTER(0x115e244ull);
L_115e244:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x168901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x115e25cull; f_12d4428(c);
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0u);
    fp_imm_s(c, 2, 0x3f800000u);
    c->x[30] = 0x115e274ull; f_12d469c(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1a8901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1aa902u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x1fa902u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1fc903u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x1ac903u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0xc00u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x1ae903u);
    fp_op_p(c, 0xc03u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1040u);
    fp_dp1_p(c, 0x1021u);
    fp_dp1_p(c, 0x1062u);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_13fbe74(c));
}
void f_115e2d0(Cpu *c) {
    FN_ENTER(0x115e2d0ull);
L_115e2d0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_115e2d8(Cpu *c) {
    FN_ENTER(0x115e2d8ull);
L_115e2d8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x400u);
    c->x[30] = 0x115e2e8ull; f_1246268(c);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_115e2f4(Cpu *c) {
    FN_ENTER(0x115e2f4ull);
L_115e2f4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_115e2fc(Cpu *c) {
    FN_ENTER(0x115e2fcull);
L_115e2fc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_115e304(Cpu *c) {
    FN_ENTER(0x115e304ull);
L_115e304:;
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x6c129u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    c->x[8] = (uint32_t)(0u | 0x40u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x2120u);
    return;
}
void f_115e328(Cpu *c) {
    FN_ENTER(0x115e328ull);
L_115e328:;
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x6c129u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x30ad00u);
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_csel_d(c, COND_EQ(c), 0, 1, 0);
    return;
}
void f_115e350(Cpu *c) {
    FN_ENTER(0x115e350ull);
L_115e350:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_115e358(Cpu *c) {
    FN_ENTER(0x115e358ull);
L_115e358:;
    g_ld64_u(c, 0x1000u);
    return;
}
