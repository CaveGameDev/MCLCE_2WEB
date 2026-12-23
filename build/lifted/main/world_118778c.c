// [chunk] world_118778c.c (world): guest 0x118778c..0x119fee0, 500 functions, was main_021.c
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
void f_1000a74(Cpu *c);
void f_1000aa8(Cpu *c);
void f_1000f50(Cpu *c);
void f_10013b0(Cpu *c);
void f_10015e8(Cpu *c);
void f_1001678(Cpu *c);
void f_1001708(Cpu *c);
void f_1001a88(Cpu *c);
void f_1001ab4(Cpu *c);
void f_1010200(Cpu *c);
void f_101e0b8(Cpu *c);
void f_102432c(Cpu *c);
void f_10247b0(Cpu *c);
void f_10247c0(Cpu *c);
void f_10247d0(Cpu *c);
void f_10247d8(Cpu *c);
void f_10247e0(Cpu *c);
void f_1030558(Cpu *c);
void f_105421c(Cpu *c);
void f_10546d8(Cpu *c);
void f_105475c(Cpu *c);
void f_1054bac(Cpu *c);
void f_1054f50(Cpu *c);
void f_1055a30(Cpu *c);
void f_1060014(Cpu *c);
void f_1060094(Cpu *c);
void f_1060148(Cpu *c);
void f_1071590(Cpu *c);
void f_10716a8(Cpu *c);
void f_10716b0(Cpu *c);
void f_10717a0(Cpu *c);
void f_10718ac(Cpu *c);
void f_108919c(Cpu *c);
void f_1098530(Cpu *c);
void f_1098724(Cpu *c);
void f_10a62cc(Cpu *c);
void f_10a78e4(Cpu *c);
void f_10a7ab4(Cpu *c);
void f_10a7ab8(Cpu *c);
void f_10a835c(Cpu *c);
void f_10a8944(Cpu *c);
void f_10a8a18(Cpu *c);
void f_10a8a88(Cpu *c);
void f_10a8b68(Cpu *c);
void f_10a8c58(Cpu *c);
void f_10a8dcc(Cpu *c);
void f_10a8e5c(Cpu *c);
void f_10a8e7c(Cpu *c);
void f_10a8f58(Cpu *c);
void f_10a8fd4(Cpu *c);
void f_10a90cc(Cpu *c);
void f_10a91c4(Cpu *c);
void f_10a93d8(Cpu *c);
void f_10a9478(Cpu *c);
void f_10a94f4(Cpu *c);
void f_10abce8(Cpu *c);
void f_10b51d8(Cpu *c);
void f_10beef4(Cpu *c);
void f_10bf160(Cpu *c);
void f_10bf28c(Cpu *c);
void f_10bf5bc(Cpu *c);
void f_10c04f8(Cpu *c);
void f_10c91f8(Cpu *c);
void f_10d49b0(Cpu *c);
void f_10d49c4(Cpu *c);
void f_10d49d4(Cpu *c);
void f_10d49e8(Cpu *c);
void f_10d4e0c(Cpu *c);
void f_10d4e14(Cpu *c);
void f_10d4e1c(Cpu *c);
void f_10d4e2c(Cpu *c);
void f_10d4e5c(Cpu *c);
void f_10d4e8c(Cpu *c);
void f_10d4f04(Cpu *c);
void f_10d4f1c(Cpu *c);
void f_10d4f24(Cpu *c);
void f_10e2cbc(Cpu *c);
void f_10e3274(Cpu *c);
void f_10e3658(Cpu *c);
void f_10e36c4(Cpu *c);
void f_10e3730(Cpu *c);
void f_10e37d0(Cpu *c);
void f_10eb140(Cpu *c);
void f_111e194(Cpu *c);
void f_111e1ac(Cpu *c);
void f_11528ec(Cpu *c);
void f_1152f14(Cpu *c);
void f_1153000(Cpu *c);
void f_1153008(Cpu *c);
void f_1153018(Cpu *c);
void f_1153028(Cpu *c);
void f_1153438(Cpu *c);
void f_115ffd8(Cpu *c);
void f_1160300(Cpu *c);
void f_1160394(Cpu *c);
void f_1160498(Cpu *c);
void f_1160984(Cpu *c);
void f_116099c(Cpu *c);
void f_117d34c(Cpu *c);
void f_117d544(Cpu *c);
void f_1184050(Cpu *c);
void f_1187a3c(Cpu *c);
void f_1187b94(Cpu *c);
void f_1188bb4(Cpu *c);
void f_1188cd0(Cpu *c);
void f_1188fa0(Cpu *c);
void f_1189060(Cpu *c);
void f_118976c(Cpu *c);
void f_1189830(Cpu *c);
void f_118a054(Cpu *c);
void f_118de28(Cpu *c);
void f_118e480(Cpu *c);
void f_118e960(Cpu *c);
void f_118eac8(Cpu *c);
void f_118fac4(Cpu *c);
void f_118fba4(Cpu *c);
void f_118fe58(Cpu *c);
void f_118fe64(Cpu *c);
void f_1190d04(Cpu *c);
void f_1191574(Cpu *c);
void f_1191b38(Cpu *c);
void f_11922c4(Cpu *c);
void f_11943b4(Cpu *c);
void f_1194c54(Cpu *c);
void f_1194d48(Cpu *c);
void f_11959c8(Cpu *c);
void f_1195a54(Cpu *c);
void f_1196414(Cpu *c);
void f_11964f8(Cpu *c);
void f_1196f6c(Cpu *c);
void f_11986ec(Cpu *c);
void f_11989f4(Cpu *c);
void f_1198e6c(Cpu *c);
void f_119bc80(Cpu *c);
void f_119bdac(Cpu *c);
void f_119bebc(Cpu *c);
void f_119c44c(Cpu *c);
void f_119c68c(Cpu *c);
void f_119c87c(Cpu *c);
void f_119cb68(Cpu *c);
void f_119e1f4(Cpu *c);
void f_119f5e8(Cpu *c);
void f_11a82a0(Cpu *c);
void f_11a8d08(Cpu *c);
void f_11ac2c4(Cpu *c);
void f_11acfac(Cpu *c);
void f_11b0eb0(Cpu *c);
void f_11b0f4c(Cpu *c);
void f_11b3fd4(Cpu *c);
void f_11d26d0(Cpu *c);
void f_11d7e70(Cpu *c);
void f_11e5518(Cpu *c);
void f_11e6764(Cpu *c);
void f_11e9668(Cpu *c);
void f_11e969c(Cpu *c);
void f_11e97d0(Cpu *c);
void f_11f5e50(Cpu *c);
void f_11fc06c(Cpu *c);
void f_1200e14(Cpu *c);
void f_120a380(Cpu *c);
void f_120a484(Cpu *c);
void f_121b0ac(Cpu *c);
void f_121b3b0(Cpu *c);
void f_121b810(Cpu *c);
void f_1221890(Cpu *c);
void f_1223460(Cpu *c);
void f_1225b50(Cpu *c);
void f_1225e70(Cpu *c);
void f_1226de4(Cpu *c);
void f_1228190(Cpu *c);
void f_1229204(Cpu *c);
void f_12377c4(Cpu *c);
void f_12378ec(Cpu *c);
void f_12388a0(Cpu *c);
void f_1238c10(Cpu *c);
void f_1238cdc(Cpu *c);
void f_123ab48(Cpu *c);
void f_123bb14(Cpu *c);
void f_123bb3c(Cpu *c);
void f_123c3a4(Cpu *c);
void f_123cf58(Cpu *c);
void f_123d894(Cpu *c);
void f_123e4dc(Cpu *c);
void f_123ff24(Cpu *c);
void f_12401d8(Cpu *c);
void f_124039c(Cpu *c);
void f_12406d4(Cpu *c);
void f_1240dbc(Cpu *c);
void f_1241700(Cpu *c);
void f_1242dc4(Cpu *c);
void f_12431ac(Cpu *c);
void f_1243860(Cpu *c);
void f_12448e4(Cpu *c);
void f_1244900(Cpu *c);
void f_1244c10(Cpu *c);
void f_1244e88(Cpu *c);
void f_1245768(Cpu *c);
void f_12458e8(Cpu *c);
void f_1245af8(Cpu *c);
void f_1245bd0(Cpu *c);
void f_1245e2c(Cpu *c);
void f_1246650(Cpu *c);
void f_125b278(Cpu *c);
void f_12679c8(Cpu *c);
void f_1288da4(Cpu *c);
void f_1288dac(Cpu *c);
void f_1288dbc(Cpu *c);
void f_128dd88(Cpu *c);
void f_128de54(Cpu *c);
void f_128f7d8(Cpu *c);
void f_1293258(Cpu *c);
void f_1293a84(Cpu *c);
void f_1297ff0(Cpu *c);
void f_12a56f0(Cpu *c);
void f_12ab36c(Cpu *c);
void f_12be87c(Cpu *c);
void f_12bec14(Cpu *c);
void f_12bec80(Cpu *c);
void f_12bf3cc(Cpu *c);
void f_12bf54c(Cpu *c);
void f_12bfde0(Cpu *c);
void f_12c1550(Cpu *c);
void f_12c1564(Cpu *c);
void f_12c1b34(Cpu *c);
void f_12c2894(Cpu *c);
void f_12cf260(Cpu *c);
void f_12cf300(Cpu *c);
void f_12cf40c(Cpu *c);
void f_12cf9e4(Cpu *c);
void f_12d41bc(Cpu *c);
void f_12d4334(Cpu *c);
void f_12d4428(Cpu *c);
void f_12d45d4(Cpu *c);
void f_12d461c(Cpu *c);
void f_12d4654(Cpu *c);
void f_12d4688(Cpu *c);
void f_12d469c(Cpu *c);
void f_12d46b0(Cpu *c);
void f_12d46f0(Cpu *c);
void f_12d47e4(Cpu *c);
void f_12d4830(Cpu *c);
void f_12d4a4c(Cpu *c);
void f_12d4b20(Cpu *c);
void f_12d89bc(Cpu *c);
void f_12d8bb4(Cpu *c);
void f_12d8c9c(Cpu *c);
void f_12d92bc(Cpu *c);
void f_12e5174(Cpu *c);
void f_12e5284(Cpu *c);
void f_12e5304(Cpu *c);
void f_12e5360(Cpu *c);
void f_12f8898(Cpu *c);
void f_1300234(Cpu *c);
void f_130080c(Cpu *c);
void f_13008d8(Cpu *c);
void f_13009a4(Cpu *c);
void f_13009b4(Cpu *c);
void f_1300b0c(Cpu *c);
void f_1301550(Cpu *c);
void f_131c654(Cpu *c);
void f_1320328(Cpu *c);
void f_1328304(Cpu *c);
void f_132e474(Cpu *c);
void f_132e508(Cpu *c);
void f_132e6a0(Cpu *c);
void f_132e720(Cpu *c);
void f_1330cc8(Cpu *c);
void f_13321dc(Cpu *c);
void f_1332bb8(Cpu *c);
void f_134b9c0(Cpu *c);
void f_135bb08(Cpu *c);
void f_13a0470(Cpu *c);
void f_13a0718(Cpu *c);
void f_13b8cf4(Cpu *c);
void f_13b8d3c(Cpu *c);
void f_13b8da4(Cpu *c);
void f_13b8dd8(Cpu *c);
void f_13b8e18(Cpu *c);
void f_13bfdac(Cpu *c);
void f_13c0040(Cpu *c);
void f_13c718c(Cpu *c);
void f_13cc098(Cpu *c);
void f_13ceb30(Cpu *c);
void f_13ceb50(Cpu *c);
void f_13cec5c(Cpu *c);
void f_13cedc4(Cpu *c);
void f_13ea640(Cpu *c);
void f_13ea64c(Cpu *c);
void f_13ea658(Cpu *c);
void f_13ea65c(Cpu *c);
void f_13ea66c(Cpu *c);
void f_13ea698(Cpu *c);
void f_13ea7b4(Cpu *c);
void f_13ea874(Cpu *c);
void f_13ea8a8(Cpu *c);
void f_13ea904(Cpu *c);
void f_13ea96c(Cpu *c);
void f_13ea9d4(Cpu *c);
void f_13eaa3c(Cpu *c);
void f_13eaaa4(Cpu *c);
void f_13eab0c(Cpu *c);
void f_13ead80(Cpu *c);
void f_13eae40(Cpu *c);
void f_13eaec8(Cpu *c);
void f_13eaedc(Cpu *c);
void f_13fbe0c(Cpu *c);
void f_13fbe74(Cpu *c);
void f_13fc0e4(Cpu *c);
void f_13fc1ec(Cpu *c);
void f_13fc38c(Cpu *c);
void f_13fc560(Cpu *c);
void f_13fcc5c(Cpu *c);
void f_13fce08(Cpu *c);
void f_13fcea8(Cpu *c);
void f_13fceec(Cpu *c);
void f_1433e48(Cpu *c);
void f_1433ea4(Cpu *c);
void f_1433f00(Cpu *c);
void f_1433f5c(Cpu *c);
void f_144c6ec(Cpu *c);
void f_14ffd1c(Cpu *c);
void f_1588cec(Cpu *c);
void f_1588d1c(Cpu *c);
void f_15973bc(Cpu *c);
void f_15bec08(Cpu *c);
void f_16a92a4(Cpu *c);
void f_16aaf64(Cpu *c);
void f_16aaf90(Cpu *c);
void f_16e7504(Cpu *c);
void f_16e9460(Cpu *c);
void f_16eefa8(Cpu *c);
void f_16f2724(Cpu *c);
void f_16f2aac(Cpu *c);
void f_16f41a0(Cpu *c);
void f_170b47c(Cpu *c);
void f_170bac0(Cpu *c);
void f_170bad4(Cpu *c);
void f_170baf8(Cpu *c);
void f_170f49c(Cpu *c);
void f_1722fbc(Cpu *c);
void f_17529b0(Cpu *c);
void f_1753e70(Cpu *c);
void f_17554ec(Cpu *c);
void f_1756bec(Cpu *c);
void f_17576d0(Cpu *c);
void f_1758040(Cpu *c);
void f_17dc690(Cpu *c);
void f_19935a8(Cpu *c);
void f_19935b8(Cpu *c);
void f_19935c8(Cpu *c);
void f_19935d8(Cpu *c);
void f_19935e8(Cpu *c);
void f_19935f8(Cpu *c);
void f_1993608(Cpu *c);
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
void f_1993768(Cpu *c);
void f_1993798(Cpu *c);
void f_19937b8(Cpu *c);
void f_1993828(Cpu *c);
void f_1993868(Cpu *c);
void f_1993878(Cpu *c);
void f_19938e8(Cpu *c);
void f_1993a98(Cpu *c);
void f_1993ab8(Cpu *c);
void f_118778c(Cpu *c) {
    FN_ENTER(0x118778cull);
L_118778c:;
    g_addi64(c, 0x807ffu);
    v_stp_p(c, 0x137d09u);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6ba68u);
    if (c->x[8] == 0) { goto L_1187854; }
    g_ld8_u(c, 0x36d08u);
    if ((uint32_t)c->x[8] == 0) { goto L_11877dc; }
    g_ld64_u(c, 0x6be60u);
    g_st64_u(c, 0x6ba7fu);
    g_st64_u(c, 0x6be7fu);
    if (c->x[0] == 0) { goto L_1187854; }
    c->x[30] = 0x11877d8ull; f_1993698(c);
    goto L_1187854;
L_11877dc:;
    g_lds_u(c, 0x1813268u);
    c->x[9] = (uint32_t)(0x66660000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x6667u);
    c->x[9] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xffffffffc0000000ull) | (ROR64(c->x[9], 34) & 0x3fffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0xau);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    if ((uint32_t)c->x[8] != 0) { goto L_1187854; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3bd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1187814u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x41d08u);
    g_mov64(c, 0x260u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x1187828u);
    fp_cmp_p(c, 0x8u);
    if (COND_PL(c)) { goto L_1187854; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3c114u);
    g_ld64_u(c, 0x3bd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1187844u);
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1187854u);
L_1187854:;
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0xau);
    c->x[30] = 0x1187860ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1187a18; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_ld64_u(c, 0x2e74u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1187878u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2ecd00u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x118788cull; f_1000f50(c);
    g_ld64_r(c, 1, 0x25ecd98u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11878a0ull; f_12431ac(c);
    g_mov64(c, 0x15u);
    g_ldp64_d(c, 0x1551bu);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_EQ(c)) { goto L_118799c; }
    g_ld64_r(c, 8, 0x25ec558u);
    g_ld64_r(c, 22, 0x25ea1a0u);
    v_ld_u(c, 0xd09u);
    g_ld64_r(c, 23, 0x25ecd98u);
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_11878d4:;
    g_ld64_u(c, 0x360u);
    if (c->x[0] == 0) { goto L_1187908; }
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2e2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11878ecull; f_1993708(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_1187914; }
    g_ld64_u(c, 0x778u);
    if (c->x[24] == 0) { goto L_1187918; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1187904ull; f_19936c8(c);
    goto L_1187918;
L_1187908:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(0ull | 0ull);
    goto L_1187918;
L_1187914:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_1187918:;
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_118792c; }
    c->x[30] = 0x118792cull; f_19936d8(c);
L_118792c:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x118793cull; f_1195a54(c);
    g_ld64_u(c, 0x7e0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    if (c->x[0] == 0) { goto L_118794c; }
    c->x[30] = 0x118794cull; f_1993698(c);
L_118794c:;
    fp_cmp_p(c, 0x928u);
    if (COND_PL(c)) { goto L_1187978; }
    if (c->x[24] == 0) { goto L_1187960; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1187960ull; f_19936c8(c);
L_1187960:;
    if (c->x[20] == 0) { goto L_118796c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x118796cull; f_1993698(c);
L_118796c:;
    v_bin_p(c, 0x3a109u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x314u);
    g_mov64(c, 0x33au);
L_1187978:;
    if (c->x[24] == 0) { goto L_1187984; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1187984ull; f_1993698(c);
L_1187984:;
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x1037bu);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11878d4; }
    g_ld64_u(c, 0x2b6u);
    goto L_11879a8;
L_118799c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x376u);
L_11879a8:;
    if (c->x[22] == 0) { goto L_11879e4; }
    g_addsub_rs(c, 0x1db7fu);
    if (COND_EQ(c)) { goto L_11879dc; }
L_11879b4:;
    g_addi64(c, 0x10768u);
    g_st64_u(c, 0x6a8u);
    g_ldst_s(c, 0x1f81f60u);
    if (c->x[0] == 0) { goto L_11879cc; }
    c->x[30] = 0x11879c8ull; f_1993698(c);
    g_ld64_u(c, 0x6a8u);
L_11879cc:;
    g_addsub_rs(c, 0x1d91fu);
    g_mov64(c, 0x11bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11879b4; }
    g_ld64_u(c, 0x2b6u);
L_11879dc:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11879e4ull; f_19935d8(c);
L_11879e4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11879ecull; f_19935d8(c);
    if (c->x[20] == 0) { goto L_11879f8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11879f8ull; f_19936c8(c);
L_11879f8:;
    g_ld64_u(c, 0x6be60u);
    g_st64_u(c, 0x6ba7au);
    g_st64_u(c, 0x6be74u);
    if (c->x[0] == 0) { goto L_1187a0c; }
    c->x[30] = 0x1187a0cull; f_1993698(c);
L_1187a0c:;
    if (c->x[20] == 0) { goto L_1187a18; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1187a18ull; f_1993698(c);
L_1187a18:;
    v_ldp_p(c, 0x137d09u);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1187a3c(Cpu *c) {
    FN_ENTER(0x1187a3cull);
L_1187a3c:;
    g_addi64(c, 0x407ffu);
    v_st_u(c, 0x4fe8u);
    g_st64_u(c, 0xff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa668u);
    g_ld64_u(c, 0x1e529u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x1908u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x5u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_1187a98; }
    g_ldp32_d(c, 0x554eb4u);
    c->x[8] = (uint32_t)(0xc2340000u);
    g_st32_u(c, 0xae68u);
    goto L_1187b2c;
L_1187a98:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x3u);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_1187b6c; }
    g_ld64_u(c, 0x2e74u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1187abcull; f_13ea64c(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1187ac8ull; f_123e4dc(c);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    g_mov64(c, 0x260u);
    fp_imm_d(c, 0, 0ull);
    fp_fromint_d(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1187ae0ull; f_11959c8(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    fp_dp1_p(c, 0x4c20u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_1187af8; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1187af8ull; f_19938e8(c);
L_1187af8:;
    fp_dp1_p(c, 0x5000u);
    fp_imm_s(c, 1, 0x3e800000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MAX << 15));
    fp_imm_s(c, 1, 0x40c00000u);
    g_ldp32_d(c, 0x554eb4u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_DIV << 15));
    fp_imm_s(c, 1, 0xbfc00000u);
    fp_op_p(c, 0x403u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x40a00000u);
    fp_op_p(c, 0x460u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x56a60u);
L_1187b2c:;
    fp_imm_s(c, 0, (uint32_t)c->x[20]);
    fp_imm_s(c, 1, 0u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x268u);
    v_st_u(c, 0x54a60u);
    g_ld64_u(c, 0xe908u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1187b50u);
    g_stp32_d(c, 0x554eb4u);
    v_ld_u(c, 0x4fe8u);
    g_ld64_u(c, 0xff5u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_1187b6c:;
    g_ld64_u(c, 0x268u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0xd7fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xe901u);
    g_ld64_u(c, 0xff5u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(rt_br(c, 1));
}
static __attribute__((noinline, unused)) void f_1187b94_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_1187b94_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_1187b94_c2(Cpu *c);
static __attribute__((noinline)) void f_1187b94_disp(Cpu *c);
static __attribute__((noinline)) void f_1187b94_disp(Cpu *c) {
    uint64_t pc64 = c->pc;
    if (pc64 < 0x1187b94ull || pc64 >= 0x11882f4ull || (pc64 & 3ull)) TAIL_CALL(rt_dispatch(c));
    uint32_t pc = (uint32_t)pc64;
    if (pc < 0x1188238u) {
        if (pc < 0x1187ec8u) {
            TAIL_CALL(f_1187b94_c0(c));
        } else {
            TAIL_CALL(f_1187b94_c1(c));
        }
    } else {
        TAIL_CALL(f_1187b94_c2(c));
    }
}
static __attribute__((noinline, unused)) void f_1187b94_c0(Cpu *c) {
    if ((uint32_t)c->pc != 0x1187b94u) { switch ((uint32_t)c->pc) { case 0x1187b98u: goto L_1187b98; case 0x1187b9cu: goto L_1187b9c; case 0x1187ba0u: goto L_1187ba0; case 0x1187ba4u: goto L_1187ba4; case 0x1187ba8u: goto L_1187ba8; case 0x1187bacu: goto L_1187bac; case 0x1187bb0u: goto L_1187bb0; case 0x1187bb4u: goto L_1187bb4; case 0x1187bb8u: goto L_1187bb8; case 0x1187bbcu: goto L_1187bbc; case 0x1187bc0u: goto L_1187bc0; case 0x1187bc4u: goto L_1187bc4; case 0x1187bc8u: goto L_1187bc8; case 0x1187bccu: goto L_1187bcc; case 0x1187bd0u: goto L_1187bd0; case 0x1187bd4u: goto L_1187bd4; case 0x1187bd8u: goto L_1187bd8; case 0x1187bdcu: goto L_1187bdc; case 0x1187be0u: goto L_1187be0; case 0x1187be4u: goto L_1187be4; case 0x1187be8u: goto L_1187be8; case 0x1187becu: goto L_1187bec; case 0x1187bf0u: goto L_1187bf0; case 0x1187bf4u: goto L_1187bf4; case 0x1187bf8u: goto L_1187bf8; case 0x1187bfcu: goto L_1187bfc; case 0x1187c00u: goto L_1187c00; case 0x1187c04u: goto L_1187c04; case 0x1187c08u: goto L_1187c08; case 0x1187c0cu: goto L_1187c0c; case 0x1187c10u: goto L_1187c10; case 0x1187c14u: goto L_1187c14; case 0x1187c18u: goto L_1187c18; case 0x1187c1cu: goto L_1187c1c; case 0x1187c20u: goto L_1187c20; case 0x1187c24u: goto L_1187c24; case 0x1187c28u: goto L_1187c28; case 0x1187c2cu: goto L_1187c2c; case 0x1187c30u: goto L_1187c30; case 0x1187c34u: goto L_1187c34; case 0x1187c38u: goto L_1187c38; case 0x1187c3cu: goto L_1187c3c; case 0x1187c40u: goto L_1187c40; case 0x1187c44u: goto L_1187c44; case 0x1187c48u: goto L_1187c48; case 0x1187c4cu: goto L_1187c4c; case 0x1187c50u: goto L_1187c50; case 0x1187c54u: goto L_1187c54; case 0x1187c58u: goto L_1187c58; case 0x1187c5cu: goto L_1187c5c; case 0x1187c60u: goto L_1187c60; case 0x1187c64u: goto L_1187c64; case 0x1187c68u: goto L_1187c68; case 0x1187c6cu: goto L_1187c6c; case 0x1187c70u: goto L_1187c70; case 0x1187c74u: goto L_1187c74; case 0x1187c78u: goto L_1187c78; case 0x1187c7cu: goto L_1187c7c; case 0x1187c80u: goto L_1187c80; case 0x1187c84u: goto L_1187c84; case 0x1187c88u: goto L_1187c88; case 0x1187c8cu: goto L_1187c8c; case 0x1187c90u: goto L_1187c90; case 0x1187c94u: goto L_1187c94; case 0x1187c98u: goto L_1187c98; case 0x1187c9cu: goto L_1187c9c; case 0x1187ca0u: goto L_1187ca0; case 0x1187ca4u: goto L_1187ca4; case 0x1187ca8u: goto L_1187ca8; case 0x1187cacu: goto L_1187cac; case 0x1187cb0u: goto L_1187cb0; case 0x1187cb4u: goto L_1187cb4; case 0x1187cb8u: goto L_1187cb8; case 0x1187cbcu: goto L_1187cbc; case 0x1187cc0u: goto L_1187cc0; case 0x1187cc4u: goto L_1187cc4; case 0x1187cc8u: goto L_1187cc8; case 0x1187cccu: goto L_1187ccc; case 0x1187cd0u: goto L_1187cd0; case 0x1187cd4u: goto L_1187cd4; case 0x1187cd8u: goto L_1187cd8; case 0x1187cdcu: goto L_1187cdc; case 0x1187ce0u: goto L_1187ce0; case 0x1187ce4u: goto L_1187ce4; case 0x1187ce8u: goto L_1187ce8; case 0x1187cecu: goto L_1187cec; case 0x1187cf0u: goto L_1187cf0; case 0x1187cf4u: goto L_1187cf4; case 0x1187cf8u: goto L_1187cf8; case 0x1187cfcu: goto L_1187cfc; case 0x1187d00u: goto L_1187d00; case 0x1187d04u: goto L_1187d04; case 0x1187d08u: goto L_1187d08; case 0x1187d0cu: goto L_1187d0c; case 0x1187d10u: goto L_1187d10; case 0x1187d14u: goto L_1187d14; case 0x1187d18u: goto L_1187d18; case 0x1187d1cu: goto L_1187d1c; case 0x1187d20u: goto L_1187d20; case 0x1187d24u: goto L_1187d24; case 0x1187d28u: goto L_1187d28; case 0x1187d2cu: goto L_1187d2c; case 0x1187d30u: goto L_1187d30; case 0x1187d34u: goto L_1187d34; case 0x1187d38u: goto L_1187d38; case 0x1187d3cu: goto L_1187d3c; case 0x1187d40u: goto L_1187d40; case 0x1187d44u: goto L_1187d44; case 0x1187d48u: goto L_1187d48; case 0x1187d4cu: goto L_1187d4c; case 0x1187d50u: goto L_1187d50; case 0x1187d54u: goto L_1187d54; case 0x1187d58u: goto L_1187d58; case 0x1187d5cu: goto L_1187d5c; case 0x1187d60u: goto L_1187d60; case 0x1187d64u: goto L_1187d64; case 0x1187d68u: goto L_1187d68; case 0x1187d6cu: goto L_1187d6c; case 0x1187d70u: goto L_1187d70; case 0x1187d74u: goto L_1187d74; case 0x1187d78u: goto L_1187d78; case 0x1187d7cu: goto L_1187d7c; case 0x1187d80u: goto L_1187d80; case 0x1187d84u: goto L_1187d84; case 0x1187d88u: goto L_1187d88; case 0x1187d8cu: goto L_1187d8c; case 0x1187d90u: goto L_1187d90; case 0x1187d94u: goto L_1187d94; case 0x1187d98u: goto L_1187d98; case 0x1187d9cu: goto L_1187d9c; case 0x1187da0u: goto L_1187da0; case 0x1187da4u: goto L_1187da4; case 0x1187da8u: goto L_1187da8; case 0x1187dacu: goto L_1187dac; case 0x1187db0u: goto L_1187db0; case 0x1187db4u: goto L_1187db4; case 0x1187db8u: goto L_1187db8; case 0x1187dbcu: goto L_1187dbc; case 0x1187dc0u: goto L_1187dc0; case 0x1187dc4u: goto L_1187dc4; case 0x1187dc8u: goto L_1187dc8; case 0x1187dccu: goto L_1187dcc; case 0x1187dd0u: goto L_1187dd0; case 0x1187dd4u: goto L_1187dd4; case 0x1187dd8u: goto L_1187dd8; case 0x1187ddcu: goto L_1187ddc; case 0x1187de0u: goto L_1187de0; case 0x1187de4u: goto L_1187de4; case 0x1187de8u: goto L_1187de8; case 0x1187decu: goto L_1187dec; case 0x1187df0u: goto L_1187df0; case 0x1187df4u: goto L_1187df4; case 0x1187df8u: goto L_1187df8; case 0x1187dfcu: goto L_1187dfc; case 0x1187e00u: goto L_1187e00; case 0x1187e04u: goto L_1187e04; case 0x1187e08u: goto L_1187e08; case 0x1187e0cu: goto L_1187e0c; case 0x1187e10u: goto L_1187e10; case 0x1187e14u: goto L_1187e14; case 0x1187e18u: goto L_1187e18; case 0x1187e1cu: goto L_1187e1c; case 0x1187e20u: goto L_1187e20; case 0x1187e24u: goto L_1187e24; case 0x1187e28u: goto L_1187e28; case 0x1187e2cu: goto L_1187e2c; case 0x1187e30u: goto L_1187e30; case 0x1187e34u: goto L_1187e34; case 0x1187e38u: goto L_1187e38; case 0x1187e3cu: goto L_1187e3c; case 0x1187e40u: goto L_1187e40; case 0x1187e44u: goto L_1187e44; case 0x1187e48u: goto L_1187e48; case 0x1187e4cu: goto L_1187e4c; case 0x1187e50u: goto L_1187e50; case 0x1187e54u: goto L_1187e54; case 0x1187e58u: goto L_1187e58; case 0x1187e5cu: goto L_1187e5c; case 0x1187e60u: goto L_1187e60; case 0x1187e64u: goto L_1187e64; case 0x1187e68u: goto L_1187e68; case 0x1187e6cu: goto L_1187e6c; case 0x1187e70u: goto L_1187e70; case 0x1187e74u: goto L_1187e74; case 0x1187e78u: goto L_1187e78; case 0x1187e7cu: goto L_1187e7c; case 0x1187e80u: goto L_1187e80; case 0x1187e84u: goto L_1187e84; case 0x1187e88u: goto L_1187e88; case 0x1187e8cu: goto L_1187e8c; case 0x1187e90u: goto L_1187e90; case 0x1187e94u: goto L_1187e94; case 0x1187e98u: goto L_1187e98; case 0x1187e9cu: goto L_1187e9c; case 0x1187ea0u: goto L_1187ea0; case 0x1187ea4u: goto L_1187ea4; case 0x1187ea8u: goto L_1187ea8; case 0x1187eacu: goto L_1187eac; case 0x1187eb0u: goto L_1187eb0; case 0x1187eb4u: goto L_1187eb4; case 0x1187eb8u: goto L_1187eb8; case 0x1187ebcu: goto L_1187ebc; case 0x1187ec0u: goto L_1187ec0; case 0x1187ec4u: goto L_1187ec4; default: TAIL_CALL(rt_dispatch(c)); } }
L_1187b94:;
    g_addi64(c, 0xb07ffu);
L_1187b98:;
    v_stp_p(c, 0x537d09u);
L_1187b9c:;
    g_stp64_d(c, 0x197f3au);
L_1187ba0:;
    g_stp64_d(c, 0x1d7ef8u);
L_1187ba4:;
    g_stp64_d(c, 0x217eb6u);
L_1187ba8:;
    g_stp64_d(c, 0x257e74u);
L_1187bac:;
    g_stp64_d(c, 0x297fddu);
L_1187bb0:;
    g_addi64(c, 0xa03fdu);
L_1187bb4:;
    g_mov64(c, 0x13u);
L_1187bb8:;
    c->x[24] = (uint64_t)(0x25ef000ull);
L_1187bbc:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1187bc0:;
    g_ld64_u(c, 0xa679u);
L_1187bc4:;
    g_ld64_u(c, 0x1e718u);
L_1187bc8:;
    g_ld64_u(c, 0x316u);
L_1187bcc:;
    g_lds_u(c, 0x18002c8u);
L_1187bd0:;
    c->x[8] = (uint64_t)(c->x[25] + (c->x[8] << 3));
L_1187bd4:;
    g_ld64_u(c, 0x517u);
L_1187bd8:;
    g_ld32_u(c, 0x1ae8u);
L_1187bdc:;
    g_addsub_is(c, 0x891fu);
L_1187be0:;
    if (COND_HI(c)) { c->pc = 0x1187ec8u; TAIL_CALL(f_1187b94_c1(c)); }
L_1187be4:;
    c->x[9] = (uint64_t)(0x1d05000ull);
L_1187be8:;
    g_addi64(c, 0x808129u);
L_1187bec:;
    g_mov64(c, 0x2b4u);
L_1187bf0:;
    g_ldst_x(c, 0x5d2128u);
L_1187bf4:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
L_1187bf8:;
    c->pc = c->x[8]; TAIL_CALL(f_1187b94_disp(c));
L_1187bfc:;
    g_ld8_u(c, 0x32a268u);
L_1187c00:;
    if ((uint32_t)c->x[8] != 0) { goto L_1187ddc; }
L_1187c04:;
    g_ld64_u(c, 0x6a260u);
L_1187c08:;
    if (c->x[0] == 0) { goto L_1187ddc; }
L_1187c0c:;
    c->x[30] = 0x1187c10ull; f_13009b4(c);
L_1187c10:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1187ddc; }
L_1187c14:;
    g_ld64_u(c, 0x2e74u);
L_1187c18:;
    g_ld32_u(c, 0xa88u);
L_1187c1c:;
    g_addi64(c, 0x3e0u);
L_1187c20:;
    c->x[1] = (uint32_t)(0u | 0u);
L_1187c24:;
    c->x[2] = (uint32_t)(0u | 0u);
L_1187c28:;
    c->x[3] = (uint32_t)(0u | 0u);
L_1187c2c:;
    c->x[21] = (uint32_t)((uint32_t)c->x[8] + 0x5u);
L_1187c30:;
    c->x[30] = 0x1187c34ull; f_13ea64c(c);
L_1187c34:;
    g_addi64(c, 0x3e1u);
L_1187c38:;
    g_mov64(c, 0x280u);
L_1187c3c:;
    c->x[30] = 0x1187c40ull; f_123e4dc(c);
L_1187c40:;
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
L_1187c44:;
    g_ld64_u(c, 0x2e60u);
L_1187c48:;
    g_addsub_rs(c, 0x122bfu);
L_1187c4c:;
    g_csel(c, 0x5d508u);
L_1187c50:;
    fp_fromint_d(c, 9, (uint32_t)c->x[8], 32, 0, 0);
L_1187c54:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
L_1187c58:;
    v_ld_u(c, 0x2dcd08u);
L_1187c5c:;
    fp_imm_d(c, 0, 0ull);
L_1187c60:;
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
L_1187c64:;
    v_bin_p(c, 0x3a103u | ((uint32_t)VOP_ORR << 18));
L_1187c68:;
    v_bin_p(c, 0x3a104u | ((uint32_t)VOP_ORR << 18));
L_1187c6c:;
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
L_1187c70:;
    g_addi64(c, 0x3e8u);
L_1187c74:;
    c->x[1] = (uint32_t)(0u | 0u);
L_1187c78:;
    c->x[30] = 0x1187c7cull; f_1244900(c);
L_1187c7c:;
    g_ldp64_d(c, 0x17e95u);
L_1187c80:;
    if (c->x[21] == 0) { goto L_1187ca4; }
L_1187c84:;
    fp_imm_d(c, 0, 0ull);
L_1187c88:;
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
L_1187c8c:;
    g_mov64(c, 0x2a0u);
L_1187c90:;
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
L_1187c94:;
    c->x[30] = 0x1187c98ull; f_11959c8(c);
L_1187c98:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
L_1187c9c:;
    v_ld_u(c, 0x364d01u);
L_1187ca0:;
    fp_op_p(c, 0x100408u | ((uint32_t)FOP_MUL << 15));
L_1187ca4:;
    g_ld64_u(c, 0x6c260u);
L_1187ca8:;
    if (c->x[0] == 0) { c->pc = 0x1187eccu; TAIL_CALL(f_1187b94_c1(c)); }
L_1187cac:;
    g_ld64_u(c, 0x9676u);
L_1187cb0:;
    c->x[30] = 0x1187cb4ull; f_10bf28c(c);
L_1187cb4:;
    c->x[1] = (uint32_t)((uint32_t)c->x[0] + 0x3u);
L_1187cb8:;
    g_mov64(c, 0x2c0u);
L_1187cbc:;
    c->x[30] = 0x1187cc0ull; f_132e6a0(c);
L_1187cc0:;
    if ((uint32_t)c->x[0] == 0) { c->pc = 0x1188294u; TAIL_CALL(f_1187b94_c2(c)); }
L_1187cc4:;
    if (c->x[21] == 0) { c->pc = 0x1187eccu; TAIL_CALL(f_1187b94_c1(c)); }
L_1187cc8:;
    fp_dp1_p(c, 0x4500u);
L_1187ccc:;
    c->x[8] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
L_1187cd0:;
    g_ld64_u(c, 0x9660u);
L_1187cd4:;
    c->x[1] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_1187cd8:;
    c->x[30] = 0x1187cdcull; f_132e6a0(c);
L_1187cdc:;
    if ((uint32_t)c->x[0] == 0) { goto L_1187cfc; }
L_1187ce0:;
    g_ld64_u(c, 0x6c260u);
L_1187ce4:;
    g_ld64_u(c, 0x9676u);
L_1187ce8:;
    c->x[30] = 0x1187cecull; f_10bf28c(c);
L_1187cec:;
    c->x[1] = (uint32_t)((uint32_t)c->x[0] + 0x2u);
L_1187cf0:;
    g_mov64(c, 0x2c0u);
L_1187cf4:;
    c->x[30] = 0x1187cf8ull; f_132e6a0(c);
L_1187cf8:;
    if ((uint32_t)c->x[0] != 0) { c->pc = 0x1187eccu; TAIL_CALL(f_1187b94_c1(c)); }
L_1187cfc:;
    g_ld64_u(c, 0x317u);
L_1187d00:;
    g_ld64_u(c, 0xa679u);
L_1187d04:;
    g_lds_u(c, 0x18002e8u);
L_1187d08:;
    c->x[8] = (uint64_t)(c->x[25] + (c->x[8] << 3));
L_1187d0c:;
    g_ld64_u(c, 0x516u);
L_1187d10:;
    g_ld32_u(c, 0x1ac8u);
L_1187d14:;
    if ((uint32_t)c->x[8] != 0) { c->pc = 0x1187eccu; TAIL_CALL(f_1187b94_c1(c)); }
L_1187d18:;
    g_ld64_u(c, 0x2c8u);
L_1187d1c:;
    g_ld64_u(c, 0xd08u);
L_1187d20:;
    c->x[1] = (uint32_t)(0u | 0x1u);
L_1187d24:;
    g_mov64(c, 0x2c0u);
L_1187d28:;
    c->x[26] = (uint32_t)(0u | 0x1u);
L_1187d2c:;
    rt_blr(c, 8, 0x1187d30u);
L_1187d30:;
    g_ld64_u(c, 0x320u);
L_1187d34:;
    g_ld64_u(c, 0x8u);
L_1187d38:;
    g_ld64_u(c, 0x28d08u);
L_1187d3c:;
    g_mov64(c, 0x2e1u);
L_1187d40:;
    rt_blr(c, 8, 0x1187d44u);
L_1187d44:;
    c->x[1] = (uint32_t)(0u | 0x1u);
L_1187d48:;
    g_mov64(c, 0x2c0u);
L_1187d4c:;
    c->x[30] = 0x1187d50ull; f_13b8d3c(c);
L_1187d50:;
    g_st8_u(c, 0x20073au);
L_1187d54:;
    c->pc = 0x1187eccu; TAIL_CALL(f_1187b94_c1(c));
L_1187d58:;
    g_ld64_u(c, 0x6a260u);
L_1187d5c:;
    if (c->x[0] == 0) { goto L_1187d94; }
L_1187d60:;
    c->x[30] = 0x1187d64ull; f_13009b4(c);
L_1187d64:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1187ddc; }
L_1187d68:;
    g_ld8_u(c, 0x32a268u);
L_1187d6c:;
    if ((uint32_t)c->x[8] == 0) { goto L_1187ddc; }
L_1187d70:;
    g_ld64_u(c, 0x316u);
L_1187d74:;
    g_ld64_u(c, 0xa679u);
L_1187d78:;
    g_lds_u(c, 0x18002c8u);
L_1187d7c:;
    c->x[8] = (uint64_t)(c->x[25] + (c->x[8] << 3));
L_1187d80:;
    g_ld64_u(c, 0x517u);
L_1187d84:;
    g_ld32_u(c, 0x1ae8u);
L_1187d88:;
    g_addsub_is(c, 0x891fu);
L_1187d8c:;
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], 0x1u); else c->nzcv = 0x40000000ull;
L_1187d90:;
    if (COND_NE(c)) { goto L_1187ddc; }
L_1187d94:;
    g_ld64_u(c, 0x2e8u);
L_1187d98:;
    g_ld64_u(c, 0xd08u);
L_1187d9c:;
    g_mov64(c, 0x2e0u);
L_1187da0:;
    c->x[1] = (uint32_t)(0u | 0u);
L_1187da4:;
    rt_blr(c, 8, 0x1187da8u);
L_1187da8:;
    g_ld64_u(c, 0x320u);
L_1187dac:;
    g_ld64_u(c, 0x8u);
L_1187db0:;
    g_ld64_u(c, 0x28d08u);
L_1187db4:;
    g_mov64(c, 0x2c1u);
L_1187db8:;
    rt_blr(c, 8, 0x1187dbcu);
L_1187dbc:;
    c->x[1] = (uint32_t)(0u | 0x1u);
L_1187dc0:;
    g_mov64(c, 0x2e0u);
L_1187dc4:;
    c->x[22] = (uint32_t)(0u | 0x1u);
L_1187dc8:;
    c->x[30] = 0x1187dccull; f_13b8d3c(c);
L_1187dcc:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1187dd0:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1187dd4:;
    g_st8_u(c, 0x200736u);
L_1187dd8:;
    c->pc = 0x1187eccu; TAIL_CALL(f_1187b94_c1(c));
L_1187ddc:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1187de0:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1187de4:;
    c->pc = 0x1187eccu; TAIL_CALL(f_1187b94_c1(c));
L_1187de8:;
    g_st32_u(c, 0xcc27fu);
L_1187dec:;
    g_lds_u(c, 0x18002c8u);
L_1187df0:;
    c->x[8] = (uint64_t)(c->x[25] + (c->x[8] << 3));
L_1187df4:;
    g_ld64_u(c, 0x514u);
L_1187df8:;
    g_ld32_u(c, 0x1a88u);
L_1187dfc:;
    g_addsub_is(c, 0xe91fu);
L_1187e00:;
    c->x[21] = (uint32_t)(0u | 0x1u);
L_1187e04:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] << ((uint32_t)c->x[8] & 31));
L_1187e08:;
    c->x[9] = (uint32_t)(0xa8u);
L_1187e0c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
L_1187e10:;
    if (COND_LS(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x40000000ull;
L_1187e14:;
    if (COND_EQ(c)) { goto L_1187e50; }
L_1187e18:;
    g_ld64_u(c, 0x288u);
L_1187e1c:;
    g_ld64_u(c, 0xd08u);
L_1187e20:;
    c->x[1] = (uint32_t)(0u | 0x6u);
L_1187e24:;
    g_mov64(c, 0x280u);
L_1187e28:;
    rt_blr(c, 8, 0x1187e2cu);
L_1187e2c:;
    g_ld64_u(c, 0x320u);
L_1187e30:;
    g_ld64_u(c, 0x8u);
L_1187e34:;
    g_ld64_u(c, 0x28d08u);
L_1187e38:;
    g_mov64(c, 0x2c1u);
L_1187e3c:;
    rt_blr(c, 8, 0x1187e40u);
L_1187e40:;
    c->x[1] = (uint32_t)(0u | 0x1u);
L_1187e44:;
    g_mov64(c, 0x280u);
L_1187e48:;
    c->x[30] = 0x1187e4cull; f_13b8d3c(c);
L_1187e4c:;
    g_st8_u(c, 0x200735u);
L_1187e50:;
    g_ld64_u(c, 0x668u);
L_1187e54:;
    g_ld64_u(c, 0x2e74u);
L_1187e58:;
    g_st64_u(c, 0x23e8u);
L_1187e5c:;
    g_ld64_u(c, 0xa60u);
L_1187e60:;
    if (c->x[0] == 0) { goto L_1187e68; }
L_1187e64:;
    c->x[30] = 0x1187e68ull; f_19936d8(c);
L_1187e68:;
    fp_imm_d(c, 0, 0x4034000000000000ull);
L_1187e6c:;
    fp_imm_d(c, 1, 0x4024000000000000ull);
L_1187e70:;
    g_st64_u(c, 0x27e0u);
L_1187e74:;
    g_addi64(c, 0x3e8u);
L_1187e78:;
    g_addi64(c, 0x403e1u);
L_1187e7c:;
    g_mov64(c, 0x280u);
L_1187e80:;
    c->x[30] = 0x1187e84ull; f_12448e4(c);
L_1187e84:;
    g_ldp64_d(c, 0x17d28u);
L_1187e88:;
    g_stp64_d(c, 0x17fffu);
L_1187e8c:;
    g_ld64_u(c, 0x6aa60u);
L_1187e90:;
    g_st64_u(c, 0x6a668u);
L_1187e94:;
    g_st64_u(c, 0x6aa69u);
L_1187e98:;
    if (c->x[0] == 0) { goto L_1187eac; }
L_1187e9c:;
    c->x[30] = 0x1187ea0ull; f_1993698(c);
L_1187ea0:;
    g_ld64_u(c, 0x7e0u);
L_1187ea4:;
    if (c->x[0] == 0) { goto L_1187eac; }
L_1187ea8:;
    c->x[30] = 0x1187eacull; f_1993698(c);
L_1187eac:;
    g_ld64_u(c, 0x27e0u);
L_1187eb0:;
    if (c->x[0] == 0) { goto L_1187eb8; }
L_1187eb4:;
    c->x[30] = 0x1187eb8ull; f_1993698(c);
L_1187eb8:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1187ebc:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1187ec0:;
    g_st32_u(c, 0xcba7fu);
L_1187ec4:;
    c->pc = 0x1187eccu; TAIL_CALL(f_1187b94_c1(c));
}
static __attribute__((noinline, unused)) void f_1187b94_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x1187ec8u) { switch ((uint32_t)c->pc) { case 0x1187eccu: goto L_1187ecc; case 0x1187ed0u: goto L_1187ed0; case 0x1187ed4u: goto L_1187ed4; case 0x1187ed8u: goto L_1187ed8; case 0x1187edcu: goto L_1187edc; case 0x1187ee0u: goto L_1187ee0; case 0x1187ee4u: goto L_1187ee4; case 0x1187ee8u: goto L_1187ee8; case 0x1187eecu: goto L_1187eec; case 0x1187ef0u: goto L_1187ef0; case 0x1187ef4u: goto L_1187ef4; case 0x1187ef8u: goto L_1187ef8; case 0x1187efcu: goto L_1187efc; case 0x1187f00u: goto L_1187f00; case 0x1187f04u: goto L_1187f04; case 0x1187f08u: goto L_1187f08; case 0x1187f0cu: goto L_1187f0c; case 0x1187f10u: goto L_1187f10; case 0x1187f14u: goto L_1187f14; case 0x1187f18u: goto L_1187f18; case 0x1187f1cu: goto L_1187f1c; case 0x1187f20u: goto L_1187f20; case 0x1187f24u: goto L_1187f24; case 0x1187f28u: goto L_1187f28; case 0x1187f2cu: goto L_1187f2c; case 0x1187f30u: goto L_1187f30; case 0x1187f34u: goto L_1187f34; case 0x1187f38u: goto L_1187f38; case 0x1187f3cu: goto L_1187f3c; case 0x1187f40u: goto L_1187f40; case 0x1187f44u: goto L_1187f44; case 0x1187f48u: goto L_1187f48; case 0x1187f4cu: goto L_1187f4c; case 0x1187f50u: goto L_1187f50; case 0x1187f54u: goto L_1187f54; case 0x1187f58u: goto L_1187f58; case 0x1187f5cu: goto L_1187f5c; case 0x1187f60u: goto L_1187f60; case 0x1187f64u: goto L_1187f64; case 0x1187f68u: goto L_1187f68; case 0x1187f6cu: goto L_1187f6c; case 0x1187f70u: goto L_1187f70; case 0x1187f74u: goto L_1187f74; case 0x1187f78u: goto L_1187f78; case 0x1187f7cu: goto L_1187f7c; case 0x1187f80u: goto L_1187f80; case 0x1187f84u: goto L_1187f84; case 0x1187f88u: goto L_1187f88; case 0x1187f8cu: goto L_1187f8c; case 0x1187f90u: goto L_1187f90; case 0x1187f94u: goto L_1187f94; case 0x1187f98u: goto L_1187f98; case 0x1187f9cu: goto L_1187f9c; case 0x1187fa0u: goto L_1187fa0; case 0x1187fa4u: goto L_1187fa4; case 0x1187fa8u: goto L_1187fa8; case 0x1187facu: goto L_1187fac; case 0x1187fb0u: goto L_1187fb0; case 0x1187fb4u: goto L_1187fb4; case 0x1187fb8u: goto L_1187fb8; case 0x1187fbcu: goto L_1187fbc; case 0x1187fc0u: goto L_1187fc0; case 0x1187fc4u: goto L_1187fc4; case 0x1187fc8u: goto L_1187fc8; case 0x1187fccu: goto L_1187fcc; case 0x1187fd0u: goto L_1187fd0; case 0x1187fd4u: goto L_1187fd4; case 0x1187fd8u: goto L_1187fd8; case 0x1187fdcu: goto L_1187fdc; case 0x1187fe0u: goto L_1187fe0; case 0x1187fe4u: goto L_1187fe4; case 0x1187fe8u: goto L_1187fe8; case 0x1187fecu: goto L_1187fec; case 0x1187ff0u: goto L_1187ff0; case 0x1187ff4u: goto L_1187ff4; case 0x1187ff8u: goto L_1187ff8; case 0x1187ffcu: goto L_1187ffc; case 0x1188000u: goto L_1188000; case 0x1188004u: goto L_1188004; case 0x1188008u: goto L_1188008; case 0x118800cu: goto L_118800c; case 0x1188010u: goto L_1188010; case 0x1188014u: goto L_1188014; case 0x1188018u: goto L_1188018; case 0x118801cu: goto L_118801c; case 0x1188020u: goto L_1188020; case 0x1188024u: goto L_1188024; case 0x1188028u: goto L_1188028; case 0x118802cu: goto L_118802c; case 0x1188030u: goto L_1188030; case 0x1188034u: goto L_1188034; case 0x1188038u: goto L_1188038; case 0x118803cu: goto L_118803c; case 0x1188040u: goto L_1188040; case 0x1188044u: goto L_1188044; case 0x1188048u: goto L_1188048; case 0x118804cu: goto L_118804c; case 0x1188050u: goto L_1188050; case 0x1188054u: goto L_1188054; case 0x1188058u: goto L_1188058; case 0x118805cu: goto L_118805c; case 0x1188060u: goto L_1188060; case 0x1188064u: goto L_1188064; case 0x1188068u: goto L_1188068; case 0x118806cu: goto L_118806c; case 0x1188070u: goto L_1188070; case 0x1188074u: goto L_1188074; case 0x1188078u: goto L_1188078; case 0x118807cu: goto L_118807c; case 0x1188080u: goto L_1188080; case 0x1188084u: goto L_1188084; case 0x1188088u: goto L_1188088; case 0x118808cu: goto L_118808c; case 0x1188090u: goto L_1188090; case 0x1188094u: goto L_1188094; case 0x1188098u: goto L_1188098; case 0x118809cu: goto L_118809c; case 0x11880a0u: goto L_11880a0; case 0x11880a4u: goto L_11880a4; case 0x11880a8u: goto L_11880a8; case 0x11880acu: goto L_11880ac; case 0x11880b0u: goto L_11880b0; case 0x11880b4u: goto L_11880b4; case 0x11880b8u: goto L_11880b8; case 0x11880bcu: goto L_11880bc; case 0x11880c0u: goto L_11880c0; case 0x11880c4u: goto L_11880c4; case 0x11880c8u: goto L_11880c8; case 0x11880ccu: goto L_11880cc; case 0x11880d0u: goto L_11880d0; case 0x11880d4u: goto L_11880d4; case 0x11880d8u: goto L_11880d8; case 0x11880dcu: goto L_11880dc; case 0x11880e0u: goto L_11880e0; case 0x11880e4u: goto L_11880e4; case 0x11880e8u: goto L_11880e8; case 0x11880ecu: goto L_11880ec; case 0x11880f0u: goto L_11880f0; case 0x11880f4u: goto L_11880f4; case 0x11880f8u: goto L_11880f8; case 0x11880fcu: goto L_11880fc; case 0x1188100u: goto L_1188100; case 0x1188104u: goto L_1188104; case 0x1188108u: goto L_1188108; case 0x118810cu: goto L_118810c; case 0x1188110u: goto L_1188110; case 0x1188114u: goto L_1188114; case 0x1188118u: goto L_1188118; case 0x118811cu: goto L_118811c; case 0x1188120u: goto L_1188120; case 0x1188124u: goto L_1188124; case 0x1188128u: goto L_1188128; case 0x118812cu: goto L_118812c; case 0x1188130u: goto L_1188130; case 0x1188134u: goto L_1188134; case 0x1188138u: goto L_1188138; case 0x118813cu: goto L_118813c; case 0x1188140u: goto L_1188140; case 0x1188144u: goto L_1188144; case 0x1188148u: goto L_1188148; case 0x118814cu: goto L_118814c; case 0x1188150u: goto L_1188150; case 0x1188154u: goto L_1188154; case 0x1188158u: goto L_1188158; case 0x118815cu: goto L_118815c; case 0x1188160u: goto L_1188160; case 0x1188164u: goto L_1188164; case 0x1188168u: goto L_1188168; case 0x118816cu: goto L_118816c; case 0x1188170u: goto L_1188170; case 0x1188174u: goto L_1188174; case 0x1188178u: goto L_1188178; case 0x118817cu: goto L_118817c; case 0x1188180u: goto L_1188180; case 0x1188184u: goto L_1188184; case 0x1188188u: goto L_1188188; case 0x118818cu: goto L_118818c; case 0x1188190u: goto L_1188190; case 0x1188194u: goto L_1188194; case 0x1188198u: goto L_1188198; case 0x118819cu: goto L_118819c; case 0x11881a0u: goto L_11881a0; case 0x11881a4u: goto L_11881a4; case 0x11881a8u: goto L_11881a8; case 0x11881acu: goto L_11881ac; case 0x11881b0u: goto L_11881b0; case 0x11881b4u: goto L_11881b4; case 0x11881b8u: goto L_11881b8; case 0x11881bcu: goto L_11881bc; case 0x11881c0u: goto L_11881c0; case 0x11881c4u: goto L_11881c4; case 0x11881c8u: goto L_11881c8; case 0x11881ccu: goto L_11881cc; case 0x11881d0u: goto L_11881d0; case 0x11881d4u: goto L_11881d4; case 0x11881d8u: goto L_11881d8; case 0x11881dcu: goto L_11881dc; case 0x11881e0u: goto L_11881e0; case 0x11881e4u: goto L_11881e4; case 0x11881e8u: goto L_11881e8; case 0x11881ecu: goto L_11881ec; case 0x11881f0u: goto L_11881f0; case 0x11881f4u: goto L_11881f4; case 0x11881f8u: goto L_11881f8; case 0x11881fcu: goto L_11881fc; case 0x1188200u: goto L_1188200; case 0x1188204u: goto L_1188204; case 0x1188208u: goto L_1188208; case 0x118820cu: goto L_118820c; case 0x1188210u: goto L_1188210; case 0x1188214u: goto L_1188214; case 0x1188218u: goto L_1188218; case 0x118821cu: goto L_118821c; case 0x1188220u: goto L_1188220; case 0x1188224u: goto L_1188224; case 0x1188228u: goto L_1188228; case 0x118822cu: goto L_118822c; case 0x1188230u: goto L_1188230; case 0x1188234u: goto L_1188234; default: TAIL_CALL(rt_dispatch(c)); } }
L_1187ec8:;
    g_mov64(c, 0x2b4u);
L_1187ecc:;
    g_st8_u(c, 0x32a27fu);
L_1187ed0:;
    g_ld64_u(c, 0x309u);
L_1187ed4:;
    g_ld64_u(c, 0xa668u);
L_1187ed8:;
    g_lds_u(c, 0x1800129u);
L_1187edc:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
L_1187ee0:;
    g_ld64_u(c, 0x508u);
L_1187ee4:;
    g_ld32_u(c, 0x1908u);
L_1187ee8:;
    if (c->x[21] == 0) { goto L_1187f20; }
L_1187eec:;
    g_addsub_is(c, 0x291fu);
L_1187ef0:;
    if (COND_NE(c)) { goto L_1187f20; }
L_1187ef4:;
    if (c->x[20] == 0) { goto L_1187f00; }
L_1187ef8:;
    g_mov64(c, 0x280u);
L_1187efc:;
    c->x[30] = 0x1187f00ull; f_19936c8(c);
L_1187f00:;
    g_ld64_u(c, 0x6aa60u);
L_1187f04:;
    g_st64_u(c, 0x6a675u);
L_1187f08:;
    g_st64_u(c, 0x6aa74u);
L_1187f0c:;
    if (c->x[0] == 0) { goto L_1187f14; }
L_1187f10:;
    c->x[30] = 0x1187f14ull; f_1993698(c);
L_1187f14:;
    g_mov64(c, 0x260u);
L_1187f18:;
    c->x[30] = 0x1187f1cull; f_1188bb4(c);
L_1187f1c:;
    c->pc = 0x1188268u; TAIL_CALL(f_1187b94_c2(c));
L_1187f20:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x5u);
L_1187f24:;
    g_addsub_is(c, 0x693fu);
L_1187f28:;
    if (COND_CC(c)) { c->pc = 0x1188268u; TAIL_CALL(f_1187b94_c2(c)); }
L_1187f2c:;
    g_addsub_is(c, 0x491fu);
L_1187f30:;
    if (COND_NE(c)) { goto L_1188014; }
L_1187f34:;
    g_ld64_u(c, 0x6a260u);
L_1187f38:;
    if (c->x[0] == 0) { goto L_1187f44; }
L_1187f3c:;
    c->x[30] = 0x1187f40ull; f_13009b4(c);
L_1187f40:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1188128; }
L_1187f44:;
    g_mov64(c, 0x260u);
L_1187f48:;
    c->x[30] = 0x1187f4cull; f_1188cd0(c);
L_1187f4c:;
    g_ld64_u(c, 0x2e76u);
L_1187f50:;
    g_ld32_u(c, 0xac8u);
L_1187f54:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1187f58:;
    g_addi64(c, 0x3e0u);
L_1187f5c:;
    c->x[1] = (uint32_t)(0u | 0u);
L_1187f60:;
    c->x[2] = (uint32_t)(0u | 0u);
L_1187f64:;
    c->x[3] = (uint32_t)(0u | 0u);
L_1187f68:;
    c->x[23] = (uint32_t)((uint32_t)c->x[8] + 0x5u);
L_1187f6c:;
    c->x[30] = 0x1187f70ull; f_13ea64c(c);
L_1187f70:;
    g_addi64(c, 0x3e1u);
L_1187f74:;
    g_mov64(c, 0x2c0u);
L_1187f78:;
    c->x[30] = 0x1187f7cull; f_123e4dc(c);
L_1187f7c:;
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
L_1187f80:;
    g_ld64_u(c, 0x2e60u);
L_1187f84:;
    g_addsub_rs(c, 0x122ffu);
L_1187f88:;
    g_csel(c, 0x5dd16u);
L_1187f8c:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
L_1187f90:;
    v_ld_u(c, 0x34ad03u);
L_1187f94:;
    fp_fromint_d(c, 8, (uint32_t)c->x[22], 32, 0, 0);
L_1187f98:;
    fp_imm_d(c, 0, 0ull);
L_1187f9c:;
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
L_1187fa0:;
    g_addi64(c, 0x3e8u);
L_1187fa4:;
    v_bin_p(c, 0x38c64u | ((uint32_t)VOP_ORR << 18));
L_1187fa8:;
    c->x[1] = (uint32_t)(0u | 0u);
L_1187fac:;
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
L_1187fb0:;
    c->x[30] = 0x1187fb4ull; f_1244900(c);
L_1187fb4:;
    g_ldp64_d(c, 0x17ef9u);
L_1187fb8:;
    g_stp64_d(c, 0x17fffu);
L_1187fbc:;
    if (c->x[20] == 0) { goto L_1187fd4; }
L_1187fc0:;
    g_mov64(c, 0x280u);
L_1187fc4:;
    c->x[30] = 0x1187fc8ull; f_1993698(c);
L_1187fc8:;
    g_ld64_u(c, 0x7e0u);
L_1187fcc:;
    if (c->x[0] == 0) { goto L_1187fd4; }
L_1187fd0:;
    c->x[30] = 0x1187fd4ull; f_1993698(c);
L_1187fd4:;
    if (c->x[25] == 0) { goto L_11880bc; }
L_1187fd8:;
    v_ld_u(c, 0x1ef20u);
L_1187fdc:;
    v_ld_u(c, 0x22f22u);
L_1187fe0:;
    fp_imm_d(c, 1, 0ull);
L_1187fe4:;
    c->x[30] = 0x1187fe8ull; f_13fbe74(c);
L_1187fe8:;
    c->x[30] = 0x1187fecull; f_13fc0e4(c);
L_1187fec:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
L_1187ff0:;
    v_ld_u(c, 0xc00u);
L_1187ff4:;
    v_ld_u(c, 0x4c02u);
L_1187ff8:;
    v_ld_u(c, 0x398d01u);
L_1187ffc:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
L_1188000:;
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
L_1188004:;
    fp_op_p(c, 0x100442u | ((uint32_t)FOP_MUL << 15));
L_1188008:;
    v_ld_u(c, 0x39ad01u);
L_118800c:;
    g_mov64(c, 0x260u);
L_1188010:;
    goto L_11880d0;
L_1188014:;
    g_ld64_u(c, 0x6a260u);
L_1188018:;
    if (c->x[0] == 0) { goto L_1188024; }
L_118801c:;
    c->x[30] = 0x1188020ull; f_13009b4(c);
L_1188020:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_118822c; }
L_1188024:;
    g_mov64(c, 0x260u);
L_1188028:;
    c->x[30] = 0x118802cull; f_1188cd0(c);
L_118802c:;
    g_ld64_u(c, 0x309u);
L_1188030:;
    g_ld64_u(c, 0xa668u);
L_1188034:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1188038:;
    g_lds_u(c, 0x1800129u);
L_118803c:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
L_1188040:;
    g_ld64_u(c, 0x508u);
L_1188044:;
    g_ld32_u(c, 0x1908u);
L_1188048:;
    g_addsub_is(c, 0x891fu);
L_118804c:;
    if (COND_NE(c)) { goto L_118808c; }
L_1188050:;
    fp_imm_s(c, 0, 0x3f800000u);
L_1188054:;
    g_mov64(c, 0x260u);
L_1188058:;
    c->x[30] = 0x118805cull; f_1187a3c(c);
L_118805c:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
L_1188060:;
    v_ld_u(c, 0xc00u);
L_1188064:;
    v_ld_u(c, 0x4c02u);
L_1188068:;
    v_ld_u(c, 0x398d01u);
L_118806c:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
L_1188070:;
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
L_1188074:;
    fp_op_p(c, 0x100442u | ((uint32_t)FOP_MUL << 15));
L_1188078:;
    v_ld_u(c, 0x39ad01u);
L_118807c:;
    g_mov64(c, 0x260u);
L_1188080:;
    c->x[30] = 0x1188084ull; f_1188fa0(c);
L_1188084:;
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1188088:;
    goto L_11881a8;
L_118808c:;
    g_ld64_u(c, 0x9660u);
L_1188090:;
    c->x[1] = (uint32_t)(0u | 0x8u);
L_1188094:;
    c->x[30] = 0x1188098ull; f_132e6a0(c);
L_1188098:;
    g_ld8_u(c, 0x32d268u);
L_118809c:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_11880a0:;
    if ((uint32_t)c->x[0] != 0) { goto L_11880b0; }
L_11880a4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
L_11880a8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[21] + 0x6u);
L_11880ac:;
    g_st8_u(c, 0x32d268u);
L_11880b0:;
    if ((uint32_t)c->x[8] == 0) { goto L_11881a4; }
L_11880b4:;
    c->x[22] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
L_11880b8:;
    goto L_11881a8;
L_11880bc:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
L_11880c0:;
    v_ld_u(c, 0x39cd00u);
L_11880c4:;
    fp_imm_d(c, 2, 0ull);
L_11880c8:;
    g_mov64(c, 0x260u);
L_11880cc:;
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
L_11880d0:;
    c->x[30] = 0x11880d4ull; f_1188fa0(c);
L_11880d4:;
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_11880d8:;
    g_addi64(c, 0x3e0u);
L_11880dc:;
    c->x[1] = (uint32_t)(0u | 0u);
L_11880e0:;
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
L_11880e4:;
    c->x[3] = (uint32_t)(0u | 0u);
L_11880e8:;
    c->x[30] = 0x11880ecull; f_12e5174(c);
L_11880ec:;
    g_ld64_u(c, 0x6a276u);
L_11880f0:;
    if (c->x[22] == 0) { goto L_1188104; }
L_11880f4:;
    g_mov64(c, 0x2c0u);
L_11880f8:;
    c->x[30] = 0x11880fcull; f_130080c(c);
L_11880fc:;
    g_mov64(c, 0x2c0u);
L_1188100:;
    c->x[30] = 0x1188104ull; f_19935d8(c);
L_1188104:;
    g_addi64(c, 0x3e3u);
L_1188108:;
    g_mov64(c, 0x260u);
L_118810c:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_1188110:;
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
L_1188114:;
    c->x[30] = 0x1188118ull; f_1189060(c);
L_1188118:;
    g_st64_u(c, 0x6a260u);
L_118811c:;
    if (c->x[0] == 0) { goto L_1188124; }
L_1188120:;
    c->x[30] = 0x1188124ull; f_13009a4(c);
L_1188124:;
    g_mov64(c, 0x2f4u);
L_1188128:;
    g_mov64(c, 0x260u);
L_118812c:;
    g_st32_u(c, 0xcba7fu);
L_1188130:;
    c->x[30] = 0x1188134ull; f_118976c(c);
L_1188134:;
    g_ld64_u(c, 0x6a260u);
L_1188138:;
    if (c->x[0] == 0) { c->pc = 0x1188268u; TAIL_CALL(f_1187b94_c2(c)); }
L_118813c:;
    c->x[30] = 0x1188140ull; f_13009b4(c);
L_1188140:;
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x1188268u; TAIL_CALL(f_1187b94_c2(c)); }
L_1188144:;
    g_ld64_u(c, 0x315u);
L_1188148:;
    g_ld64_u(c, 0xa676u);
L_118814c:;
    g_lds_u(c, 0x18002a8u);
L_1188150:;
    c->x[8] = (uint64_t)(c->x[22] + (c->x[8] << 3));
L_1188154:;
    g_ld64_u(c, 0x513u);
L_1188158:;
    g_ld32_u(c, 0x1a68u);
L_118815c:;
    g_addsub_is(c, 0x491fu);
L_1188160:;
    if (COND_NE(c)) { c->pc = 0x1188268u; TAIL_CALL(f_1187b94_c2(c)); }
L_1188164:;
    g_ld64_u(c, 0x268u);
L_1188168:;
    g_ld64_u(c, 0xd08u);
L_118816c:;
    c->x[1] = (uint32_t)(0u | 0x3u);
L_1188170:;
    g_mov64(c, 0x260u);
L_1188174:;
    rt_blr(c, 8, 0x1188178u);
L_1188178:;
    g_ld64_u(c, 0x2c0u);
L_118817c:;
    g_ld64_u(c, 0x8u);
L_1188180:;
    g_ld64_u(c, 0x28d08u);
L_1188184:;
    g_mov64(c, 0x2a1u);
L_1188188:;
    rt_blr(c, 8, 0x118818cu);
L_118818c:;
    c->x[1] = (uint32_t)(0u | 0x1u);
L_1188190:;
    g_mov64(c, 0x260u);
L_1188194:;
    c->x[21] = (uint32_t)(0u | 0x1u);
L_1188198:;
    c->x[30] = 0x118819cull; f_13b8d3c(c);
L_118819c:;
    g_st8_u(c, 0x2006d5u);
L_11881a0:;
    c->pc = 0x1188268u; TAIL_CALL(f_1187b94_c2(c));
L_11881a4:;
    c->x[22] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
L_11881a8:;
    g_ld64_u(c, 0x6c260u);
L_11881ac:;
    if (c->x[0] == 0) { goto L_11881b8; }
L_11881b0:;
    c->x[30] = 0x11881b4ull; f_10bf28c(c);
L_11881b4:;
    if ((uint32_t)c->x[0] == 0) { goto L_11881e8; }
L_11881b8:;
    c->x[8] = (uint32_t)(0x2aaa0000u);
L_11881bc:;
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xaaabu);
L_11881c0:;
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[22] * (int64_t)(int32_t)(uint32_t)c->x[8]));
L_11881c4:;
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
L_11881c8:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffff80000000ull) | (ROR64(c->x[8], 33) & 0x7fffffffull));
L_11881cc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
L_11881d0:;
    c->x[9] = (uint32_t)(0u | 0xcu);
L_11881d4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[8] * (uint32_t)c->x[9]);
L_11881d8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0xcu);
L_11881dc:;
    g_addsub_is(c, 0x91fu);
L_11881e0:;
    g_csel(c, 0x5a136u);
L_11881e4:;
    goto L_11881f4;
L_11881e8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x4u);
L_11881ec:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7u);
L_11881f0:;
    c->x[22] = (uint32_t)((uint32_t)c->x[8] + 0xcu);
L_11881f4:;
    g_ld64_u(c, 0x6a277u);
L_11881f8:;
    if (c->x[23] == 0) { goto L_118820c; }
L_11881fc:;
    g_mov64(c, 0x2e0u);
L_1188200:;
    c->x[30] = 0x1188204ull; f_130080c(c);
L_1188204:;
    g_mov64(c, 0x2e0u);
L_1188208:;
    c->x[30] = 0x118820cull; f_19935d8(c);
L_118820c:;
    g_mov64(c, 0x260u);
L_1188210:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_1188214:;
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
L_1188218:;
    c->x[3] = (uint64_t)(0ull | 0ull);
L_118821c:;
    c->x[30] = 0x1188220ull; f_1189060(c);
L_1188220:;
    g_st64_u(c, 0x6a260u);
L_1188224:;
    if (c->x[0] == 0) { goto L_118822c; }
L_1188228:;
    c->x[30] = 0x118822cull; f_13009a4(c);
L_118822c:;
    g_mov64(c, 0x260u);
L_1188230:;
    c->x[30] = 0x1188234ull; f_118976c(c);
L_1188234:;
    g_ld64_u(c, 0x309u);
    c->pc = 0x1188238u; TAIL_CALL(f_1187b94_c2(c));
}
static __attribute__((noinline, unused)) void f_1187b94_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x1188238u) { switch ((uint32_t)c->pc) { case 0x118823cu: goto L_118823c; case 0x1188240u: goto L_1188240; case 0x1188244u: goto L_1188244; case 0x1188248u: goto L_1188248; case 0x118824cu: goto L_118824c; case 0x1188250u: goto L_1188250; case 0x1188254u: goto L_1188254; case 0x1188258u: goto L_1188258; case 0x118825cu: goto L_118825c; case 0x1188260u: goto L_1188260; case 0x1188264u: goto L_1188264; case 0x1188268u: goto L_1188268; case 0x118826cu: goto L_118826c; case 0x1188270u: goto L_1188270; case 0x1188274u: goto L_1188274; case 0x1188278u: goto L_1188278; case 0x118827cu: goto L_118827c; case 0x1188280u: goto L_1188280; case 0x1188284u: goto L_1188284; case 0x1188288u: goto L_1188288; case 0x118828cu: goto L_118828c; case 0x1188290u: goto L_1188290; case 0x1188294u: goto L_1188294; case 0x1188298u: goto L_1188298; case 0x118829cu: goto L_118829c; case 0x11882a0u: goto L_11882a0; case 0x11882a4u: goto L_11882a4; case 0x11882a8u: goto L_11882a8; case 0x11882acu: goto L_11882ac; case 0x11882b0u: goto L_11882b0; case 0x11882b4u: goto L_11882b4; case 0x11882b8u: goto L_11882b8; case 0x11882bcu: goto L_11882bc; case 0x11882c0u: goto L_11882c0; case 0x11882c4u: goto L_11882c4; case 0x11882c8u: goto L_11882c8; case 0x11882ccu: goto L_11882cc; case 0x11882d0u: goto L_11882d0; case 0x11882d4u: goto L_11882d4; case 0x11882d8u: goto L_11882d8; case 0x11882dcu: goto L_11882dc; case 0x11882e0u: goto L_11882e0; case 0x11882e4u: goto L_11882e4; case 0x11882e8u: goto L_11882e8; case 0x11882ecu: goto L_11882ec; case 0x11882f0u: goto L_11882f0; default: TAIL_CALL(rt_dispatch(c)); } }
L_1188238:;
    g_ld64_u(c, 0xa668u);
L_118823c:;
    g_lds_u(c, 0x1800129u);
L_1188240:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
L_1188244:;
    g_ld64_u(c, 0x508u);
L_1188248:;
    g_ld32_u(c, 0x1908u);
L_118824c:;
    g_addsub_is(c, 0x291fu);
L_1188250:;
    if (COND_EQ(c)) { goto L_1188268; }
L_1188254:;
    g_ld64_u(c, 0x6aa60u);
L_1188258:;
    g_st64_u(c, 0x6a67fu);
L_118825c:;
    g_st64_u(c, 0x6aa7fu);
L_1188260:;
    if (c->x[0] == 0) { goto L_1188268; }
L_1188264:;
    c->x[30] = 0x1188268ull; f_1993698(c);
L_1188268:;
    if (c->x[20] == 0) { goto L_1188274; }
L_118826c:;
    g_mov64(c, 0x280u);
L_1188270:;
    c->x[30] = 0x1188274ull; f_1993698(c);
L_1188274:;
    v_ldp_p(c, 0x537d09u);
L_1188278:;
    g_ldp64_d(c, 0x297fddu);
L_118827c:;
    g_ldp64_d(c, 0x257e74u);
L_1188280:;
    g_ldp64_d(c, 0x217eb6u);
L_1188284:;
    g_ldp64_d(c, 0x1d7ef8u);
L_1188288:;
    g_ldp64_d(c, 0x197f3au);
L_118828c:;
    g_addi64(c, 0xb03ffu);
L_1188290:;
    return;
L_1188294:;
    g_ld64_u(c, 0x317u);
L_1188298:;
    g_ld64_u(c, 0xa679u);
L_118829c:;
    g_lds_u(c, 0x18002e8u);
L_11882a0:;
    c->x[8] = (uint64_t)(c->x[25] + (c->x[8] << 3));
L_11882a4:;
    g_ld64_u(c, 0x516u);
L_11882a8:;
    g_ld32_u(c, 0x1ac8u);
L_11882ac:;
    g_addsub_is(c, 0x291fu);
L_11882b0:;
    if (COND_HI(c)) { c->pc = 0x1187eccu; TAIL_CALL(f_1187b94_c1(c)); }
L_11882b4:;
    g_ld64_u(c, 0x2c8u);
L_11882b8:;
    g_ld64_u(c, 0xd08u);
L_11882bc:;
    c->x[1] = (uint32_t)(0u | 0x2u);
L_11882c0:;
    g_mov64(c, 0x2c0u);
L_11882c4:;
    rt_blr(c, 8, 0x11882c8u);
L_11882c8:;
    g_ld64_u(c, 0x320u);
L_11882cc:;
    g_ld64_u(c, 0x8u);
L_11882d0:;
    g_ld64_u(c, 0x28d08u);
L_11882d4:;
    g_mov64(c, 0x2e1u);
L_11882d8:;
    rt_blr(c, 8, 0x11882dcu);
L_11882dc:;
    c->x[1] = (uint32_t)(0u | 0x1u);
L_11882e0:;
    g_mov64(c, 0x2c0u);
L_11882e4:;
    c->x[23] = (uint32_t)(0u | 0x1u);
L_11882e8:;
    c->x[30] = 0x11882ecull; f_13b8d3c(c);
L_11882ec:;
    g_st8_u(c, 0x200737u);
L_11882f0:;
    c->pc = 0x1187eccu; TAIL_CALL(f_1187b94_c1(c));
}
void f_1187b94(Cpu *c) {
    FN_ENTER(0x1187b94ull);
    c->pc = 0x1187b94u;
    TAIL_CALL(f_1187b94_c0(c));
}
void f_11882f4(Cpu *c) {
    FN_ENTER(0x11882f4ull);
L_11882f4:;
    v_stp_p(c, 0x3a3fd4bu);
    v_stp_p(c, 0x137d09u);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3bd08u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x1188324u);
    g_ld32_u(c, 0xc0268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x3bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    g_addi64(c, 0x600274u);
    c->x[21] = (uint32_t)(0u | 0x18u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    fp_imm_s(c, 0, 0x3f800000u);
    fp_op_p(c, 0x2008u | ((uint32_t)FOP_SUB << 15));
    c->x[22] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[9] * (uint64_t)(uint32_t)c->x[21]);
    c->x[23] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[21]);
    v_ld_u(c, 0xec0u);
    v_ld_u(c, 0xee1u);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x1188364ull; f_12d4830(c);
    v_ld_u(c, 0x2ec1u);
    v_ld_u(c, 0x2ee2u);
    fp_dp1_p(c, 0x110au);
    fp_cmp_p(c, 0x409u);
    fp_imm_d(c, 9, 0x3ff0000000000000ull);
    fp_csel_d(c, COND_HI(c), 0, 10, 9);
    fp_op_p(c, 0x100442u | ((uint32_t)FOP_SUB << 15));
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3bd08u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x260u);
    fp_op_p(c, 0x10002bu | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x1188398u);
    g_ld32_u(c, 0xc0268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x36u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x35u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    c->x[19] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[9] * (uint64_t)(uint32_t)c->x[21]);
    c->x[20] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[21]);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xe60u);
    v_ld_u(c, 0xe81u);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x11883c8ull; f_12d4830(c);
    v_ld_u(c, 0x2e61u);
    v_ld_u(c, 0x2e82u);
    fp_cmp_p(c, 0x408u);
    g_ldp64_d(c, 0x157fddu);
    fp_csel_d(c, COND_HI(c), 0, 10, 9);
    v_ldp_p(c, 0x137d09u);
    g_ld64_u(c, 0x13f7u);
    fp_op_p(c, 0x100442u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100803u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c20u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0x4024000000000000ull);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    fp_op_p(c, 0x100160u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x5000u);
    v_ldp_p(c, 0x62fd4bu);
    return;
}
void f_1188410(Cpu *c) {
    FN_ENTER(0x1188410ull);
L_1188410:;
    v_stp_p(c, 0x393fd4bu);
    v_stp_p(c, 0x137d09u);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x62280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x1188448u);
    v_ld_u(c, 0xc08u);
    g_ld64_u(c, 0x62280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29d08u);
    rt_blr(c, 8, 0x118845cu);
    v_ld_u(c, 0x6c09u);
    g_ld64_u(c, 0x62280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29d08u);
    rt_blr(c, 8, 0x1188470u);
    v_ld_u(c, 0x4c0au);
    g_ld64_u(c, 0x62280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29d08u);
    rt_blr(c, 8, 0x1188484u);
    g_ldp64_d(c, 0x14d18u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_EQ(c)) { goto L_1188584; }
    fp_op_p(c, 0x102500u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100409u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xac00u);
    fp_op_p(c, 0x100140u | ((uint32_t)FOP_ADD << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x318d08u);
    fp_op_p(c, 0x10040au | ((uint32_t)FOP_MUL << 15));
    c->x[20] = (uint64_t)(0x25ea000ull);
    c->x[21] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd294u);
    g_ld64_u(c, 0x336b5u);
    fp_imm_d(c, 11, 0x4010000000000000ull);
    c->x[25] = (uint32_t)(0u | 0xc000000u);
L_11884c8:;
    g_ld64_u(c, 0x300u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x11884d8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xc000000u);
    g_addsub_rs(c, 0x1651fu);
    if (COND_NE(c)) { goto L_1188574; }
    g_ld64_u(c, 0x300u);
    if (c->x[0] == 0) { goto L_1188518; }
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11884fcull; f_1993708(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_1188524; }
    g_ld64_u(c, 0x716u);
    if (c->x[22] == 0) { goto L_1188528; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1188514ull; f_19936c8(c);
    goto L_1188528;
L_1188518:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
    goto L_1188528;
L_1188524:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_1188528:;
    v_ld_u(c, 0x1eee0u);
    v_ld_u(c, 0x22ee1u);
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x102821u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100423u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100002u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_DIV << 15));
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xdd08u);
    fp_op_p(c, 0x102c00u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x102c22u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1188568u);
    if (c->x[22] == 0) { goto L_1188574; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1188574ull; f_1993698(c);
L_1188574:;
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x10318u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11884c8; }
L_1188584:;
    v_ldp_p(c, 0x137d09u);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    v_ldp_p(c, 0x72fd4bu);
    return;
}
void f_11885a4(Cpu *c) {
    FN_ENTER(0x11885a4ull);
L_11885a4:;
    g_addi64(c, 0x807ffu);
    v_st_u(c, 0x4fe8u);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x33u);
    g_ldp64_d(c, 0x14d1bu);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_EQ(c)) { goto L_1188704; }
    c->x[21] = (uint64_t)(0x25ea000ull);
    c->x[22] = (uint64_t)(0x25ea000ull);
    fp_imm_s(c, 8, 0x41200000u);
    g_ld64_u(c, 0xd2b5u);
    g_ld64_u(c, 0x336d6u);
    c->x[28] = (uint32_t)(0u | 0xc000000u);
L_11885f4:;
    g_ld64_u(c, 0x360u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1188604u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xc000000u);
    g_addsub_rs(c, 0x1711fu);
    if (COND_NE(c)) { goto L_11886f4; }
    g_ld64_u(c, 0x360u);
    if (c->x[0] == 0) { goto L_1188644; }
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1188628ull; f_1993708(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_1188648; }
    g_ld64_u(c, 0x777u);
    if (c->x[23] == 0) { goto L_118864c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1188640ull; f_19936c8(c);
    goto L_118864c;
L_1188644:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_1188648:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_118864c:;
    g_ldp64_d(c, 0x3501au);
    if (c->x[0] == 0) { goto L_1188660; }
    c->x[30] = 0x1188658ull; f_19936d8(c);
    g_mov64(c, 0x19u);
    goto L_1188664;
L_1188660:;
    c->x[25] = (uint64_t)(0ull | 0ull);
L_1188664:;
    if (c->x[26] == 0) { goto L_1188694; }
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x118867cull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1188694; }
    g_stp64_d(c, 0x17f20u);
    if (c->x[25] == 0) { goto L_1188698; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x1188690ull; f_19936c8(c);
    goto L_1188698;
L_1188694:;
    g_stp64_d(c, 0x17fffu);
L_1188698:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11886a0ull; f_11528ec(c);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11886b0; }
    c->x[30] = 0x11886b0ull; f_1993698(c);
L_11886b0:;
    if (c->x[25] == 0) { goto L_11886bc; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x11886bcull; f_1993698(c);
L_11886bc:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xe508u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x300u);
    g_mov64(c, 0x341u);
    rt_blr(c, 8, 0x11886d4u);
    if (c->x[26] == 0) { goto L_11886e8; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x11886e8u);
L_11886e8:;
    if (c->x[23] == 0) { goto L_11886f4; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11886f4ull; f_1993698(c);
L_11886f4:;
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1037bu);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11885f4; }
L_1188704:;
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1188728(Cpu *c) {
    FN_ENTER(0x1188728ull);
L_1188728:;
    v_stp_p(c, 0x3a3fd4bu);
    v_stp_p(c, 0x137d09u);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa668u);
    g_ld64_u(c, 0x1e529u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x1908u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x5u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_118877c; }
    fp_imm_d(c, 0, 0xbff0000000000000ull);
    goto L_1188844;
L_118877c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3bd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x118878cu);
    g_ld32_u(c, 0xc0268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x3bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    g_addi64(c, 0x600274u);
    c->x[21] = (uint32_t)(0u | 0x18u);
    c->x[22] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[9] * (uint64_t)(uint32_t)c->x[21]);
    c->x[23] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[21]);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xec0u);
    v_ld_u(c, 0xee1u);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x11887c4ull; f_12d4830(c);
    v_ld_u(c, 0x2ec1u);
    v_ld_u(c, 0x2ee2u);
    fp_cmp_p(c, 0x408u);
    fp_imm_d(c, 9, 0x3ff0000000000000ull);
    fp_imm_d(c, 10, 0ull);
    fp_csel_d(c, COND_HI(c), 0, 10, 9);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3bd08u);
    g_mov64(c, 0x260u);
    fp_op_p(c, 0x100442u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10002bu | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x11887f8u);
    g_ld32_u(c, 0xc0268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x3fu);
    c->x[8] = (uint64_t)(c->x[8] & 0x3full);
    c->x[19] = (uint64_t)(c->x[20] + c->x[8] * c->x[21]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3fu);
    c->x[20] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[9] * (uint64_t)(uint32_t)c->x[21]);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xe81u);
    v_ld_u(c, 0xe60u);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x1188824ull; f_12d4830(c);
    v_ld_u(c, 0x2e61u);
    v_ld_u(c, 0x2e82u);
    fp_cmp_p(c, 0x408u);
    fp_csel_d(c, COND_HI(c), 0, 10, 9);
    fp_op_p(c, 0x100442u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100803u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c20u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102c00u | ((uint32_t)FOP_SUB << 15));
L_1188844:;
    v_ldp_p(c, 0x137d09u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    v_ldp_p(c, 0x62fd4bu);
    return;
}
void f_1188860(Cpu *c) {
    FN_ENTER(0x1188860ull);
L_1188860:;
    g_addi64(c, 0xb07ffu);
    v_stp_p(c, 0x337d4bu);
    v_stp_p(c, 0x437d09u);
    g_stp64_d(c, 0x157f7cu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x34u);
    v_ld_u(c, 0xe80u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1188898ull; f_12d461c(c);
    v_ld_u(c, 0x2e80u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x11888a4ull; f_12d461c(c);
    v_ld_u(c, 0x4e80u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x11888b0ull; f_12d461c(c);
    v_ld_u(c, 0x6e80u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x11888bcull; f_12d461c(c);
    v_ld_u(c, 0x8e80u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x11888c8ull; f_12d461c(c);
    v_ld_u(c, 0xae80u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x11888d4ull; f_12d461c(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_st32_u(c, 0x13f7u);
    g_addsub_rs(c, 0x15ebfu);
    if (COND_LE(c)) { goto L_11888ec; }
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_1188b88;
L_11888ec:;
    g_st64_u(c, 0x3f4u);
    c->x[24] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1fffu);
    g_st32_u(c, 0x17f9u);
    g_addsub_rs(c, 0x166dfu);
    c->x[25] = (uint64_t)(0x25ea000ull);
    c->x[23] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xfb39u);
    g_ld64_u(c, 0x202f7u);
    g_csel(c, 0x26ffe8u);
    g_addsub_rs(c, 0x16b9fu);
    g_csel(c, 0x26ffe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_stp32_d(c, 0x57ec8u);
    g_st32_u(c, 0x1bfcu);
L_1188928:;
    g_ld32_u(c, 0xbe8u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[22]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1188adc; }
L_1188934:;
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[30] = 0x1188948ull; f_13ea64c(c);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x203e1u);
    rt_blr(c, 8, 0x118895cu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x118896cu);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1188980u);
    g_ld64_u(c, 0x328u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1188ac0; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x118899cu);
    g_ld64_u(c, 0x2e8u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1188ac0; }
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x11889b0ull; f_1245af8(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x11889b8ull; f_11e5518(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1188abc; }
    g_ld64_r(c, 8, 0x25eb240u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1188abc; }
    g_ld64_r(c, 8, 0x25eae90u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1188abc; }
    g_ld64_r(c, 8, 0x25eb108u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1188abc; }
    g_ld64_r(c, 8, 0x25ead68u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1188abc; }
    g_ld64_r(c, 8, 0x25eb0f8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1188abc; }
    g_ld64_r(c, 8, 0x25eb100u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1188abc; }
    g_ld64_r(c, 8, 0x25eb180u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1188abc; }
    g_ld64_r(c, 8, 0x25eb338u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1188abc; }
    g_ld64_r(c, 8, 0x25eb340u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1188abc; }
    g_ld64_r(c, 8, 0x25eb050u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1188abc; }
    g_ld64_r(c, 8, 0x25eb330u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1188abc; }
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d08u);
    g_addi64(c, 0x203e1u);
    rt_blr(c, 8, 0x1188aacu);
    g_ld32_u(c, 0x1fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[0]);
    g_st32_u(c, 0x1fe8u);
    goto L_1188ac0;
L_1188abc:;
    c->x[24] = (uint32_t)(0u | 0x1u);
L_1188ac0:;
    g_addsub_rs(c, 0x16b9fu);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1188934; }
    g_ldp32_d(c, 0xb7f88u);
    g_addsub_rs(c, 0x1237fu);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1188934; }
L_1188adc:;
    g_ldp32_d(c, 0x77d16u);
    g_addsub_rs(c, 0x122bfu);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1188928; }
    g_ld32_u(c, 0x1fe8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1188b88; }
    g_ld64_u(c, 0x3f4u);
    v_ld_u(c, 0xe88u);
    v_ld_u(c, 0x6e80u);
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x102009u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x1188b0cull; f_132e720(c);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x2e89u);
    fp_op_p(c, 0x100108u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x8e80u);
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x10240au | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x1188b2cull; f_132e720(c);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100141u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x4e8au);
    v_ld_u(c, 0xae80u);
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x100529u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x10280bu | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x1188b4cull; f_132e720(c);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100160u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x78908u);
    fp_imm_d(c, 3, 0ull);
    g_ld64_u(c, 0x101u);
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c64u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c65u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x100142u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1188b88ull; f_123c3a4(c);
L_1188b88:;
    v_ldp_p(c, 0x437d09u);
    c->x[0] = (uint32_t)((uint32_t)c->x[24] & 0x1u);
    v_ldp_p(c, 0x337d4bu);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_ldp64_d(c, 0x157f7cu);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1188bb4(Cpu *c) {
    FN_ENTER(0x1188bb4ull);
L_1188bb4:;
    g_addi64(c, 0x807ffu);
    v_stp_p(c, 0x437d09u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1188bd4ull; f_1188cd0(c);
    g_ld64_u(c, 0x6a668u);
    v_ldp_p(c, 0x7b2020u);
    v_ld_u(c, 0x22d02u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1188becull; f_1188fa0(c);
    g_ld64_u(c, 0x6a668u);
    v_ld_u(c, 0x1ed09u);
    v_ld_u(c, 0x22d08u);
    v_ld_u(c, 0x1ee60u);
    v_ld_u(c, 0x22e61u);
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100501u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x4c20u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_1188c2c; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1188c2cull; f_19938e8(c);
L_1188c2c:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x356d01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x38ad01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0xbff0000000000000ull);
    g_ld64_u(c, 0x6a668u);
    g_ld64_u(c, 0x5d08u);
    c->x[1] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 9));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0x4024000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MIN << 15));
    v_ld_u(c, 0x2d01u);
    c->x[3] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 8));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    c->x[2] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1188c78ull; f_12e5174(c);
    g_ld64_u(c, 0x6a276u);
    if (c->x[22] == 0) { goto L_1188c90; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1188c88ull; f_130080c(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1188c90ull; f_19935d8(c);
L_1188c90:;
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1188ca4ull; f_1189060(c);
    g_st64_u(c, 0x6a260u);
    if (c->x[0] == 0) { goto L_1188cb8; }
    c->x[30] = 0x1188cb0ull; f_13009a4(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1188cb8ull; f_118976c(c);
L_1188cb8:;
    v_ldp_p(c, 0x437d09u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1188cd0(Cpu *c) {
    FN_ENTER(0x1188cd0ull);
L_1188cd0:;
    g_addi64(c, 0xb07ffu);
    v_stp_p(c, 0x237dcfu);
    v_stp_p(c, 0x337d8du);
    v_stp_p(c, 0x437d4bu);
    v_stp_p(c, 0x537d09u);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x66a68u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] != 0) { goto L_1188f64; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x20e909u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1c690au);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1b690bu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x20c900u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1b490du);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1de90fu);
    fp_imm_s(c, 12, 0x41a00000u);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)(0x5u);
    v_st_u(c, 0x6be0u);
L_1188d50:;
    g_addsub_is(c, 0x16f1fu);
    if (COND_HI(c)) { goto L_1188d84; }
    fp_fromint_s(c, 0, (uint32_t)c->x[24], 32, 0, 0);
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x8u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1188d70ull; f_12d4428(c);
    fp_op_p(c, 0x2c0eu | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1188d7cull; f_12d4334(c);
    fp_op_p(c, 0x2c00u | ((uint32_t)FOP_MUL << 15));
    goto L_1188df0;
L_1188d84:;
    g_addsub_is(c, 0x26f1fu);
    if (COND_HI(c)) { goto L_1188dc4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - 0xcu);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    v_ld_u(c, 0x6be1u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x8u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1188dacull; f_12d4428(c);
    fp_op_p(c, 0x340eu | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1188db8ull; f_12d4334(c);
    fp_op_p(c, 0x3400u | ((uint32_t)FOP_MUL << 15));
    c->x[23] = (uint32_t)(0u | 0xfu);
    goto L_1188df4;
L_1188dc4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - 0x14u);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x3c00u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x8u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1188de0ull; f_12d4428(c);
    fp_op_p(c, 0x300eu | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1188decull; f_12d4334(c);
    fp_op_p(c, 0x3000u | ((uint32_t)FOP_MUL << 15));
L_1188df0:;
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_1188df4:;
    c->x[20] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 14));
    g_ld64_u(c, 0x2e76u);
    c->x[21] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    g_addi64(c, 0x103e0u);
    g_ld32_u(c, 0xac8u);
    c->x[26] = (uint32_t)((uint32_t)c->x[8] + 0xau);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1188e1cull; f_13ea64c(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1188e28ull; f_123e4dc(c);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[23]);
    g_addsub_rs(c, 0x1235fu);
    c->x[0] = (uint32_t)(0u | 0x40u);
    g_csel(c, 0x5e916u);
    c->x[30] = 0x1188e40ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x17u);
    c->x[30] = 0x1188e54ull; f_12e5174(c);
    g_ld64_u(c, 0x66a68u);
    g_ld64_u(c, 0x108u);
    g_ldst_x(c, 0x59e117u);
    g_addi64(c, 0x1318u);
    g_addsub_is(c, 0x30f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1188d50; }
    c->x[8] = (uint32_t)(0x1802u);
    c->x[9] = (uint64_t)(0x200a00000000ull);
    g_st32_u(c, 0xcda68u);
    g_addi64(c, 0xcdc268u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x2005ull);
    g_st64_u(c, 0x109u);
    c->x[9] = (uint64_t)(0x802800000000ull);
    g_addi64(c, 0xce4268u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x4014ull);
    g_st64_u(c, 0x109u);
    c->x[9] = (uint64_t)(0x1000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xa000000000ull);
    g_addi64(c, 0xcec268u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x8050ull);
    g_st64_u(c, 0x109u);
    c->x[8] = (uint32_t)(0x20000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x140u);
    g_st32_u(c, 0xcf668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x140u);
    g_st32_u(c, 0xcfa68u);
    c->x[8] = (uint32_t)(0x40000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x500u);
    g_st32_u(c, 0xcfe68u);
    c->x[8] = (uint32_t)(0x80000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x401u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x5ffu);
    g_st32_u(c, 0xd0668u);
    c->x[8] = (uint32_t)(0x180000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2001u);
    g_st32_u(c, 0xd0a68u);
    c->x[8] = (uint32_t)(0x300000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5006u);
    g_st32_u(c, 0xd0e68u);
    c->x[8] = (uint32_t)(0x200000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xa008u);
    g_st32_u(c, 0xd1268u);
    c->x[8] = (uint32_t)(0x610000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4030u);
    g_st32_u(c, 0xd1668u);
    c->x[8] = (uint32_t)(0x420000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x8040u);
    g_st32_u(c, 0xd1a68u);
    c->x[8] = (uint32_t)(0xc50000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x180u);
    g_st32_u(c, 0xd1e68u);
    c->x[8] = (uint32_t)(0x8a0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x200u);
    g_st32_u(c, 0xd2268u);
    c->x[8] = (uint32_t)(0x940000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1c00u);
    g_st32_u(c, 0xd2668u);
    c->x[8] = (uint32_t)(0xd00000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe000u);
    g_st32_u(c, 0xd0269u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x175000u);
    g_st32_u(c, 0xd2e68u);
    c->x[8] = (uint32_t)(0xb30000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x8000u);
    g_st32_u(c, 0xd3268u);
    c->x[8] = (uint32_t)(0u | 0x7e0000u);
    g_st32_u(c, 0xd2a69u);
    g_st32_u(c, 0xd3668u);
L_1188f64:;
    v_ldp_p(c, 0x7b4c20u);
    v_ld_u(c, 0x22e62u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1188f74ull; f_1188fa0(c);
    v_ldp_p(c, 0x537d09u);
    v_ldp_p(c, 0x437d4bu);
    v_ldp_p(c, 0x337d8du);
    v_ldp_p(c, 0x237dcfu);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1188fa0(Cpu *c) {
    FN_ENTER(0x1188fa0ull);
L_1188fa0:;
    v_st_s(c, 0xd86feau);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x40u);
    v_bin_p(c, 0x38848u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38429u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1188fd0ull; f_19935a8(c);
    c->x[1] = (uint32_t)(fp_toint_d(c, 2, 0, 32, 0, 10));
    g_mov64(c, 0x14u);
    c->x[2] = (uint32_t)(fp_toint_d(c, 2, 0, 32, 0, 9));
    c->x[3] = (uint32_t)(fp_toint_d(c, 2, 0, 32, 0, 8));
    c->x[30] = 0x1188fe4ull; f_12e5174(c);
    g_ld64_u(c, 0x6c260u);
    if (c->x[0] == 0) { goto L_1188ffc; }
    c->x[30] = 0x1188ff0ull; f_10bf28c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1188ffc; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_1189000;
L_1188ffc:;
    c->x[22] = (uint32_t)(0u | 0xcu);
L_1189000:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x206908u);
    c->x[21] = (uint32_t)(0u | 0u);
L_118900c:;
    g_ld64_u(c, 0x66a68u);
    g_ld64_u(c, 0x108u);
    g_ldst_x(c, 0x5bd900u);
    if (c->x[0] == 0) { goto L_1189030; }
    g_mov64(c, 0x281u);
    c->x[30] = 0x1189024ull; f_12e5284(c);
    fp_cmp_p(c, 0x100u);
    fp_csel_s(c, COND_MI(c), 8, 0, 8);
    g_csel(c, 0x256d5u);
L_1189030:;
    g_addi64(c, 0x12d6u);
    g_addsub_is(c, 0x30adfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118900c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1189044ull; f_19935d8(c);
    v_ldp_p(c, 0x137d09u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    v_ld_s(c, 0x282feau);
    return;
}
void f_1189060(Cpu *c) {
    FN_ENTER(0x1189060ull);
L_1189060:;
    v_st_s(c, 0xc86fe8u);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x66a88u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x109u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x529u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x929u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0xd29u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x1129u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x1529u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x1929u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x1d29u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x2129u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x2529u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x2929u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x2d29u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x3129u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x3529u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x3929u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x3d29u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x4129u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x4529u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x4929u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x4d29u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x5129u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x5529u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x5929u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a89u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x5d29u);
    g_ldst_s(c, 0x210d3fu);
    g_ldst_s(c, 0x1c0d3fu);
    g_ldst_s(c, 0x140d3fu);
    g_st32_u(c, 0x1128u);
    g_ld64_u(c, 0x66a88u);
    g_ld64_u(c, 0x108u);
    g_ldst_x(c, 0x738516u);
    g_ldst_x(c, 0x738915u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x77u);
    g_st32_u(c, 0x16dfu);
    c->x[30] = 0x118934cull; f_12e5284(c);
    v_st_u(c, 0xcac0u);
    v_st_u(c, 0xeac0u);
    g_ld64_u(c, 0x69e80u);
    c->x[30] = 0x118935cull; f_10716a8(c);
    g_ld64_u(c, 0x69e80u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1189368ull; f_1071590(c);
    g_ld64_u(c, 0x6c280u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    if (c->x[0] == 0) { goto L_1189384; }
    c->x[30] = 0x1189378ull; f_10bf28c(c);
    g_addsub_is(c, 0x81fu);
    c->x[8] = (uint32_t)(0u | 0xcu);
    g_csel(c, 0x87d13u);
L_1189384:;
    g_ld64_u(c, 0x69e80u);
    c->x[30] = 0x118938cull; f_10718ac(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1189398; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_1189748;
L_1189398:;
    g_st64_u(c, 0x7f7u);
    c->x[27] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2d7u);
L_11893a4:;
    g_ld64_u(c, 0x69e80u);
    c->x[30] = 0x11893acull; f_10716b0(c);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11893b8ull; f_12e5304(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1189654; }
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11893c8ull; f_12e5284(c);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x11893d8ull; f_12e5284(c);
    g_st8_u(c, 0xa31bu);
    g_ld64_u(c, 0x66a88u);
    g_ld64_u(c, 0x108u);
    fp_cmp_p(c, 0x8u);
    g_csel(c, 0xa5f17u);
    g_ld64_u(c, 0x109u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_EQ(c)) { goto L_118956c; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e13fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) { goto L_1189570; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e13fu);
    c->x[9] = (uint32_t)(0u | 0x2u);
    if (COND_EQ(c)) { goto L_1189570; }
    g_ld64_u(c, 0xd09u);
    g_addsub_rs(c, 0x1e13fu);
    c->x[9] = (uint32_t)(0u | 0x3u);
    if (COND_EQ(c)) { goto L_1189570; }
    g_ld64_u(c, 0x1109u);
    g_addsub_rs(c, 0x1e13fu);
    c->x[9] = (uint32_t)(0u | 0x4u);
    if (COND_EQ(c)) { goto L_1189570; }
    g_ld64_u(c, 0x1509u);
    g_addsub_rs(c, 0x1e13fu);
    c->x[9] = (uint32_t)(0x5u);
    if (COND_EQ(c)) { goto L_1189570; }
    g_ld64_u(c, 0x1909u);
    g_addsub_rs(c, 0x1e13fu);
    c->x[9] = (uint32_t)(0u | 0x6u);
    if (COND_EQ(c)) { goto L_1189570; }
    g_ld64_u(c, 0x1d09u);
    g_addsub_rs(c, 0x1e13fu);
    c->x[9] = (uint32_t)(0u | 0x7u);
    if (COND_EQ(c)) { goto L_1189570; }
    g_ld64_u(c, 0x2109u);
    g_addsub_rs(c, 0x1e13fu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if (COND_EQ(c)) { goto L_1189570; }
    g_ld64_u(c, 0x2509u);
    g_addsub_rs(c, 0x1e13fu);
    c->x[9] = (uint32_t)(0x9u);
    if (COND_EQ(c)) { goto L_1189570; }
    g_ld64_u(c, 0x2909u);
    g_addsub_rs(c, 0x1e13fu);
    c->x[9] = (uint32_t)(0xau);
    if (COND_EQ(c)) { goto L_1189570; }
    g_ld64_u(c, 0x2d09u);
    g_addsub_rs(c, 0x1e13fu);
    c->x[9] = (uint32_t)(0xbu);
    if (COND_EQ(c)) { goto L_1189570; }
    g_ld64_u(c, 0x3109u);
    g_addsub_rs(c, 0x1e13fu);
    c->x[9] = (uint32_t)(0u | 0xcu);
    if (COND_EQ(c)) { goto L_1189570; }
    g_ld64_u(c, 0x3509u);
    g_addsub_rs(c, 0x1e13fu);
    c->x[9] = (uint32_t)(0xdu);
    if (COND_EQ(c)) { goto L_1189570; }
    g_ld64_u(c, 0x3909u);
    g_addsub_rs(c, 0x1e13fu);
    c->x[9] = (uint32_t)(0u | 0xeu);
    if (COND_EQ(c)) { goto L_1189570; }
    g_ld64_u(c, 0x3d09u);
    g_addsub_rs(c, 0x1e13fu);
    c->x[9] = (uint32_t)(0u | 0xfu);
    if (COND_EQ(c)) { goto L_1189570; }
    g_ld64_u(c, 0x4109u);
    g_addsub_rs(c, 0x1e13fu);
    c->x[9] = (uint32_t)(0u | 0x10u);
    if (COND_EQ(c)) { goto L_1189570; }
    g_ld64_u(c, 0x4509u);
    g_addsub_rs(c, 0x1e13fu);
    c->x[9] = (uint32_t)(0x11u);
    if (COND_EQ(c)) { goto L_1189570; }
    g_ld64_u(c, 0x4909u);
    g_addsub_rs(c, 0x1e13fu);
    c->x[9] = (uint32_t)(0x12u);
    if (COND_EQ(c)) { goto L_1189570; }
    g_ld64_u(c, 0x4d09u);
    g_addsub_rs(c, 0x1e13fu);
    c->x[9] = (uint32_t)(0x13u);
    if (COND_EQ(c)) { goto L_1189570; }
    g_ld64_u(c, 0x5109u);
    g_addsub_rs(c, 0x1e13fu);
    c->x[9] = (uint32_t)(0x14u);
    if (COND_EQ(c)) { goto L_1189570; }
    g_ld64_u(c, 0x5509u);
    g_addsub_rs(c, 0x1e13fu);
    c->x[9] = (uint32_t)(0x15u);
    if (COND_EQ(c)) { goto L_1189570; }
    g_ld64_u(c, 0x5909u);
    g_addsub_rs(c, 0x1e13fu);
    c->x[9] = (uint32_t)(0x16u);
    if (COND_EQ(c)) { goto L_1189570; }
    g_ld64_u(c, 0x5d08u);
    g_addsub_rs(c, 0x1e11fu);
    c->x[8] = (uint32_t)(0x17u);
    g_csel(c, 0x87d09u);
    goto L_1189570;
L_118956c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
L_1189570:;
    c->x[8] = (uint64_t)(c->x[20] + (c->x[9] << 2));
    g_addi64(c, 0xcd811cu);
    g_mov64(c, 0x27au);
L_118957c:;
    g_ld32_u(c, 0x388u);
    c->x[9] = (uint64_t)(c->x[26] & 0xffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[27] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_1189624; }
    g_ld64_u(c, 0x66a88u);
    g_ld64_u(c, 0x108u);
    g_ldst_x(c, 0x5be919u);
    g_ld8_u(c, 0xa328u);
    if ((uint32_t)c->x[8] != 0) { goto L_1189624; }
    v_ld_u(c, 0xab08u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x11895b4ull; f_12e5284(c);
    g_mov64(c, 0x320u);
    fp_op_p(c, 0x108u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x11895c0ull; f_12e5360(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11895d0; }
    v_ld_u(c, 0xab20u);
    fp_cmp_p(c, 0x8u);
    if (COND_PL(c)) { goto L_1189624; }
L_11895d0:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x1338u);
    v_st_u(c, 0xab28u);
    c->x[30] = 0x11895e4ull; f_12e5284(c);
    g_mov64(c, 0x320u);
    v_st_u(c, 0xcb20u);
    c->x[30] = 0x11895f0ull; f_12e5360(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_118960c; }
    v_ldp_p(c, 0x296420u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x69e80u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x1189608ull; f_10717a0(c);
    goto L_1189624;
L_118960c:;
    v_ldp_p(c, 0x296420u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0xeb20u);
    g_ld64_u(c, 0x69e80u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x1189624ull; f_1071590(c);
L_1189624:;
    g_addi64(c, 0x135au);
    g_addsub_is(c, 0x30b5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118957c; }
    g_ld64_u(c, 0x69e80u);
    c->x[30] = 0x1189638ull; f_10718ac(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_11893a4; }
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_11896c4; }
    g_ld64_u(c, 0x7f8u);
    if (c->x[24] == 0) { goto L_11896cc; }
    g_st64_u(c, 0x1317u);
    goto L_11896d0;
L_1189654:;
    g_ld64_u(c, 0x7f7u);
    if (c->x[23] == 0) { goto L_1189664; }
    g_st64_u(c, 0x12f5u);
    goto L_1189668;
L_1189664:;
    g_mov64(c, 0x2b7u);
L_1189668:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[19] = (uint64_t)(0ull | 0xfffffffffffffff8ull);
    g_mov64(c, 0x2e8u);
L_1189674:;
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x8273u);
    g_addi64(c, 0x1294u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1189674; }
    g_addi64(c, 0x8276u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1189690ull; f_19935b8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x15u);
    hle_memset(c);
    g_ldst_x(c, 0x19ceb7u);
    g_ld64_u(c, 0x12e8u);
    if (c->x[8] == 0) { goto L_1189728; }
    c->x[9] = (uint64_t)(c->x[21] + c->x[19]);
    g_addi64(c, 0x8529u);
L_11896b4:;
    g_ldst_s(c, 0x1f84d28u);
    g_ld64_u(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_11896b4; }
    goto L_1189728;
L_11896c4:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_1189748;
L_11896cc:;
    g_mov64(c, 0x2f8u);
L_11896d0:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[19] = (uint64_t)(0ull | 0xfffffffffffffff8ull);
    g_mov64(c, 0x308u);
L_11896dc:;
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x8273u);
    g_addi64(c, 0x1294u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_11896dc; }
    g_addi64(c, 0x8276u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11896f8ull; f_19935b8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x15u);
    hle_memset(c);
    g_ldst_x(c, 0x19ceb8u);
    g_ld64_u(c, 0x1308u);
    if (c->x[8] == 0) { goto L_1189728; }
    c->x[9] = (uint64_t)(c->x[21] + c->x[19]);
    g_addi64(c, 0x8529u);
L_118971c:;
    g_ldst_s(c, 0x1f84d28u);
    g_ld64_u(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_118971c; }
L_1189728:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1189730ull; f_19935a8(c);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1189740ull; f_13008d8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1189748ull; f_19935c8(c);
L_1189748:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    v_ld_s(c, 0x382fe8u);
    return;
}
void f_118976c(Cpu *c) {
    FN_ENTER(0x118976cull);
L_118976c:;
    v_stp_p(c, 0x3d3fd09u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6a260u);
    if (c->x[0] == 0) { goto L_1189820; }
    c->x[30] = 0x118978cull; f_13009b4(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1189820; }
    g_ld64_u(c, 0x6a260u);
    c->x[30] = 0x1189798ull; f_1300b0c(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x6a260u);
    c->x[30] = 0x11897a4ull; f_13009a4(c);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x2f668u);
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa668u);
    g_ld64_u(c, 0x1e529u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x1908u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_11897ec; }
    g_ld64_u(c, 0x6a260u);
    c->x[30] = 0x11897dcull; f_13009b4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11897ec; }
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x2fa68u);
    goto L_1189818;
L_11897ec:;
    v_ld_u(c, 0x2e89u);
    fp_imm_s(c, 8, 0x41a00000u);
L_11897f4:;
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x11897fcull; f_132e720(c);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x17ce60u);
    v_ld_u(c, 0x2e89u);
    fp_cmp_p(c, 0x920u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_11897f4; }
L_1189818:;
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0x2fe68u);
L_1189820:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    v_ldp_p(c, 0x32fd09u);
    return;
}
void f_1189830(Cpu *c) {
    FN_ENTER(0x1189830ull);
L_1189830:;
    g_addi64(c, 0x607ffu);
    v_stp_p(c, 0x237d09u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x61269u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x54u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1189878; }
    fp_imm_s(c, 0, 0x3e800000u);
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x501u | ((uint32_t)FOP_MIN << 15));
    fp_op_p(c, 0x408u | ((uint32_t)FOP_ADD << 15));
L_1189878:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x188900u);
    fp_cmp_p(c, 0x8u);
    if (COND_PL(c)) { goto L_1189890; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1189b14;
L_1189890:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x11898a4u);
    g_ld64_u(c, 0xbe8u);
    if (c->x[8] == 0) { goto L_11898e8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x11898c0u);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x11898d0u);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_11898f8; }
    c->x[21] = (uint32_t)(0u | 0x1u);
    goto L_1189904;
L_11898e8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x11898f0ull; f_1153000(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_1189910;
L_11898f8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1189900ull; f_1153000(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1189904:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1189910; }
    c->x[30] = 0x1189910ull; f_1993698(c);
L_1189910:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_118991c; }
    c->x[30] = 0x118991cull; f_1993698(c);
L_118991c:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1189b10; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3bd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1189930u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5e508u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x118994cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3bd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x118995cu);
    fp_cmp_p(c, 0x400u);
    if (COND_HI(c)) { goto L_1189a28; }
    c->x[20] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa668u);
    g_ld64_u(c, 0x1e694u);
    g_ld64_u(c, 0x289u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x1908u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x5u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_1189a28; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3c108u);
    fp_imm_s(c, 0, 0x3f800000u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11899a4u);
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0xa676u);
    g_lds_u(c, 0x18002a8u);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_ld64_u(c, 0x514u);
    g_ld32_u(c, 0x1a88u);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_1189a28; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x11899d8u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x11899ecu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x11899fcull; f_13b8d3c(c);
    g_st8_u(c, 0x2006d5u);
    g_ld64_u(c, 0x6a260u);
    if (c->x[0] != 0) { goto L_1189a18; }
    goto L_1189a20;
L_1189a0c:;
    g_ld64_u(c, 0x6a260u);
    c->x[30] = 0x1189a14ull; f_13009a4(c);
    g_ld64_u(c, 0x6a260u);
L_1189a18:;
    c->x[30] = 0x1189a1cull; f_13009b4(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_1189a0c; }
L_1189a20:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1189a28ull; f_1187b94(c);
L_1189a28:;
    c->x[20] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa668u);
    g_ld64_u(c, 0x1e694u);
    g_ld64_u(c, 0x289u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x1908u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x5u);
    g_addsub_is(c, 0x491fu);
    if (COND_HI(c)) { goto L_1189b10; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3bd08u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 9));
    rt_blr(c, 8, 0x1189a68u);
    c->x[8] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    g_ld32_u(c, 0xcbe69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_st32_u(c, 0xcbe68u);
    fp_fromint_s(c, 8, (uint32_t)c->x[8], 32, 0, 0);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x41d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1189a90u);
    fp_imm_s(c, 1, 0x3e800000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x8u);
    if (COND_LE(c)) { goto L_1189b10; }
    g_st32_u(c, 0xcbe7fu);
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0xa676u);
    g_lds_u(c, 0x18002a8u);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_ld64_u(c, 0x514u);
    g_ld32_u(c, 0x1a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x5u);
    g_addsub_is(c, 0x491fu);
    if (COND_HI(c)) { goto L_1189b04; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1189adcu);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1189af0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1189b00ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006d5u);
L_1189b04:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x32a260u);
    goto L_1189b14;
L_1189b10:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1189b14:;
    v_ldp_p(c, 0x237d09u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1189b2c(Cpu *c) {
    FN_ENTER(0x1189b2cull);
L_1189b2c:;
    g_addi64(c, 0x5e0400u);
    TAIL_CALL(f_1189830(c));
}
void f_1189b34(Cpu *c) {
    FN_ENTER(0x1189b34ull);
L_1189b34:;
    v_st_s(c, 0xe86fe8u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1189b94; }
    c->x[1] = (uint64_t)(0x25ec000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x21421u);
    g_ld64_u(c, 0x21c42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1189b70ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1189b94; }
    c->x[30] = 0x1189b78ull; f_119cb68(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1189b94; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5e508u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1189b94u);
L_1189b94:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_1189ba8(Cpu *c) {
    FN_ENTER(0x1189ba8ull);
L_1189ba8:;
    TAIL_CALL(f_128de54(c));
}
void f_1189bac(Cpu *c) {
    FN_ENTER(0x1189bacull);
L_1189bac:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4108u);
    rt_blr(c, 8, 0x1189bd4u);
    g_ld64_u(c, 0x6c295u);
    if (c->x[21] == 0) { goto L_1189c78; }
    g_ldp64_d(c, 0x35016u);
    if (c->x[0] == 0) { goto L_1189c1c; }
    c->x[30] = 0x1189be8ull; f_19936d8(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1189c18; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1189bf8ull; f_19936c8(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1189c00ull; f_1993698(c);
    g_ld64_u(c, 0x6c295u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x57e76u);
    c->x[30] = 0x1189c10ull; f_19936c8(c);
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_1189c28;
L_1189c18:;
    g_ld64_u(c, 0x6c295u);
L_1189c1c:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x57ff6u);
    c->x[23] = (uint32_t)(0u | 0x1u);
L_1189c28:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1189c34ull; f_10bf160(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1189c40; }
    c->x[30] = 0x1189c40ull; f_1993698(c);
L_1189c40:;
    g_ld64_u(c, 0x6c294u);
    g_stp64_d(c, 0x17e76u);
    if (((c->x[23] >> 0) & 1) != 0) { goto L_1189c54; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1189c54ull; f_19936c8(c);
L_1189c54:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1189c60ull; f_10beef4(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1189c6c; }
    c->x[30] = 0x1189c6cull; f_1993698(c);
L_1189c6c:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_1189c78; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1189c78ull; f_1993698(c);
L_1189c78:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1189c90(Cpu *c) {
    FN_ENTER(0x1189c90ull);
L_1189c90:;
    g_addi64(c, 0xa07ffu);
    v_stp_p(c, 0x437d4bu);
    g_st64_u(c, 0x33f7u);
    v_stp_p(c, 0x537d09u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x13u);
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa668u);
    g_ld64_u(c, 0x1e529u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x1908u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x5u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_1189d18; }
    g_ld64_u(c, 0x6c275u);
    if (c->x[21] == 0) { goto L_1189d94; }
    g_ldp64_d(c, 0x34c16u);
    if (c->x[0] == 0) { goto L_1189d54; }
    c->x[30] = 0x1189cf4ull; f_19936d8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x303e8u);
    g_stp64_d(c, 0xd7e96u);
    g_addi64(c, 0x8116u);
    if (c->x[20] == 0) { goto L_1189d6c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1189d10ull; f_19936c8(c);
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_1189d70;
L_1189d18:;
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_118a034; }
    g_ld64_u(c, 0x268u);
    v_ldp_p(c, 0x537d09u);
    v_ldp_p(c, 0x437d4bu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x257fddu);
    fp_imm_s(c, 0, 0x3f800000u);
    g_ldp64_d(c, 0x217e74u);
    g_ld64_u(c, 0x33f7u);
    g_ld64_u(c, 0x3c101u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    TAIL_CALL(rt_br(c, 1));
L_1189d54:;
    g_addi64(c, 0x303e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0xd7ff6u);
    g_addi64(c, 0x8116u);
    goto L_1189d70;
L_1189d6c:;
    c->x[23] = (uint32_t)(0u | 0x1u);
L_1189d70:;
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1189d7cull; f_10bf160(c);
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_1189d88; }
    c->x[30] = 0x1189d88ull; f_1993698(c);
L_1189d88:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_1189d94; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1189d94ull; f_1993698(c);
L_1189d94:;
    g_ld32_u(c, 0xd6a69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0xd6a68u);
    g_addsub_is(c, 0x16693fu);
    if (COND_LT(c)) { goto L_1189e44; }
    g_addsub_is(c, 0x19291fu);
    if (COND_GE(c)) { goto L_1189e44; }
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x1189db8ull; f_132e720(c);
    fp_imm_s(c, 8, 0xbf000000u);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x9660u);
    fp_imm_s(c, 9, 0x41000000u);
    fp_op_p(c, 0x240au | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1189dd0ull; f_132e720(c);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x9660u);
    fp_imm_s(c, 1, 0x40800000u);
    fp_op_p(c, 0x40bu | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1189de4ull; f_132e720(c);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_ADD << 15));
    g_mov64(c, 0x276u);
    c->x[8] = (uint64_t)(0x25ed000ull);
    g_ldst_s(c, 0x58dec0u);
    g_ld64_u(c, 0x78d08u);
    v_ldp_p(c, 0x235861u);
    fp_op_p(c, 0x2402u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1140u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0x4000000000000000ull);
    fp_op_p(c, 0x100461u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1163u);
    fp_op_p(c, 0x100461u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xcec3u);
    fp_dp1_p(c, 0x1042u);
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 3, 0ull);
    g_ld64_u(c, 0x101u);
    v_bin_p(c, 0x38c65u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c64u | ((uint32_t)VOP_ORR << 18));
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1189e40ull; f_123c3a4(c);
    goto L_1189e48;
L_1189e44:;
    g_addi64(c, 0x58276u);
L_1189e48:;
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x1189e50ull; f_1245af8(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x1189e58ull; f_11e5518(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x6c260u);
    c->x[21] = (uint64_t)(0x1cfb000ull);
    if (c->x[0] == 0) { goto L_1189e84; }
    c->x[30] = 0x1189e6cull; f_10bf5bc(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x212900u);
    v_ld_u(c, 0x210aa1u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    fp_csel_s(c, COND_NE(c), 8, 1, 0);
    goto L_1189e88;
L_1189e84:;
    v_ld_u(c, 0x210aa8u);
L_1189e88:;
    g_ld64_u(c, 0x2c8u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_1189f3c; }
    g_lds_u(c, 0x18d6a68u);
    c->x[9] = (uint32_t)(0x66660000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x6667u);
    c->x[9] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_addsub_is(c, 0x12e91fu);
    if (COND_LT(c)) { goto L_1189eec; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xffffffff80000000ull) | (ROR64(c->x[9], 33) & 0x7fffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[9] << 2));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_1189eec; }
    c->x[9] = (uint32_t)((uint32_t)c->x[20] ^ 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_1189eec; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x214900u);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1189edcull; f_12d45d4(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1189ee8ull; f_118a054(c);
    g_ld32_u(c, 0xd6a68u);
L_1189eec:;
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1189f3c; }
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2e75u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1189f0c; }
    c->x[30] = 0x1189f0cull; f_19936d8(c);
L_1189f0c:;
    g_st64_u(c, 0xfe0u);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x1189f1cull; f_13ea65c(c);
    c->x[1] = (uint32_t)(0x404u);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1189f30ull; f_1245e2c(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1189f3c; }
    c->x[30] = 0x1189f3cull; f_1993698(c);
L_1189f3c:;
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    fp_imm_d(c, 0, 0ull);
    v_ld_u(c, 0x30ed21u);
    g_mov64(c, 0x260u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x6d08u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1189f60u);
    v_ld_u(c, 0x54a60u);
    fp_imm_s(c, 1, 0x41a00000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    g_ld32_u(c, 0xd6a68u);
    g_addsub_is(c, 0x19091fu);
    v_st_u(c, 0x54a60u);
    v_st_u(c, 0x198a60u);
    if (COND_NE(c)) { goto L_118a034; }
    g_ld64_u(c, 0x2c8u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_118a034; }
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1189fac; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x16c900u);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1189fa0ull; f_12d45d4(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1189facull; f_118a054(c);
L_1189fac:;
    g_ld64_u(c, 0x6c275u);
    if (c->x[21] == 0) { goto L_118a024; }
    g_ldp64_d(c, 0x34c16u);
    if (c->x[0] == 0) { goto L_1189fe4; }
    c->x[30] = 0x1189fc0ull; f_19936d8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e8u);
    g_stp64_d(c, 0x17e96u);
    g_addi64(c, 0x8116u);
    if (c->x[20] == 0) { goto L_1189ffc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1189fdcull; f_19936c8(c);
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_118a000;
L_1189fe4:;
    g_addi64(c, 0x3e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x17ff6u);
    g_addi64(c, 0x8116u);
    goto L_118a000;
L_1189ffc:;
    c->x[23] = (uint32_t)(0u | 0x1u);
L_118a000:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x118a00cull; f_10beef4(c);
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_118a018; }
    c->x[30] = 0x118a018ull; f_1993698(c);
L_118a018:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_118a024; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x118a024ull; f_1993698(c);
L_118a024:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x118a034u);
L_118a034:;
    v_ldp_p(c, 0x537d09u);
    g_ld64_u(c, 0x33f7u);
    v_ldp_p(c, 0x437d4bu);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_118a054(Cpu *c) {
    FN_ENTER(0x118a054ull);
L_118a054:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x2a7fu);
    if (COND_LT(c)) { goto L_118a144; }
    g_ld64_r(c, 8, 0x25ec568u);
    c->x[21] = (uint32_t)(0x2b0u);
    g_addi64(c, 0x1011au);
L_118a094:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x118a09cull; f_11acfac(c);
    g_ld64_u(c, 0x2e96u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x991bu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x118a0b4ull; f_19935a8(c);
    v_ldp_p(c, 0x7b5020u);
    v_ld_u(c, 0x22e82u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x118a0ccull; f_11ac2c4(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x118a0d4ull; f_19935a8(c);
    g_ld64_u(c, 0xb08u);
    g_mov64(c, 0x19u);
    g_stp64_d(c, 0x167fau);
    g_stp64_d(c, 0x5671fu);
    if (c->x[8] == 0) { goto L_118a0f4; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_118a11c; }
L_118a0f4:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x118a0fcull; f_19936c8(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x118a104ull; f_19936e8(c);
    g_ld64_u(c, 0xb00u);
    g_stp64_d(c, 0x36338u);
    if (c->x[0] == 0) { goto L_118a114; }
    c->x[30] = 0x118a114ull; f_19936f8(c);
L_118a114:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x118a11cull; f_1993698(c);
L_118a11c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] - (uint32_t)c->x[23]);
    g_stp64_d(c, 0x17f38u);
    rt_blr(c, 27, 0x118a130u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_118a13c; }
    c->x[30] = 0x118a13cull; f_1993698(c);
L_118a13c:;
    g_addsub_is(c, 0xa7fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_118a094; }
L_118a144:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_118a164(Cpu *c) {
    FN_ENTER(0x118a164ull);
L_118a164:;
    return;
}
void f_118a168(Cpu *c) {
    FN_ENTER(0x118a168ull);
L_118a168:;
    g_addi64(c, 0xc08000u);
    return;
}
void f_118a170(Cpu *c) {
    FN_ENTER(0x118a170ull);
L_118a170:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_118a178(Cpu *c) {
    FN_ENTER(0x118a178ull);
L_118a178:;
    g_ld64_u(c, 0x2c00u);
    return;
}
void f_118a180(Cpu *c) {
    FN_ENTER(0x118a180ull);
L_118a180:;
    g_addi64(c, 0x588408u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_118a18c(Cpu *c) {
    FN_ENTER(0x118a18cull);
L_118a18c:;
    g_ld64_r(c, 8, 0x25ef3f0u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_118a19c(Cpu *c) {
    FN_ENTER(0x118a19cull);
L_118a19c:;
    g_ld64_r(c, 8, 0x25ef408u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_118a1ac(Cpu *c) {
    FN_ENTER(0x118a1acull);
L_118a1ac:;
    fp_imm_s(c, 0, 0x40a00000u);
    return;
}
void f_118a1b4(Cpu *c) {
    FN_ENTER(0x118a1b4ull);
L_118a1b4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x1c9aad4ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x118a1e0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x118a1f0ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118a1fcull; f_12bf3cc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x118a204ull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_118a214(Cpu *c) {
    FN_ENTER(0x118a214ull);
L_118a214:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x77ebfu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = 0x1c9ab04ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x118a244ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x118a254ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ef3c8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xa689u);
    g_lds_u(c, 0x1800108u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x1902u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118a280ull; f_10a8a88(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x118a288ull; f_1993608(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x118a294ull; f_12bf54c(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_118a2a8(Cpu *c) {
    FN_ENTER(0x118a2a8ull);
L_118a2a8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x77ebfu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = 0x1c9ab04ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x118a2d8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x118a2e8ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118a2f4ull; f_10a8e5c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x118a300ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_118a350; }
    c->x[21] = 0x1c9ab04ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x118a31cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x118a32cull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118a338ull; f_10a8fd4(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x118a348ull; f_1184050(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x118a350ull; f_1993608(c);
L_118a350:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x118a35cull; f_12bfde0(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_118a370(Cpu *c) {
    FN_ENTER(0x118a370ull);
L_118a370:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa688u);
    g_ld64_u(c, 0x1e529u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x1908u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x5u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_118a3c0; }
    fp_fromint_d(c, 0, (uint32_t)c->x[19], 32, 0, 0);
    goto L_118a458;
L_118a3c0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x3u);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_118a43c; }
    g_ld64_u(c, 0x2e95u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x118a3e4ull; f_13ea64c(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x118a3f0ull; f_123e4dc(c);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    g_mov64(c, 0x280u);
    fp_imm_d(c, 0, 0ull);
    fp_fromint_d(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x118a408ull; f_11959c8(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    fp_dp1_p(c, 0x4c20u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_118a420; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x118a420ull; f_19938e8(c);
L_118a420:;
    fp_imm_d(c, 1, 0x3fd0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MAX << 15));
    fp_fromint_d(c, 1, (uint32_t)c->x[19], 32, 0, 0);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_DIV << 15));
    goto L_118a458;
L_118a43c:;
    g_addsub_is(c, 0xca7fu);
    if (COND_NE(c)) { goto L_118a44c; }
    fp_imm_d(c, 0, 0ull);
    goto L_118a458;
L_118a44c:;
    v_ld_u(c, 0x2c80u);
    v_ld_u(c, 0x2c41u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
L_118a458:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_118a46c(Cpu *c) {
    FN_ENTER(0x118a46cull);
L_118a46c:;
    v_ld_u(c, 0xc80u);
    v_ld_u(c, 0xc41u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    return;
}
void f_118a47c(Cpu *c) {
    FN_ENTER(0x118a47cull);
L_118a47c:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x75u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd09u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    c->x[24] = (uint32_t)(0xc800000u);
    rt_blr(c, 9, 0x118a4c0u);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_118a4e4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x118a4d4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[24]);
    g_addsub_rs(c, 0x1611fu);
    g_csel(c, 0x20fff7u);
    goto L_118a4e8;
L_118a4e4:;
    c->x[23] = (uint32_t)(0u | 0u);
L_118a4e8:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_118a4f4; }
    c->x[30] = 0x118a4f4ull; f_1993698(c);
L_118a4f4:;
    if ((uint32_t)c->x[23] == 0) { goto L_118a52c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x118a50cu);
    g_ldp64_d(c, 0x97e97u);
    if (c->x[20] == 0) { goto L_118a54c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x118a51cull; f_19936c8(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_118a54c; }
    c->x[30] = 0x118a528ull; f_1993698(c);
    goto L_118a54c;
L_118a52c:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2dcd00u);
    g_ld64_u(c, 0x2e60u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x118a548ull; f_1244e88(c);
    g_ldp64_d(c, 0x97e97u);
L_118a54c:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x6ba69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_118a5d8; }
    g_stp64_d(c, 0x97e97u);
    if (c->x[20] == 0) { goto L_118a56c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x118a56cull; f_19936c8(c);
L_118a56c:;
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x118a574ull; f_1152f14(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_118a584; }
    c->x[30] = 0x118a584ull; f_1993698(c);
L_118a584:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5e117u);
    g_ld64_u(c, 0x61268u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x61660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_118a5a4; }
    c->x[30] = 0x118a5a4ull; f_19936c8(c);
L_118a5a4:;
    fp_imm_s(c, 0, 0x41200000u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c2u);
    rt_blr(c, 23, 0x118a5b8u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_118a5c4; }
    c->x[30] = 0x118a5c4ull; f_1993698(c);
L_118a5c4:;
    if (c->x[22] == 0) { goto L_118a5d8; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x118a5d8u);
L_118a5d8:;
    g_ld64_u(c, 0x6c260u);
    if (c->x[0] == 0) { goto L_118a7c8; }
    c->x[30] = 0x118a5e4ull; f_10bf28c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_118a7c8; }
    c->x[25] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa67au);
    g_ld64_u(c, 0x1e739u);
    g_ld64_u(c, 0x337u);
    g_lds_u(c, 0x18002e8u);
    c->x[8] = (uint64_t)(c->x[26] + (c->x[8] << 3));
    g_ld64_u(c, 0x516u);
    g_ld32_u(c, 0x1ac8u);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_118a674; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x118a624u);
    g_ld64_u(c, 0x340u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x118a638u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x118a648ull; f_13b8d3c(c);
    g_st8_u(c, 0x200755u);
    g_ld64_u(c, 0x6a260u);
    if (c->x[0] != 0) { goto L_118a664; }
    goto L_118a66c;
L_118a658:;
    g_ld64_u(c, 0x6a260u);
    c->x[30] = 0x118a660ull; f_13009a4(c);
    g_ld64_u(c, 0x6a260u);
L_118a664:;
    c->x[30] = 0x118a668ull; f_13009b4(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_118a658; }
L_118a66c:;
    g_st32_u(c, 0xcba75u);
    goto L_118a7c8;
L_118a674:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x118a688u);
    g_ld64_u(c, 0x13e8u);
    if (c->x[8] == 0) { goto L_118a6d0; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x118a6a4u);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x118a6b4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[24]);
    g_ld64_u(c, 0x7e0u);
    g_addsub_rs(c, 0x1611fu);
    g_csel(c, 0x20fff6u);
    if (c->x[0] == 0) { goto L_118a6d4; }
    c->x[30] = 0x118a6ccull; f_1993698(c);
    goto L_118a6d4;
L_118a6d0:;
    c->x[22] = (uint32_t)(0u | 0u);
L_118a6d4:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_118a6e0; }
    c->x[30] = 0x118a6e0ull; f_1993698(c);
L_118a6e0:;
    if ((uint32_t)c->x[22] == 0) { goto L_118a7c8; }
    g_ld64_u(c, 0x337u);
    g_ld64_u(c, 0xa678u);
    g_lds_u(c, 0x18002e8u);
    c->x[8] = (uint64_t)(c->x[24] + (c->x[8] << 3));
    g_ld64_u(c, 0x516u);
    g_ld32_u(c, 0x1ac8u);
    if ((uint32_t)c->x[8] != 0) { goto L_118a7c8; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[25] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x118a718u);
    g_ld64_u(c, 0x300u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x118a72cu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x118a738ull; f_13b8d3c(c);
    g_st8_u(c, 0x200719u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x118a750u);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_118a798; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0xd442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x118a770ull; f_1993708(c);
    g_mov64(c, 0x16u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[22] == 0) { goto L_118a7a0; }
    g_ld64_u(c, 0x17f5u);
    if (c->x[21] == 0) { goto L_118a790; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x118a790ull; f_19936c8(c);
L_118a790:;
    g_mov64(c, 0x2c8u);
    goto L_118a7a0;
L_118a798:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_118a7a0:;
    g_ld64_u(c, 0x6aa60u);
    g_st64_u(c, 0x6a668u);
    g_st64_u(c, 0x6aa75u);
    if (c->x[0] == 0) { goto L_118a7b4; }
    c->x[30] = 0x118a7b4ull; f_1993698(c);
L_118a7b4:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_118a7c0; }
    c->x[30] = 0x118a7c0ull; f_1993698(c);
L_118a7c0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x118a7c8ull; f_1188bb4(c);
L_118a7c8:;
    if (c->x[20] == 0) { goto L_118a7d4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x118a7d4ull; f_1993698(c);
L_118a7d4:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_118a7f0(Cpu *c) {
    FN_ENTER(0x118a7f0ull);
L_118a7f0:;
    TAIL_CALL(f_128dd88(c));
}
void f_118a7f4(Cpu *c) {
    FN_ENTER(0x118a7f4ull);
L_118a7f4:;
    g_addi64(c, 0x5d8400u);
    TAIL_CALL(f_128dd88(c));
}
void f_118a7fc(Cpu *c) {
    FN_ENTER(0x118a7fcull);
L_118a7fc:;
    TAIL_CALL(f_128f7d8(c));
}
void f_118a800(Cpu *c) {
    FN_ENTER(0x118a800ull);
L_118a800:;
    g_addi64(c, 0x5d8400u);
    TAIL_CALL(f_128f7d8(c));
}
void f_118a808(Cpu *c) {
    FN_ENTER(0x118a808ull);
L_118a808:;
    g_ld32_u(c, 0x19800u);
    return;
}
void f_118a810(Cpu *c) {
    FN_ENTER(0x118a810ull);
L_118a810:;
    g_addi64(c, 0x440408u);
    g_ld32_u(c, 0x100u);
    return;
}
void f_118a81c(Cpu *c) {
    FN_ENTER(0x118a81cull);
L_118a81c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x27908u);
    rt_blr(c, 8, 0x118a83cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_118a85c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x27501u);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_118a85c:;
    c->x[0] = (uint32_t)(0x51570000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa755u);
    c->x[30] = 0x118a868ull; f_144c6ec(c);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    c->x[30] = 0x118a878ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_118a890(Cpu *c) {
    FN_ENTER(0x118a890ull);
L_118a890:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x5d8414u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x27908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x118a8b4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_118a8d4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x27501u);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_118a8d4:;
    c->x[0] = (uint32_t)(0x51570000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa755u);
    c->x[30] = 0x118a8e0ull; f_144c6ec(c);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    c->x[30] = 0x118a8f0ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_118a908(Cpu *c) {
    FN_ENTER(0x118a908ull);
L_118a908:;
    c->x[0] = (uint32_t)(0xd000000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5u);
    return;
}
void f_118a914(Cpu *c) {
    FN_ENTER(0x118a914ull);
L_118a914:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x118a928ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_118a938(Cpu *c) {
    FN_ENTER(0x118a938ull);
L_118a938:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_118a94c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_118a94c:;
    return;
}
void f_118a950(Cpu *c) {
    FN_ENTER(0x118a950ull);
L_118a950:;
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x20929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_118a96c(Cpu *c) {
    FN_ENTER(0x118a96cull);
L_118a96c:;
    TAIL_CALL(f_19935d8(c));
}
void f_118a970(Cpu *c) {
    FN_ENTER(0x118a970ull);
L_118a970:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d28u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_mov64(c, 0x34u);
    g_addi64(c, 0x1135u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 60) & 0xfull);
    if (c->x[9] == 0) { goto L_118a9b0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x118a9acull; f_1993648(c);
    g_ld64_u(c, 0x268u);
L_118a9b0:;
    g_ld64_u(c, 0xa69u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[11] = (uint64_t)(0ull | 0x7ffffffffffffffull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_118aa38; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    g_csel(c, 0x9a6b6u);
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    if (c->x[22] == 0) { goto L_118ab58; }
    c->x[8] = (uint64_t)(ROR64(c->x[22], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_118aa48; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x118a9fcull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x118aa20ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x118aa34ull; f_1993678(c);
    c->x[30] = 0x118aa38ull; f_1993688(c);
L_118aa38:;
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull | 0xfffffffffffffffull);
L_118aa48:;
    c->x[0] = (uint64_t)(ROR64(c->x[22], 60) & 0xfffffffffffffff0ull);
    c->x[30] = 0x118aa50ull; f_19935a8(c);
L_118aa50:;
    g_ld64_u(c, 0x28au);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[21] << 4));
    g_st64_u(c, 0x12au);
    g_ld64_u(c, 0x68au);
    g_st64_u(c, 0x52au);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[22] << 4));
    g_stp64_d(c, 0x153ffu);
    g_addi64(c, 0x1012au);
    g_ldp64_d(c, 0x14d8bu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_EQ(c)) { goto L_118aaf8; }
    g_addi64(c, 0x1058du);
    c->x[11] = (uint64_t)(c->x[13] - c->x[11]);
    c->x[13] = (uint64_t)(ROR64(c->x[11], 4) & 0xfffffffffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[11] = (uint64_t)(c->x[11] & 0x1ull);
    if (c->x[13] == 0) { goto L_118aad4; }
    g_addi64(c, 0x156eu);
    g_addi64(c, 0x2058cu);
    c->x[13] = (uint64_t)(c->x[14] - c->x[13]);
L_118aaa0:;
    g_ld64_u(c, 0x98eu);
    g_ldst_s(c, 0x1f00d2eu);
    g_ld64_u(c, 0xd8eu);
    g_ldst_s(c, 0x1f80d2eu);
    g_ld64_u(c, 0x18eu);
    g_addi64(c, 0x21adu);
    g_stp64_d(c, 0x533ffu);
    g_ldst_s(c, 0x1e0cd2eu);
    g_ld64_u(c, 0x58eu);
    g_st64_u(c, 0x52eu);
    g_stp64_d(c, 0xf8b3ffu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_118aaa0; }
    g_addi64(c, 0x2018cu);
L_118aad4:;
    if (c->x[11] == 0) { goto L_118aaf0; }
    g_ldst_s(c, 0x1f01d8bu);
    g_ldst_s(c, 0x1f00d2bu);
    g_ldst_s(c, 0x1f81d8bu);
    g_ldst_s(c, 0x1f80d2bu);
    g_addi64(c, 0x10529u);
    g_stp64_d(c, 0xfd33ffu);
L_118aaf0:;
    g_ldp64_d(c, 0x14d74u);
    goto L_118aafc;
L_118aaf8:;
    g_mov64(c, 0x174u);
L_118aafc:;
    g_stp64_d(c, 0x14d49u);
    g_addsub_rs(c, 0x1d17fu);
    g_st64_u(c, 0xa68u);
    if (COND_EQ(c)) { goto L_118ab28; }
L_118ab0c:;
    g_ldst_s(c, 0x1f81d60u);
    g_addi64(c, 0x10573u);
    if (c->x[0] == 0) { goto L_118ab1c; }
    c->x[30] = 0x118ab1cull; f_1993698(c);
L_118ab1c:;
    g_addsub_rs(c, 0x1ce9fu);
    g_mov64(c, 0x26bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118ab0c; }
L_118ab28:;
    if (c->x[20] == 0) { goto L_118ab44; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(f_19935d8(c));
L_118ab44:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_118ab58:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_118aa50;
}
void f_118ab60(Cpu *c) {
    FN_ENTER(0x118ab60ull);
L_118ab60:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x118ab74ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_118ab84(Cpu *c) {
    FN_ENTER(0x118ab84ull);
L_118ab84:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_118ab98; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_118ab98:;
    return;
}
void f_118ab9c(Cpu *c) {
    FN_ENTER(0x118ab9cull);
L_118ab9c:;
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x20d29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_118abb8(Cpu *c) {
    FN_ENTER(0x118abb8ull);
L_118abb8:;
    TAIL_CALL(f_19935d8(c));
}
void f_118abbc(Cpu *c) {
    FN_ENTER(0x118abbcull);
L_118abbc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2619000ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x118abd8ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x118abe0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x118abe8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x118abf0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x118abf8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x118ac00ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_118ac10(Cpu *c) {
    FN_ENTER(0x118ac10ull);
L_118ac10:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2619000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x118ac40ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x118ac50ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x118ac6cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x118ac7cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x118ac98ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x118aca8ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x118acc4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x118acd4ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x118acecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x118acfcull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x118abbcull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_118ad2c(Cpu *c) {
    FN_ENTER(0x118ad2cull);
L_118ad2c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x118ad40ull; f_121b0ac(c);
    g_ld64_r(c, 8, 0x25ef420u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_118ad5c(Cpu *c) {
    FN_ENTER(0x118ad5cull);
L_118ad5c:;
    g_addi64(c, 0xe07ffu);
    v_stp_p(c, 0x537dcfu);
    v_stp_p(c, 0x637d8du);
    v_stp_p(c, 0x737d4bu);
    v_stp_p(c, 0x837d09u);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x73u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0xd7u);
    g_mov64(c, 0x58u);
    rt_blr(c, 8, 0x118adb0u);
    g_ld64_u(c, 0x318u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x5c519u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x118adccull; f_13eab0c(c);
    g_st64_u(c, 0x1fe0u);
    g_st32_u(c, 0x43e1u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x1be0u);
    if (c->x[0] == 0) { goto L_118adec; }
    c->x[30] = 0x118adecull; f_19936c8(c);
L_118adec:;
    g_addi64(c, 0x383e1u);
    g_addi64(c, 0x283e3u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e2u);
    rt_blr(c, 25, 0x118ae00u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_118ae28; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x118ae14u);
    g_ld64_r(c, 24, 0x25eb100u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_118ae64; }
L_118ae28:;
    g_ld64_u(c, 0x1be0u);
    if (c->x[0] == 0) { goto L_118ae34; }
    c->x[30] = 0x118ae34ull; f_1993698(c);
L_118ae34:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_118ae38:;
    v_ldp_p(c, 0x837d09u);
    v_ldp_p(c, 0x737d4bu);
    v_ldp_p(c, 0x637d8du);
    v_ldp_p(c, 0x537dcfu);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_118ae64:;
    g_ld64_r(c, 25, 0x25ef428u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x321u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x118ae80u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x118ae98u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_ld64_u(c, 0x1be0u);
    g_csel(c, 0x8fee8u);
    g_ld8_u(c, 0x4117u);
    if (c->x[0] == 0) { goto L_118aeb0; }
    c->x[30] = 0x118aeb0ull; f_1993698(c);
L_118aeb0:;
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_118ae34; }
    g_ld8_u(c, 0x7a268u);
    if ((uint32_t)c->x[8] != 0) { goto L_118b128; }
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x611au);
    g_ld64_u(c, 0x337u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x118aed8ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1fe8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x123e8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x383e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x118af08u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x118af14ull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 26, 0x118af2cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x12108u);
    g_ld64_u(c, 0x302u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x118af44u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_r(c, 22, 0x25ec530u);
    g_ld32_u(c, 0x1109u);
    c->x[10] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1d494eu);
    c->x[24] = (uint64_t)(0x25eb000ull);
    fp_imm_s(c, 13, 0x3f500000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x6d318u);
    fp_imm_s(c, 11, 0x40c00000u);
    fp_imm_s(c, 12, 0x40a00000u);
    fp_imm_d(c, 8, 0ull);
    c->x[23] = (uint32_t)(0u | 0x10u);
L_118af80:;
    v_ld_u(c, 0xa80u);
    g_ld64_u(c, 0x2c0u);
    fp_scalar_fromint_s(c, 0, 0, 9, 0);
    c->x[30] = 0x118af90ull; f_132e720(c);
    fp_op_p(c, 0x2c00u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x3000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x3801u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x520u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x95041u);
    fp_scalar_fromint_s(c, 0, 0, 15, 2);
    fp_dp1_p(c, 0x1009u);
    fp_scalar_fromint_s(c, 0, 0, 1, 1);
    fp_op_p(c, 0x3420u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x2c0u);
    fp_dp1_p(c, 0x100au);
    c->x[30] = 0x118afc0ull; f_132e720(c);
    fp_op_p(c, 0x2c00u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x3000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x3801u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x5e0u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a941u | ((uint32_t)VOP_ORR << 18));
    fp_dp1_p(c, 0x1002u);
    g_ld64_u(c, 0x301u);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a103u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a104u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a105u | ((uint32_t)VOP_ORR << 18));
    c->x[21] = (uint64_t)(c->x[21] & 0xffffffff00000000ull);
    g_mov64(c, 0x260u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x118b000ull; f_123c3a4(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_118af80; }
    c->x[30] = 0x118b00cull; f_13c718c(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x118b018ull; f_102432c(c);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_118ae38; }
    c->x[30] = 0x118b020ull; f_10247c0(c);
    g_st64_u(c, 0xfe0u);
    g_st32_u(c, 0x23e1u);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0xfffffffdu);
    c->x[3] = (uint32_t)(0u | 0xfffffffdu);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x118b03cull; f_13ea7b4(c);
    g_st64_u(c, 0x1fe0u);
    g_st32_u(c, 0x43e1u);
    g_ld64_r(c, 21, 0x25eb0f8u);
    c->x[20] = (uint32_t)(0u | 0u);
L_118b050:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6116u);
    g_addi64(c, 0x383e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x118b06cull; f_13ea7b4(c);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x2a0u);
    g_st32_u(c, 0x13e1u);
    c->x[30] = 0x118b07cull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 22, 0x118b094u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6116u);
    g_addi64(c, 0x383e0u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x118b0b0ull; f_13ea7b4(c);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x2a0u);
    g_st32_u(c, 0x13e1u);
    c->x[30] = 0x118b0c0ull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 22, 0x118b0d8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6116u);
    g_addi64(c, 0x383e0u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x118b0f4ull; f_13ea7b4(c);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x2a0u);
    g_st32_u(c, 0x13e1u);
    c->x[30] = 0x118b104ull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 22, 0x118b11cu);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_is(c, 0x6a9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118b050; }
L_118b128:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_118ae38;
}
void f_118b130(Cpu *c) {
    FN_ENTER(0x118b130ull);
L_118b130:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x68u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x460u);
    g_mov64(c, 0x53u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_118b164; }
    c->x[30] = 0x118b164ull; f_19936c8(c);
L_118b164:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x118b178ull; f_121b810(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_118b188; }
    c->x[30] = 0x118b188ull; f_1993698(c);
L_118b188:;
    if (c->x[20] == 0) { goto L_118b204; }
    g_ld32_u(c, 0xe88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_118b1f0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1515u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x118b1a8ull; f_11f5e50(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x118b1b4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x118b1c0u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x1680u);
    if (c->x[0] == 0) { goto L_118b1d0; }
    c->x[30] = 0x118b1d0ull; f_1993698(c);
L_118b1d0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x118b1d8ull; f_19935d8(c);
    g_ld64_r(c, 8, 0x25eb100u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { goto L_118b204; }
    goto L_118b248;
L_118b1f0:;
    g_ld64_u(c, 0x1680u);
    if (c->x[0] == 0) { goto L_118b1fc; }
    c->x[30] = 0x118b1fcull; f_1993698(c);
L_118b1fc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x118b204ull; f_19935d8(c);
L_118b204:;
    g_ld64_u(c, 0xc260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    rt_blr(c, 8, 0x118b214u);
    g_ld64_r(c, 8, 0x25ec3e0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_118b248; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x118b230ull; f_12378ec(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    rt_blr(c, 8, 0x118b23cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_118b248; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_118b24c;
L_118b248:;
    c->x[0] = (uint32_t)(0u | 0u);
L_118b24c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_118b260(Cpu *c) {
    FN_ENTER(0x118b260ull);
L_118b260:;
    g_addi64(c, 0x1007ffu);
    v_st_u(c, 0x20feau);
    v_stp_p(c, 0x937d09u);
    g_stp64_d(c, 0x297f7cu);
    g_stp64_d(c, 0x2d7f3au);
    g_stp64_d(c, 0x317ef8u);
    g_stp64_d(c, 0x357eb6u);
    g_stp64_d(c, 0x397e74u);
    g_stp64_d(c, 0x3d7fddu);
    g_addi64(c, 0xf03fdu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x3be8u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x6a0u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x34u);
    g_st64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_118b2b4; }
    c->x[30] = 0x118b2b4ull; f_19936c8(c);
L_118b2b4:;
    g_addi64(c, 0x703e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x118b2c8ull; f_121b810(c);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_118b2d8; }
    c->x[30] = 0x118b2d8ull; f_1993698(c);
L_118b2d8:;
    if (c->x[24] == 0) { goto L_118b338; }
    g_ld32_u(c, 0xf08u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_118b324; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1519u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x118b2f8ull; f_11f5e50(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 25, 0x118b304u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x118b310u);
    g_ld64_r(c, 8, 0x25eb100u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_118b6a0; }
L_118b324:;
    g_ld64_u(c, 0x1700u);
    if (c->x[0] == 0) { goto L_118b330; }
    c->x[30] = 0x118b330ull; f_1993698(c);
L_118b330:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x118b338ull; f_19935d8(c);
L_118b338:;
    g_ld8_u(c, 0x7a2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_118b63c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x118b348ull; f_17529b0(c);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x5119u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x2be8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_118b36c; }
    c->x[30] = 0x118b36cull; f_19936c8(c);
L_118b36c:;
    g_addi64(c, 0x603e0u);
    g_addi64(c, 0x503e1u);
    c->x[30] = 0x118b378ull; f_13ea65c(c);
    g_ld64_r(c, 2, 0x25ef430u);
    g_addi64(c, 0x603e3u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 25, 0x118b390u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_118b3a0; }
    c->x[30] = 0x118b3a0ull; f_1993698(c);
L_118b3a0:;
    if (c->x[24] == 0) { goto L_118b63c; }
    c->x[0] = (uint32_t)(0x2a8u);
    c->x[30] = 0x118b3acull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    v_ld_u(c, 0x70902u);
    fp_imm_s(c, 3, 0x3f000000u);
    v_ldp_p(c, 0x7b2020u);
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1042u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22d02u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x118b3d8ull; f_11b0eb0(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x118b3e0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ef438u);
    g_mov64(c, 0x19u);
    g_stp64_d(c, 0x5675fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x167e8u);
    g_ld64_u(c, 0xb48u);
    if (c->x[8] == 0) { goto L_118b40c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_118b434; }
L_118b40c:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x118b414ull; f_19936c8(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x118b41cull; f_19936e8(c);
    g_ld64_u(c, 0xb40u);
    g_stp64_d(c, 0x36b3au);
    if (c->x[0] == 0) { goto L_118b42c; }
    c->x[30] = 0x118b42cull; f_19936f8(c);
L_118b42c:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x118b434ull; f_1993698(c);
L_118b434:;
    g_mov64(c, 0x340u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x118b440ull; f_11b0f4c(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x991bu);
    g_mov64(c, 0x320u);
    g_stp64_d(c, 0x117f3au);
    c->x[30] = 0x118b454ull; f_19936c8(c);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 27, 0x118b460u);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_118b46c; }
    c->x[30] = 0x118b46cull; f_1993698(c);
L_118b46c:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x8d1bu);
    g_stp64_d(c, 0xd7fffu);
    g_ld64_u(c, 0x2a8u);
    v_ldp_p(c, 0x7b2128u);
    v_ld_u(c, 0x22d0au);
    g_ld64_r(c, 8, 0x25ef440u);
    g_ld64_u(c, 0x11au);
    g_ld64_r(c, 8, 0x25ec530u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x118b4a0ull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1cc901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x17c902u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x24u | ((uint32_t)FOP_DIV << 15));
    fp_imm_s(c, 3, 0x3f000000u);
    fp_imm_s(c, 5, 0x41800000u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x303e1u);
    c->x[3] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x342u);
    rt_blr(c, 27, 0x118b4e4u);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_118b4f0; }
    c->x[30] = 0x118b4f0ull; f_1993698(c);
L_118b4f0:;
    g_stp64_d(c, 0x97fffu);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x2be8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_118b50c; }
    c->x[30] = 0x118b50cull; f_19936c8(c);
L_118b50c:;
    g_addi64(c, 0x603e0u);
    g_addi64(c, 0x503e1u);
    c->x[30] = 0x118b518ull; f_13ea65c(c);
    c->x[2] = (uint32_t)(0x3ebu);
    g_addi64(c, 0x203e1u);
    g_addi64(c, 0x603e3u);
    g_mov64(c, 0x2e0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x118b530ull; f_1240dbc(c);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_118b53c; }
    c->x[30] = 0x118b53cull; f_1993698(c);
L_118b53c:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_118b548; }
    c->x[30] = 0x118b548ull; f_1993698(c);
L_118b548:;
    g_ld64_u(c, 0x2b7u);
    g_ld8_u(c, 0x160ee8u);
    if ((uint32_t)c->x[8] != 0) { goto L_118b568; }
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x1109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x2b7u);
L_118b568:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5a51bu);
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x11au);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x911cu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x118b58cull; f_120a380(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x340u);
    rt_blr(c, 28, 0x118b598u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_118b5b4; }
    c->x[30] = 0x118b5b4ull; f_19936c8(c);
L_118b5b4:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_118b5cc; }
    c->x[30] = 0x118b5ccull; f_19936c8(c);
L_118b5cc:;
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x118b5d8ull; f_11e6764(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 27, 0x118b5ecu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_118b5f8; }
    c->x[30] = 0x118b5f8ull; f_1993698(c);
L_118b5f8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_118b604; }
    c->x[30] = 0x118b604ull; f_1993698(c);
L_118b604:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x118b60cull; f_19935d8(c);
    g_ldp64_d(c, 0x15295u);
    if (c->x[20] == 0) { goto L_118b6cc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x118b61cull; f_19936c8(c);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x27fu);
    c->x[30] = 0x118b628ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x34e95u);
    c->x[30] = 0x118b634ull; f_1993698(c);
    g_mov64(c, 0x320u);
    goto L_118b664;
L_118b63c:;
    g_ldp64_d(c, 0x15295u);
    if (c->x[20] == 0) { goto L_118b66c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x118b64cull; f_19936c8(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
L_118b650:;
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x268u);
    c->x[30] = 0x118b65cull; f_19936c8(c);
    g_stp64_d(c, 0x34e95u);
    g_mov64(c, 0x280u);
L_118b664:;
    c->x[30] = 0x118b668ull; f_1993698(c);
    goto L_118b678;
L_118b66c:;
    c->x[8] = (uint32_t)(0u | 0x2u);
L_118b670:;
    g_st32_u(c, 0x268u);
    g_stp64_d(c, 0x34ff5u);
L_118b678:;
    v_ldp_p(c, 0x937d09u);
    v_ld_u(c, 0x20feau);
    g_ldp64_d(c, 0x3d7fddu);
    g_ldp64_d(c, 0x397e74u);
    g_ldp64_d(c, 0x357eb6u);
    g_ldp64_d(c, 0x317ef8u);
    g_ldp64_d(c, 0x2d7f3au);
    g_ldp64_d(c, 0x297f7cu);
    g_addi64(c, 0x1003ffu);
    return;
L_118b6a0:;
    g_ld64_u(c, 0x1700u);
    if (c->x[0] == 0) { goto L_118b6ac; }
    c->x[30] = 0x118b6acull; f_1993698(c);
L_118b6ac:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x118b6b4ull; f_19935d8(c);
    g_ldp64_d(c, 0x15295u);
    if (c->x[20] == 0) { goto L_118b6dc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x118b6c4ull; f_19936c8(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_118b650;
L_118b6cc:;
    g_st32_u(c, 0x27fu);
    g_stp64_d(c, 0x34ff5u);
    g_mov64(c, 0x320u);
    __asm__ volatile("" ::: "memory"); goto L_118b664;
L_118b6dc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_118b670;
}
void f_118b6e4(Cpu *c) {
    FN_ENTER(0x118b6e4ull);
L_118b6e4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea7e0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x60260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x404e88u);
    c->x[30] = 0x118b710ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x118b718ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_118b728(Cpu *c) {
    FN_ENTER(0x118b728ull);
L_118b728:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x118b73cull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_118b74c(Cpu *c) {
    FN_ENTER(0x118b74cull);
L_118b74c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_118b760; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_118b760:;
    return;
}
void f_118b764(Cpu *c) {
    FN_ENTER(0x118b764ull);
L_118b764:;
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x22529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_118b780(Cpu *c) {
    FN_ENTER(0x118b780ull);
L_118b780:;
    TAIL_CALL(f_19935d8(c));
}
void f_118b784(Cpu *c) {
    FN_ENTER(0x118b784ull);
L_118b784:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26190a8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x118b7a0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x118b7a8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x118b7b0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x118b7b8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x118b7c0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x118b7c8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_118b7d8(Cpu *c) {
    FN_ENTER(0x118b7d8ull);
L_118b7d8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2619000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xa8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x118b808ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x118b818ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x118b834ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x118b844ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x118b860ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x118b870ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x118b88cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x118b89cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x118b8b4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x118b8c4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[0] = (uint64_t)(0x118b000ull);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0x784000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 19, 0x25ea148u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x118b8ecull; f_100019c(c);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x118b8f4ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3a0d00u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x118b910ull; f_1060094(c);
    c->x[8] = (uint64_t)(0x25ef000ull);
    c->x[1] = (uint64_t)(0x25ef000ull);
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    g_ld64_u(c, 0x22908u);
    g_ld64_u(c, 0x22c21u);
    g_st64_u(c, 0x114u);
    g_stp64_d(c, 0x507ffu);
    g_st32_u(c, 0x2029u);
    g_stp64_d(c, 0x107ffu);
    g_ld64_r(c, 0, 0x25ef460u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_118b950(Cpu *c) {
    FN_ENTER(0x118b950ull);
L_118b950:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_118b978; }
L_118b968:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x118b970ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_118b968; }
L_118b978:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_118b990; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
L_118b990:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
static __attribute__((noinline, unused)) void f_118b99c_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_118b99c_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_118b99c_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_118b99c_c3(Cpu *c);
static __attribute__((noinline, unused)) void f_118b99c_c0(Cpu *c) {
L_118b99c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25ed218u);
    c->x[19] = (uint32_t)(0x5d480000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x4u);
    c->x[20] = (uint32_t)(0x4d480000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_st32_u(c, 0xbf3u);
    g_ld64_u(c, 0x115u);
    c->x[30] = 0x118b9dcull; f_13b8e18(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x118b9f0ull; f_1010200(c);
    g_st32_u(c, 0x16u);
    if (c->x[21] == 0) { goto L_118ba10; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x118ba0cu);
    goto L_118ba14;
L_118ba10:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_118ba14:;
    c->x[8] = (uint64_t)(0x25ef000ull);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x23508u);
    g_ld64_u(c, 0x30929u);
    g_ld64_u(c, 0x135u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0xff3u);
    c->x[30] = 0x118ba3cull; f_13b8e18(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x118ba50ull; f_1010200(c);
    c->x[22] = (uint64_t)(0x9ddf000000000000ull);
    c->x[22] = (uint64_t)((c->x[22] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[22] = (uint64_t)((c->x[22] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[22] = (uint64_t)((c->x[22] & 0xffffffffffff0000ull) | 0x2d69ull);
    g_st32_u(c, 0x13u);
    if (c->x[21] == 0) { goto L_118ba80; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x118ba7cu);
    goto L_118ba84;
L_118ba80:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_118ba84:;
    c->x[8] = (uint64_t)(0x25ef000ull);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x23908u);
    g_ld64_u(c, 0x10129u);
    g_ld64_u(c, 0x139u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    g_st64_u(c, 0x100u);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    g_ld64_r(c, 19, 0x25ef458u);
    g_ld64_u(c, 0x675u);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    if (c->x[21] == 0) { goto L_118bb68; }
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118baf8; }
    g_addsub_rs(c, 0x1d6ffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_118bafc; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
    goto L_118bafc;
L_118baf8:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_118bafc:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_118bb68; }
    if (c->x[10] == 0) { goto L_118bb40; }
L_118bb0c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118bb68; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { goto L_118bb28; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[21]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[21]);
L_118bb28:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_118bb68; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118bb0c; }
    goto L_118bc88;
L_118bb40:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118bb68; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_118bb68; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118bb40; }
    goto L_118bc88;
L_118bb68:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x118bb70ull; f_19935a8(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    if (c->x[21] == 0) { goto L_118bba0; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_118bc10; }
L_118bba0:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_118bbbc; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_118bbc0;
L_118bbbc:;
    c->x[9] = (uint32_t)(0u | 0u);
L_118bbc0:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118bbe0ull; f_118fac4(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_118bc00; }
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_CS(c)) { goto L_118bc08; }
    g_mov64(c, 0x2f8u);
    goto L_118bc10;
L_118bc00:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_118bc10;
L_118bc08:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
L_118bc10:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_118bc2c; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_118bc78;
L_118bc2c:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_118bc78; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118bc6c; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_118bc70; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_118bc70;
L_118bc6c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_118bc70:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_118bc78:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_118bc88:;
    g_ld64_r(c, 8, 0x25ea208u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    if (c->x[21] == 0) { goto L_118bd54; }
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118bce4; }
    g_addsub_rs(c, 0x1d6ffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_118bce8; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
    goto L_118bce8;
L_118bce4:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_118bce8:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_118bd54; }
    if (c->x[10] == 0) { goto L_118bd2c; }
L_118bcf8:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118bd54; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { goto L_118bd14; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[21]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[21]);
L_118bd14:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_118bd54; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118bcf8; }
    goto L_118be74;
L_118bd2c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118bd54; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_118bd54; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118bd2c; }
    goto L_118be74;
L_118bd54:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x118bd5cull; f_19935a8(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    if (c->x[21] == 0) { goto L_118bd8c; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_118bdfc; }
L_118bd8c:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_118bda8; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_118bdac;
L_118bda8:;
    c->x[9] = (uint32_t)(0u | 0u);
L_118bdac:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118bdccull; f_118fac4(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_118bdec; }
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_CS(c)) { goto L_118bdf4; }
    g_mov64(c, 0x2f8u);
    goto L_118bdfc;
L_118bdec:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_118bdfc;
L_118bdf4:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
L_118bdfc:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_118be18; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_118be64;
L_118be18:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_118be64; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118be58; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_118be5c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_118be5c;
L_118be58:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_118be5c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_118be64:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_118be74:;
    g_ld64_r(c, 8, 0x25ead90u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    if (c->x[21] == 0) { goto L_118bf40; }
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118bed0; }
    g_addsub_rs(c, 0x1d6ffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_118bed4; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
    goto L_118bed4;
L_118bed0:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_118bed4:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_118bf40; }
    if (c->x[10] == 0) { goto L_118bf18; }
L_118bee4:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118bf40; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { goto L_118bf00; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[21]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[21]);
L_118bf00:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_118bf40; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118bee4; }
    goto L_118c060;
L_118bf18:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118bf40; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_118bf40; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118bf18; }
    goto L_118c060;
L_118bf40:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x118bf48ull; f_19935a8(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    if (c->x[21] == 0) { goto L_118bf78; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_118bfe8; }
L_118bf78:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_118bf94; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_118bf98;
L_118bf94:;
    c->x[9] = (uint32_t)(0u | 0u);
L_118bf98:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118bfb8ull; f_118fac4(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_118bfd8; }
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_CS(c)) { goto L_118bfe0; }
    g_mov64(c, 0x2f8u);
    goto L_118bfe8;
L_118bfd8:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_118bfe8;
L_118bfe0:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
L_118bfe8:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_118c004; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_118c050;
L_118c004:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_118c050; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118c044; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_118c048; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_118c048;
L_118c044:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_118c048:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_118c050:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_118c060:;
    g_ld64_r(c, 8, 0x25ead98u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    if (c->x[21] == 0) { goto L_118c12c; }
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118c0bc; }
    g_addsub_rs(c, 0x1d6ffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_118c0c0; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
    goto L_118c0c0;
L_118c0bc:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_118c0c0:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_118c12c; }
    if (c->x[10] == 0) { goto L_118c104; }
L_118c0d0:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118c12c; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { goto L_118c0ec; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[21]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[21]);
L_118c0ec:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_118c12c; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118c0d0; }
    goto L_118c24c;
L_118c104:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118c12c; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_118c12c; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118c104; }
    goto L_118c24c;
L_118c12c:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x118c134ull; f_19935a8(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    if (c->x[21] == 0) { goto L_118c164; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_118c1d4; }
L_118c164:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_118c180; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_118c184;
L_118c180:;
    c->x[9] = (uint32_t)(0u | 0u);
L_118c184:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118c1a4ull; f_118fac4(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_118c1c4; }
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_CS(c)) { goto L_118c1cc; }
    g_mov64(c, 0x2f8u);
    goto L_118c1d4;
L_118c1c4:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_118c1d4;
L_118c1cc:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
L_118c1d4:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_118c1f0; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_118c23c;
L_118c1f0:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_118c23c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118c230; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_118c234; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_118c234;
L_118c230:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_118c234:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_118c23c:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_118c24c:;
    g_ld64_r(c, 8, 0x25eae48u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    if (c->x[21] == 0) { c->pc = 0x118c318u; TAIL_CALL(f_118b99c_c1(c)); }
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { c->pc = 0x118c2a8u; TAIL_CALL(f_118b99c_c1(c)); }
    g_addsub_rs(c, 0x1d6ffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { c->pc = 0x118c2acu; TAIL_CALL(f_118b99c_c1(c)); }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
    c->pc = 0x118c2acu; TAIL_CALL(f_118b99c_c1(c));
}
static __attribute__((noinline, unused)) void f_118b99c_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x118c2a8u) { switch ((uint32_t)c->pc) { case 0x118c2acu: goto L_118c2ac; case 0x118c318u: goto L_118c318; default: TAIL_CALL(rt_dispatch(c)); } }
L_118c2a8:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_118c2ac:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_118c318; }
    if (c->x[10] == 0) { goto L_118c2f0; }
L_118c2bc:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118c318; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { goto L_118c2d8; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[21]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[21]);
L_118c2d8:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_118c318; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118c2bc; }
    goto L_118c438;
L_118c2f0:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118c318; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_118c318; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118c2f0; }
    goto L_118c438;
L_118c318:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x118c320ull; f_19935a8(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    if (c->x[21] == 0) { goto L_118c350; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_118c3c0; }
L_118c350:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_118c36c; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_118c370;
L_118c36c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_118c370:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118c390ull; f_118fac4(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_118c3b0; }
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_CS(c)) { goto L_118c3b8; }
    g_mov64(c, 0x2f8u);
    goto L_118c3c0;
L_118c3b0:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_118c3c0;
L_118c3b8:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
L_118c3c0:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_118c3dc; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_118c428;
L_118c3dc:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_118c428; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118c41c; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_118c420; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_118c420;
L_118c41c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_118c420:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_118c428:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_118c438:;
    g_ld64_r(c, 8, 0x25ea978u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    if (c->x[21] == 0) { goto L_118c504; }
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118c494; }
    g_addsub_rs(c, 0x1d6ffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_118c498; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
    goto L_118c498;
L_118c494:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_118c498:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_118c504; }
    if (c->x[10] == 0) { goto L_118c4dc; }
L_118c4a8:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118c504; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { goto L_118c4c4; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[21]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[21]);
L_118c4c4:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_118c504; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118c4a8; }
    goto L_118c624;
L_118c4dc:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118c504; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_118c504; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118c4dc; }
    goto L_118c624;
L_118c504:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x118c50cull; f_19935a8(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    if (c->x[21] == 0) { goto L_118c53c; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_118c5ac; }
L_118c53c:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_118c558; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_118c55c;
L_118c558:;
    c->x[9] = (uint32_t)(0u | 0u);
L_118c55c:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118c57cull; f_118fac4(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_118c59c; }
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_CS(c)) { goto L_118c5a4; }
    g_mov64(c, 0x2f8u);
    goto L_118c5ac;
L_118c59c:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_118c5ac;
L_118c5a4:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
L_118c5ac:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_118c5c8; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_118c614;
L_118c5c8:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_118c614; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118c608; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_118c60c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_118c60c;
L_118c608:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_118c60c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_118c614:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_118c624:;
    g_ld64_r(c, 8, 0x25eae50u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    if (c->x[21] == 0) { goto L_118c6f0; }
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118c680; }
    g_addsub_rs(c, 0x1d6ffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_118c684; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
    goto L_118c684;
L_118c680:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_118c684:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_118c6f0; }
    if (c->x[10] == 0) { goto L_118c6c8; }
L_118c694:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118c6f0; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { goto L_118c6b0; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[21]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[21]);
L_118c6b0:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_118c6f0; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118c694; }
    goto L_118c810;
L_118c6c8:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118c6f0; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_118c6f0; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118c6c8; }
    goto L_118c810;
L_118c6f0:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x118c6f8ull; f_19935a8(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    if (c->x[21] == 0) { goto L_118c728; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_118c798; }
L_118c728:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_118c744; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_118c748;
L_118c744:;
    c->x[9] = (uint32_t)(0u | 0u);
L_118c748:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118c768ull; f_118fac4(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_118c788; }
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_CS(c)) { goto L_118c790; }
    g_mov64(c, 0x2f8u);
    goto L_118c798;
L_118c788:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_118c798;
L_118c790:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
L_118c798:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_118c7b4; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_118c800;
L_118c7b4:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_118c800; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118c7f4; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_118c7f8; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_118c7f8;
L_118c7f4:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_118c7f8:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_118c800:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_118c810:;
    g_ld64_r(c, 8, 0x25eae58u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    if (c->x[21] == 0) { goto L_118c8dc; }
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118c86c; }
    g_addsub_rs(c, 0x1d6ffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_118c870; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
    goto L_118c870;
L_118c86c:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_118c870:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_118c8dc; }
    if (c->x[10] == 0) { goto L_118c8b4; }
L_118c880:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118c8dc; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { goto L_118c89c; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[21]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[21]);
L_118c89c:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_118c8dc; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118c880; }
    goto L_118c9fc;
L_118c8b4:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118c8dc; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_118c8dc; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118c8b4; }
    goto L_118c9fc;
L_118c8dc:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x118c8e4ull; f_19935a8(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    if (c->x[21] == 0) { goto L_118c914; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_118c984; }
L_118c914:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_118c930; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_118c934;
L_118c930:;
    c->x[9] = (uint32_t)(0u | 0u);
L_118c934:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118c954ull; f_118fac4(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_118c974; }
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_CS(c)) { goto L_118c97c; }
    g_mov64(c, 0x2f8u);
    goto L_118c984;
L_118c974:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_118c984;
L_118c97c:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
L_118c984:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_118c9a0; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_118c9ec;
L_118c9a0:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_118c9ec; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118c9e0; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_118c9e4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_118c9e4;
L_118c9e0:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_118c9e4:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_118c9ec:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_118c9fc:;
    g_ld64_r(c, 8, 0x25eae80u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    if (c->x[21] == 0) { goto L_118cac8; }
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118ca58; }
    g_addsub_rs(c, 0x1d6ffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_118ca5c; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
    goto L_118ca5c;
L_118ca58:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_118ca5c:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_118cac8; }
    if (c->x[10] == 0) { goto L_118caa0; }
L_118ca6c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118cac8; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { goto L_118ca88; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[21]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[21]);
L_118ca88:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_118cac8; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118ca6c; }
    c->pc = 0x118cbe8u; TAIL_CALL(f_118b99c_c2(c));
L_118caa0:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118cac8; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_118cac8; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118caa0; }
    c->pc = 0x118cbe8u; TAIL_CALL(f_118b99c_c2(c));
L_118cac8:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x118cad0ull; f_19935a8(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    if (c->x[21] == 0) { goto L_118cb00; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_118cb70; }
L_118cb00:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_118cb1c; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_118cb20;
L_118cb1c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_118cb20:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118cb40ull; f_118fac4(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_118cb60; }
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_CS(c)) { goto L_118cb68; }
    g_mov64(c, 0x2f8u);
    goto L_118cb70;
L_118cb60:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_118cb70;
L_118cb68:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
L_118cb70:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { c->pc = 0x118cb8cu; TAIL_CALL(f_118b99c_c2(c)); }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    c->pc = 0x118cbd8u; TAIL_CALL(f_118b99c_c2(c));
}
static __attribute__((noinline, unused)) void f_118b99c_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x118cb8cu) { switch ((uint32_t)c->pc) { case 0x118cbd8u: goto L_118cbd8; case 0x118cbe8u: goto L_118cbe8; default: TAIL_CALL(rt_dispatch(c)); } }
L_118cb8c:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_118cbd8; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118cbcc; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_118cbd0; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_118cbd0;
L_118cbcc:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_118cbd0:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_118cbd8:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_118cbe8:;
    g_ld64_r(c, 8, 0x25eaf98u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    if (c->x[21] == 0) { goto L_118ccb4; }
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118cc44; }
    g_addsub_rs(c, 0x1d6ffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_118cc48; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
    goto L_118cc48;
L_118cc44:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_118cc48:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_118ccb4; }
    if (c->x[10] == 0) { goto L_118cc8c; }
L_118cc58:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118ccb4; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { goto L_118cc74; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[21]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[21]);
L_118cc74:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_118ccb4; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118cc58; }
    goto L_118cdd4;
L_118cc8c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118ccb4; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_118ccb4; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118cc8c; }
    goto L_118cdd4;
L_118ccb4:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x118ccbcull; f_19935a8(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    if (c->x[21] == 0) { goto L_118ccec; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_118cd5c; }
L_118ccec:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_118cd08; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_118cd0c;
L_118cd08:;
    c->x[9] = (uint32_t)(0u | 0u);
L_118cd0c:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118cd2cull; f_118fac4(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_118cd4c; }
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_CS(c)) { goto L_118cd54; }
    g_mov64(c, 0x2f8u);
    goto L_118cd5c;
L_118cd4c:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_118cd5c;
L_118cd54:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
L_118cd5c:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_118cd78; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_118cdc4;
L_118cd78:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_118cdc4; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118cdb8; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_118cdbc; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_118cdbc;
L_118cdb8:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_118cdbc:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_118cdc4:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_118cdd4:;
    g_ld64_r(c, 8, 0x25eafa0u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    if (c->x[21] == 0) { goto L_118cea0; }
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118ce30; }
    g_addsub_rs(c, 0x1d6ffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_118ce34; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
    goto L_118ce34;
L_118ce30:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_118ce34:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_118cea0; }
    if (c->x[10] == 0) { goto L_118ce78; }
L_118ce44:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118cea0; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { goto L_118ce60; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[21]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[21]);
L_118ce60:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_118cea0; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118ce44; }
    goto L_118cfc0;
L_118ce78:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118cea0; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_118cea0; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118ce78; }
    goto L_118cfc0;
L_118cea0:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x118cea8ull; f_19935a8(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    if (c->x[21] == 0) { goto L_118ced8; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_118cf48; }
L_118ced8:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_118cef4; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_118cef8;
L_118cef4:;
    c->x[9] = (uint32_t)(0u | 0u);
L_118cef8:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118cf18ull; f_118fac4(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_118cf38; }
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_CS(c)) { goto L_118cf40; }
    g_mov64(c, 0x2f8u);
    goto L_118cf48;
L_118cf38:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_118cf48;
L_118cf40:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
L_118cf48:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_118cf64; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_118cfb0;
L_118cf64:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_118cfb0; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118cfa4; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_118cfa8; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_118cfa8;
L_118cfa4:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_118cfa8:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_118cfb0:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_118cfc0:;
    g_ld64_r(c, 8, 0x25ea780u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    if (c->x[21] == 0) { goto L_118d08c; }
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118d01c; }
    g_addsub_rs(c, 0x1d6ffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_118d020; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
    goto L_118d020;
L_118d01c:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_118d020:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_118d08c; }
    if (c->x[10] == 0) { goto L_118d064; }
L_118d030:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118d08c; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { goto L_118d04c; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[21]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[21]);
L_118d04c:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_118d08c; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118d030; }
    goto L_118d1ac;
L_118d064:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118d08c; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_118d08c; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118d064; }
    goto L_118d1ac;
L_118d08c:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x118d094ull; f_19935a8(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    if (c->x[21] == 0) { goto L_118d0c4; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_118d134; }
L_118d0c4:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_118d0e0; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_118d0e4;
L_118d0e0:;
    c->x[9] = (uint32_t)(0u | 0u);
L_118d0e4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118d104ull; f_118fac4(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_118d124; }
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_CS(c)) { goto L_118d12c; }
    g_mov64(c, 0x2f8u);
    goto L_118d134;
L_118d124:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_118d134;
L_118d12c:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
L_118d134:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_118d150; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_118d19c;
L_118d150:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_118d19c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118d190; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_118d194; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_118d194;
L_118d190:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_118d194:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_118d19c:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_118d1ac:;
    g_ld64_r(c, 8, 0x25eb060u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    if (c->x[21] == 0) { goto L_118d278; }
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118d208; }
    g_addsub_rs(c, 0x1d6ffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_118d20c; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
    goto L_118d20c;
L_118d208:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_118d20c:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_118d278; }
    if (c->x[10] == 0) { goto L_118d250; }
L_118d21c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118d278; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { goto L_118d238; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[21]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[21]);
L_118d238:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_118d278; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118d21c; }
    goto L_118d398;
L_118d250:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118d278; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_118d278; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118d250; }
    goto L_118d398;
L_118d278:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x118d280ull; f_19935a8(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    if (c->x[21] == 0) { goto L_118d2b0; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_118d320; }
L_118d2b0:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_118d2cc; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_118d2d0;
L_118d2cc:;
    c->x[9] = (uint32_t)(0u | 0u);
L_118d2d0:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118d2f0ull; f_118fac4(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_118d310; }
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_CS(c)) { goto L_118d318; }
    g_mov64(c, 0x2f8u);
    goto L_118d320;
L_118d310:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_118d320;
L_118d318:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
L_118d320:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_118d33c; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_118d388;
L_118d33c:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_118d388; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118d37c; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_118d380; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_118d380;
L_118d37c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_118d380:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_118d388:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_118d398:;
    g_ld64_r(c, 8, 0x25eb0b8u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    if (c->x[21] == 0) { goto L_118d464; }
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118d3f4; }
    g_addsub_rs(c, 0x1d6ffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_118d3f8; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
    goto L_118d3f8;
L_118d3f4:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_118d3f8:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_118d464; }
    if (c->x[10] == 0) { goto L_118d43c; }
L_118d408:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118d464; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { goto L_118d424; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[21]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[21]);
L_118d424:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_118d464; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118d408; }
    c->pc = 0x118d584u; TAIL_CALL(f_118b99c_c3(c));
L_118d43c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118d464; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_118d464; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118d43c; }
    c->pc = 0x118d584u; TAIL_CALL(f_118b99c_c3(c));
L_118d464:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x118d46cull; f_19935a8(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    if (c->x[21] == 0) { goto L_118d49c; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { c->pc = 0x118d50cu; TAIL_CALL(f_118b99c_c3(c)); }
L_118d49c:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { c->pc = 0x118d4b8u; TAIL_CALL(f_118b99c_c3(c)); }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    c->pc = 0x118d4bcu; TAIL_CALL(f_118b99c_c3(c));
}
static __attribute__((noinline, unused)) void f_118b99c_c3(Cpu *c) {
    if ((uint32_t)c->pc != 0x118d4b8u) { switch ((uint32_t)c->pc) { case 0x118d4bcu: goto L_118d4bc; case 0x118d50cu: goto L_118d50c; case 0x118d584u: goto L_118d584; default: TAIL_CALL(rt_dispatch(c)); } }
L_118d4b8:;
    c->x[9] = (uint32_t)(0u | 0u);
L_118d4bc:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118d4dcull; f_118fac4(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_118d4fc; }
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_CS(c)) { goto L_118d504; }
    g_mov64(c, 0x2f8u);
    goto L_118d50c;
L_118d4fc:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_118d50c;
L_118d504:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[21]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[21]);
L_118d50c:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_118d528; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_118d574;
L_118d528:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_118d574; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118d568; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_118d56c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_118d56c;
L_118d568:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_118d56c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_118d574:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_118d584:;
    g_ld64_r(c, 8, 0x25eafe8u);
    g_ld64_u(c, 0x118u);
    c->x[9] = (uint64_t)(ROR64(c->x[24], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    if (c->x[21] == 0) { goto L_118d650; }
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118d5e0; }
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d7u);
    if (COND_CC(c)) { goto L_118d5e4; }
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[8] * c->x[21]);
    goto L_118d5e4;
L_118d5e0:;
    c->x[23] = (uint64_t)(c->x[22] & c->x[9]);
L_118d5e4:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd08u);
    if (c->x[8] == 0) { goto L_118d650; }
    if (c->x[10] == 0) { goto L_118d628; }
L_118d5f4:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118d650; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { goto L_118d610; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[21]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[21]);
L_118d610:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_118d650; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118d5f4; }
    goto L_118d76c;
L_118d628:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_118d650; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1dd5fu);
    if (COND_NE(c)) { goto L_118d650; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118d628; }
    goto L_118d76c;
L_118d650:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x118d658ull; f_19935a8(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x35316u);
    g_st64_u(c, 0x29fu);
    if (c->x[21] == 0) { goto L_118d688; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_118d6f8; }
L_118d688:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_118d6a4; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_118d6a8;
L_118d6a4:;
    c->x[9] = (uint32_t)(0u | 0u);
L_118d6a8:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118d6c8ull; f_118fac4(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_118d6e8; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_118d6f0; }
    g_mov64(c, 0x2d7u);
    goto L_118d6f8;
L_118d6e8:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
    goto L_118d6f8;
L_118d6f0:;
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[8] * c->x[21]);
L_118d6f8:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_118d714; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_118d760;
L_118d714:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_118d760; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_118d754; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_118d758; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_118d758;
L_118d754:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_118d758:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_118d760:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_118d76c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_118b99c(Cpu *c) {
    FN_ENTER(0x118b99cull);
    TAIL_CALL(f_118b99c_c0(c));
}
void f_118d784(Cpu *c) {
    FN_ENTER(0x118d784ull);
L_118d784:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x118d7a4u);
    c->x[8] = (uint32_t)(0x4d480000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xau);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_118d7e0; }
    g_ldp64_d(c, 0x14e74u);
    if (c->x[19] == 0) { goto L_118d7f0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x118d7c4ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x118d7ccull; f_10c04f8(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118d7d8ull; f_1993698(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    goto L_118d7e4;
L_118d7e0:;
    c->x[0] = (uint32_t)(0u | 0u);
L_118d7e4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_118d7f0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_10c04f8(c));
}
void f_118d800(Cpu *c) {
    FN_ENTER(0x118d800ull);
L_118d800:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x118d814ull; f_12cf260(c);
    g_ld64_r(c, 8, 0x25ef478u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x118d82cull; f_118de28(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x33508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x118d83cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3c114u);
    g_ld64_u(c, 0x41d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x118d850u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x118d858u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1ee920u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    g_st64_u(c, 0x30e7fu);
    g_ld64_u(c, 0x4908u);
    v_ld_u(c, 0x216921u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x118d87cu);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x11a68u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    fp_imm_s(c, 0, 0xbf800000u);
    g_ld64_u(c, 0x51508u);
    g_ld64_u(c, 0x66129u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x118d8a4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x50901u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
}
void f_118d8bc(Cpu *c) {
    FN_ENTER(0x118d8bcull);
L_118d8bc:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0x4fe8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_addi64(c, 0x470274u);
    c->x[30] = 0x118d8e4ull; f_19935a8(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x118d8f0ull; f_11d26d0(c);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x118d904ull; f_11e97d0(c);
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x118d90cull; f_19935a8(c);
    fp_imm_d(c, 8, 0x3ff0000000000000ull);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x118d924ull; f_12ab36c(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x118d938ull; f_11e97d0(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x118d940ull; f_19935a8(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x261u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x118d950ull; f_13321dc(c);
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x118d964ull; f_11e97d0(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x118d96cull; f_19935a8(c);
    g_ld64_r(c, 21, 0x25ea1a8u);
    fp_imm_s(c, 0, 0x41000000u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x118d988ull; f_1297ff0(c);
    c->x[1] = (uint32_t)(0u | 0x8u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x118d99cull; f_11e97d0(c);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x118d9a4ull; f_19935a8(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x118d9b0ull; f_1330cc8(c);
    c->x[1] = (uint32_t)(0u | 0x8u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x118d9c4ull; f_11e97d0(c);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x118d9ccull; f_19935a8(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x118d9d4ull; f_11e9668(c);
    g_ld64_r(c, 8, 0x25ef480u);
    g_st64_u(c, 0xad3u);
    g_addi64(c, 0x10108u);
    c->x[1] = (uint32_t)(0xau);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c2u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x118d9fcull; f_11e97d0(c);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x118da04ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x118da0cull; f_11e9668(c);
    g_ld64_r(c, 8, 0x25ef488u);
    g_st64_u(c, 0xad3u);
    g_addi64(c, 0x10108u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c2u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x118da34ull; f_11e97d0(c);
    c->x[0] = (uint32_t)(0xa8u);
    g_addi64(c, 0x4b0274u);
    c->x[30] = 0x118da40ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x118da5cull; f_12d89bc(c);
    g_ld64_r(c, 8, 0x25ef490u);
    g_st64_u(c, 0x52d3u);
    g_stp64_d(c, 0x235bffu);
    g_addi64(c, 0x10108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c2u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x118da88ull; f_11e97d0(c);
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x118da90ull; f_19935a8(c);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x15u);
    c->x[30] = 0x118daa8ull; f_1200e14(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x118dabcull; f_11e97d0(c);
    c->x[21] = 0x2619190ull;
    g_addi64(c, 0x82a0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_118db04; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x118dad4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_118db04; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x118dae0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ebc90u);
    g_ld64_r(c, 9, 0x25ef498u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84ea0u);
    g_stp64_d(c, 0x10128u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x118db04ull; f_19937b8(c);
L_118db04:;
    c->x[0] = (uint32_t)(0x88u);
    c->x[30] = 0x118db0cull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x2619000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    c->x[3] = (uint32_t)(0xau);
    g_ld64_u(c, 0xc906u);
    g_ld64_u(c, 0x25042u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    g_st8_u(c, 0x3ffu);
    c->x[30] = 0x118db3cull; f_12d8bb4(c);
    v_ld_u(c, 0x4fe8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    g_ldp64_d(c, 0x117fddu);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_ldp64_d(c, 0xd7e74u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_11e97d0(c));
}
void f_118db64(Cpu *c) {
    FN_ENTER(0x118db64ull);
L_118db64:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x118db78ull; f_12cf9e4(c);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x75929u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x118db94u);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x39cd20u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x118dba8u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x1c529u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x118dbc4u);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2fcd20u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x118dbd8u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x1c129u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x118dbf4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    fp_imm_d(c, 0, 0x401c000000000000ull);
    rt_blr(c, 8, 0x118dc04u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x1c929u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x118dc20u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1101u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    g_ldp64_d(c, 0x57fddu);
    v_ld_u(c, 0x2dcd00u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
}
void f_118dc3c(Cpu *c) {
    FN_ENTER(0x118dc3cull);
L_118dc3c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_118dc74; }
    c->x[30] = 0x118dc74ull; f_19936c8(c);
L_118dc74:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x118dc80ull; f_12bec14(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_118dc8c; }
    c->x[30] = 0x118dc8cull; f_1993698(c);
L_118dc8c:;
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x1c529u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x118dca8u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_118dd90; }
    g_ld32_u(c, 0x13288u);
    g_st32_u(c, 0x61e88u);
    g_ld64_r(c, 8, 0x25ef470u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0xa696u);
    g_lds_u(c, 0x18002a8u);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_ld64_u(c, 0x514u);
    g_ld8_u(c, 0x6288u);
    if ((uint32_t)c->x[8] != 0) { goto L_118dd1c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x118dcf8u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x118dd0cu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x118dd18ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006d7u);
L_118dd1c:;
    g_ld64_u(c, 0x268u);
    c->x[21] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x2108u);
    g_ld64_u(c, 0x22ab5u);
    g_ld64_u(c, 0x2a1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x118dd38u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_118de10; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d16u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x118dd4cull; f_19935a8(c);
    g_ld64_u(c, 0x2b5u);
    g_ld32_u(c, 0xaa8u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10280u);
    g_st32_u(c, 0xa88u);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x102a1u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x118dd70ull; f_1993638(c);
    g_ld8_u(c, 0xb2a8u);
    g_st8_u(c, 0xb288u);
    g_ld32_u(c, 0x2aa8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0x2a88u);
    rt_blr(c, 22, 0x118dd8cu);
    goto L_118de10;
L_118dd90:;
    g_st32_u(c, 0x61e9fu);
    g_ld64_r(c, 8, 0x25ef470u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0xa696u);
    g_lds_u(c, 0x18002a8u);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_ld64_u(c, 0x514u);
    g_ld8_u(c, 0x6288u);
    if ((uint32_t)c->x[8] == 0) { goto L_118ddf4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x118ddccu);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x118dde0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x118ddf0ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006d5u);
L_118ddf4:;
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x3108u);
    g_ld64_u(c, 0x22929u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x118de10u);
L_118de10:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_118de28(Cpu *c) {
    FN_ENTER(0x118de28ull);
L_118de28:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x118de40ull; f_12bec80(c);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa675u);
    g_ld64_u(c, 0x23508u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x118de58ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x118de60ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x118de68ull; f_13b8cf4(c);
    g_ld64_r(c, 8, 0x25ef4a8u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x553f6u);
    g_st64_u(c, 0x288u);
    g_lds_u(c, 0x18002c8u);
    c->x[9] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_118de9c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x118de98u);
    g_ld32_u(c, 0x2c8u);
L_118de9c:;
    c->x[8] = (uint64_t)(c->x[21] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x514u);
    g_st8_u(c, 0x2002bfu);
    c->x[30] = 0x118deb0ull; f_170f49c(c);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa674u);
    g_ld64_u(c, 0x23908u);
    g_ld64_u(c, 0x115u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x118dec8ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x118ded0ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x118ded8ull; f_13b8cf4(c);
    g_ld64_r(c, 8, 0x25ea658u);
    g_st64_u(c, 0xa75u);
    g_st8_u(c, 0x627fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_lds_u(c, 0x18002a8u);
    c->x[9] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_118df10; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x118df0cu);
    g_ld32_u(c, 0x2a8u);
L_118df10:;
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    g_st64_u(c, 0x513u);
    g_st8_u(c, 0x20029fu);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_170f49c(c));
}
void f_118df30(Cpu *c) {
    FN_ENTER(0x118df30ull);
L_118df30:;
    v_st_s(c, 0xd86feau);
    v_stp_p(c, 0xb7d09u);
    g_st64_u(c, 0xff7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x269u);
    g_ld64_u(c, 0x23908u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x10au);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_118e034; }
    g_ld64_u(c, 0xa689u);
    g_lds_u(c, 0x1800108u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_118e034; }
    g_ld64_u(c, 0x2e88u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] == 0) { goto L_118e034; }
    g_ld32_u(c, 0x61a89u);
    g_ld32_u(c, 0x13288u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x190u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LT(c)) { goto L_118e034; }
    g_st32_u(c, 0x61a88u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x118dfbcu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_118e034; }
    g_ld64_u(c, 0x2e95u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9117u);
    g_ld64_u(c, 0x288u);
    v_ldp_p(c, 0x7b5128u);
    g_ld64_u(c, 0x2a908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x118dfe0u);
    c->x[8] = (uint64_t)(0x25ef000ull);
    v_ld_u(c, 0x22e8au);
    g_ld64_u(c, 0x25908u);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x288u);
    fp_dp1_p(c, 0x1000u);
    g_mov64(c, 0x280u);
    fp_op_p(c, 0x100129u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x30908u);
    rt_blr(c, 8, 0x118e008u);
    fp_imm_s(c, 3, 0x40200000u);
    fp_imm_s(c, 4, 0x3f800000u);
    fp_imm_s(c, 5, 0x41800000u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | 0u);
    rt_blr(c, 23, 0x118e034u);
L_118e034:;
    v_ldp_p(c, 0xb7d09u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xff7u);
    g_ldp64_d(c, 0x97eb6u);
    v_ld_s(c, 0x282feau);
    TAIL_CALL(f_1293258(c));
}
void f_118e058(Cpu *c) {
    FN_ENTER(0x118e058ull);
L_118e058:;
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa408u);
    g_ld64_u(c, 0x23929u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6100u);
    return;
}
void f_118e07c(Cpu *c) {
    FN_ENTER(0x118e07cull);
L_118e07c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x1c9ab34ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x118e0a8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x118e0b8ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118e0c4ull; f_12bf3cc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x118e0ccull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_118e0dc(Cpu *c) {
    FN_ENTER(0x118e0dcull);
L_118e0dc:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x118e0fcull; f_12bf54c(c);
    g_ld64_r(c, 8, 0x25ef468u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xa689u);
    g_lds_u(c, 0x1800108u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_ld64_u(c, 0x508u);
    g_ld64_u(c, 0xd14u);
    if (c->x[20] == 0) { goto L_118e1d4; }
    c->x[21] = 0x1c9ab58ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x118e138ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x118e148ull; f_19935f8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x118e158u);
    c->x[30] = 0x118e15cull; f_13ceb30(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118e16cull; f_10a8a18(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x118e174ull; f_1993608(c);
    c->x[21] = 0x1c9ab78ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x118e18cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x118e19cull; f_19935f8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x118e1acu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x118e1bcu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118e1ccull; f_10a8a18(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x118e1d4ull; f_1993608(c);
L_118e1d4:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_118e1e8(Cpu *c) {
    FN_ENTER(0x118e1e8ull);
L_118e1e8:;
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa408u);
    g_ld64_u(c, 0x23529u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld64_u(c, 0xd00u);
    return;
}
void f_118e20c(Cpu *c) {
    FN_ENTER(0x118e20cull);
L_118e20c:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x118e230ull; f_12bfde0(c);
    c->x[21] = 0x1c9ab58ull;
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x118e248ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x118e258ull; f_19935f8(c);
    g_addi64(c, 0x383e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x118e268ull; f_10a8e7c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x118e274ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_118e320; }
    c->x[21] = 0x1c9ab58ull;
    g_st64_u(c, 0x13ffu);
    g_stp64_d(c, 0xb7fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x118e290ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x118e2a0ull; f_19935f8(c);
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x118e2b0ull; f_10a91c4(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x118e2b8ull; f_13cec5c(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd17u);
    c->x[22] = 0x1c9ab78ull;
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x118e2dcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x118e2ecull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x118e2f8ull; f_10a8f58(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 23, 0x118e304u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x118e310ull; f_1993608(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x118e318ull; f_1993608(c);
    g_addi64(c, 0x203e0u);
    goto L_118e3c0;
L_118e320:;
    c->x[21] = 0x1c9ab58ull;
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x118e338ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x118e348ull; f_19935f8(c);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x118e354ull; f_10a8f58(c);
    g_ld64_r(c, 8, 0x25ea170u);
    g_ld64_u(c, 0x108u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int16_t)c->x[0] << 3));
    g_ld64_u(c, 0x6915u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd17u);
    c->x[22] = 0x1c9ab78ull;
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0xb7fffu);
    g_st64_u(c, 0x13ffu);
    c->x[30] = 0x118e388ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x118e398ull; f_19935f8(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x118e3a4ull; f_10a8f58(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 23, 0x118e3b0u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x118e3bcull; f_1993608(c);
    g_addi64(c, 0x383e0u);
L_118e3c0:;
    c->x[30] = 0x118e3c4ull; f_1993608(c);
    if (c->x[20] == 0) { goto L_118e400; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x118e3d8u);
    if (c->x[0] == 0) { goto L_118e400; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x118e3ecu);
    g_ld64_r(c, 8, 0x25ea1f0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_118e404; }
L_118e400:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_118e404:;
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa676u);
    g_ld64_u(c, 0x23508u);
    g_ld64_u(c, 0x115u);
    g_lds_u(c, 0x18002a8u);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_ld64_u(c, 0x513u);
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_118e468; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x118e440u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x118e454u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x118e464ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006d4u);
L_118e468:;
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x2bf7u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_118e480(Cpu *c) {
    FN_ENTER(0x118e480ull);
L_118e480:;
    g_addi64(c, 0x607ffu);
    v_st_u(c, 0x4feau);
    v_stp_p(c, 0x1b7d09u);
    g_st64_u(c, 0x17f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x22108u);
    g_ld64_u(c, 0xd08u);
    g_ldp64_d(c, 0xd2276u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_118e4c4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x118e4c4ull; f_19936c8(c);
L_118e4c4:;
    if (c->x[22] == 0) { goto L_118e4ec; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x118e4d0ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ea780u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x118e4e4ull; f_120a484(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_EQ(c)) { goto L_118e5fc; }
L_118e4ec:;
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe908u);
    fp_imm_s(c, 0, 0x3f800000u);
    rt_blr(c, 8, 0x118e500u);
    c->x[30] = 0x118e504ull; f_13fc0e4(c);
    g_ld64_u(c, 0x2a8u);
    v_ld_u(c, 0x1ed01u);
    g_ld64_u(c, 0x288u);
    v_ld_u(c, 0x1ee80u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    fp_op_p(c, 0x100408u | ((uint32_t)FOP_SUB << 15));
    rt_blr(c, 8, 0x118e528u);
    g_ld64_u(c, 0x288u);
    v_ld_u(c, 0x2c09u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x2a908u);
    rt_blr(c, 8, 0x118e53cu);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    fp_dp1_p(c, 0x1000u);
    v_ld_u(c, 0x20c0au);
    fp_op_p(c, 0x100129u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x2a908u);
    rt_blr(c, 8, 0x118e558u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100140u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x2a8u);
    v_ld_u(c, 0x22d02u);
    fp_op_p(c, 0x100121u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x22e80u);
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_SUB << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x118e57cull; f_13fbe74(c);
    g_mov64(c, 0x17u);
    c->x[30] = 0x118e584ull; f_13fc560(c);
    g_mov64(c, 0x2e0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x118e590ull; f_13fc0e4(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x118e59cull; f_13fc1ec(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x39ed01u);
    fp_op_p(c, 0x102021u | ((uint32_t)FOP_DIV << 15));
    fp_imm_d(c, 2, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x820u);
    if (COND_LE(c)) { goto L_118e5fc; }
    g_ld64_u(c, 0x2b5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4a916u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa80u);
    if (c->x[0] == 0) { goto L_118e5d8; }
    c->x[30] = 0x118e5d8ull; f_19936d8(c);
L_118e5d8:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x118e5e8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_118e600; }
    c->x[30] = 0x118e5f8ull; f_1993698(c);
    goto L_118e600;
L_118e5fc:;
    c->x[20] = (uint32_t)(0u | 0u);
L_118e600:;
    if (c->x[19] == 0) { goto L_118e60c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x118e60cull; f_1993698(c);
L_118e60c:;
    v_ldp_p(c, 0x1b7d09u);
    v_ld_u(c, 0x4feau);
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x17f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_118e630(Cpu *c) {
    FN_ENTER(0x118e630ull);
L_118e630:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x218900u);
    return;
}
void f_118e63c(Cpu *c) {
    FN_ENTER(0x118e63cull);
L_118e63c:;
    v_st_s(c, 0xc86feeu);
    v_stp_p(c, 0x137d8du);
    v_stp_p(c, 0x237d4bu);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e74u);
    g_ld8_u(c, 0x7a288u);
    if ((uint32_t)c->x[8] == 0) { goto L_118e7f0; }
    g_ld64_r(c, 22, 0x25ed100u);
    v_ld_u(c, 0x1ee68u);
    g_ld64_u(c, 0x9660u);
    g_ld64_u(c, 0x2d5u);
    c->x[30] = 0x118e684ull; f_132e508(c);
    v_ld_u(c, 0x6ea61u);
    fp_imm_d(c, 13, 0xbfe0000000000000ull);
    fp_op_p(c, 0x103400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x20e69u);
    g_ld64_u(c, 0x9660u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100108u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x118e6a8ull; f_132e508(c);
    v_ld_u(c, 0x70a61u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100520u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22e6au);
    g_ld64_u(c, 0x9660u);
    fp_imm_d(c, 14, 0xbfd0000000000000ull);
    fp_op_p(c, 0x103809u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x118e6ccull; f_132e508(c);
    v_ld_u(c, 0x6ea61u);
    fp_op_p(c, 0x103400u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x9660u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10014au | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x118e6e8ull; f_132e508(c);
    fp_op_p(c, 0x103400u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x10000bu | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x118e6f8ull; f_132e508(c);
    g_ld64_u(c, 0x9660u);
    fp_dp1_p(c, 0x480cu);
    c->x[30] = 0x118e704ull; f_132e508(c);
    fp_op_p(c, 0x103400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100005u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad63u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b184u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x118e734ull; f_123c3a4(c);
    v_ld_u(c, 0x1ee68u);
    g_ld64_u(c, 0x9660u);
    g_ld64_u(c, 0x2e74u);
    g_ld64_u(c, 0x2d5u);
    c->x[30] = 0x118e748ull; f_132e508(c);
    v_ld_u(c, 0x6ea61u);
    fp_op_p(c, 0x103400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x20e69u);
    g_ld64_u(c, 0x9660u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100508u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x118e768ull; f_132e508(c);
    v_ld_u(c, 0x70a61u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22e6au);
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x103809u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x118e788ull; f_132e508(c);
    v_ld_u(c, 0x6ea61u);
    fp_op_p(c, 0x103400u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x9660u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10054au | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x118e7a4ull; f_132e508(c);
    fp_op_p(c, 0x103400u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x10000bu | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x118e7b4ull; f_132e508(c);
    g_ld64_u(c, 0x9660u);
    fp_dp1_p(c, 0x480cu);
    c->x[30] = 0x118e7c0ull; f_132e508(c);
    fp_op_p(c, 0x103400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100005u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad63u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b184u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x118e7f0ull; f_123c3a4(c);
L_118e7f0:;
    g_st8_u(c, 0xe027fu);
    v_ldp_p(c, 0x337d09u);
    v_ldp_p(c, 0x237d4bu);
    g_mov64(c, 0x260u);
    v_ldp_p(c, 0x137d8du);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    v_ld_s(c, 0x382feeu);
    TAIL_CALL(f_12cf300(c));
}
void f_118e818(Cpu *c) {
    FN_ENTER(0x118e818ull);
L_118e818:;
    g_addi64(c, 0x607ffu);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x118e834ull; f_11943b4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_118e858; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    fp_imm_s(c, 0, 0x3f800000u);
    g_ld64_u(c, 0xe508u);
    g_ld64_u(c, 0x1e129u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x118e858u);
L_118e858:;
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x118e860ull; f_123bb14(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_118e944; }
    g_ld32_u(c, 0x61e69u);
    g_ld32_u(c, 0x13268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x258u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LT(c)) { goto L_118e944; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xc908u);
    fp_imm_s(c, 0, 0x3f800000u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x118e88cu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    fp_imm_s(c, 0, 0x3f000000u);
    fp_cmp_p(c, 0x8u);
    if (COND_LE(c)) { goto L_118e944; }
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2e74u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_118e8b4; }
    c->x[30] = 0x118e8b4ull; f_19936d8(c);
L_118e8b4:;
    g_st64_u(c, 0xfe0u);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x118e8c4ull; f_13ea65c(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x118e8d0ull; f_123ab48(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_118e938; }
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x118e8dcull; f_132e720(c);
    fp_imm_s(c, 1, 0x41f00000u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x409u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x1f6900u);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x8u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_118e900; }
    c->x[30] = 0x118e900ull; f_1993698(c);
L_118e900:;
    fp_cmp_p(c, 0x109u);
    if (COND_PL(c)) { goto L_118e944; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x53108u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17fffu);
    rt_blr(c, 8, 0x118e920u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_118e92c; }
    c->x[30] = 0x118e92cull; f_1993698(c);
L_118e92c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x118e934ull; f_118e960(c);
    goto L_118e944;
L_118e938:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_118e944; }
    c->x[30] = 0x118e944ull; f_1993698(c);
L_118e944:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x118e94cull; f_12c1550(c);
    v_ldp_p(c, 0x337d09u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_118e960(Cpu *c) {
    FN_ENTER(0x118e960ull);
L_118e960:;
    g_addi64(c, 0x807ffu);
    v_st_u(c, 0x4fecu);
    v_stp_p(c, 0x237d4bu);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x1c929u);
    g_ld64_u(c, 0x121u);
    rt_blr(c, 8, 0x118e9a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x118e9acu);
    v_ld_u(c, 0x1ee69u);
    g_ld64_u(c, 0x9660u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x118e9bcull; f_132e508(c);
    fp_imm_d(c, 11, 0xbfe0000000000000ull);
    fp_op_p(c, 0x102c00u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x20e6au);
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x100129u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x118e9d8ull; f_132e508(c);
    fp_op_p(c, 0x102c00u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100101u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x6820u);
    v_ld_u(c, 0x22e6cu);
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x10014au | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x118e9f4ull; f_132e508(c);
    fp_op_p(c, 0x102c00u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100182u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a941u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    c->x[30] = 0x118ea10ull; f_1293a84(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_118eaa0; }
    g_ld64_u(c, 0x2e75u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d18u);
    g_stp64_d(c, 0x17fffu);
    c->x[23] = (uint64_t)(0x25ef000ull);
    v_ldp_p(c, 0x634d28u);
    v_ld_u(c, 0x1ce6au);
    g_ld64_u(c, 0x25ef7u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x30908u);
    g_ld64_u(c, 0x2f6u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x118ea4cu);
    fp_imm_s(c, 3, 0x3f800000u);
    fp_imm_s(c, 5, 0x41800000u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c2u);
    v_bin_p(c, 0x38c64u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 24, 0x118ea78u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_118ea84; }
    c->x[30] = 0x118ea84ull; f_1993698(c);
L_118ea84:;
    g_ld64_u(c, 0x268u);
    fp_imm_s(c, 0, 0x3f800000u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x8508u);
    g_ld64_u(c, 0x2e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x118eaa0u);
L_118eaa0:;
    v_ldp_p(c, 0x337d09u);
    v_ld_u(c, 0x4fecu);
    v_ldp_p(c, 0x237d4bu);
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_118eac8(Cpu *c) {
    FN_ENTER(0x118eac8ull);
L_118eac8:;
    g_addi64(c, 0x807ffu);
    v_stp_p(c, 0x137d8du);
    v_stp_p(c, 0x237d4bu);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x13u);
    v_ld_u(c, 0x1ee60u);
    v_ld_u(c, 0x1ed01u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    fp_op_p(c, 0x100408u | ((uint32_t)FOP_SUB << 15));
    rt_blr(c, 8, 0x118eb10u);
    v_ld_u(c, 0x70a61u);
    fp_imm_s(c, 2, 0x3f000000u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x2c00u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2a908u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x20c01u);
    fp_op_p(c, 0x100409u | ((uint32_t)FOP_SUB << 15));
    rt_blr(c, 8, 0x118eb40u);
    fp_dp1_p(c, 0x1000u);
    g_ld64_u(c, 0x288u);
    v_ld_u(c, 0x22d02u);
    fp_op_p(c, 0x100121u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22e60u);
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_SUB << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x118eb60ull; f_13fbe74(c);
    c->x[30] = 0x118eb64ull; f_13fc0e4(c);
    g_mov64(c, 0x14u);
    v_ld_u(c, 0x1ee68u);
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x118eb74ull; f_132e508(c);
    fp_imm_d(c, 10, 0xbfe0000000000000ull);
    fp_op_p(c, 0x102800u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 11, 0x4020000000000000ull);
    fp_op_p(c, 0x102c00u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xe81u);
    fp_imm_d(c, 12, 0x4030000000000000ull);
    fp_op_p(c, 0x103021u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x20e69u);
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    fp_op_p(c, 0x100408u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x118eba8ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x8u);
    g_ld64_u(c, 0x9660u);
    v_ld_u(c, 0x2e81u);
    fp_fromint_d(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x103024u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22e6du);
    fp_op_p(c, 0x101009u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x118ebccull; f_132e508(c);
    fp_op_p(c, 0x102800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102c00u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x4e81u);
    fp_op_p(c, 0x103021u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1001a0u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100402u | ((uint32_t)FOP_SUB << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    c->x[30] = 0x118ebf4ull; f_1293a84(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_118ec84; }
    g_ld64_u(c, 0x2e75u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d18u);
    g_stp64_d(c, 0x17fffu);
    c->x[23] = (uint64_t)(0x25ef000ull);
    v_ldp_p(c, 0x634d28u);
    v_ld_u(c, 0x1ce6au);
    g_ld64_u(c, 0x25ef7u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x30908u);
    g_ld64_u(c, 0x2f6u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x118ec30u);
    fp_imm_s(c, 3, 0x3f800000u);
    fp_imm_s(c, 5, 0x41800000u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c2u);
    v_bin_p(c, 0x38c64u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 24, 0x118ec5cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_118ec68; }
    c->x[30] = 0x118ec68ull; f_1993698(c);
L_118ec68:;
    g_ld64_u(c, 0x268u);
    fp_imm_s(c, 0, 0x3f800000u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x8508u);
    g_ld64_u(c, 0x2e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x118ec84u);
L_118ec84:;
    v_ldp_p(c, 0x337d09u);
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    v_ldp_p(c, 0x237d4bu);
    v_ldp_p(c, 0x137d8du);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_118ecac(Cpu *c) {
    FN_ENTER(0x118ecacull);
L_118ecac:;
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa408u);
    g_ld64_u(c, 0x23929u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6108u);
    c->x[10] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x26129u);
    g_ld64_u(c, 0x2654au);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x8a928u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_118ecec(Cpu *c) {
    FN_ENTER(0x118ececull);
L_118ecec:;
    g_ld64_r(c, 8, 0x25ef4d0u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_118ecfc(Cpu *c) {
    FN_ENTER(0x118ecfcull);
L_118ecfc:;
    g_ld64_r(c, 8, 0x25ef4d8u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_118ed0c(Cpu *c) {
    FN_ENTER(0x118ed0cull);
L_118ed0c:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x118ed30ull; f_12c1b34(c);
    g_ld64_r(c, 8, 0x25ef468u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xa669u);
    g_lds_u(c, 0x1800108u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_ld64_u(c, 0x508u);
    g_ld64_u(c, 0xd15u);
    if (c->x[21] == 0) { goto L_118ee5c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x118ed64u);
    c->x[30] = 0x118ed68ull; f_120a484(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_118ee5c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x118ed78ull; f_121b3b0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_118eda4; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x118ed8cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x118ed9cu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_118eda8;
L_118eda4:;
    c->x[22] = (uint32_t)(0u | 0u);
L_118eda8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x12117u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x118edb8ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x15u);
    c->x[30] = 0x118edccull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x3f5u);
    c->x[30] = 0x118edd8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x552bfu);
    g_st64_u(c, 0x7f4u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_118ee08; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_118ee30; }
L_118ee08:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x118ee10ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x118ee18ull; f_19936e8(c);
    g_ld64_u(c, 0x6a0u);
    g_stp64_d(c, 0x15695u);
    if (c->x[0] == 0) { goto L_118ee28; }
    c->x[30] = 0x118ee28ull; f_19936f8(c);
L_118ee28:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x118ee30ull; f_1993698(c);
L_118ee30:;
    fp_imm_s(c, 0, 0u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 23, 0x118ee44u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_118ee50; }
    c->x[30] = 0x118ee50ull; f_1993698(c);
L_118ee50:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_118ee5c; }
    c->x[30] = 0x118ee5cull; f_1993698(c);
L_118ee5c:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_118ee74(Cpu *c) {
    FN_ENTER(0x118ee74ull);
L_118ee74:;
    g_ld64_r(c, 0, 0x25eb510u);
    return;
}
void f_118ee80(Cpu *c) {
    FN_ENTER(0x118ee80ull);
L_118ee80:;
    v_st_s(c, 0xe86fe8u);
    g_st64_u(c, 0x7f5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1fd08u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x118eeacu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_118eeb8; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_118ef4c;
L_118eeb8:;
    if (c->x[21] == 0) { goto L_118ef00; }
    c->x[1] = (uint64_t)(0x25ec000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x21421u);
    g_ld64_u(c, 0x21842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x118eed8ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_118ef00; }
    c->x[20] = (uint32_t)(0u | 0u);
L_118eee0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x118eee8ull; f_118e960(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_118ef48; }
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_is(c, 0x7ea9fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_118eee0; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_118ef4c;
L_118ef00:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x118ef10ull; f_12cf40c(c);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[8] != 0) { goto L_118ef4c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x118ef28ull; f_1153008(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_118ef4c; }
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0xau);
    c->x[30] = 0x118ef38ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] == 0) { goto L_118ef4c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x118ef44ull; f_118e960(c);
    goto L_118ef4c;
L_118ef48:;
    c->x[20] = (uint32_t)(0u | 0x1u);
L_118ef4c:;
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ld64_u(c, 0x7f5u);
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_118ef64(Cpu *c) {
    FN_ENTER(0x118ef64ull);
L_118ef64:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[30] = 0x118ef88ull; f_15973bc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_118ef94; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_118f014;
L_118ef94:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x118efa4u);
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x5268u);
    g_ld64_u(c, 0x27129u);
    g_addi64(c, 0x10129u);
    v_bin_p(c, 0x38003u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c64u | ((uint32_t)VOP_ORR << 18));
    g_stp64_d(c, 0x57d09u);
    v_ld_u(c, 0x22d02u);
    v_ldp_p(c, 0x7b2020u);
    g_ld64_u(c, 0x2d00u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x103e2u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x118efdcull; f_1244c10(c);
    g_ldp64_d(c, 0x17e95u);
    if (c->x[20] == 0) { goto L_118efec; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x118efecull; f_19936c8(c);
L_118efec:;
    g_ld64_u(c, 0x4a60u);
    g_stp64_d(c, 0x234e95u);
    if (c->x[0] == 0) { goto L_118effc; }
    c->x[30] = 0x118effcull; f_1993698(c);
L_118effc:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_118f008; }
    c->x[30] = 0x118f008ull; f_1993698(c);
L_118f008:;
    g_ld64_u(c, 0x4668u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
L_118f014:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_118f028(Cpu *c) {
    FN_ENTER(0x118f028ull);
L_118f028:;
    c->x[8] = (uint32_t)(0x5u);
    g_st64_u(c, 0x4c08u);
    return;
}
void f_118f034(Cpu *c) {
    FN_ENTER(0x118f034ull);
L_118f034:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4a60u);
    g_stp64_d(c, 0x234fffu);
    if (c->x[0] == 0) { goto L_118f054; }
    c->x[30] = 0x118f054ull; f_1993698(c);
L_118f054:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_13c0040(c));
}
void f_118f064(Cpu *c) {
    FN_ENTER(0x118f064ull);
L_118f064:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4668u);
    if (c->x[8] == 0) { goto L_118f0c0; }
    g_ld64_u(c, 0x5274u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x4a75u);
    g_st64_u(c, 0xff5u);
    if (c->x[21] == 0) { goto L_118f0d8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x118f0a0ull; f_19936c8(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x118f0acull; f_118e480(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x118f0b8ull; f_1993698(c);
    if (((c->x[20] >> 0) & 1) != 0) { goto L_118f0e8; }
    goto L_118f12c;
L_118f0c0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_13bfdac(c));
L_118f0d8:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x118f0e4ull; f_118e480(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_118f12c; }
L_118f0e8:;
    g_ld64_u(c, 0x4668u);
    g_ld64_u(c, 0x5274u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x4a60u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_118f104; }
    c->x[30] = 0x118f104ull; f_19936c8(c);
L_118f104:;
    fp_imm_s(c, 0, 0x41200000u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x118f118ull; f_12c1564(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_118f124; }
    c->x[30] = 0x118f124ull; f_1993698(c);
L_118f124:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_118f130;
L_118f12c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_118f130:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_118f144(Cpu *c) {
    FN_ENTER(0x118f144ull);
L_118f144:;
    g_addi64(c, 0x807ffu);
    v_st_u(c, 0x10fe8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4675u);
    if (c->x[21] == 0) { goto L_118f1c4; }
    g_ld32_u(c, 0x9a68u);
    g_addsub_is(c, 0x2908u);
    g_st32_u(c, 0x9a68u);
    if (COND_GT(c)) { goto L_118f370; }
    g_ld64_u(c, 0x4a74u);
    if (c->x[20] == 0) { goto L_118f188; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x118f188ull; f_19936e8(c);
L_118f188:;
    g_ld64_u(c, 0x3660u);
    g_stp64_d(c, 0x194e95u);
    if (c->x[0] == 0) { goto L_118f198; }
    c->x[30] = 0x118f198ull; f_19936f8(c);
L_118f198:;
    g_ld64_u(c, 0x4a60u);
    g_stp64_d(c, 0x234fffu);
    if (c->x[0] == 0) { goto L_118f1a8; }
    c->x[30] = 0x118f1a8ull; f_1993698(c);
L_118f1a8:;
    v_ld_u(c, 0x10fe8u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    TAIL_CALL(f_12d92bc(c));
L_118f1c4:;
    g_ld64_u(c, 0x3660u);
    if (c->x[0] == 0) { goto L_118f368; }
    c->x[30] = 0x118f1d0ull; f_19936d8(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_118f350; }
    g_ld64_u(c, 0x3275u);
    if (c->x[21] == 0) { goto L_118f350; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x118f1f0u);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_118f23c; }
    g_ld64_u(c, 0x5276u);
    g_stp64_d(c, 0xd7e95u);
    if (c->x[20] == 0) { goto L_118f2d8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x118f214ull; f_19936c8(c);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x118f220ull; f_118e480(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x118f22cull; f_1993698(c);
    g_ld64_u(c, 0x5268u);
    g_addi64(c, 0x8108u);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_118f244; }
    goto L_118f2f0;
L_118f23c:;
    g_ld64_u(c, 0x5268u);
    g_addi64(c, 0x8108u);
L_118f244:;
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_118f258; }
    c->x[30] = 0x118f258ull; f_19936d8(c);
L_118f258:;
    g_st64_u(c, 0xfe0u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x118f268ull; f_1195a54(c);
    g_ld64_u(c, 0xfe0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    if (c->x[0] == 0) { goto L_118f278; }
    c->x[30] = 0x118f278ull; f_1993698(c);
L_118f278:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2ded00u);
    fp_cmp_p(c, 0x808u);
    if (COND_LE(c)) { goto L_118f350; }
    g_ld32_u(c, 0x9e68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x9e69u);
    g_addsub_is(c, 0x3c91fu);
    if (COND_LT(c)) { goto L_118f350; }
    g_ld64_u(c, 0x5276u);
    g_stp64_d(c, 0x17e95u);
    if (c->x[20] == 0) { goto L_118f33c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x118f2b0ull; f_19936c8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x118f2bcull; f_118eac8(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x118f2c8ull; f_1993698(c);
    if (((c->x[21] >> 0) & 1) != 0) { goto L_118f34c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x118f2d4ull; f_11e969c(c);
    goto L_118f35c;
L_118f2d8:;
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x118f2e4ull; f_118e480(c);
    g_ld64_u(c, 0x5268u);
    g_addi64(c, 0x8108u);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_118f244; }
L_118f2f0:;
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x13e9u);
    g_ld64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_118f304; }
    c->x[30] = 0x118f304ull; f_19936d8(c);
L_118f304:;
    g_st64_u(c, 0x17e0u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x118f314ull; f_1195a54(c);
    g_ld64_u(c, 0x17e0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    if (c->x[0] == 0) { goto L_118f324; }
    c->x[30] = 0x118f324ull; f_1993698(c);
L_118f324:;
    fp_imm_d(c, 0, 0x4030000000000000ull);
    fp_cmp_p(c, 0x808u);
    if (COND_PL(c)) { goto L_118f34c; }
    g_ld64_u(c, 0x5260u);
    c->x[30] = 0x118f338ull; f_118e960(c);
    goto L_118f34c;
L_118f33c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x118f348ull; f_118eac8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_118f368; }
L_118f34c:;
    g_st32_u(c, 0x9e7fu);
L_118f350:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x118f358ull; f_11e969c(c);
    if (c->x[20] == 0) { goto L_118f370; }
L_118f35c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x118f364ull; f_1993698(c);
    goto L_118f370;
L_118f368:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x118f370ull; f_11e969c(c);
L_118f370:;
    v_ld_u(c, 0x10fe8u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_118f388(Cpu *c) {
    FN_ENTER(0x118f388ull);
L_118f388:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x23529u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0xa50au);
    g_lds_u(c, 0x1800129u);
    c->x[9] = (uint64_t)(c->x[10] + (c->x[9] << 3));
    g_ld64_u(c, 0x529u);
    g_ld64_u(c, 0xd29u);
    if (c->x[9] == 0) { goto L_118f3f8; }
    g_ld64_u(c, 0x2d00u);
    c->x[30] = 0x118f3c8ull; f_1245af8(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x118f3d0ull; f_11e5518(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_118f3f8; }
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x35908u);
    rt_blr(c, 8, 0x118f3e4u);
    c->x[1] = (uint32_t)(0x7d0u);
    c->x[30] = 0x118f3ecull; f_132e6a0(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_118f3fc;
L_118f3f8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_118f3fc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_118f408(Cpu *c) {
    FN_ENTER(0x118f408ull);
L_118f408:;
    g_addi64(c, 0x707ffu);
    v_stp_p(c, 0x237d09u);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x35908u);
    rt_blr(c, 8, 0x118f438u);
    g_ld64_u(c, 0xa68u);
    v_ld_u(c, 0x1ed00u);
    g_ld64_u(c, 0x2d14u);
    fp_imm_d(c, 8, 0xbff0000000000000ull);
    g_mov64(c, 0x15u);
    fp_op_p(c, 0x102009u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x118f454ull; f_132e508(c);
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x118f460ull; f_12d461c(c);
    g_ld64_u(c, 0xa68u);
    v_ld_u(c, 0x20d09u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x118f474ull; f_132e508(c);
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x118f480ull; f_12d461c(c);
    g_ld64_u(c, 0xa68u);
    v_ld_u(c, 0x22d00u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    fp_op_p(c, 0x102008u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x118f498ull; f_132e508(c);
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x118f4a4ull; f_12d461c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x118f4b8ull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x118f4ccu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1515u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x118f4e0ull; f_13ea904(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x118f4f4u);
    c->x[23] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x236f7u);
    g_ld64_u(c, 0xa508u);
    g_ld64_u(c, 0x2e9u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xd00u);
    if (c->x[0] == 0) { goto L_118f62c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x118f52cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d08u);
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x118f540u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_118f62c; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x118f554u);
    g_ld64_r(c, 22, 0x25ea1f0u);
    g_ld64_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_118f62c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x118f578u);
    g_ld64_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_118f62c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x118f594u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_118f62c; }
    g_ld64_u(c, 0xa69u);
    g_ld64_u(c, 0x2eau);
    g_addi64(c, 0x103e1u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xa529u);
    g_lds_u(c, 0x180014au);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[10] << 3));
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6108u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x529u);
    g_ld64_u(c, 0xd22u);
    rt_blr(c, 8, 0x118f5d0u);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x2f4u);
    g_ld64_u(c, 0xa515u);
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x513u);
    g_ld64_u(c, 0xe68u);
    if (c->x[8] == 0) { goto L_118f62c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x118f604u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x118f618u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x118f628ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006b4u);
L_118f62c:;
    v_ldp_p(c, 0x237d09u);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_118f648(Cpu *c) {
    FN_ENTER(0x118f648ull);
L_118f648:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x23529u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0xa50au);
    g_lds_u(c, 0x1800129u);
    c->x[9] = (uint64_t)(c->x[10] + (c->x[9] << 3));
    g_ld64_u(c, 0x529u);
    g_ld64_u(c, 0xd29u);
    if (c->x[9] != 0) { goto L_118f6b8; }
    g_ld64_u(c, 0x2d00u);
    c->x[30] = 0x118f688ull; f_1245af8(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x118f690ull; f_11e5518(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_118f6b8; }
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x35908u);
    rt_blr(c, 8, 0x118f6a4u);
    c->x[1] = (uint32_t)(0x14u);
    c->x[30] = 0x118f6acull; f_132e6a0(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_118f6bc;
L_118f6b8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_118f6bc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_118f6c8(Cpu *c) {
    FN_ENTER(0x118f6c8ull);
L_118f6c8:;
    g_addi64(c, 0x707ffu);
    v_st_u(c, 0x4feau);
    v_stp_p(c, 0x237d09u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x35908u);
    rt_blr(c, 8, 0x118f6fcu);
    g_ld64_u(c, 0xa88u);
    v_ld_u(c, 0x1ed00u);
    g_ld64_u(c, 0x2d13u);
    fp_imm_d(c, 8, 0xc000000000000000ull);
    g_mov64(c, 0x15u);
    fp_op_p(c, 0x102009u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x118f718ull; f_132e508(c);
    fp_imm_d(c, 10, 0x4010000000000000ull);
    fp_op_p(c, 0x102800u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x118f728ull; f_12d461c(c);
    g_ld64_u(c, 0xa88u);
    v_ld_u(c, 0x20d09u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x118f73cull; f_132e508(c);
    fp_imm_d(c, 1, 0x4008000000000000ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100520u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x118f74cull; f_12d461c(c);
    g_ld64_u(c, 0xa88u);
    v_ld_u(c, 0x22d00u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    fp_op_p(c, 0x102008u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x118f764ull; f_132e508(c);
    fp_op_p(c, 0x102800u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x118f770ull; f_12d461c(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x118f788ull; f_13ea64c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x118f79cu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x118f7acu);
    fp_fromint_s(c, 2, (uint32_t)c->x[23], 32, 0, 0);
    fp_imm_s(c, 9, 0x3f000000u);
    g_st64_u(c, 0xfe0u);
    g_ld64_u(c, 0xa88u);
    v_ld_u(c, 0x1ed00u);
    fp_dp1_p(c, 0x6800u);
    fp_op_p(c, 0x2442u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1048u);
    v_ld_u(c, 0x22d02u);
    fp_dp1_p(c, 0x6842u);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100442u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x118f7e8ull; f_13fbe74(c);
    fp_fromint_s(c, 0, (uint32_t)c->x[22], 32, 0, 0);
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_ADD << 15));
    fp_fromint_s(c, 1, (uint32_t)c->x[24], 32, 0, 0);
    fp_op_p(c, 0x2421u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1000u);
    fp_dp1_p(c, 0x1022u);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x17u);
    c->x[30] = 0x118f80cull; f_13fbe74(c);
    g_mov64(c, 0x2u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[7] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x118f830ull; f_123bb3c(c);
    if (c->x[0] == 0) { goto L_118f8dc; }
    c->x[30] = 0x118f838ull; f_11f5e50(c);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x118f840ull; f_13ea698(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ef458u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x118f854ull; f_118fe64(c);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_118f8ec; }
    if (c->x[0] == 0) { goto L_118f8ec; }
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0xa517u);
    g_ld64_r(c, 8, 0x25ef468u);
    g_ld64_u(c, 0x116u);
    g_lds_u(c, 0x18002c8u);
    c->x[8] = (uint64_t)(c->x[23] + (c->x[8] << 3));
    g_ld64_u(c, 0x514u);
    g_ld64_u(c, 0xe88u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_118f8c4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x118f89cu);
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x118f8b0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x118f8c0ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006f5u);
L_118f8c4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6d08u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x118f8d8u);
    goto L_118f8ec;
L_118f8dc:;
    g_ld64_r(c, 0, 0x25ef458u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x118f8ecull; f_118fe64(c);
L_118f8ec:;
    v_ldp_p(c, 0x237d09u);
    v_ld_u(c, 0x4feau);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_118f90c(Cpu *c) {
    FN_ENTER(0x118f90cull);
L_118f90c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x118f920ull; f_1301550(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_118f930(Cpu *c) {
    FN_ENTER(0x118f930ull);
L_118f930:;
    c->x[0] = (uint32_t)(0x5d480000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x4u);
    return;
}
void f_118f93c(Cpu *c) {
    FN_ENTER(0x118f93cull);
L_118f93c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x24908u);
    g_ld64_u(c, 0x4a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_118f968; }
    c->x[30] = 0x118f968ull; f_1993698(c);
L_118f968:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_12d8c9c(c));
}
void f_118f978(Cpu *c) {
    FN_ENTER(0x118f978ull);
L_118f978:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x24908u);
    g_ld64_u(c, 0x4a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_118f9a4; }
    c->x[30] = 0x118f9a4ull; f_1993698(c);
L_118f9a4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x118f9acull; f_12d8c9c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_118f9bc(Cpu *c) {
    FN_ENTER(0x118f9bcull);
L_118f9bc:;
    TAIL_CALL(f_19935d8(c));
}
void f_118f9c0(Cpu *c) {
    FN_ENTER(0x118f9c0ull);
L_118f9c0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c9aba8ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x118f9e8ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_118fa00(Cpu *c) {
    FN_ENTER(0x118fa00ull);
L_118fa00:;
    TAIL_CALL(f_19935d8(c));
}
void f_118fa04(Cpu *c) {
    FN_ENTER(0x118fa04ull);
L_118fa04:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c9abf4ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x118fa2cull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_118fa44(Cpu *c) {
    FN_ENTER(0x118fa44ull);
L_118fa44:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x28u);
    if (c->x[8] == 0) { goto L_118fa94; }
    g_ld64_u(c, 0x413u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x434u);
    g_st64_u(c, 0x7f4u);
    if (c->x[20] == 0) { goto L_118fa9c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x118fa78ull; f_19936c8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118fa84ull; f_118e480(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x118fa90ull; f_1993698(c);
    goto L_118faac;
L_118fa94:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_118faac;
L_118fa9c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x118faa8ull; f_118e480(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_118faac:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_118fac0(Cpu *c) {
    FN_ENTER(0x118fac0ull);
L_118fac0:;
    TAIL_CALL(f_19935d8(c));
}
void f_118fac4(Cpu *c) {
    FN_ENTER(0x118fac4ull);
L_118fac4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_118fb00; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_118fafc; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x118faf4ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_118fb00;
L_118fafc:;
    g_mov64(c, 0x34u);
L_118fb00:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_118fb18; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_118fb84;
L_118fb18:;
    if (COND_CS(c)) { goto L_118fb94; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_118fb34; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_118fb38;
L_118fb34:;
    c->x[8] = (uint32_t)(0u | 0u);
L_118fb38:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_118fb6c; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_118fb70;
L_118fb6c:;
    c->x[30] = 0x118fb70ull; f_1993728(c);
L_118fb70:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_118fb94; }
    g_mov64(c, 0x260u);
L_118fb84:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_118fba4(c));
L_118fb94:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_118fba4(Cpu *c) {
    FN_ENTER(0x118fba4ull);
L_118fba4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_118fc00; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_118fe0c; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x118fbd0ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_118fbe4; }
    c->x[30] = 0x118fbe4ull; f_19935d8(c);
L_118fbe4:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_118fc18; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_118fc5c;
L_118fc00:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_118fc10; }
    c->x[30] = 0x118fc10ull; f_19935d8(c);
L_118fc10:;
    g_st64_u(c, 0x67fu);
    goto L_118fdfc;
L_118fc18:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_118fc20:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_118fc20; }
L_118fc5c:;
    if (c->x[9] == 0) { goto L_118fc7c; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_118fc68:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_118fc68; }
L_118fc7c:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_118fdfc; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_118fca8; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_118fcac; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_118fcac;
L_118fca8:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_118fcac:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_118fdfc; }
    g_mov64(c, 0x14du);
L_118fcc0:;
    if (c->x[9] == 0) { goto L_118fd5c; }
    g_mov64(c, 0x14cu);
L_118fcc8:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_118fcd0:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_118fce4; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_118fce4:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_118fd4c; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_118fde4; }
L_118fd00:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_118fd1c; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_118fd00; }
L_118fd1c:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_118fcd0; }
    goto L_118fdfc;
L_118fd4c:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_118fcc8; }
    goto L_118fdfc;
L_118fd5c:;
    g_mov64(c, 0x1ecu);
L_118fd60:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_118fdd0; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_118fde4; }
    g_mov64(c, 0x190u);
L_118fd84:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_118fda0; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_118fd84; }
L_118fda0:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_118fd60; }
    goto L_118fdfc;
L_118fdd0:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_118fd5c; }
    goto L_118fdfc;
L_118fde4:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_118fcc0; }
L_118fdfc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_118fe0c:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x118fe1cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x118fe40ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x118fe54ull; f_1993678(c);
    c->x[30] = 0x118fe58ull; f_1993688(c);
    TAIL_CALL(f_118fe58(c));
}
void f_118fe58(Cpu *c) {
    FN_ENTER(0x118fe58ull);
L_118fe58:;
    TAIL_CALL(f_19935d8(c));
}
void f_118fe5c(Cpu *c) {
    FN_ENTER(0x118fe5cull);
L_118fe5c:;
    g_st64_u(c, 0xc01u);
    return;
}
void f_118fe64(Cpu *c) {
    FN_ENTER(0x118fe64ull);
L_118fe64:;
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
    if (c->x[12] == 0) { goto L_118fecc; }
    g_addi64(c, 0x158du);
    c->x[14] = (uint64_t)(c->x[13] & c->x[12]);
    if (c->x[14] == 0) { goto L_118fed4; }
    g_addsub_rs(c, 0x1b13fu);
    g_mov64(c, 0x12au);
    if (COND_CC(c)) { goto L_118fed8; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[12]));
    c->x[10] = (uint64_t)(c->x[9] - c->x[10] * c->x[12]);
    goto L_118fed8;
L_118fecc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_118fed4:;
    c->x[10] = (uint64_t)(c->x[9] & c->x[13]);
L_118fed8:;
    g_ld64_u(c, 0xbu);
    g_ldst_x(c, 0x5ba96bu);
    if (c->x[11] == 0) { goto L_118ff3c; }
    g_ld64_u(c, 0x16bu);
    if (c->x[11] == 0) { goto L_118ff44; }
    if (c->x[14] == 0) { goto L_118ff4c; }
L_118fef0:;
    g_ld64_u(c, 0x56du);
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_EQ(c)) { goto L_118ff20; }
    g_addsub_rs(c, 0x1b1bfu);
    g_mov64(c, 0x1aeu);
    if (COND_CC(c)) { goto L_118ff10; }
    c->x[14] = (uint64_t)(udiv64(c->x[13], c->x[12]));
    c->x[14] = (uint64_t)(c->x[13] - c->x[14] * c->x[12]);
L_118ff10:;
    g_addsub_rs(c, 0x1a9dfu);
    if (COND_NE(c)) { goto L_118ff94; }
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_NE(c)) { goto L_118ff2c; }
L_118ff20:;
    g_ld64_u(c, 0x96du);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_EQ(c)) { goto L_118ff8c; }
L_118ff2c:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_118fef0; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_118ff3c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_118ff44:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_118ff4c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_118ff50:;
    g_ld64_u(c, 0x56cu);
    c->x[14] = (uint64_t)(c->x[12] & c->x[13]);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) (void)subs64(c, c->x[14], c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_118ff84; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_118ff78; }
    g_ld64_u(c, 0x96cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_EQ(c)) { goto L_118ff8c; }
L_118ff78:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_118ff50; }
    goto L_118ff90;
L_118ff84:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_118ff8c:;
    g_mov64(c, 0x160u);
L_118ff90:;
    return;
L_118ff94:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_118ff9c(Cpu *c) {
    FN_ENTER(0x118ff9cull);
L_118ff9c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26191a0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x118ffb8ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x118ffc0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x118ffc8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x118ffd0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x118ffd8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x118ffe0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_118fff0(Cpu *c) {
    FN_ENTER(0x118fff0ull);
L_118fff0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2619000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x1a0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1190020ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1190030ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x119004cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x119005cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1190078ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1190088ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11900a4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11900b4ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11900ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11900dcull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x118ff9cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_119010c(Cpu *c) {
    FN_ENTER(0x119010cull);
L_119010c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1190120ull; f_121b0ac(c);
    g_ld64_r(c, 8, 0x25ef4e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st32_u(c, 0x1a68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1190144(Cpu *c) {
    FN_ENTER(0x1190144ull);
L_1190144:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_119014c(Cpu *c) {
    FN_ENTER(0x119014cull);
L_119014c:;
    g_addi64(c, 0xd07ffu);
    v_st_u(c, 0x18feau);
    v_stp_p(c, 0x737d09u);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x2a8u);
    g_ld8_u(c, 0x160d09u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[9] != 0) { goto L_11901a4; }
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x1109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x2a8u);
L_11901a4:;
    g_ld64_u(c, 0x2e9u);
    g_ld64_u(c, 0x8d39u);
    g_stp64_d(c, 0x157fffu);
    v_ld_u(c, 0x22d0au);
    v_ldp_p(c, 0x7b2128u);
    g_ld64_r(c, 8, 0x25ef4f0u);
    g_ld64_u(c, 0x118u);
    g_ld64_r(c, 8, 0x25ec530u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x11901d4ull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1cc901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x17c902u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x24u | ((uint32_t)FOP_DIV << 15));
    fp_imm_s(c, 3, 0x3f000000u);
    fp_imm_s(c, 5, 0x41800000u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x503e1u);
    c->x[3] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x302u);
    rt_blr(c, 25, 0x1190218u);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_1190224; }
    c->x[30] = 0x1190224ull; f_1993698(c);
L_1190224:;
    g_ld8_u(c, 0x7a2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1190348; }
    c->x[0] = (uint32_t)(0x2f0u);
    c->x[30] = 0x1190234ull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x23e8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1190250; }
    c->x[30] = 0x1190250ull; f_19936c8(c);
L_1190250:;
    g_addi64(c, 0x403e2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1190260ull; f_13cc098(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1190268ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ef4f8u);
    g_mov64(c, 0x19u);
    g_stp64_d(c, 0x5671fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x167e8u);
    g_ld64_u(c, 0xb08u);
    if (c->x[8] == 0) { goto L_1190294; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_11902bc; }
L_1190294:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x119029cull; f_19936c8(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x11902a4ull; f_19936e8(c);
    g_ld64_u(c, 0xb00u);
    g_stp64_d(c, 0x36338u);
    if (c->x[0] == 0) { goto L_11902b4; }
    c->x[30] = 0x11902b4ull; f_19936f8(c);
L_11902b4:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x11902bcull; f_1993698(c);
L_11902bc:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_11902c8; }
    c->x[30] = 0x11902c8ull; f_1993698(c);
L_11902c8:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x3351au);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_11902ec; }
    c->x[30] = 0x11902e8ull; f_19936c8(c);
    g_ld64_u(c, 0x2a8u);
L_11902ec:;
    v_ldp_p(c, 0x1512001u);
    fp_imm_s(c, 2, 0u);
    fp_imm_s(c, 3, 0x3fc00000u);
    fp_imm_s(c, 4, 0x3f800000u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x300u);
    rt_blr(c, 26, 0x1190308u);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1190314; }
    c->x[30] = 0x1190314ull; f_1993698(c);
L_1190314:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x991au);
    g_mov64(c, 0x320u);
    g_stp64_d(c, 0x97f38u);
    c->x[30] = 0x1190328ull; f_19936c8(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 26, 0x1190334u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1190340; }
    c->x[30] = 0x1190340ull; f_1993698(c);
L_1190340:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x1190348ull; f_1993698(c);
L_1190348:;
    g_ld64_u(c, 0x2b7u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5a519u);
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x911au);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1190370ull; f_120a380(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    rt_blr(c, 26, 0x119037cu);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1190398; }
    c->x[30] = 0x1190398ull; f_19936c8(c);
L_1190398:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11903b0; }
    c->x[30] = 0x11903b0ull; f_19936c8(c);
L_11903b0:;
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x11903bcull; f_11e6764(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 25, 0x11903d0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11903dc; }
    c->x[30] = 0x11903dcull; f_1993698(c);
L_11903dc:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11903e8; }
    c->x[30] = 0x11903e8ull; f_1993698(c);
L_11903e8:;
    g_ldp64_d(c, 0x15295u);
    if (c->x[20] == 0) { goto L_1190414; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11903f8ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x27fu);
    c->x[30] = 0x1190404ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x34e95u);
    c->x[30] = 0x1190410ull; f_1993698(c);
    goto L_119041c;
L_1190414:;
    g_st32_u(c, 0x27fu);
    g_stp64_d(c, 0x34ff5u);
L_119041c:;
    v_ldp_p(c, 0x737d09u);
    v_ld_u(c, 0x18feau);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_1190440(Cpu *c) {
    FN_ENTER(0x1190440ull);
L_1190440:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea7e0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x60260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x404e88u);
    c->x[30] = 0x119046cull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1190474ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_1190484(Cpu *c) {
    FN_ENTER(0x1190484ull);
L_1190484:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1190498ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11904a8(Cpu *c) {
    FN_ENTER(0x11904a8ull);
L_11904a8:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_11904bc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_11904bc:;
    return;
}
void f_11904c0(Cpu *c) {
    FN_ENTER(0x11904c0ull);
L_11904c0:;
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x28129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_11904dc(Cpu *c) {
    FN_ENTER(0x11904dcull);
L_11904dc:;
    TAIL_CALL(f_19935d8(c));
}
void f_11904e0(Cpu *c) {
    FN_ENTER(0x11904e0ull);
L_11904e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2619248ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11904fcull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1190504ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x119050cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1190514ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x119051cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1190524ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1190534(Cpu *c) {
    FN_ENTER(0x1190534ull);
L_1190534:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2619000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x248273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1190564ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1190574ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1190590ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11905a0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11905bcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11905ccull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11905e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11905f8ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1190610ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1190620ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11904e0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x1190644ull; f_100019c(c);
    g_ld64_r(c, 19, 0x25ed0c0u);
    c->x[2] = (uint32_t)(0u | 0x3eu);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1190660ull; f_13ea64c(c);
    g_ld32_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x4u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff0u);
    g_ld32_u(c, 0xa68u);
    g_ld64_r(c, 0, 0x25ef508u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x4u);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1190688ull; f_13ea64c(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1190698(Cpu *c) {
    FN_ENTER(0x1190698ull);
L_1190698:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x11906b4ull; f_11b3fd4(c);
    g_ld64_r(c, 8, 0x25ef510u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_st8_u(c, 0x2688u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11906d8(Cpu *c) {
    FN_ENTER(0x11906d8ull);
L_11906d8:;
    g_addi64(c, 0xb07ffu);
    v_stp_p(c, 0x437d09u);
    g_stp64_d(c, 0x157f7cu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x75u);
    g_ldp32_d(c, 0x15528u);
    g_mov64(c, 0x3cu);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] - 0x4u);
    g_ld32_u(c, 0xaa8u);
    g_mov64(c, 0x14u);
    c->x[2] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addi64(c, 0x283e0u);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] - 0x4u);
    c->x[30] = 0x1190724ull; f_13ea64c(c);
    g_ldp32_d(c, 0x15528u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_ld32_u(c, 0xaa8u);
    c->x[2] = (uint32_t)((uint32_t)c->x[9] + 0x20u);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1190740ull; f_13ea64c(c);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x119074cull; f_13ead80(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x119075cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119084c; }
    c->x[24] = (uint64_t)(0x25eb000ull);
    c->x[25] = (uint64_t)(0x25ea000ull);
    c->x[26] = (uint64_t)(0x25ea000ull);
    c->x[27] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x8718u);
    g_ld64_u(c, 0x6b739u);
    g_ld64_u(c, 0xcb5au);
    g_ld64_u(c, 0x7f7bu);
    fp_imm_d(c, 8, 0x400c000000000000ull);
    fp_imm_d(c, 9, 0x4004000000000000ull);
    goto L_11907a4;
L_119078c:;
    g_ld64_u(c, 0x289u);
    g_ld64_u(c, 0x1133u);
    g_ld8_u(c, 0x2688u);
    if ((uint32_t)c->x[8] == 0) { goto L_1190804; }
    g_ld64_u(c, 0x360u);
    goto L_1190820;
L_11907a4:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x11907b4u);
    g_mov64(c, 0x17u);
    g_ld32_u(c, 0x2a1u);
    g_ld32_u(c, 0x6e2u);
    g_ld32_u(c, 0xaa3u);
    c->x[30] = 0x11907c8ull; f_13fce08(c);
    fp_cmp_p(c, 0x900u);
    if (COND_HI(c)) { goto L_1190838; }
    g_ld32_u(c, 0x6e8u);
    g_ld32_u(c, 0x6a9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_11907f8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1113u);
    fp_cmp_p(c, 0x920u);
    if (COND_LS(c)) { goto L_119081c; }
    g_ld64_u(c, 0x300u);
    goto L_1190820;
L_11907f8:;
    if (COND_LE(c)) { goto L_119080c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1113u);
L_1190804:;
    g_ld64_u(c, 0x340u);
    goto L_1190820;
L_119080c:;
    fp_cmp_p(c, 0x920u);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_119078c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1113u);
L_119081c:;
    g_ld64_u(c, 0x320u);
L_1190820:;
    c->x[30] = 0x1190824ull; f_13cedc4(c);
    g_mov64(c, 0x3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x381u);
    g_mov64(c, 0x2e2u);
    rt_blr(c, 19, 0x1190838u);
L_1190838:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1190848u);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_11907a4; }
L_119084c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1113u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1190860ull; f_13ea8a8(c);
    g_st64_u(c, 0x17e0u);
    g_st32_u(c, 0x33e1u);
    g_ld64_r(c, 22, 0x25ead68u);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x1190878ull; f_13cedc4(c);
    g_mov64(c, 0x3u);
    g_addi64(c, 0x283e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x381u);
    rt_blr(c, 19, 0x119088cu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1113u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11908a0ull; f_13ea8a8(c);
    g_st64_u(c, 0x17e0u);
    g_ld64_u(c, 0x2c0u);
    g_st32_u(c, 0x33e1u);
    c->x[30] = 0x11908b0ull; f_13cedc4(c);
    g_mov64(c, 0x3u);
    g_addi64(c, 0x283e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x381u);
    rt_blr(c, 19, 0x11908c4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1113u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11908d8ull; f_13ea8a8(c);
    g_st64_u(c, 0x17e0u);
    g_ld64_u(c, 0x2c0u);
    g_st32_u(c, 0x33e1u);
    c->x[30] = 0x11908e8ull; f_13cedc4(c);
    g_mov64(c, 0x3u);
    g_addi64(c, 0x283e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x381u);
    rt_blr(c, 19, 0x11908fcu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1113u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1190910ull; f_13ea8a8(c);
    g_st64_u(c, 0x17e0u);
    g_ld64_u(c, 0x2c0u);
    g_st32_u(c, 0x33e1u);
    c->x[30] = 0x1190920ull; f_13cedc4(c);
    g_mov64(c, 0x3u);
    g_addi64(c, 0x283e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x381u);
    rt_blr(c, 19, 0x1190934u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1190940ull; f_13ea8a8(c);
    g_st64_u(c, 0xfe0u);
    g_st32_u(c, 0x23e1u);
    g_ld64_r(c, 8, 0x25eb950u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1190958ull; f_116099c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x36u);
    if ((uint32_t)c->x[22] == 0) { goto L_1190a0c; }
    c->x[23] = (uint64_t)(0x25ea000ull);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xeef7u);
    g_ld64_u(c, 0x44908u);
    g_addi64(c, 0x10113u);
L_1190978:;
    g_ldst_s(c, 0x85eb8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x111bu);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1190990ull; f_13eab0c(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_ld64_r(c, 8, 0x25eae98u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x11909a8ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25ef518u);
    g_ld64_u(c, 0x11au);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x11909c4ull; f_111e194(c);
    g_st64_u(c, 0x17f3u);
    g_st64_u(c, 0x1ff8u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x283e2u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    rt_blr(c, 8, 0x11909e4u);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x11909f0ull; f_111e1ac(c);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x381u);
    g_mov64(c, 0x303u);
    rt_blr(c, 27, 0x1190a04u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    if ((uint32_t)c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1190978; }
L_1190a0c:;
    v_ldp_p(c, 0x437d09u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_ldp64_d(c, 0x157f7cu);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1190a34(Cpu *c) {
    FN_ENTER(0x1190a34ull);
L_1190a34:;
    TAIL_CALL(f_19935d8(c));
}
void f_1190a38(Cpu *c) {
    FN_ENTER(0x1190a38ull);
L_1190a38:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1190a50u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[0], 30) & 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1190a5c(Cpu *c) {
    FN_ENTER(0x1190a5cull);
L_1190a5c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1190a7cu);
    if (((c->x[0] >> 30) & 1) != 0) { goto L_1190a88; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_1190a9c;
L_1190a88:;
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d108u);
    rt_blr(c, 8, 0x1190a98u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
L_1190a9c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1190aac(Cpu *c) {
    FN_ENTER(0x1190aacull);
L_1190aac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1190ac0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ebc90u);
    g_ld64_r(c, 9, 0x25ef520u);
    g_addi64(c, 0x10113u);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_stp64_d(c, 0x10133u);
    g_ld64_u(c, 0x29508u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1190aecull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ef530u);
    g_stp64_d(c, 0x10113u);
    g_ld64_r(c, 8, 0x25ef538u);
    g_ldp64_d(c, 0x57fddu);
    g_st64_u(c, 0x100u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1190b10(Cpu *c) {
    FN_ENTER(0x1190b10ull);
L_1190b10:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2619318ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1190b2cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1190b34ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1190b3cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1190b44ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1190b4cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1190b54ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1190b64(Cpu *c) {
    FN_ENTER(0x1190b64ull);
L_1190b64:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2619000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x318273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1190b94ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1190ba4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1190bc0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1190bd0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1190becull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1190bfcull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1190c18ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1190c28ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1190c40ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1190c50ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[0] = (uint64_t)(0x1190000ull);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0xb10000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 19, 0x25ea148u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1190c78ull; f_100019c(c);
    g_ld64_r(c, 20, 0x25ef540u);
    c->x[21] = 0x1c9ac3cull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x1190c98ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1190ca8ull; f_19935f8(c);
    g_ld64_r(c, 0, 0x25ea8e8u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1190cbcull; f_100019c(c);
    fp_imm_d(c, 0, 0ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38003u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38004u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38005u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1190cd8ull; f_10002dc(c);
    g_ld64_r(c, 8, 0x25ef548u);
    g_st64_u(c, 0x100u);
    c->x[30] = 0x1190ce8ull; f_170bac0(c);
    g_ld64_r(c, 8, 0x25ef550u);
    g_st32_u(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1190d04(Cpu *c) {
    FN_ENTER(0x1190d04ull);
L_1190d04:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25ef550u);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x100u);
    c->x[30] = 0x1190d2cull; f_170bad4(c);
    if (c->x[0] == 0) { goto L_1190dd8; }
    g_ld64_r(c, 8, 0x25eab10u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_1190dd8; }
    g_ld64_r(c, 20, 0x25ef558u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1190d50ull; f_16f41a0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1190dd8; }
    g_ld64_r(c, 9, 0x25ef560u);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1190d60:;
    g_ld32_u(c, 0x12au);
    g_addsub_is(c, 0x215fu);
    if (COND_EQ(c)) { goto L_1190dc4; }
    g_ldst_x(c, 0x5b228cu);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)(0u | 0x3u);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[10]);
    c->x[12] = (uint32_t)(0u | 0x80000000u);
L_1190d80:;
    c->x[15] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[15] == 0) { goto L_119148c; }
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[12], 1) & 0x7fffffffu);
    c->x[16] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[15]);
    if ((uint32_t)c->x[16] == 0) { goto L_11914ac; }
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[12], 2) & 0x3fffffffu);
    c->x[16] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[15]);
    if ((uint32_t)c->x[16] == 0) { goto L_11914b8; }
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[12], 3) & 0x1fffffffu);
    c->x[16] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[15]);
    if ((uint32_t)c->x[16] == 0) { goto L_11914c4; }
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 4) & 0xfffffffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x4u);
    c->x[15] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x4u);
    g_addsub_is(c, 0x409ffu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1190d80; }
L_1190dc4:;
    g_addi64(c, 0x4129u);
    g_addi64(c, 0x1108u);
    g_addsub_is(c, 0x80d1fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1190d60; }
    goto L_1190e44;
L_1190dd8:;
    g_ld64_r(c, 9, 0x25ef560u);
    c->x[8] = (uint32_t)(0u | 0u);
L_1190de4:;
    g_ld32_u(c, 0x12au);
    g_addsub_is(c, 0x215fu);
    if (COND_EQ(c)) { goto L_1190e34; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0x80000000u);
L_1190df8:;
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[13] == 0) { goto L_119148c; }
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[12], 1) & 0x7fffffffu);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[14] == 0) { goto L_1191474; }
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[12], 2) & 0x3fffffffu);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[14] == 0) { goto L_119147c; }
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[12], 3) & 0x1fffffffu);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[14] == 0) { goto L_1191484; }
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 4) & 0xfffffffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x4u);
    g_addsub_is(c, 0x4097fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1190df8; }
L_1190e34:;
    g_addi64(c, 0x4129u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_is(c, 0x8091fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1190de4; }
L_1190e44:;
    c->x[1] = 0x1cdf18dull;
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0xfu);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1190e60ull; f_1993a98(c);
    c->x[30] = 0x1190e64ull; f_16e7504(c);
    g_ld64_u(c, 0x3408u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(0xd600000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2e60u);
    c->x[30] = 0x1190e88ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)(0x2d660000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1190ea4ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)(0xd660000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x2u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1190ec0ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[21] = (uint32_t)(0x2d500000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] + 0x140000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1190ee0ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[20] = (uint32_t)(0x2d640000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1190f00ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1190f18ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)(0xd640000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x4u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1190f34ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x3u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1190f4cull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[20] = (uint32_t)(0x2d650000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1190f68ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1190f80ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[20] = (uint32_t)(0xd000000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x5u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x3fcu);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1190fa0ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1190fb8ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)(0xd500000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x2u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1190fd4ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[21] = (uint32_t)(0x5d480000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x4000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] + 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1190ff4ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)(0x5d480000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x8001u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191010ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191028ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191040ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[21] = (uint32_t)(0x5d480000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191060ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191078ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] + 0x2u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191090ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] + 0x3u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11910a8ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] + 0x4u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11910c0ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] + 0x5u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11910d8ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] + 0x6u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11910f0ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] + 0x7u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191108ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] + 0x8u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191120ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)(0x4d480000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0xau);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x119113cull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)(0x1d000000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x801u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191158ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)(0x5d000000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x201u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191174ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[21] = (uint32_t)(0x5d000000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x2000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191194ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11911acull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11911c4ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[20] = (uint32_t)(0xc800000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11911e0ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11911f8ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x2u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191210ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x3u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191228ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[20] = (uint32_t)(0xb000000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191244ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x119125cull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[20] = (uint32_t)(0xa800000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191278ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191290ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x6u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11912a8ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x3u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11912c0ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x4u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11912d8ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x5u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11912f0ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[20] = (uint32_t)(0xa880000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191310ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x3u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191328ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[20] = (uint32_t)(0x8a200000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x200000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191348ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[21] = (uint32_t)(0x8a400000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191368ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191380ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] + 0x2u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191398ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11913b0ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11913c8ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x2u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11913e0ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x3u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11913f8ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x4u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191410ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[20] = (uint32_t)(0xa100000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191430ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191448ull; f_1243860(c);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x2u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191460ull; f_1243860(c);
    c->x[30] = 0x1191464ull; f_170b47c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x119146cull; f_1993ab8(c);
    c->x[0] = (uint32_t)(0xffffffffu);
    goto L_1191498;
L_1191474:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | 0x1u);
    goto L_1191488;
L_119147c:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | 0x2u);
    goto L_1191488;
L_1191484:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | 0x3u);
L_1191488:;
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[13]);
L_119148c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[10]);
    g_st32_u(c, 0x12au);
    c->x[0] = (uint32_t)((uint32_t)c->x[11] + ((uint32_t)c->x[8] << 5));
L_1191498:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_11914ac:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | 0x1u);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[15]);
    __asm__ volatile("" ::: "memory"); goto L_119148c;
L_11914b8:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | 0x2u);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[15]);
    __asm__ volatile("" ::: "memory"); goto L_119148c;
L_11914c4:;
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[14]);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[15]);
    __asm__ volatile("" ::: "memory"); goto L_119148c;
}
void f_11914d0(Cpu *c) {
    FN_ENTER(0x11914d0ull);
L_11914d0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(0x25ef000ull);
    g_ld32_u(c, 0x1a75u);
    g_ld64_u(c, 0x2aa94u);
    g_ld32_u(c, 0x280u);
    c->x[30] = 0x11914f8ull; f_170bad4(c);
    g_addsub_is(c, 0xffeabfu);
    if (COND_LE(c)) (void)subs64(c, c->x[0], 0x0ull); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_119154c; }
    c->x[10] = (uint64_t)(0x25ef000ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x1fu);
    g_addsub_is(c, 0xabfu);
    g_ld64_u(c, 0x2b14au);
    g_csel(c, 0x5d508u);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf8000000u) | (ROR32((uint32_t)c->x[8], 5) & 0x7ffffffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[21] & 0x1fu);
    c->x[11] = (uint32_t)(0u | 0x80000000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] >> ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_ldst_x(c, 0x1b214bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)~(uint32_t)c->x[9]);
    g_ldst_x(c, 0x19214bu);
    g_ld64_r(c, 10, 0x25ef568u);
    g_ldst_x(c, 0x1b214bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)~(uint32_t)c->x[9]);
    g_ldst_x(c, 0x192149u);
L_119154c:;
    g_ld32_u(c, 0x280u);
    c->x[30] = 0x1191554ull; f_170bad4(c);
    if (c->x[0] == 0) { goto L_1191564; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1191560ull; f_1190d04(c);
    g_st32_u(c, 0x1a60u);
L_1191564:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1191574(Cpu *c) {
    FN_ENTER(0x1191574ull);
L_1191574:;
    g_ld32_u(c, 0x1800u);
    return;
}
void f_119157c(Cpu *c) {
    FN_ENTER(0x119157cull);
L_119157c:;
    g_st32_u(c, 0x1801u);
    return;
}
void f_1191584(Cpu *c) {
    FN_ENTER(0x1191584ull);
L_1191584:;
    g_ld64_r(c, 8, 0x25ef550u);
    g_ld32_u(c, 0x100u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    TAIL_CALL(f_170baf8(c));
}
void f_1191598(Cpu *c) {
    FN_ENTER(0x1191598ull);
L_1191598:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ef550u);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x100u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x11915bcull; f_170bad4(c);
    if (c->x[0] == 0) { goto L_1191614; }
    g_ld32_u(c, 0x1a88u);
    g_addsub_is(c, 0xffe91fu);
    if (COND_GT(c)) { goto L_1191614; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1fu);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x5a129u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1fu);
    c->x[10] = (uint32_t)(0u | 0x80000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[8] & 31));
    g_ld64_r(c, 10, 0x25ef568u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf8000000u) | (ROR32((uint32_t)c->x[9], 5) & 0x7ffffffu));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 62) & 0xfffffffffffffffcull);
    if (((c->x[19] >> 0) & 1) == 0) { goto L_1191608; }
    g_ldst_x(c, 0x1b254bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[8]);
    goto L_1191610;
L_1191608:;
    g_ldst_x(c, 0x1b254bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)~(uint32_t)c->x[8]);
L_1191610:;
    g_ldst_x(c, 0x192548u);
L_1191614:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1191620(Cpu *c) {
    FN_ENTER(0x1191620ull);
L_1191620:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ef550u);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x100u);
    c->x[30] = 0x1191640ull; f_170bad4(c);
    if (c->x[0] == 0) { goto L_119169c; }
    g_ld64_r(c, 9, 0x25ef570u);
    g_ld32_u(c, 0x1a68u);
    g_ld32_u(c, 0x12au);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0xffe91fu);
    if (COND_GT(c)) { goto L_119169c; }
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_119169c; }
    g_ld64_r(c, 11, 0x25ef578u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
L_1191678:;
    g_ldst_x(c, 0x5b256cu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_EQ(c)) { goto L_1191698; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1191678; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_119169c;
L_1191698:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_119169c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11916a8(Cpu *c) {
    FN_ENTER(0x11916a8ull);
L_11916a8:;
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld32_u(c, 0x1808u);
    g_ld64_u(c, 0x2c129u);
    g_lds_u(c, 0x1800129u);
    c->x[10] = (uint32_t)(0x1b4e0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x81b5u);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 38) & 0x3ffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x3u);
    return;
}
void f_11916dc(Cpu *c) {
    FN_ENTER(0x11916dcull);
L_11916dc:;
    g_ld64_r(c, 8, 0x25ef580u);
    g_ld32_u(c, 0x109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x109u);
    c->x[8] = (uint32_t)(0x1b4e0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x81b5u);
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[9] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfffffffffc000000ull) | (ROR64(c->x[8], 38) & 0x3ffffffull));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0x258u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8] * (uint32_t)c->x[10]);
    if ((uint32_t)c->x[8] != 0) { goto L_11917c8; }
    g_ld64_r(c, 8, 0x25ef570u);
    g_ld32_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_119174c; }
    g_ld64_r(c, 10, 0x25ef578u);
    c->x[9] = (uint64_t)(c->x[10] + ((uint64_t)(int64_t)(int32_t)c->x[9] << 2));
    g_ldst_s(c, 0x1fc1929u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + 0x800u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x25a569u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffff800u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
L_119174c:;
    g_st32_u(c, 0x11fu);
    c->x[12] = (uint64_t)(0x25ef000ull);
    c->x[14] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x2b58cu);
    g_ld64_u(c, 0x2bdceu);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)(0u | 0x80000000u);
L_119176c:;
    c->x[15] = (uint32_t)((uint32_t)c->x[9] + 0x1fu);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x5a5efu);
    c->x[15] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[15] >> 31) & 1)) & 0xf8000000u) | (ROR32((uint32_t)c->x[15], 5) & 0x7ffffffu));
    g_ldst_x(c, 0x533d8fu);
    c->x[16] = (uint32_t)((uint32_t)c->x[9] & 0x1fu);
    c->x[16] = (uint32_t)((uint32_t)c->x[13] >> ((uint32_t)c->x[16] & 31));
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & (uint32_t)c->x[16]);
    if ((uint32_t)c->x[15] == 0) { goto L_119179c; }
    g_ldst_x(c, 0x7129c9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_st32_u(c, 0x10au);
L_119179c:;
    c->x[15] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[16] = (uint32_t)((uint32_t)c->x[9] + 0x800u);
    g_addsub_is(c, 0x9ffu);
    g_csel(c, 0x25a609u);
    g_addsub_is(c, 0xffe97fu);
    if (COND_GT(c)) { goto L_11917c8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffff800u);
    c->x[9] = (uint32_t)((uint32_t)c->x[15] - (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_is(c, 0x695fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_119176c; }
L_11917c8:;
    return;
}
void f_11917cc(Cpu *c) {
    FN_ENTER(0x11917ccull);
L_11917cc:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 21, 0x25ea600u);
    g_ld64_u(c, 0x2b3u);
    c->x[22] = (uint32_t)(0u | 0x8000000u);
    c->x[0] = (uint32_t)(0u | 0x8000000u);
    c->x[1] = (uint32_t)(0u | 0x8000000u);
    g_st32_u(c, 0xff6u);
    c->x[30] = 0x1191800ull; f_13b8e18(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x1191814ull; f_1010200(c);
    g_st32_u(c, 0x14u);
    if (c->x[19] == 0) { goto L_1191834; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x1191830u);
    goto L_1191838;
L_1191834:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1191838:;
    g_ld64_r(c, 8, 0x25ef588u);
    g_ld64_u(c, 0x2b3u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x8000000u);
    c->x[1] = (uint32_t)(0u | 0x8000000u);
    g_st32_u(c, 0xff6u);
    c->x[30] = 0x1191858ull; f_13b8e18(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x119186cull; f_1010200(c);
    g_st32_u(c, 0x14u);
    if (c->x[19] == 0) { goto L_119188c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x1191888u);
    goto L_1191890;
L_119188c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1191890:;
    g_ld64_r(c, 8, 0x25ef590u);
    g_st64_u(c, 0x100u);
    g_ld64_r(c, 22, 0x25ed1f8u);
    g_ld64_u(c, 0x2d3u);
    c->x[23] = (uint32_t)(0u | 0x8000000u);
    c->x[0] = (uint32_t)(0u | 0x8000000u);
    c->x[1] = (uint32_t)(0u | 0x8000000u);
    g_st32_u(c, 0xff7u);
    c->x[30] = 0x11918bcull; f_13b8e18(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x11918d0ull; f_1010200(c);
    g_st32_u(c, 0x14u);
    if (c->x[19] == 0) { goto L_11918f0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x11918ecu);
    goto L_11918f4;
L_11918f0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_11918f4:;
    c->x[8] = (uint64_t)(0x25ef000ull);
    c->x[21] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x2cd08u);
    g_ld64_u(c, 0x30ab5u);
    g_ld64_u(c, 0x2b3u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x8000000u);
    c->x[1] = (uint32_t)(0u | 0x8000000u);
    g_st32_u(c, 0xff7u);
    c->x[30] = 0x119191cull; f_13b8e18(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x1191930ull; f_1010200(c);
    g_st32_u(c, 0x14u);
    if (c->x[19] == 0) { goto L_1191950; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x119194cu);
    goto L_1191954;
L_1191950:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1191954:;
    g_ld64_r(c, 8, 0x25ef5a0u);
    g_ld64_u(c, 0x2b3u);
    g_st64_u(c, 0x100u);
    c->x[23] = (uint32_t)(0u | 0x8000000u);
    c->x[0] = (uint32_t)(0u | 0x8000000u);
    c->x[1] = (uint32_t)(0u | 0x8000000u);
    g_st32_u(c, 0xff7u);
    c->x[30] = 0x1191978ull; f_13b8e18(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x119198cull; f_1010200(c);
    g_st32_u(c, 0x14u);
    if (c->x[19] == 0) { goto L_11919ac; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x11919a8u);
    goto L_11919b0;
L_11919ac:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_11919b0:;
    g_ld64_r(c, 8, 0x25ef5a8u);
    g_ld64_u(c, 0x2b3u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x8000000u);
    c->x[1] = (uint32_t)(0u | 0x8000000u);
    g_st32_u(c, 0xff7u);
    c->x[30] = 0x11919d0ull; f_13b8e18(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x11919e4ull; f_1010200(c);
    g_st32_u(c, 0x14u);
    if (c->x[19] == 0) { goto L_1191a04; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x1191a00u);
    goto L_1191a08;
L_1191a04:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1191a08:;
    g_ld64_r(c, 8, 0x25ef5b0u);
    g_ld64_u(c, 0x2d3u);
    c->x[22] = (uint32_t)(0u | 0x8000000u);
    g_st32_u(c, 0xff6u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x8000000u);
    c->x[1] = (uint32_t)(0u | 0x8000000u);
    c->x[30] = 0x1191a2cull; f_13b8e18(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x1191a40ull; f_1010200(c);
    g_st32_u(c, 0x14u);
    if (c->x[19] == 0) { goto L_1191a60; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x1191a5cu);
    goto L_1191a64;
L_1191a60:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1191a64:;
    g_ld64_r(c, 8, 0x25ef5b8u);
    g_ld64_u(c, 0x2b3u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x8000000u);
    c->x[1] = (uint32_t)(0u | 0x8000000u);
    g_st32_u(c, 0xff6u);
    c->x[30] = 0x1191a84ull; f_13b8e18(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x1191a98ull; f_1010200(c);
    g_st32_u(c, 0x14u);
    if (c->x[19] == 0) { goto L_1191ab8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x1191ab4u);
    goto L_1191abc;
L_1191ab8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1191abc:;
    g_ld64_r(c, 8, 0x25ef5c0u);
    g_ld64_u(c, 0x2b3u);
    g_st64_u(c, 0x100u);
    c->x[8] = (uint32_t)(0u | 0x8000000u);
    c->x[0] = (uint32_t)(0u | 0x8000000u);
    c->x[1] = (uint32_t)(0u | 0x8000000u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x1191ae0ull; f_13b8e18(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x1191af4ull; f_1010200(c);
    g_st32_u(c, 0x14u);
    if (c->x[19] == 0) { goto L_1191b14; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x1191b10u);
    goto L_1191b18;
L_1191b14:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1191b18:;
    g_ld64_r(c, 8, 0x25ef5c8u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1191b38(Cpu *c) {
    FN_ENTER(0x1191b38ull);
L_1191b38:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1191b7c; }
    g_ld64_r(c, 8, 0x25ef550u);
    g_ld32_u(c, 0x100u);
    c->x[30] = 0x1191b68ull; f_170bad4(c);
    if (c->x[0] == 0) { goto L_1191b7c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1191b74ull; f_1190d04(c);
    g_st32_u(c, 0x1a60u);
    goto L_1191ba8;
L_1191b7c:;
    g_ld64_r(c, 8, 0x25ef5d0u);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x10au);
    g_st32_u(c, 0x1a69u);
    c->x[9] = (uint32_t)(0u | 0x7ffffffu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1191ba8; }
    c->x[9] = (uint32_t)(0u | 0x800u);
    g_st32_u(c, 0x109u);
L_1191ba8:;
    g_ld64_r(c, 8, 0x25ef5d8u);
    c->x[9] = (uint64_t)(0ull | 0x3ff0000000000000ull);
    g_st64_u(c, 0x109u);
    g_st8_u(c, 0x727fu);
    g_ld64_u(c, 0x2660u);
    g_stp64_d(c, 0x114fffu);
    if (c->x[0] == 0) { goto L_1191bcc; }
    c->x[30] = 0x1191bccull; f_1993698(c);
L_1191bcc:;
    g_addi64(c, 0x60260u);
    c->x[2] = (uint32_t)(0x58u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3a7fu);
    g_st8_u(c, 0x1427fu);
    hle_memset(c);
    fp_imm_d(c, 0, 0ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38003u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38004u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38005u | ((uint32_t)VOP_ORR << 18));
    g_stp64_d(c, 0x334fffu);
    c->x[30] = 0x1191c04ull; f_10002dc(c);
    c->x[8] = (uint64_t)(0x3fe6000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x666600000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x3f190000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x999aull);
    g_st64_u(c, 0x5e60u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_st8_u(c, 0x3127fu);
    g_st32_u(c, 0xc27fu);
    g_st8_u(c, 0x36a76u);
    g_st8_u(c, 0x36e7fu);
    g_ldst_s(c, 0xec0e7fu);
    g_ldst_s(c, 0xdc0e68u);
    g_addi64(c, 0x115268u);
    g_st8_u(c, 0x3627fu);
    g_ldst_s(c, 0xe40e7fu);
    g_stp32_d(c, 0x7b4edfu);
    g_st32_u(c, 0x1227fu);
    g_st64_u(c, 0x11fu);
    g_st64_u(c, 0x827fu);
    g_stp64_d(c, 0x434fffu);
    c->x[30] = 0x1191c5cull; f_19935a8(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1191c64ull; f_132e474(c);
    g_addi64(c, 0x182269u);
    g_st64_u(c, 0x9675u);
    g_st32_u(c, 0x1327fu);
    g_st32_u(c, 0x13676u);
    g_addi64(c, 0x15c268u);
    g_st32_u(c, 0x13a7fu);
    g_st8_u(c, 0x4f27fu);
    g_st32_u(c, 0x1427fu);
    g_st8_u(c, 0x51276u);
    g_st8_u(c, 0x5167fu);
    g_st8_u(c, 0x5627fu);
    g_st32_u(c, 0x18e7fu);
    g_st8_u(c, 0x6427fu);
    g_st32_u(c, 0x1967fu);
    g_st32_u(c, 0x19a7fu);
    g_st64_u(c, 0xda7fu);
    g_st64_u(c, 0x13fu);
    g_addi64(c, 0x17c269u);
    g_st64_u(c, 0x13fu);
    g_addi64(c, 0x174269u);
    g_st64_u(c, 0x13fu);
    g_addi64(c, 0x16c269u);
    g_st64_u(c, 0x13fu);
    g_addi64(c, 0x164269u);
    g_st64_u(c, 0x13fu);
    g_st64_u(c, 0x11fu);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1191d70; }
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x1b8274u);
    c->x[30] = 0x1191ce0ull; f_12d4a4c(c);
    c->x[2] = 0x1c9ac58ull;
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191cf4ull; f_1993878(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0xfe8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_ld8_u(c, 0x6e268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1191d28; }
    g_st32_u(c, 0x69fu);
    g_st8_u(c, 0x29fu);
    goto L_1191d34;
L_1191d28:;
    g_ld64_u(c, 0xe668u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0xe27fu);
L_1191d34:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1191d40ull; f_1993798(c);
    g_ld64_u(c, 0x17e8u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x13e8u);
    g_st64_u(c, 0x688u);
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0x288u);
    g_stp64_d(c, 0x97fffu);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x1191d68ull; f_1993608(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1191d70ull; f_1993608(c);
L_1191d70:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1191d78ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1191d80ull; f_10a78e4(c);
    g_addi64(c, 0x211268u);
    g_st64_u(c, 0xf674u);
    g_st16_u(c, 0x11fu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1191da0(Cpu *c) {
    FN_ENTER(0x1191da0ull);
L_1191da0:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0xa7fu);
    g_st64_u(c, 0x1a7fu);
    g_ld64_r(c, 8, 0x25ef5e0u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x19c260u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_stp64_d(c, 0x94fffu);
    g_stp64_d(c, 0x14fe8u);
    g_stp64_d(c, 0x114fffu);
    g_stp64_d(c, 0x534fffu);
    c->x[30] = 0x1191df0ull; f_13ea640(c);
    g_addi64(c, 0x220268u);
    g_addi64(c, 0x234260u);
    c->x[2] = (uint32_t)(0x50u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xfa7fu);
    g_st32_u(c, 0x1fa7fu);
    g_st64_u(c, 0x1027fu);
    g_st32_u(c, 0x20a7fu);
    g_st64_u(c, 0x1167fu);
    g_st64_u(c, 0x1127fu);
    g_st64_u(c, 0x10e68u);
    g_stp64_d(c, 0x774fffu);
    g_stp64_d(c, 0x734fffu);
    g_stp64_d(c, 0x6f4fffu);
    hle_memset(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1191e34ull; f_170f49c(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1191e40ull; f_1191b38(c);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1191e48ull; f_170f49c(c);
    g_ld64_u(c, 0x268u);
    fp_imm_d(c, 0, 0ull);
    g_st64_u(c, 0x2e75u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x4d08u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1191e68u);
    if (c->x[21] == 0) { goto L_1191e88; }
    g_ld64_u(c, 0xc2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    rt_blr(c, 8, 0x1191e7cu);
    c->x[30] = 0x1191e80ull; f_10abce8(c);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[0] & 0xffu));
    g_st32_u(c, 0x19a68u);
L_1191e88:;
    g_addi64(c, 0x148276u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1191ed4; }
    c->x[0] = (uint32_t)(0x808u);
    c->x[30] = 0x1191e98ull; f_19935a8(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1191ea4ull; f_13b8da4(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1191eacull; f_19935a8(c);
    g_ld64_r(c, 9, 0x25ef5e8u);
    g_mov64(c, 0x8u);
    g_stp64_d(c, 0x5229fu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x123e9u);
    g_ld64_u(c, 0xaa60u);
    g_stp64_d(c, 0x534d14u);
    if (c->x[0] != 0) { goto L_1191ee0; }
    goto L_1191ee4;
L_1191ed4:;
    g_ld64_u(c, 0xaa60u);
    g_stp64_d(c, 0x534fffu);
    if (c->x[0] == 0) { goto L_1191ee4; }
L_1191ee0:;
    c->x[30] = 0x1191ee4ull; f_1993698(c);
L_1191ee4:;
    g_ld64_u(c, 0x2d5u);
    if (c->x[21] == 0) { goto L_11922ac; }
    g_ld64_r(c, 8, 0x25ef588u);
    g_ld64_u(c, 0x117u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x1191f00ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1191f08ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1191f10ull; f_13b8cf4(c);
    g_ld64_r(c, 8, 0x25ea648u);
    g_st64_u(c, 0xa77u);
    g_st32_u(c, 0x1a7fu);
    g_addi64(c, 0x10114u);
    g_st64_u(c, 0x274u);
    g_lds_u(c, 0x18002e8u);
    c->x[9] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_1191f48; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1191f44u);
    g_ld32_u(c, 0x2e8u);
L_1191f48:;
    c->x[8] = (uint64_t)(c->x[21] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x513u);
    g_st8_u(c, 0x2002bfu);
    c->x[30] = 0x1191f5cull; f_170f49c(c);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x2d5u);
    g_ld64_u(c, 0x2c908u);
    g_ld64_u(c, 0x117u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x1191f74ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1191f7cull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1191f84ull; f_13b8cf4(c);
    c->x[8] = (uint32_t)(0x12cu);
    g_st64_u(c, 0x274u);
    g_st64_u(c, 0xa77u);
    g_st32_u(c, 0x1a68u);
    g_lds_u(c, 0x18002e8u);
    c->x[9] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_1191fb4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1191fb0u);
    g_ld32_u(c, 0x2e8u);
L_1191fb4:;
    c->x[8] = (uint64_t)(c->x[21] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x513u);
    g_st8_u(c, 0x2002bfu);
    c->x[30] = 0x1191fc8ull; f_170f49c(c);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x2d4u);
    g_ld64_u(c, 0x2d108u);
    g_ld64_u(c, 0x115u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x1191fe0ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1191fe8ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1191ff0ull; f_13b8cf4(c);
    g_ld64_r(c, 23, 0x25ea658u);
    g_st64_u(c, 0xa75u);
    g_st8_u(c, 0x627fu);
    g_addi64(c, 0x102f8u);
    g_st64_u(c, 0x278u);
    g_lds_u(c, 0x18002a8u);
    c->x[9] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_1192028; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1192024u);
    g_ld32_u(c, 0x2a8u);
L_1192028:;
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x513u);
    g_st8_u(c, 0x20029fu);
    c->x[30] = 0x119203cull; f_170f49c(c);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x2d3u);
    g_ld64_u(c, 0x2cd08u);
    g_ld64_u(c, 0x114u);
    c->x[21] = 0x1c8c1a0ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x1bffu);
    g_stp64_d(c, 0x97fffu);
    c->x[30] = 0x1192064ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1192074ull; f_19935f8(c);
    g_addi64(c, 0x383e0u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x1192080ull; f_1993638(c);
    g_addi64(c, 0x383e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1192090ull; f_119bdac(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1192098ull; f_1993608(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x11920a0ull; f_1993608(c);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x2d4u);
    g_ld64_u(c, 0x2d508u);
    g_ld64_u(c, 0x115u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x11920b8ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x11920c0ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11920c8ull; f_13b8cf4(c);
    g_st64_u(c, 0x278u);
    g_st64_u(c, 0xa75u);
    g_st8_u(c, 0x627fu);
    g_lds_u(c, 0x18002a8u);
    c->x[9] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_11920f4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x11920f0u);
    g_ld32_u(c, 0x2a8u);
L_11920f4:;
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x513u);
    g_st8_u(c, 0x20029fu);
    c->x[30] = 0x1192108ull; f_170f49c(c);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x2d5u);
    g_ld64_u(c, 0x2d908u);
    g_ld64_u(c, 0x118u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x1192120ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1192128ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1192130ull; f_13b8cf4(c);
    g_addi64(c, 0x102f4u);
    g_st64_u(c, 0x274u);
    g_st64_u(c, 0xa78u);
    g_st8_u(c, 0x627fu);
    g_lds_u(c, 0x1800308u);
    c->x[9] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_1192160; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x119215cu);
    g_ld32_u(c, 0x308u);
L_1192160:;
    c->x[8] = (uint64_t)(c->x[21] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x513u);
    g_st8_u(c, 0x2002bfu);
    c->x[30] = 0x1192174ull; f_170f49c(c);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x2d5u);
    g_ld64_u(c, 0x2e508u);
    g_ld64_u(c, 0x118u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x119218cull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1192194ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x119219cull; f_13b8cf4(c);
    g_st64_u(c, 0x274u);
    g_st64_u(c, 0xa78u);
    g_st8_u(c, 0x627fu);
    g_lds_u(c, 0x1800308u);
    c->x[9] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_11921c8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x11921c4u);
    g_ld32_u(c, 0x308u);
L_11921c8:;
    c->x[8] = (uint64_t)(c->x[21] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x513u);
    g_st8_u(c, 0x2002bfu);
    c->x[30] = 0x11921dcull; f_170f49c(c);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x2d4u);
    g_ld64_u(c, 0x2e108u);
    g_ld64_u(c, 0x115u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x11921f4ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x11921fcull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1192204ull; f_13b8cf4(c);
    g_addi64(c, 0x102e8u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0xa75u);
    g_st8_u(c, 0x627fu);
    g_lds_u(c, 0x18002a8u);
    c->x[9] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_1192234; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1192230u);
    g_ld32_u(c, 0x2a8u);
L_1192234:;
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x513u);
    g_st8_u(c, 0x20029fu);
    c->x[30] = 0x1192248ull; f_170f49c(c);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x2d3u);
    g_ld64_u(c, 0x2dd08u);
    g_ld64_u(c, 0x114u);
    c->x[21] = 0x1c8c1a0ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x37fffu);
    c->x[30] = 0x1192270ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1192280ull; f_19935f8(c);
    g_addi64(c, 0x383e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x119228cull; f_1993638(c);
    g_addi64(c, 0x383e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x119229cull; f_119bdac(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x11922a4ull; f_1993608(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11922acull; f_1993608(c);
L_11922ac:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_11922c4(Cpu *c) {
    FN_ENTER(0x11922c4ull);
L_11922c4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ef5e0u);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x1a74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25ef550u);
    g_ld32_u(c, 0x100u);
    c->x[30] = 0x11922fcull; f_170bad4(c);
    g_addsub_is(c, 0xffea9fu);
    if (COND_LE(c)) (void)subs64(c, c->x[0], 0x0ull); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_1192350; }
    c->x[10] = (uint64_t)(0x25ef000ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x1fu);
    g_addsub_is(c, 0xa9fu);
    g_ld64_u(c, 0x2b14au);
    g_csel(c, 0x5d108u);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf8000000u) | (ROR32((uint32_t)c->x[8], 5) & 0x7ffffffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0x1fu);
    c->x[11] = (uint32_t)(0u | 0x80000000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] >> ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_ldst_x(c, 0x1b214bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)~(uint32_t)c->x[9]);
    g_ldst_x(c, 0x19214bu);
    g_ld64_r(c, 10, 0x25ef568u);
    g_ldst_x(c, 0x1b214bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)~(uint32_t)c->x[9]);
    g_ldst_x(c, 0x192149u);
L_1192350:;
    g_ld64_u(c, 0x9660u);
    if (c->x[0] == 0) { goto L_119235c; }
    c->x[30] = 0x119235cull; f_19935d8(c);
L_119235c:;
    g_ld64_u(c, 0x5e60u);
    if (c->x[0] == 0) { goto L_1192368; }
    c->x[30] = 0x1192368ull; f_19935d8(c);
L_1192368:;
    g_ld64_u(c, 0xf674u);
    if (c->x[20] == 0) { goto L_1192380; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1192378ull; f_10a7ab4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1192380ull; f_19935d8(c);
L_1192380:;
    g_ld64_u(c, 0x10275u);
    if (c->x[21] == 0) { goto L_11923b8; }
    g_mov64(c, 0x2b4u);
    g_ldst_s(c, 0x1f8de88u);
    if (c->x[8] == 0) { goto L_11923b0; }
    c->x[22] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
L_1192398:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[22]);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_11923a8; }
    c->x[30] = 0x11923a8ull; f_1993698(c);
L_11923a8:;
    g_addi64(c, 0x106d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1192398; }
L_11923b0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x11923b8ull; f_19935c8(c);
L_11923b8:;
    g_ld64_u(c, 0x11261u);
    g_addi64(c, 0x218260u);
    c->x[30] = 0x11923c4ull; f_119bc80(c);
    g_addi64(c, 0x1d0260u);
    c->x[30] = 0x11923ccull; f_1993608(c);
    g_addi64(c, 0x1b8260u);
    c->x[30] = 0x11923d4ull; f_1993608(c);
    g_ld64_u(c, 0xaa60u);
    if (c->x[0] == 0) { goto L_11923e0; }
    c->x[30] = 0x11923e0ull; f_1993698(c);
L_11923e0:;
    g_ld64_u(c, 0x2660u);
    if (c->x[0] == 0) { goto L_11923ec; }
    c->x[30] = 0x11923ecull; f_1993698(c);
L_11923ec:;
    g_ld64_u(c, 0x1274u);
    if (c->x[20] == 0) { goto L_1192430; }
    g_ld64_u(c, 0x1668u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1192428; }
L_1192400:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x1669u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_1192418; }
    c->x[30] = 0x1192414ull; f_19936f8(c);
    g_ld64_u(c, 0x1669u);
L_1192418:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1192400; }
    g_ld64_u(c, 0x1274u);
L_1192428:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1192430ull; f_19935d8(c);
L_1192430:;
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1192448; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_19936f8(c));
L_1192448:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1192458(Cpu *c) {
    FN_ENTER(0x1192458ull);
L_1192458:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x119246cull; f_11922c4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_119247c(Cpu *c) {
    FN_ENTER(0x119247cull);
L_119247c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4101u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1192488(Cpu *c) {
    FN_ENTER(0x1192488ull);
L_1192488:;
    g_ld64_u(c, 0xa409u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0xa800u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_11924a0; }
    TAIL_CALL(f_19936c8(c));
L_11924a0:;
    return;
}
void f_11924a4(Cpu *c) {
    FN_ENTER(0x11924a4ull);
L_11924a4:;
    g_addi64(c, 0x607ffu);
    v_stp_p(c, 0x137d09u);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    if (c->x[8] == 0) { goto L_1192628; }
    g_ldp64_d(c, 0x34c16u);
    if (c->x[0] == 0) { goto L_11924e0; }
    c->x[30] = 0x11924d8ull; f_19936d8(c);
    g_mov64(c, 0x14u);
    goto L_11924e4;
L_11924e0:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_11924e4:;
    v_ld_u(c, 0x20e61u);
    fp_cmp_p(c, 0xc01u);
    if (COND_LE(c)) { goto L_1192610; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2ded08u);
    fp_cmp_p(c, 0x901u);
    if (COND_PL(c)) { goto L_1192610; }
    if (c->x[20] == 0) { goto L_1192590; }
    fp_imm_d(c, 9, 0x3ff0000000000000ull);
L_1192508:;
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x1ee60u);
    g_mov64(c, 0x260u);
    v_ld_u(c, 0x22e62u);
    g_ld64_u(c, 0x4d08u);
    rt_blr(c, 8, 0x1192520u);
    g_ld64_u(c, 0x2e75u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x17e96u);
    c->x[30] = 0x1192530ull; f_19936c8(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1192540u);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1192558ull; f_123cf58(c);
    g_ldp64_d(c, 0x102f5u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1192568; }
    c->x[30] = 0x1192568ull; f_1993698(c);
L_1192568:;
    g_addsub_rs(c, 0x1debfu);
    if (COND_EQ(c)) { goto L_1192610; }
    v_ld_u(c, 0x20e60u);
    fp_op_p(c, 0x102401u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x20e61u);
    fp_cmp_p(c, 0xc01u);
    if (COND_LE(c)) { goto L_1192610; }
    fp_cmp_p(c, 0x901u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_1192508; }
    goto L_1192610;
L_1192590:;
    fp_imm_d(c, 9, 0x3ff0000000000000ull);
L_1192594:;
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x1ee60u);
    g_mov64(c, 0x260u);
    v_ld_u(c, 0x22e62u);
    g_ld64_u(c, 0x4d08u);
    rt_blr(c, 8, 0x11925acu);
    g_ld64_u(c, 0x2e75u);
    g_stp64_d(c, 0x17ff6u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11925c4u);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11925dcull; f_123cf58(c);
    g_ldp64_d(c, 0x102f5u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11925ec; }
    c->x[30] = 0x11925ecull; f_1993698(c);
L_11925ec:;
    g_addsub_rs(c, 0x1debfu);
    if (COND_EQ(c)) { goto L_1192610; }
    v_ld_u(c, 0x20e60u);
    fp_op_p(c, 0x102401u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x20e61u);
    fp_cmp_p(c, 0xc01u);
    if (COND_LE(c)) { goto L_1192610; }
    fp_cmp_p(c, 0x901u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_1192594; }
L_1192610:;
    g_st32_u(c, 0xae7fu);
    g_stp64_d(c, 0x274fffu);
    g_st64_u(c, 0x4a7fu);
    if (c->x[20] == 0) { goto L_1192628; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1192628ull; f_1993698(c);
L_1192628:;
    v_ldp_p(c, 0x137d09u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1192644(Cpu *c) {
    FN_ENTER(0x1192644ull);
L_1192644:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x36c08u);
    return;
}
void f_1192650(Cpu *c) {
    FN_ENTER(0x1192650ull);
L_1192650:;
    return;
}
void f_1192654(Cpu *c) {
    FN_ENTER(0x1192654ull);
L_1192654:;
    v_st_s(c, 0xe86fe8u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    v_ld_u(c, 0x6ea68u);
    fp_cmp_p(c, 0x8u);
    if (COND_NE(c)) { goto L_1192680; }
    v_ld_u(c, 0x70a62u);
    fp_cmp_p(c, 0x22u);
    if (COND_EQ(c)) { goto L_1192734; }
L_1192680:;
    g_ld64_u(c, 0x268u);
    v_stp_p(c, 0x1b94c20u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1192694u);
    v_ldp_p(c, 0x1b94c83u);
    v_ld_u(c, 0x4c02u);
    v_ldp_p(c, 0x30020u);
    fp_dp1_p(c, 0x1084u);
    fp_dp1_p(c, 0x1065u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2a514u);
    fp_op_p(c, 0x101024u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101403u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101445u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x11926c0ull; f_1000554(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x11926ccu);
    v_ld_u(c, 0x6ea61u);
    g_ld64_u(c, 0x5e68u);
    fp_dp1_p(c, 0x1021u);
    v_ld_u(c, 0xd00u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x6d00u);
    v_ld_u(c, 0x6ea61u);
    g_ld64_u(c, 0x5e68u);
    v_ld_u(c, 0x4d00u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0xad00u);
    v_ld_u(c, 0x70a61u);
    g_ld64_u(c, 0x5e68u);
    v_ld_u(c, 0x2d00u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x8d00u);
    v_ld_u(c, 0x6ea60u);
    fp_cmp_p(c, 0x100u);
    if (COND_LE(c)) { goto L_1192734; }
    g_ld8_u(c, 0x51268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1192734; }
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1192744; }
L_1192734:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    return;
L_1192744:;
    fp_op_p(c, 0x100u | ((uint32_t)FOP_SUB << 15));
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    fp_imm_d(c, 1, 0ull);
    g_ldp64_d(c, 0x57e74u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x6d02u);
    fp_dp1_p(c, 0x1000u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0x182fe8u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1192774(Cpu *c) {
    FN_ENTER(0x1192774ull);
L_1192774:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x180902u);
    fp_cmp_p(c, 0x40u);
    if (COND_LT(c)) { goto L_11927a0; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x18c903u);
L_119278c:;
    fp_op_p(c, 0xc00u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_119278c; }
    goto L_11927a0;
L_119279c:;
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
L_11927a0:;
    fp_cmp_p(c, 0x400u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_119279c; }
    fp_cmp_p(c, 0x41u);
    if (COND_LT(c)) { goto L_11927c4; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x18c903u);
L_11927b8:;
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x41u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_11927b8; }
L_11927c4:;
    v_st_u(c, 0x54800u);
    v_st_u(c, 0x56801u);
    return;
}
void f_11927d0(Cpu *c) {
    FN_ENTER(0x11927d0ull);
L_11927d0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    v_ldp_p(c, 0x1b94ca4u);
    fp_imm_s(c, 3, 0x3f000000u);
    fp_op_p(c, 0xc83u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1070u);
    v_st_u(c, 0x1ee60u);
    fp_op_p(c, 0x104007u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100203u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x10a0u);
    g_ld64_u(c, 0x268u);
    fp_op_p(c, 0x104046u | ((uint32_t)FOP_SUB << 15));
    v_st_u(c, 0x20e61u);
    v_st_u(c, 0x22e62u);
    fp_op_p(c, 0x100a05u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x2a500u);
    g_st64_u(c, 0x7e0u);
    fp_op_p(c, 0x100404u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x39ce0u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x398c2u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x119282cull; f_1000554(c);
    g_ld64_u(c, 0x7e2u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1192844(Cpu *c) {
    FN_ENTER(0x1192844ull);
L_1192844:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1a6902u);
    g_mov64(c, 0x13u);
    v_ldp_p(c, 0x1514c83u);
    fp_op_p(c, 0x800u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc00u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_st_u(c, 0x54a60u);
    fp_op_p(c, 0x480u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x19a901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1e4902u);
    v_st_u(c, 0x56a60u);
    c->x[30] = 0x119288cull; f_12d469c(c);
    v_st_u(c, 0x56a60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_119289c(Cpu *c) {
    FN_ENTER(0x119289cull);
L_119289c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1192940; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1c908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11928ccu);
    g_ld64_u(c, 0xa676u);
    if (c->x[22] == 0) { goto L_1192940; }
    g_ld64_r(c, 8, 0x25ef588u);
    g_ld64_u(c, 0x115u);
    g_lds_u(c, 0x18002a8u);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_ld64_u(c, 0x514u);
    g_ld32_u(c, 0x1a88u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11928fc; }
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x100u);
    goto L_1192900;
L_11928fc:;
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xfffffeffu);
L_1192900:;
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_1192940; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1192918u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x119292cu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x119293cull; f_13b8d3c(c);
    g_st8_u(c, 0x2006d5u);
L_1192940:;
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf1bbull;
    c->x[30] = 0x1192950ull; f_16aaf64(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1192960u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_16aaf90(c));
}
void f_1192970(Cpu *c) {
    FN_ENTER(0x1192970ull);
L_1192970:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xa415u);
    if (c->x[21] == 0) { goto L_11929fc; }
    g_ld64_r(c, 8, 0x25ef588u);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x513u);
    g_ld32_u(c, 0x1a68u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[1] & 31));
    if (((c->x[2] >> 0) & 1) == 0) { goto L_11929b8; }
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    goto L_11929bc;
L_11929b8:;
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)~(uint32_t)c->x[9]);
L_11929bc:;
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_11929fc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11929d4u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x11929e8u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x11929f8ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006b4u);
L_11929fc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1192a0c(Cpu *c) {
    FN_ENTER(0x1192a0cull);
L_1192a0c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1a908u);
    rt_blr(c, 8, 0x1192a30u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1192a6c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x30109u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x1192a48u);
    g_ldp64_d(c, 0x57c08u);
    g_ld8_u(c, 0x36d14u);
    if (c->x[0] == 0) { goto L_1192a58; }
    c->x[30] = 0x1192a58ull; f_1993698(c);
L_1192a58:;
    if ((uint32_t)c->x[20] == 0) { goto L_1192a6c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x15908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1192a6cu);
L_1192a6c:;
    g_ld32_u(c, 0x3a68u);
    g_addsub_is(c, 0x2908u);
    if (COND_LT(c)) { goto L_1192a7c; }
    g_st32_u(c, 0x3a68u);
L_1192a7c:;
    g_ld32_u(c, 0xea68u);
    g_st32_u(c, 0xe668u);
    g_ldp64_d(c, 0x1f4d28u);
    g_stp64_d(c, 0x194d28u);
    g_ld64_u(c, 0x4668u);
    g_st64_u(c, 0x3a68u);
    g_ldp32_d(c, 0x554d28u);
    g_stp32_d(c, 0x594d28u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_1192be8; }
    c->x[30] = 0x1192aacull; f_16e7504(c);
    c->x[0] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x1192ab4ull; f_16e9460(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1192acc; }
    c->x[30] = 0x1192abcull; f_16e7504(c);
    c->x[30] = 0x1192ac0ull; f_16eefa8(c);
    c->x[30] = 0x1192ac4ull; f_14ffd1c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    goto L_1192ad0;
L_1192acc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_1192ad0:;
    g_ld8_u(c, 0x84a69u);
    if ((uint32_t)c->x[9] != 0) { goto L_1192be8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1192be8; }
    g_ld8_u(c, 0x64268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1192bbc; }
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_1192b08; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x33821u);
    g_ld64_u(c, 0x33c42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1192b08ull; f_1993708(c);
L_1192b08:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    rt_blr(c, 8, 0x1192b14u);
    c->x[30] = 0x1192b18ull; f_16f2aac(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1192bd8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1a908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1192b2cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1192bb4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1192b40u);
    g_ld32_u(c, 0x19668u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x19669u);
    g_addsub_rs(c, 0x1011fu);
    if (COND_LT(c)) { goto L_1192bb4; }
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x19660u);
    g_ld64_u(c, 0x18508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1192b68u);
    g_ld64_u(c, 0x2e68u);
    g_st32_u(c, 0x18e60u);
    g_ld64_u(c, 0xc100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    rt_blr(c, 8, 0x1192b80u);
    g_ld64_r(c, 8, 0x25ec3e8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    g_ld64_u(c, 0x268u);
    g_csel(c, 0x107fe1u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x22d09u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x1192ba8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1192bb4; }
    c->x[30] = 0x1192bb4ull; f_1993698(c);
L_1192bb4:;
    g_st8_u(c, 0x6427fu);
    goto L_1192bd8;
L_1192bbc:;
    g_ld32_u(c, 0x19668u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_1192bd0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x4u);
    g_st32_u(c, 0x19668u);
L_1192bd0:;
    if (((c->x[8] >> 31) & 1) == 0) { goto L_1192bd8; }
    g_st32_u(c, 0x1967fu);
L_1192bd8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1192be8u);
L_1192be8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xb908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1192bf8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xb108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1192c08u);
    g_ld64_u(c, 0x2e74u);
    g_ld8_u(c, 0x7a288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1192c1c; }
    g_st32_u(c, 0x13a7fu);
    goto L_1192c88;
L_1192c1c:;
    g_ld32_u(c, 0x13a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_1192c88; }
    g_ld8_u(c, 0x51669u);
    if ((uint32_t)c->x[9] == 0) { goto L_1192c3c; }
    g_addsub_is(c, 0x8908u);
    g_csel(c, 0x5a3e8u);
    goto L_1192c84;
L_1192c3c:;
    c->x[9] = (uint32_t)(0xcccc0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcccdu);
    c->x[9] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[9]);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 36) & 0xfffffffull);
    c->x[10] = (uint32_t)(0x14u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    if ((uint32_t)c->x[9] != 0) { goto L_1192c80; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    fp_imm_s(c, 0, 0x3f800000u);
    g_ld64_u(c, 0xe508u);
    g_ld64_u(c, 0x3cd29u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1192c78u);
    g_ld32_u(c, 0x13a68u);
    g_ld64_u(c, 0x2e74u);
L_1192c80:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
L_1192c84:;
    g_st32_u(c, 0x13a68u);
L_1192c88:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1192c98u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3a2d01u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2f2d00u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1192cb0ull; f_1000f50(c);
    g_ld64_r(c, 8, 0x25ec658u);
    g_ld64_u(c, 0x102u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1192cc8ull; f_12406d4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1192d18; }
    g_ld8_u(c, 0x51668u);
    if ((uint32_t)c->x[8] != 0) { goto L_1192d08; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    fp_imm_s(c, 0, 0x40800000u);
    g_ld64_u(c, 0xe508u);
    g_ld64_u(c, 0x5c129u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1192cf4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6108u);
    c->x[1] = (uint32_t)(0u | 0xfu);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1192d08u);
L_1192d08:;
    v_ld_u(c, 0x78a60u);
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x78a60u);
L_1192d18:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x20e60u);
    v_ld_u(c, 0x3a4d01u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_1192d3c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1192d3cu);
L_1192d3c:;
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_1192dc4; }
    g_ld64_u(c, 0xa676u);
    if (c->x[22] == 0) { goto L_1192dc4; }
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld32_u(c, 0x13a69u);
    g_ld64_u(c, 0x2c508u);
    g_addsub_is(c, 0x293fu);
    g_ld64_u(c, 0x115u);
    g_lds_u(c, 0x18002a8u);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_ld64_u(c, 0x514u);
    g_ld32_u(c, 0x1a88u);
    if (COND_LT(c)) { goto L_1192d80; }
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    goto L_1192d84;
L_1192d80:;
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffeu);
L_1192d84:;
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_1192dc4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1192d9cu);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1192db0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1192dc0ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006d5u);
L_1192dc4:;
    g_st8_u(c, 0x5127fu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1192ddc(Cpu *c) {
    FN_ENTER(0x1192ddcull);
L_1192ddc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29d08u);
    g_ld64_u(c, 0x2c13u);
    rt_blr(c, 8, 0x1192df8u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3a2d01u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2f2d00u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1192e10ull; f_1000f50(c);
    g_ld64_r(c, 8, 0x25ec658u);
    g_ld64_u(c, 0x102u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_12406d4(c));
}
void f_1192e30(Cpu *c) {
    FN_ENTER(0x1192e30ull);
L_1192e30:;
    g_ld32_u(c, 0x18c08u);
    g_addsub_is(c, 0x2908u);
    if (COND_LT(c)) { goto L_1192e40; }
    g_st32_u(c, 0x18c08u);
L_1192e40:;
    return;
}
void f_1192e44(Cpu *c) {
    FN_ENTER(0x1192e44ull);
L_1192e44:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1192e4c(Cpu *c) {
    FN_ENTER(0x1192e4cull);
L_1192e4c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0x14u);
    c->x[20] = (uint32_t)(0u + (uint32_t)c->x[1] * (uint32_t)c->x[8]);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1192e7cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xc000000u);
    c->x[9] = (uint32_t)(0u | 0xc000000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1192f00; }
    g_ldp64_d(c, 0x34c16u);
    if (c->x[0] == 0) { goto L_1192ebc; }
    c->x[30] = 0x1192e98ull; f_19936d8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e8u);
    g_stp64_d(c, 0x17eb6u);
    g_addi64(c, 0x8116u);
    if (c->x[21] == 0) { goto L_1192ed4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1192eb4ull; f_19936c8(c);
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_1192ed8;
L_1192ebc:;
    g_addi64(c, 0x3e8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x17ff6u);
    g_addi64(c, 0x8116u);
    goto L_1192ed8;
L_1192ed4:;
    c->x[23] = (uint32_t)(0u | 0x1u);
L_1192ed8:;
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1192ee4ull; f_1328304(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_1192ef4; }
    c->x[30] = 0x1192ef4ull; f_1993698(c);
L_1192ef4:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_1192f00; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1192f00ull; f_1993698(c);
L_1192f00:;
    g_ld32_u(c, 0x13a68u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_GE(c)) { goto L_1192f10; }
    g_st32_u(c, 0x13a74u);
L_1192f10:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1192f28(Cpu *c) {
    FN_ENTER(0x1192f28ull);
L_1192f28:;
    g_st32_u(c, 0x1381fu);
    return;
}
void f_1192f30(Cpu *c) {
    FN_ENTER(0x1192f30ull);
L_1192f30:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4101u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1192f3c(Cpu *c) {
    FN_ENTER(0x1192f3cull);
L_1192f3c:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0x4feau);
    v_stp_p(c, 0x1b7d09u);
    g_st64_u(c, 0x17f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    v_bin_p(c, 0x38848u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38429u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x1192f74u);
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1192f84ull; f_10013b0(c);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2e75u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1192fa0; }
    c->x[30] = 0x1192fa0ull; f_19936d8(c);
L_1192fa0:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1192fbcull; f_123cf58(c);
    g_ldp64_d(c, 0x10128u);
    c->x[21] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1192fdc; }
    g_ld64_u(c, 0x2e60u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1192fd8ull; f_123ff24(c);
    c->x[21] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
L_1192fdc:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1192fe8; }
    c->x[30] = 0x1192fe8ull; f_1993698(c);
L_1192fe8:;
    v_ldp_p(c, 0x1b7d09u);
    v_ld_u(c, 0x4feau);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x17f5u);
    g_addi64(c, 0x503ffu);
    return;
}
static __attribute__((noinline, unused)) void f_1193008_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_1193008_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_1193008_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_1193008_c0(Cpu *c) {
    if ((uint32_t)c->pc != 0x1193008u) { switch ((uint32_t)c->pc) { case 0x1193210u: goto L_1193210; default: TAIL_CALL(rt_dispatch(c)); } }
L_1193008:;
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
    g_mov64(c, 0x13u);
    v_bin_p(c, 0x38849u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3842au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800bu | ((uint32_t)VOP_ORR << 18));
    g_ld8_u(c, 0x47268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if ((uint32_t)c->x[8] == 0) { goto L_11930c0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2a514u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1193068u);
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a941u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1193078ull; f_10013b0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1193084u);
    g_ld64_u(c, 0x268u);
    v_ldp_p(c, 0x1537d09u);
    v_ldp_p(c, 0x1437d4bu);
    g_mov64(c, 0x260u);
    v_ldp_p(c, 0x1337d8du);
    g_ld64_u(c, 0x7101u);
    v_ldp_p(c, 0x1237dcfu);
    g_ldp64_d(c, 0x6d7fddu);
    g_ldp64_d(c, 0x697e74u);
    g_ldp64_d(c, 0x657eb6u);
    g_ldp64_d(c, 0x617ef8u);
    g_ldp64_d(c, 0x5d7f3au);
    g_ldp64_d(c, 0x597f7cu);
    g_addi64(c, 0x1c03ffu);
    TAIL_CALL(rt_br(c, 1));
L_11930c0:;
    v_ldp_p(c, 0x7b4c0fu);
    v_st_u(c, 0x8fe0u);
    v_ld_u(c, 0x22e68u);
    g_ld8_u(c, 0x36268u);
    if ((uint32_t)c->x[8] == 0) { goto L_11930f8; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x302d01u);
    fp_imm_d(c, 0, 0x3fd0000000000000ull);
    g_stp64_d(c, 0x274fffu);
    fp_op_p(c, 0x10016bu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100129u | ((uint32_t)FOP_MUL << 15));
    g_st64_u(c, 0x4a7fu);
    fp_op_p(c, 0x10054au | ((uint32_t)FOP_MUL << 15));
    g_st8_u(c, 0x3627fu);
L_11930f8:;
    g_ld8_u(c, 0x30268u);
    c->x[23] = (uint32_t)(0xc800000u);
    v_st_u(c, 0xafe8u);
    v_st_u(c, 0xefebu);
    if ((uint32_t)c->x[8] == 0) { goto L_1193208; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1b108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119311cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1193208; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1193130u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[23]);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_NE(c)) { goto L_1193208; }
    v_bin_p(c, 0x3a94eu | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0xc0bu);
    if (COND_EQ(c)) { c->pc = 0x11941c0u; TAIL_CALL(f_1193008_c1(c)); }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2dad0au);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3a6d0cu);
    fp_imm_d(c, 11, 0xbff0000000000000ull);
    fp_imm_d(c, 8, 0ull);
    c->x[22] = 0x1cfc678ull;
L_1193168:;
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2e75u);
    g_ldst_s(c, 0x1500fa8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1193180; }
    c->x[30] = 0x1193180ull; f_19936d8(c);
L_1193180:;
    g_ldst_s(c, 0x1580fa0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1193194u);
    v_ld_u(c, 0xefe0u);
    v_bin_p(c, 0x3ad61u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x11931a4ull; f_10013b0(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xb07a1u);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11931bcull; f_123cf58(c);
    g_ldp64_d(c, 0x10315u);
    g_ldst_s(c, 0x1581fa0u);
    if (c->x[0] == 0) { goto L_11931cc; }
    c->x[30] = 0x11931ccull; f_1993698(c);
L_11931cc:;
    g_addsub_rs(c, 0x1e2bfu);
    if (COND_NE(c)) { c->pc = 0x11941c0u; TAIL_CALL(f_1193008_c1(c)); }
    v_ld_u(c, 0xefe1u);
    fp_cmp_p(c, 0x941u);
    if (COND_PL(c)) { goto L_11931e8; }
    fp_cmp_p(c, 0x981u);
    if (COND_GE(c)) { c->pc = 0x11941bcu; TAIL_CALL(f_1193008_c1(c)); }
L_11931e8:;
    fp_cmp_p(c, 0xc01u);
    g_csel(c, 0x26ffe8u);
    v_ld(c, 3, 0, c->x[22] + ((uint64_t)(uint32_t)c->x[8] << 3));
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0xefe1u);
    fp_cmp_p(c, 0xc01u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1193168; }
    c->pc = 0x11941c0u; TAIL_CALL(f_1193008_c1(c));
L_1193208:;
    v_bin_p(c, 0x3a94eu | ((uint32_t)VOP_ORR << 18));
    c->x[25] = (uint32_t)(0u | 0u);
L_1193210:;
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf1c7ull;
    c->x[30] = 0x1193220ull; f_16aaf64(c);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2e75u);
    g_st64_u(c, 0x6be8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1193238; }
    c->x[30] = 0x1193238ull; f_19936d8(c);
L_1193238:;
    g_st64_u(c, 0x6fe0u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0xefebu);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x29d08u);
    v_bin_p(c, 0x3b9cau | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x1193254u);
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a941u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1193264ull; f_1000aa8(c);
    v_ld_u(c, 0x8ca60u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x102801u | ((uint32_t)FOP_SUB << 15));
    fp_imm_d(c, 0, 0ull);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0xcfe0u);
    c->x[30] = 0x1193280ull; f_1000aa8(c);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_addi64(c, 0xd03e1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1193298ull; f_123cf58(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x6fe0u);
    if (c->x[0] == 0) { goto L_11932a8; }
    c->x[30] = 0x11932a8ull; f_1993698(c);
L_11932a8:;
    c->x[30] = 0x11932acull; f_16aaf90(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11932bcu);
    g_mov64(c, 0x1u);
    g_addi64(c, 0xa03e0u);
    c->x[2] = (uint32_t)(0u | 0x30u);
    hle_memcpy(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1ee60u);
    v_ld_u(c, 0x308d08u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x11932e0ull; f_12d461c(c);
    v_ld_u(c, 0x22e60u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x11932f0ull; f_12d461c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1193304u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[23]);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_NE(c)) { goto L_119336c; }
    g_ldp64_d(c, 0x34c17u);
    if (c->x[0] == 0) { goto L_1193330; }
    c->x[30] = 0x119331cull; f_19936d8(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_1193334; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x119332cull; f_19936c8(c);
    goto L_1193334;
L_1193330:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_1193334:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x48908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1193344u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[24] == 0) { goto L_119335c; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1193354ull; f_1993698(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x119335cull; f_1993698(c);
L_119335c:;
    v_bin_p(c, 0x3a52eu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a94cu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad6du | ((uint32_t)VOP_ORR << 18));
    if (((c->x[23] >> 0) & 1) != 0) { goto L_1193650; }
L_119336c:;
    g_ld64_u(c, 0x2e60u);
    g_ld8_u(c, 0x7a008u);
    if ((uint32_t)c->x[8] == 0) { goto L_119338c; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1193384ull; f_1238cdc(c);
    v_bin_p(c, 0x3a94cu | ((uint32_t)VOP_ORR << 18));
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1193478; }
L_119338c:;
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf1d1ull;
    c->x[30] = 0x119339cull; f_16aaf64(c);
    g_ldp64_d(c, 0x15128u);
    fp_cmp_p(c, 0xc0au);
    g_csel(c, 0x207feau);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[12] = (uint64_t)(ROR64(c->x[11], 3) & 0x1fffffffffffffffull);
    g_addsub_is(c, 0x299fu);
    if (COND_LT(c)) { goto L_119343c; }
    v_bin_p(c, 0x3a94cu | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0xc0au);
    if (COND_EQ(c)) { goto L_1193440; }
    v_bin_p(c, 0x3a94cu | ((uint32_t)VOP_ORR << 18));
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 34) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[11], 3) & 0xffffffffull));
    goto L_11933d8;
L_11933d4:;
    g_ldp64_d(c, 0x15128u);
L_11933d8:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1e13fu);
    if (COND_HI(c)) { goto L_11933f4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11933f0ull; f_19936b8(c);
    g_ld64_u(c, 0x288u);
L_11933f4:;
    g_ldst_x(c, 0x5be117u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1193408u);
    v_bin_p(c, 0x3b180u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1193418ull; f_1001678(c);
    v_bin_p(c, 0x3800cu | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0xc0cu);
    g_addi64(c, 0x1318u);
    g_csel(c, 0x207feau);
    g_addsub_rs(c, 0x1eb1fu);
    if (COND_GE(c)) { goto L_1193440; }
    fp_cmp_p(c, 0xc0cu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11933d4; }
    goto L_1193440;
L_119343c:;
    v_bin_p(c, 0x3a94cu | ((uint32_t)VOP_ORR << 18));
L_1193440:;
    if (((c->x[10] >> 0) & 1) == 0) { goto L_1193474; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2a517u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1193458u);
    fp_imm_d(c, 0, 0ull);
    v_bin_p(c, 0x3b181u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1193468ull; f_10013b0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 23, 0x1193474u);
L_1193474:;
    c->x[30] = 0x1193478ull; f_16aaf90(c);
L_1193478:;
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf1d7ull;
    c->x[30] = 0x1193488ull; f_16aaf64(c);
    g_ldp64_d(c, 0x15128u);
    fp_cmp_p(c, 0xc0bu);
    g_csel(c, 0x207feau);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[12] = (uint64_t)(ROR64(c->x[11], 3) & 0x1fffffffffffffffull);
    g_addsub_is(c, 0x299fu);
    if (COND_LT(c)) { goto L_1193528; }
    v_bin_p(c, 0x3ad6du | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0xc0bu);
    if (COND_EQ(c)) { goto L_119352c; }
    v_bin_p(c, 0x3ad6du | ((uint32_t)VOP_ORR << 18));
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 34) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[11], 3) & 0xffffffffull));
    goto L_11934c4;
L_11934c0:;
    g_ldp64_d(c, 0x15128u);
L_11934c4:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1e13fu);
    if (COND_HI(c)) { goto L_11934e0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11934dcull; f_19936b8(c);
    g_ld64_u(c, 0x288u);
L_11934e0:;
    g_ldst_x(c, 0x5be117u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11934f4u);
    v_bin_p(c, 0x3b5a0u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1193504ull; f_10015e8(c);
    v_bin_p(c, 0x3800du | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0xc0du);
    g_addi64(c, 0x1318u);
    g_csel(c, 0x207feau);
    g_addsub_rs(c, 0x1eb1fu);
    if (COND_GE(c)) { goto L_119352c; }
    fp_cmp_p(c, 0xc0du);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11934c0; }
    goto L_119352c;
L_1193528:;
    v_bin_p(c, 0x3ad6du | ((uint32_t)VOP_ORR << 18));
L_119352c:;
    if (((c->x[10] >> 0) & 1) == 0) { goto L_1193560; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2a517u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1193544u);
    fp_imm_d(c, 1, 0ull);
    v_bin_p(c, 0x3b5a0u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38422u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1193554ull; f_10013b0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 23, 0x1193560u);
L_1193560:;
    c->x[30] = 0x1193564ull; f_16aaf90(c);
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf1ddull;
    c->x[30] = 0x1193574ull; f_16aaf64(c);
    g_ldp64_d(c, 0x15128u);
    fp_cmp_p(c, 0xc09u);
    g_csel(c, 0x207feau);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[12] = (uint64_t)(ROR64(c->x[11], 3) & 0x1fffffffffffffffull);
    g_addsub_is(c, 0x299fu);
    if (COND_LT(c)) { goto L_1193614; }
    v_bin_p(c, 0x3a52eu | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0xc09u);
    if (COND_EQ(c)) { goto L_1193618; }
    v_bin_p(c, 0x3a52eu | ((uint32_t)VOP_ORR << 18));
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 34) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[11], 3) & 0xffffffffull));
    goto L_11935b0;
L_11935ac:;
    g_ldp64_d(c, 0x15128u);
L_11935b0:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1e13fu);
    if (COND_HI(c)) { goto L_11935cc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11935c8ull; f_19936b8(c);
    g_ld64_u(c, 0x288u);
L_11935cc:;
    g_ldst_x(c, 0x5be117u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11935e0u);
    v_bin_p(c, 0x3b9c0u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11935f0ull; f_1001708(c);
    v_bin_p(c, 0x3800eu | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0xc0eu);
    g_addi64(c, 0x1318u);
    g_csel(c, 0x207feau);
    g_addsub_rs(c, 0x1eb1fu);
    if (COND_GE(c)) { goto L_1193618; }
    fp_cmp_p(c, 0xc0eu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11935ac; }
    goto L_1193618;
L_1193614:;
    v_bin_p(c, 0x3a52eu | ((uint32_t)VOP_ORR << 18));
L_1193618:;
    if (((c->x[10] >> 0) & 1) == 0) { goto L_119364c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2a517u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1193630u);
    fp_imm_d(c, 0, 0ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b9c2u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1193640ull; f_10013b0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 23, 0x119364cu);
L_119364c:;
    c->x[30] = 0x1193650ull; f_16aaf90(c);
L_1193650:;
    g_ld8_u(c, 0x30268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1193660; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_1193674;
L_1193660:;
    fp_cmp_p(c, 0x98au);
    g_csel(c, 0x207fe8u);
    fp_cmp_p(c, 0xc0au);
    g_csel(c, 0x22ffe9u);
    c->x[23] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
L_1193674:;
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf1e3ull;
    c->x[30] = 0x1193684ull; f_16aaf64(c);
    v_ld_u(c, 0x8ca60u);
    fp_cmp_p(c, 0x400u);
    if (COND_LE(c)) { c->pc = 0x1193b84u; TAIL_CALL(f_1193008_c1(c)); }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x1193b84u; TAIL_CALL(f_1193008_c1(c)); }
    fp_cmp_p(c, 0x9c9u);
    if (COND_NE(c)) { goto L_11936a8; }
    fp_cmp_p(c, 0x9abu);
    if (COND_EQ(c)) { c->pc = 0x1193b84u; TAIL_CALL(f_1193008_c1(c)); }
L_11936a8:;
    v_st_u(c, 0x4feau);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11936bcu);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x703e0u);
    c->x[2] = (uint32_t)(0u | 0x30u);
    hle_memcpy(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2a508u);
    g_addi64(c, 0xa03e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11936e0u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x8ca6au);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x29d08u);
    fp_dp1_p(c, 0x1148u);
    rt_blr(c, 8, 0x11936f8u);
    fp_imm_d(c, 1, 0ull);
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x17u);
    c->x[30] = 0x119370cull; f_1000aa8(c);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x69au);
    g_ld8_u(c, 0x7a008u);
    v_st_u(c, 0x6fefu);
    if ((uint32_t)c->x[8] == 0) { goto L_1193734; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1193730ull; f_1238cdc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11937ac; }
L_1193734:;
    g_ld64_u(c, 0x289u);
    fp_cmp_p(c, 0x40au);
    g_csel(c, 0x207fe8u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_EQ(c)) { goto L_1193790; }
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0x40au);
    if (COND_EQ(c)) { goto L_1193794; }
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x813bu);
L_119375c:;
    g_ldst_s(c, 0x1f81f60u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x301u);
    c->x[30] = 0x119376cull; f_1001678(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0xc01u);
    g_csel(c, 0x207fe8u);
    g_addsub_rs(c, 0x1ef5fu);
    if (COND_EQ(c)) { goto L_1193794; }
    g_addi64(c, 0x837bu);
    fp_cmp_p(c, 0xc01u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_119375c; }
    goto L_1193794;
L_1193790:;
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
L_1193794:;
    if (((c->x[8] >> 0) & 1) == 0) { goto L_11937ac; }
    fp_imm_d(c, 0, 0ull);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11937a8ull; f_10013b0(c);
    g_mov64(c, 0x17u);
L_11937ac:;
    g_ldp64_d(c, 0x15309u);
    fp_cmp_p(c, 0xc0bu);
    v_bin_p(c, 0x3ad6fu | ((uint32_t)VOP_ORR << 18));
    g_csel(c, 0x207ffau);
    g_addsub_rs(c, 0x1e13fu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[26]);
    if (COND_EQ(c)) { goto L_1193810; }
    v_bin_p(c, 0x3ad6fu | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[26]);
    fp_cmp_p(c, 0xc0bu);
    if (COND_EQ(c)) { goto L_1193810; }
    v_bin_p(c, 0x3ad6fu | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x813bu);
L_11937e0:;
    g_ldst_s(c, 0x1f81f60u);
    v_bin_p(c, 0x3bde0u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x11937f0ull; f_10015e8(c);
    v_bin_p(c, 0x3800fu | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0xc0fu);
    g_csel(c, 0x207fe8u);
    g_addsub_rs(c, 0x1ef1fu);
    if (COND_EQ(c)) { goto L_1193810; }
    g_addi64(c, 0x837bu);
    fp_cmp_p(c, 0xc0fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11937e0; }
L_1193810:;
    if (((c->x[8] >> 0) & 1) == 0) { goto L_119382c; }
    fp_imm_d(c, 1, 0ull);
    v_bin_p(c, 0x3bde0u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2e0u);
    v_bin_p(c, 0x38422u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1193828ull; f_10013b0(c);
    g_mov64(c, 0x17u);
L_119382c:;
    g_ldp64_d(c, 0x15309u);
    fp_cmp_p(c, 0xc09u);
    v_bin_p(c, 0x3a52bu | ((uint32_t)VOP_ORR << 18));
    g_csel(c, 0x207ffbu);
    g_addsub_rs(c, 0x1e13fu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[27]);
    if (COND_EQ(c)) { goto L_1193890; }
    v_bin_p(c, 0x3a52bu | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[27]);
    fp_cmp_p(c, 0xc09u);
    if (COND_EQ(c)) { goto L_1193890; }
    v_bin_p(c, 0x3a52bu | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x813cu);
L_1193860:;
    g_ldst_s(c, 0x1f81f80u);
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1193870ull; f_1001708(c);
    v_bin_p(c, 0x3800bu | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0xc0bu);
    g_csel(c, 0x207fe8u);
    g_addsub_rs(c, 0x1f31fu);
    if (COND_EQ(c)) { goto L_1193890; }
    g_addi64(c, 0x839cu);
    fp_cmp_p(c, 0xc0bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1193860; }
L_1193890:;
    if (((c->x[8] >> 0) & 1) == 0) { goto L_11938ac; }
    fp_imm_d(c, 0, 0ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad62u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11938a8ull; f_10013b0(c);
    g_mov64(c, 0x17u);
L_11938ac:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11938bcu);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x69cu);
    g_ld8_u(c, 0x7a008u);
    if ((uint32_t)c->x[8] == 0) { goto L_11938e0; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x11938dcull; f_1238cdc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119394c; }
L_11938e0:;
    g_ld64_u(c, 0x289u);
    fp_cmp_p(c, 0x40au);
    g_csel(c, 0x207fe8u);
    g_addsub_rs(c, 0x1f13fu);
    if (COND_EQ(c)) { goto L_1193930; }
    fp_cmp_p(c, 0x40au);
    if (COND_EQ(c)) { goto L_1193930; }
    g_addi64(c, 0x8135u);
L_1193900:;
    g_ldst_s(c, 0x1f81ea0u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x301u);
    c->x[30] = 0x1193910ull; f_1001678(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0xc08u);
    g_csel(c, 0x207fe8u);
    g_addsub_rs(c, 0x1d79fu);
    if (COND_EQ(c)) { goto L_1193930; }
    g_addi64(c, 0x82b5u);
    fp_cmp_p(c, 0xc08u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1193900; }
L_1193930:;
    if (((c->x[8] >> 0) & 1) == 0) { goto L_119394c; }
    fp_imm_d(c, 0, 0ull);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x300u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1193948ull; f_10013b0(c);
    g_mov64(c, 0x18u);
L_119394c:;
    g_ldp64_d(c, 0x152a8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { c->pc = 0x11939a4u; TAIL_CALL(f_1193008_c1(c)); }
    v_ld_u(c, 0xefe0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0xc00u);
    if (COND_EQ(c)) { c->pc = 0x11939a8u; TAIL_CALL(f_1193008_c1(c)); }
    c->pc = 0x1193968u; TAIL_CALL(f_1193008_c1(c));
}
static __attribute__((noinline, unused)) void f_1193008_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x1193968u) { switch ((uint32_t)c->pc) { case 0x11939a4u: goto L_11939a4; case 0x11939a8u: goto L_11939a8; case 0x1193b84u: goto L_1193b84; case 0x11941bcu: goto L_11941bc; case 0x11941c0u: goto L_11941c0; case 0x11942bcu: goto L_11942bc; default: TAIL_CALL(rt_dispatch(c)); } }
L_1193968:;
    v_ld_u(c, 0xefe8u);
    g_addi64(c, 0x8116u);
L_1193970:;
    g_ldst_s(c, 0x1f81ec0u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x301u);
    c->x[30] = 0x1193980ull; f_10015e8(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0xc08u);
    g_csel(c, 0x207ffau);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_11939a8; }
    g_addi64(c, 0x82d6u);
    fp_cmp_p(c, 0xc08u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1193970; }
    goto L_11939a8;
L_11939a4:;
    v_ld_u(c, 0xefe8u);
L_11939a8:;
    if (((c->x[26] >> 0) & 1) == 0) { goto L_11939c4; }
    fp_imm_d(c, 1, 0ull);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x300u);
    v_bin_p(c, 0x38422u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x11939c0ull; f_10013b0(c);
    g_mov64(c, 0x18u);
L_11939c4:;
    g_ldp64_d(c, 0x152a8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_1193a18; }
    v_bin_p(c, 0x3a52au | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0xc09u);
    if (COND_EQ(c)) { goto L_1193a1c; }
    v_bin_p(c, 0x3a52au | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x8116u);
L_11939e4:;
    g_ldst_s(c, 0x1f81ec0u);
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x301u);
    c->x[30] = 0x11939f4ull; f_1001708(c);
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0xc0au);
    g_csel(c, 0x207ffbu);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_1193a1c; }
    g_addi64(c, 0x82d6u);
    fp_cmp_p(c, 0xc0au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11939e4; }
    goto L_1193a1c;
L_1193a18:;
    v_bin_p(c, 0x3a52au | ((uint32_t)VOP_ORR << 18));
L_1193a1c:;
    if (((c->x[27] >> 0) & 1) == 0) { goto L_1193a38; }
    fp_imm_d(c, 0, 0ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x300u);
    c->x[30] = 0x1193a34ull; f_10013b0(c);
    g_mov64(c, 0x18u);
L_1193a38:;
    fp_op_p(c, 0x103de0u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102d61u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102101u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102942u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2a508u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    g_mov64(c, 0x260u);
    fp_cmp_p(c, 0x820u);
    if (COND_LE(c)) { goto L_1193a70; }
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x1193a6cu);
    goto L_1193a80;
L_1193a70:;
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x1193a78u);
    v_bin_p(c, 0x3a94bu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a10fu | ((uint32_t)VOP_ORR << 18));
L_1193a80:;
    v_ld_u(c, 0x8ca60u);
    fp_dp1_p(c, 0x801u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    g_ldp64_d(c, 0x152a9u);
    fp_dp1_p(c, 0x1028u);
    v_ld_u(c, 0x21a901u);
    v_ld_u(c, 0x4feau);
    fp_cmp_p(c, 0x20u);
    g_csel(c, 0x207fe8u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_EQ(c)) { goto L_1193afc; }
    fp_cmp_p(c, 0x20u);
    if (COND_EQ(c)) { goto L_1193afc; }
    g_addi64(c, 0x8136u);
L_1193ab8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_ldst_s(c, 0x1f81ed4u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1193accu);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1193adcull; f_1001678(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0xc08u);
    g_csel(c, 0x207fe8u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_1193afc; }
    g_addi64(c, 0x82d6u);
    fp_cmp_p(c, 0xc08u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1193ab8; }
L_1193afc:;
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1193b30; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2a514u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1193b14u);
    fp_imm_d(c, 0, 0ull);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1193b24ull; f_10013b0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1193b30u);
L_1193b30:;
    fp_op_p(c, 0x1035a0u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1039c1u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x103de1u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102d62u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x820u);
    if (COND_LT(c)) { goto L_1193b70; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2a508u);
    g_addi64(c, 0x703e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1193b64u);
    v_bin_p(c, 0x3b9cbu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b188u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b5afu | ((uint32_t)VOP_ORR << 18));
L_1193b70:;
    v_bin_p(c, 0x3ad6eu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3bdedu | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x6fefu);
    v_ld_u(c, 0xefebu);
    v_bin_p(c, 0x3a10cu | ((uint32_t)VOP_ORR << 18));
L_1193b84:;
    c->x[30] = 0x1193b88ull; f_16aaf90(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1193b98u);
    fp_cmp_p(c, 0x9abu);
    g_ld8_u(c, 0x84668u);
    g_csel(c, 0x207fe9u);
    fp_cmp_p(c, 0x9c9u);
    g_csel(c, 0x207feau);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    fp_cmp_p(c, 0x98au);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[9]);
    g_csel(c, 0x207feau);
    fp_cmp_p(c, 0xc0au);
    v_ld_u(c, 0x1ee60u);
    g_st8_u(c, 0x30669u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[8]);
    g_st8_u(c, 0x30a68u);
    g_csel(c, 0x22ffeau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_st8_u(c, 0x3026au);
    g_st8_u(c, 0x30e68u);
    c->x[30] = 0x1193becull; f_12d461c(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x20e60u);
    v_ld_u(c, 0x3a8d01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1193c04ull; f_12d461c(c);
    v_ld_u(c, 0x22e60u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1193c10ull; f_12d461c(c);
    fp_imm_s(c, 0, 0u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = 0x1cdf1ebull;
    c->x[30] = 0x1193c24ull; f_16aaf64(c);
    g_addi64(c, 0x603e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1193c38ull; f_13ea64c(c);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x603e1u);
    rt_blr(c, 8, 0x1193c4cu);
    g_ld64_r(c, 22, 0x25ea1f0u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x3288u);
    g_ld64_u(c, 0x2c9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1193d14; }
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x1193c70ull; f_13ea904(c);
    g_ld64_u(c, 0x2e75u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2117u);
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x1193c84ull; f_13ea904(c);
    g_st64_u(c, 0x3be0u);
    g_st32_u(c, 0x7be1u);
    g_addi64(c, 0x703e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 23, 0x1193c98u);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1193d14; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25eb000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x6f421u);
    g_ld64_u(c, 0x6f842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1193cbcull; f_1993708(c);
    if (c->x[0] != 0) { goto L_1193d00; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x6f421u);
    g_ld64_u(c, 0x2f842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1193cdcull; f_1993708(c);
    if (c->x[0] != 0) { goto L_1193d00; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x6f421u);
    g_ld64_u(c, 0x2fc42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1193cfcull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1193d14; }
L_1193d00:;
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x1193d08ull; f_13ea904(c);
    g_mov64(c, 0x2b4u);
    g_st64_u(c, 0x33e0u);
    g_st32_u(c, 0x6be1u);
L_1193d14:;
    c->x[30] = 0x1193d18ull; f_16aaf90(c);
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf1f9ull;
    c->x[30] = 0x1193d28ull; f_16aaf64(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9d08u);
    g_ld8_u(c, 0x30261u);
    v_bin_p(c, 0x3b180u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x603e3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x1193d48u);
    c->x[30] = 0x1193d4cull; f_16aaf90(c);
    fp_cmp_p(c, 0x9abu);
    if (COND_EQ(c)) { goto L_1193d58; }
    g_st64_u(c, 0x4a7fu);
L_1193d58:;
    fp_cmp_p(c, 0x9c9u);
    if (COND_EQ(c)) { goto L_1193d64; }
    g_st64_u(c, 0x527fu);
L_1193d64:;
    fp_cmp_p(c, 0x98au);
    if (COND_EQ(c)) { goto L_1193dc0; }
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf20bull;
    c->x[30] = 0x1193d7cull; f_16aaf64(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x19917u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2e75u);
    g_st64_u(c, 0x2be8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1193d9c; }
    c->x[30] = 0x1193d9cull; f_19936d8(c);
L_1193d9c:;
    g_st64_u(c, 0x2fe0u);
    g_addi64(c, 0x503e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 23, 0x1193db0u);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_1193dbc; }
    c->x[30] = 0x1193dbcull; f_1993698(c);
L_1193dbc:;
    c->x[30] = 0x1193dc0ull; f_16aaf90(c);
L_1193dc0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1193dd0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] | (uint32_t)~(uint32_t)c->x[0]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1193fc0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1a908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1193de8u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1193fc0; }
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf227ull;
    c->x[30] = 0x1193dfcull; f_16aaf64(c);
    g_ld64_r(c, 8, 0x25eaf20u);
    v_ld_u(c, 0x1ee60u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_1193e24; }
    v_ld_u(c, 0x20e61u);
    v_ld_u(c, 0x8fe2u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_SUB << 15));
    v_st_u(c, 0xcfe1u);
L_1193e24:;
    fp_op_p(c, 0x103c08u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x22e60u);
    v_ld_u(c, 0xafe1u);
    fp_op_p(c, 0x100409u | ((uint32_t)FOP_SUB << 15));
    if (c->x[20] == 0) { goto L_1193e84; }
    g_ld8_u(c, 0x30268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1193e84; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x11d17u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2e75u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1193e60; }
    c->x[30] = 0x1193e60ull; f_19936d8(c);
L_1193e60:;
    g_st64_u(c, 0x27e0u);
    g_addi64(c, 0x603e2u);
    g_addi64(c, 0x403e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 23, 0x1193e78u);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1193e84; }
    c->x[30] = 0x1193e84ull; f_1993698(c);
L_1193e84:;
    fp_op_p(c, 0x102108u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102529u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102500u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1193e94ull; f_12d41bc(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1ee90au);
    v_ld_u(c, 0x74a61u);
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x74a60u);
    v_ld_u(c, 0xcfe0u);
    fp_op_p(c, 0x100001u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100500u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1193ec0ull; f_12d41bc(c);
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x76a61u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x7ca61u);
    fp_scalar_fromint_s(c, 0, 0, 1, 1);
    v_st_u(c, 0x76a60u);
    fp_cmp_p(c, 0x20u);
    if (COND_LE(c)) { goto L_1193fbc; }
    g_ld64_u(c, 0x3288u);
    g_ld64_u(c, 0x2c9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1193fbc; }
    c->x[8] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0xfa68u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xad08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1193f0cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1193fa4; }
    v_ldp_p(c, 0x934c20u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x318d02u);
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x28e61u);
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1193f40ull; f_12d41bc(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x21c901u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8516u);
    g_ld64_u(c, 0x7508u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 10, 0x3f800000u);
    g_mov64(c, 0x260u);
    fp_op_p(c, 0x2808u | ((uint32_t)FOP_MIN << 15));
    rt_blr(c, 8, 0x1193f68u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x1193f74ull; f_132e720(c);
    g_ld64_u(c, 0x9660u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1193f80ull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x120u | ((uint32_t)FOP_SUB << 15));
    g_mov64(c, 0x260u);
    v_ld_u(c, 0x1cc901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2801u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2a1u);
    rt_blr(c, 22, 0x1193fa4u);
L_1193fa4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8108u);
    g_addi64(c, 0x603e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x1193fbcu);
L_1193fbc:;
    c->x[30] = 0x1193fc0ull; f_16aaf90(c);
L_1193fc0:;
    fp_imm_s(c, 8, 0u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = 0x1cdf237ull;
    c->x[30] = 0x1193fd4ull; f_16aaf64(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1193fe4u);
    c->x[30] = 0x1193fe8ull; f_16aaf90(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = 0x1cdf249ull;
    c->x[30] = 0x1193ff8ull; f_16aaf64(c);
    g_ld8_u(c, 0x4f268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1194008; }
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_1194060;
L_1194008:;
    v_ldp_p(c, 0x7b4c20u);
    v_ld_u(c, 0x22e62u);
    g_addi64(c, 0x703e0u);
    c->x[30] = 0x1194018ull; f_13ea658(c);
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x703e1u);
    c->x[30] = 0x1194024ull; f_1245bd0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1194030; }
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_1194060;
L_1194030:;
    v_ld_u(c, 0x70a62u);
    fp_dp1_p(c, 0x1042u);
    g_ld64_u(c, 0x2e74u);
    v_ldp_p(c, 0x7b4c20u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22e62u);
    g_addi64(c, 0xa07a0u);
    c->x[30] = 0x1194050ull; f_13ea658(c);
    g_addi64(c, 0xa07a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119405cull; f_1245bd0(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1194060:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_ld64_u(c, 0x2e75u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1194074u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x326d00u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1194088ull; f_1001ab4(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1194094ull; f_12401d8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11940bc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xa508u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11940acu);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1194164; }
    c->x[30] = 0x11940b4ull; f_16aaf90(c);
    g_addi64(c, 0x138275u);
    goto L_11940e0;
L_11940bc:;
    g_ld32_u(c, 0x13a68u);
    g_addi64(c, 0x138275u);
    g_addsub_is(c, 0x91fu);
    if (COND_GT(c)) { goto L_11940d8; }
    g_ld32_u(c, 0x13668u);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    g_st32_u(c, 0x13a68u);
L_11940d8:;
    c->x[30] = 0x11940dcull; f_16aaf90(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_119418c; }
L_11940e0:;
    g_ld32_u(c, 0x2a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_119418c; }
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf258ull;
    c->x[30] = 0x11940fcull; f_16aaf64(c);
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x30129u);
    g_ld64_u(c, 0x9660u);
    g_ld64_u(c, 0x8515u);
    g_ld64_u(c, 0x134u);
    c->x[30] = 0x1194118ull; f_132e720(c);
    g_ld64_u(c, 0x9660u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1194124ull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_SUB << 15));
    g_mov64(c, 0x260u);
    v_ld_u(c, 0x1cc901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x21e901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x192900u);
    g_mov64(c, 0x281u);
    rt_blr(c, 21, 0x1194154u);
    g_ld32_u(c, 0x13668u);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    g_st32_u(c, 0x13a68u);
    goto L_1194188;
L_1194164:;
    g_ld32_u(c, 0x13a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x13a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_1194188; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6108u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1194188u);
L_1194188:;
    c->x[30] = 0x119418cull; f_16aaf90(c);
L_119418c:;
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
L_11941bc:;
    v_st_u(c, 0xefe8u);
L_11941c0:;
    fp_cmp_p(c, 0xc09u);
    if (COND_EQ(c)) { goto L_119427c; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2dad0au);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3a6d0cu);
    fp_imm_d(c, 8, 0ull);
    fp_imm_d(c, 11, 0xbff0000000000000ull);
    c->x[22] = 0x1cfc678ull;
L_11941e8:;
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2e75u);
    g_ldst_s(c, 0x1400fa8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1194200; }
    c->x[30] = 0x1194200ull; f_19936d8(c);
L_1194200:;
    g_ldst_s(c, 0x1480fa0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1194214u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad61u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1194224ull; f_10013b0(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xc07a1u);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x119423cull; f_123cf58(c);
    g_ldp64_d(c, 0x10315u);
    g_ldst_s(c, 0x1481fa0u);
    if (c->x[0] == 0) { goto L_119424c; }
    c->x[30] = 0x119424cull; f_1993698(c);
L_119424c:;
    g_addsub_rs(c, 0x1e2bfu);
    if (COND_NE(c)) { goto L_119427c; }
    fp_cmp_p(c, 0x949u);
    if (COND_PL(c)) { goto L_1194264; }
    fp_cmp_p(c, 0x989u);
    if (COND_GE(c)) { c->pc = 0x1194390u; TAIL_CALL(f_1193008_c2(c)); }
L_1194264:;
    fp_cmp_p(c, 0xc09u);
    g_csel(c, 0x26ffe8u);
    v_ld(c, 3, 0, c->x[22] + ((uint64_t)(uint32_t)c->x[8] << 3));
    fp_op_p(c, 0x100129u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0xc09u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11941e8; }
L_119427c:;
    c->x[25] = (uint32_t)(0u | 0x1u);
    fp_cmp_p(c, 0xc09u);
    if (COND_EQ(c)) { c->pc = 0x1193210u; TAIL_CALL(f_1193008_c0(c)); }
    v_ld_u(c, 0xefe0u);
    fp_cmp_p(c, 0xc00u);
    if (COND_EQ(c)) { c->pc = 0x1193210u; TAIL_CALL(f_1193008_c0(c)); }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2dad0cu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3a6d0du);
    fp_imm_d(c, 8, 0xbff0000000000000ull);
    fp_imm_d(c, 10, 0ull);
    v_bin_p(c, 0x3800bu | ((uint32_t)VOP_ORR << 18));
    c->x[22] = 0x1cfc678ull;
    c->x[25] = (uint32_t)(0u | 0x1u);
L_11942bc:;
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2e75u);
    g_ldst_s(c, 0x1300fa8u);
    c->pc = 0x11942c8u; TAIL_CALL(f_1193008_c2(c));
}
static __attribute__((noinline, unused)) void f_1193008_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x11942c8u) { switch ((uint32_t)c->pc) { case 0x1194390u: goto L_1194390; default: TAIL_CALL(rt_dispatch(c)); } }
L_11942c8:;
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_11942d4; }
    c->x[30] = 0x11942d4ull; f_19936d8(c);
L_11942d4:;
    g_ldst_s(c, 0x1380fa0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11942e8u);
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x11942f8ull; f_10013b0(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xd07a1u);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1194310ull; f_123cf58(c);
    g_ldp64_d(c, 0x10315u);
    g_ldst_s(c, 0x1381fa0u);
    if (c->x[0] == 0) { goto L_1194320; }
    c->x[30] = 0x1194320ull; f_1993698(c);
L_1194320:;
    g_addsub_rs(c, 0x1e2bfu);
    if (COND_NE(c)) { goto L_119439c; }
    fp_cmp_p(c, 0x98bu);
    if (COND_PL(c)) { goto L_119433c; }
    fp_cmp_p(c, 0x9abu);
    v_st_u(c, 0xefeau);
    if (COND_GE(c)) { goto L_1194354; }
L_119433c:;
    fp_cmp_p(c, 0xc0bu);
    if (COND_LE(c)) { goto L_119434c; }
    fp_op_p(c, 0x103560u | ((uint32_t)FOP_ADD << 15));
    goto L_1194350;
L_119434c:;
    fp_op_p(c, 0x103160u | ((uint32_t)FOP_ADD << 15));
L_1194350:;
    v_st_u(c, 0xefe0u);
L_1194354:;
    fp_cmp_p(c, 0x989u);
    if (COND_PL(c)) { goto L_1194364; }
    fp_cmp_p(c, 0x9a9u);
    if (COND_GE(c)) { goto L_11943a8; }
L_1194364:;
    fp_cmp_p(c, 0xc09u);
    g_csel(c, 0x26ffe8u);
    v_ld(c, 3, 0, c->x[22] + ((uint64_t)(uint32_t)c->x[8] << 3));
    fp_op_p(c, 0x100129u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0xc09u);
    if (COND_EQ(c)) { c->pc = 0x1193210u; TAIL_CALL(f_1193008_c0(c)); }
    v_ld_u(c, 0xefe0u);
    v_bin_p(c, 0x3800bu | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0xc00u);
    if (COND_NE(c)) { c->pc = 0x11942bcu; TAIL_CALL(f_1193008_c1(c)); }
    c->pc = 0x1193210u; TAIL_CALL(f_1193008_c0(c));
L_1194390:;
    c->x[25] = (uint32_t)(0u | 0x1u);
    v_bin_p(c, 0x3a109u | ((uint32_t)VOP_ORR << 18));
    c->pc = 0x1193210u; TAIL_CALL(f_1193008_c0(c));
L_119439c:;
    c->x[25] = (uint32_t)(0u | 0x1u);
    v_st_u(c, 0xefebu);
    c->pc = 0x1193210u; TAIL_CALL(f_1193008_c0(c));
L_11943a8:;
    c->x[25] = (uint32_t)(0u | 0x1u);
    v_bin_p(c, 0x3a949u | ((uint32_t)VOP_ORR << 18));
    c->pc = 0x1193210u; TAIL_CALL(f_1193008_c0(c));
}
void f_1193008(Cpu *c) {
    FN_ENTER(0x1193008ull);
    c->pc = 0x1193008u;
    TAIL_CALL(f_1193008_c0(c));
}
void f_11943b4(Cpu *c) {
    FN_ENTER(0x11943b4ull);
L_11943b4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x4f268u);
    if ((uint32_t)c->x[8] == 0) { goto L_11943d8; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_119442c;
L_11943d8:;
    v_ldp_p(c, 0x7b4c20u);
    v_ld_u(c, 0x22e62u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x11943e8ull; f_13ea658(c);
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x11943f4ull; f_1245bd0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1194400; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_119442c;
L_1194400:;
    v_ld_u(c, 0x70a62u);
    fp_dp1_p(c, 0x1042u);
    g_ld64_u(c, 0x2e74u);
    v_ldp_p(c, 0x7b4c20u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22e62u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1194420ull; f_13ea658(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119442cull; f_1245bd0(c);
L_119442c:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1194440(Cpu *c) {
    FN_ENTER(0x1194440ull);
L_1194440:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    rt_blr(c, 8, 0x119445cu);
    v_ld_u(c, 0xc00u);
    v_ld_u(c, 0x6c01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x1ee60u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x4268u);
    v_ld_u(c, 0x4c00u);
    v_ld_u(c, 0xac02u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x22e61u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_119449c(Cpu *c) {
    FN_ENTER(0x119449cull);
L_119449c:;
    g_ld64_r(c, 8, 0x25ef608u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_11944ac(Cpu *c) {
    FN_ENTER(0x11944acull);
L_11944ac:;
    g_ld64_r(c, 8, 0x25ef610u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_11944bc(Cpu *c) {
    FN_ENTER(0x11944bcull);
L_11944bc:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    rt_blr(c, 8, 0x11944e8u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x326d02u);
    v_ldp_p(c, 0x35020u);
    v_ld_u(c, 0x4e83u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_ADD << 15));
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x1194510ull; f_13ea658(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x328d02u);
    v_ld_u(c, 0xae83u);
    v_ldp_p(c, 0x1b5020u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_ADD << 15));
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1194534ull; f_13ea658(c);
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x303e1u);
    g_addi64(c, 0x203e2u);
    c->x[30] = 0x1194544ull; f_1238c10(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119462c; }
    g_ld32_u(c, 0x33f4u);
    g_ld32_u(c, 0x23e9u);
    g_addsub_rs(c, 0x1269fu);
    if (COND_GT(c)) { goto L_119462c; }
    g_ld32_u(c, 0x27e8u);
L_119455c:;
    g_ld32_u(c, 0x37f5u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_GT(c)) { goto L_1194620; }
L_1194568:;
    g_ld32_u(c, 0x3bf6u);
    g_ld32_u(c, 0x2be9u);
    g_addsub_rs(c, 0x126dfu);
    if (COND_GT(c)) { goto L_1194610; }
L_1194578:;
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x119458cull; f_13ea64c(c);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x103e1u);
    rt_blr(c, 8, 0x11945a0u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x11945b0u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x14d1au);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2e79u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_11945d4; }
    c->x[30] = 0x11945d4ull; f_19936d8(c);
L_11945d4:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x103e2u);
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x2e3u);
    rt_blr(c, 26, 0x11945f0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11945fc; }
    c->x[30] = 0x11945fcull; f_1993698(c);
L_11945fc:;
    g_ld32_u(c, 0x2be8u);
    g_addsub_rs(c, 0x122dfu);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1194578; }
    g_ld32_u(c, 0x27e8u);
L_1194610:;
    g_addsub_rs(c, 0x122bfu);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1194568; }
    g_ld32_u(c, 0x23e9u);
L_1194620:;
    g_addsub_rs(c, 0x1269fu);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_119455c; }
L_119462c:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1194648(Cpu *c) {
    FN_ENTER(0x1194648ull);
L_1194648:;
    g_addi64(c, 0x607ffu);
    v_st_u(c, 0x4fe8u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x55u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1ed08u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x1194680u);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x119468cull; f_170f49c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119469cu);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_11946d4; }
    c->x[0] = (uint32_t)(0x1au);
    c->x[30] = 0x11946b4ull; f_1722fbc(c);
    g_ld32_u(c, 0x27a68u);
    c->x[10] = (uint32_t)(0x1f10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xf810u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[9] == 0) { goto L_11946d4; }
    if (((c->x[8] >> 2) & 1) != 0) { goto L_11947a0; }
L_11946d4:;
    g_ld64_u(c, 0x2e77u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1518u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11946e8ull; f_13ea874(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 24, 0x11946fcu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1194708u);
    g_ld64_r(c, 8, 0x25eaf80u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1194744; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1194724ull; f_13cedc4(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1194730u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x119473cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1194754; }
    goto L_1194798;
L_1194744:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1ed08u);
    rt_blr(c, 8, 0x1194750u);
    g_mov64(c, 0x14u);
L_1194754:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8516u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1194764ull; f_1288dbc(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1194770ull; f_1288da4(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1a6901u);
    g_mov64(c, 0x280u);
    fp_op_p(c, 0x408u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1194784ull; f_1288dac(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 22, 0x1194798u);
L_1194798:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11947a0ull; f_170f49c(c);
L_11947a0:;
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11947bc(Cpu *c) {
    FN_ENTER(0x11947bcull);
L_11947bc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0x1au);
    g_mov64(c, 0x113u);
    c->x[30] = 0x11947d8ull; f_1722fbc(c);
    g_addi64(c, 0x234281u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    if ((uint32_t)c->x[8] != 0) { goto L_11947f8; }
    g_ld32_u(c, 0x27a88u);
    c->x[9] = (uint32_t)(0x1f10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xf810u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_119480c; }
L_11947f8:;
    g_ldp64_d(c, 0x57fddu);
    c->x[2] = (uint32_t)(0x50u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(hle_memcpy(c));
L_119480c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[2] = (uint32_t)(0x50u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(hle_memset(c));
}
void f_1194824(Cpu *c) {
    FN_ENTER(0x1194824ull);
L_1194824:;
    g_addi64(c, 0x707ffu);
    v_st_u(c, 0x4fecu);
    v_stp_p(c, 0x237d4bu);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8908u);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x1194860u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_11948c4; }
    g_ld64_u(c, 0x2e95u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d16u);
    g_stp64_d(c, 0x17fffu);
    g_ld64_u(c, 0x288u);
    v_ldp_p(c, 0x7b516au);
    v_ld_u(c, 0x22e8cu);
    g_ld64_u(c, 0x30908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x119488cu);
    fp_imm_s(c, 5, 0x41800000u);
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad61u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b182u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a523u | ((uint32_t)VOP_ORR << 18));
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    v_bin_p(c, 0x3a104u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x262u);
    rt_blr(c, 22, 0x11948b8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11948c4; }
    c->x[30] = 0x11948c4ull; f_1993698(c);
L_11948c4:;
    v_ldp_p(c, 0x337d09u);
    v_ld_u(c, 0x4fecu);
    v_ldp_p(c, 0x237d4bu);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_11948e4(Cpu *c) {
    FN_ENTER(0x11948e4ull);
L_11948e4:;
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa408u);
    g_ld64_u(c, 0x2d529u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6100u);
    return;
}
void f_1194908(Cpu *c) {
    FN_ENTER(0x1194908ull);
L_1194908:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa415u);
    g_ld64_u(c, 0x2d508u);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x513u);
    g_ld8_u(c, 0x6268u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[1]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1194984; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119495cu);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1194970u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1194980ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006b4u);
L_1194984:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1194994(Cpu *c) {
    FN_ENTER(0x1194994ull);
L_1194994:;
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa408u);
    g_ld64_u(c, 0x2d929u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6100u);
    return;
}
void f_11949b8(Cpu *c) {
    FN_ENTER(0x11949b8ull);
L_11949b8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa415u);
    g_ld64_u(c, 0x2d908u);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x513u);
    g_ld8_u(c, 0x6268u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[1]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1194a34; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1194a0cu);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1194a20u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1194a30ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006b4u);
L_1194a34:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1194a44(Cpu *c) {
    FN_ENTER(0x1194a44ull);
L_1194a44:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1194a4c(Cpu *c) {
    FN_ENTER(0x1194a4cull);
L_1194a4c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x13u);
    if (((c->x[1] >> 0) & 1) == 0) { goto L_1194ae0; }
    v_ld_u(c, 0x78a60u);
    fp_cmp_p(c, 0x400u);
    if (COND_LE(c)) { goto L_1194ad4; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x19517u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2e76u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1194aa4; }
    c->x[30] = 0x1194aa0ull; f_19936d8(c);
    v_ld_u(c, 0x78a60u);
L_1194aa4:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 23, 0x1194abcu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1194ac8; }
    c->x[30] = 0x1194ac8ull; f_1993698(c);
L_1194ac8:;
    g_ld16_u(c, 0x1ee68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x1ee68u);
L_1194ad4:;
    g_st16_u(c, 0x1ea7fu);
    g_st32_u(c, 0xf27fu);
    goto L_1194b04;
L_1194ae0:;
    fp_cmp_p(c, 0xc00u);
    if (COND_PL(c)) { goto L_1194b04; }
    fp_dp1_p(c, 0x5000u);
    v_ld_u(c, 0x78a61u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_SUB << 15));
    g_ld16_u(c, 0x1ea68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x1ea68u);
    v_st_u(c, 0x78a60u);
L_1194b04:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1194b1c(Cpu *c) {
    FN_ENTER(0x1194b1cull);
L_1194b1c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1194b24(Cpu *c) {
    FN_ENTER(0x1194b24ull);
L_1194b24:;
    g_ld8_u(c, 0x51408u);
    if ((uint32_t)c->x[8] == 0) { goto L_1194b30; }
    return;
L_1194b30:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe502u);
    c->x[8] = (uint64_t)(0x25ea000ull);
    fp_fromint_s(c, 0, (uint32_t)c->x[1], 32, 0, 0);
    g_ld64_u(c, 0x3c908u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x101u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1194b50(Cpu *c) {
    FN_ENTER(0x1194b50ull);
L_1194b50:;
    g_ld8_u(c, 0x51400u);
    return;
}
void f_1194b58(Cpu *c) {
    FN_ENTER(0x1194b58ull);
L_1194b58:;
    g_addi64(c, 0x507ffu);
    v_stp_p(c, 0x237d09u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1ad08u);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x1194b84u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1194c40; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1194b98u);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1194ba4ull; f_1194c54(c);
    g_ldp64_d(c, 0x37d14u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1194c00; }
L_1194bb0:;
    g_ld64_u(c, 0x680u);
    if (c->x[0] == 0) { goto L_1194be8; }
    c->x[30] = 0x1194bbcull; f_19936d8(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1194be8; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_1194be0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa908u);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x1194be0u);
L_1194be0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1194be8ull; f_1993698(c);
L_1194be8:;
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x10294u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1194bb0; }
    g_ld64_u(c, 0x7f3u);
    goto L_1194c04;
L_1194c00:;
    g_mov64(c, 0x293u);
L_1194c04:;
    if (c->x[19] == 0) { goto L_1194c40; }
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_EQ(c)) { goto L_1194c38; }
L_1194c10:;
    g_addi64(c, 0x10688u);
    g_st64_u(c, 0xbe8u);
    g_ldst_s(c, 0x1f81e80u);
    if (c->x[0] == 0) { goto L_1194c28; }
    c->x[30] = 0x1194c24ull; f_19936f8(c);
    g_ld64_u(c, 0xbe8u);
L_1194c28:;
    g_addsub_rs(c, 0x1cd1fu);
    g_mov64(c, 0x114u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1194c10; }
    g_ld64_u(c, 0x7f3u);
L_1194c38:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1194c40ull; f_19935d8(c);
L_1194c40:;
    v_ldp_p(c, 0x237d09u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1194c54(Cpu *c) {
    FN_ENTER(0x1194c54ull);
L_1194c54:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x34u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_ldp64_d(c, 0x15128u);
    c->x[0] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[0], 4) & 0xfffffffffffffffull));
    if (c->x[21] == 0) { goto L_1194ce0; }
    c->x[8] = (uint64_t)(ROR64(c->x[21], 60) & 0xfull);
    if (c->x[8] != 0) { goto L_1194cf4; }
    c->x[30] = 0x1194c94ull; f_19935a8(c);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[21] << 4));
    g_stp64_d(c, 0x14c00u);
    g_st64_u(c, 0xa68u);
    g_ldp64_d(c, 0x15295u);
    goto L_1194cb8;
L_1194ca8:;
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x10100u);
    g_st64_u(c, 0x660u);
    g_addi64(c, 0x102b5u);
L_1194cb8:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_1194ce0; }
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0x408u);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_1194ca8; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x1194cdcull; f_19936e8(c);
    __asm__ volatile("" ::: "memory"); goto L_1194ca8;
L_1194ce0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_1194cf4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1194cfcull; f_1993648(c);
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1194d0cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1194d30ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1194d44ull; f_1993678(c);
    c->x[30] = 0x1194d48ull; f_1993688(c);
    TAIL_CALL(f_1194d48(c));
}
void f_1194d48(Cpu *c) {
    FN_ENTER(0x1194d48ull);
L_1194d48:;
    g_ld8_u(c, 0x4f000u);
    return;
}
void f_1194d50(Cpu *c) {
    FN_ENTER(0x1194d50ull);
L_1194d50:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x30109u);
    g_addi64(c, 0x203e8u);
    rt_blr(c, 9, 0x1194d78u);
    g_ld64_u(c, 0x13e8u);
    if (c->x[8] == 0) { goto L_1194dc4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x30109u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x1194d94u);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1194da4u);
    c->x[8] = (uint32_t)(0x8000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x8u);
    g_addsub_rs(c, 0x1201fu);
    g_ld64_u(c, 0xfe0u);
    g_csel(c, 0x20fff4u);
    if (c->x[0] == 0) { goto L_1194dc8; }
    c->x[30] = 0x1194dc0ull; f_1993698(c);
    goto L_1194dc8;
L_1194dc4:;
    c->x[20] = (uint32_t)(0u | 0u);
L_1194dc8:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1194dd4; }
    c->x[30] = 0x1194dd4ull; f_1993698(c);
L_1194dd4:;
    if ((uint32_t)c->x[20] != 0) { goto L_1194ebc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_ld64_u(c, 0x2e74u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1194decu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_imm_d(c, 0, 0ull);
    v_ld_u(c, 0x3a2d01u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1194e00ull; f_1000f50(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x326d00u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1194e14ull; f_1001ab4(c);
    g_ld64_r(c, 8, 0x25ec450u);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1194e38; }
    c->x[30] = 0x1194e38ull; f_19936d8(c);
L_1194e38:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x1194e50ull; f_124039c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1194e60; }
    c->x[30] = 0x1194e60ull; f_1993698(c);
L_1194e60:;
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1194ebc; }
    g_ld8_u(c, 0x4f268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1194ea4; }
    g_ld8_u(c, 0x51268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1194ea4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x31908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1194e84u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1194ea4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xb508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1194e98u);
    g_ld16_u(c, 0x1ee68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x1ee68u);
L_1194ea4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x1ea7fu);
    g_st32_u(c, 0xf27fu);
    g_st8_u(c, 0x4f260u);
    g_st32_u(c, 0x13a7fu);
    goto L_1194ec4;
L_1194ebc:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x4f27fu);
L_1194ec4:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1194ed8(Cpu *c) {
    FN_ENTER(0x1194ed8ull);
L_1194ed8:;
    g_addi64(c, 0x907ffu);
    v_stp_p(c, 0x137dcfu);
    v_stp_p(c, 0x237d8du);
    v_stp_p(c, 0x337d4bu);
    v_stp_p(c, 0x437d09u);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x13u);
    v_ldp_p(c, 0x934c20u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x318d02u);
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x28e61u);
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1194f34ull; f_12d41bc(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x16c901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 13, 0x3f800000u);
    c->x[0] = (uint32_t)(0u | 0x1fu);
    fp_op_p(c, 0x3408u | ((uint32_t)FOP_MIN << 15));
    c->x[30] = 0x1194f50ull; f_170f49c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8515u);
    g_ld64_u(c, 0x7908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1194f64u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x1194f70ull; f_132e720(c);
    g_ld64_u(c, 0x9660u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1194f7cull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x120u | ((uint32_t)FOP_SUB << 15));
    g_mov64(c, 0x260u);
    v_ld_u(c, 0x1cc901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x3401u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x281u);
    rt_blr(c, 21, 0x1194fa0u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1194fa8ull; f_170f49c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1194fb8u);
    v_ld_u(c, 0x2c00u);
    c->x[30] = 0x1194fc0ull; f_12d461c(c);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    v_st_u(c, 0x2be0u);
    v_ld_u(c, 0x6ea60u);
    fp_imm_s(c, 12, 0x41a00000u);
    fp_op_p(c, 0x3001u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x3421u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x401u);
    if (COND_LE(c)) { goto L_11950c0; }
    v_ld_u(c, 0x2be0u);
    fp_op_p(c, 0x3400u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1000u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1f290eu);
    v_st_u(c, 0x2fe0u);
    g_ld64_r(c, 24, 0x25ebcd0u);
    fp_imm_s(c, 15, 0xbf800000u);
    c->x[23] = (uint32_t)(0u | 0x1u);
L_1195008:;
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x1195010ull; f_132e720(c);
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x3c00u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x6ea61u);
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x29u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1195028ull; f_132e720(c);
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x3c00u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x6ea61u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x1ee61u);
    fp_dp1_p(c, 0x1122u);
    fp_op_p(c, 0x100449u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1000u);
    v_bin_p(c, 0x3b188u | ((uint32_t)VOP_ORR << 18));
    v_ldp_p(c, 0x8b4d41u);
    v_ld_u(c, 0x26e6cu);
    g_ld64_u(c, 0x9660u);
    g_ld64_u(c, 0x2e75u);
    g_ld64_u(c, 0x316u);
    fp_op_p(c, 0x10040bu | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1195068ull; f_132e720(c);
    fp_op_p(c, 0x3800u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100184u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x28e65u);
    v_ld_u(c, 0x2fe1u);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad62u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a943u | ((uint32_t)VOP_ORR << 18));
    c->x[20] = (uint64_t)(c->x[20] & 0xffffffff00000000ull);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x283u);
    v_bin_p(c, 0x3a10cu | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x11950a4ull; f_123c3a4(c);
    v_ld_u(c, 0x6ea60u);
    fp_fromint_s(c, 1, (uint32_t)c->x[23], 32, 0, 0);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    fp_op_p(c, 0x3007u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x34e2u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x41u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_1195008; }
L_11950c0:;
    fp_op_p(c, 0x3000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x3400u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x400u);
    if (COND_LE(c)) { goto L_1195170; }
    v_ld_u(c, 0x2be0u);
    fp_op_p(c, 0x3400u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1008u);
    g_ld64_r(c, 22, 0x25edf28u);
    fp_imm_s(c, 9, 0xbf800000u);
    c->x[21] = (uint32_t)(0u | 0x1u);
L_11950ec:;
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x11950f4ull; f_132e720(c);
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x6ea61u);
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x2au | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x119510cull; f_132e720(c);
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x6ea61u);
    v_ldp_p(c, 0x9b4ca4u);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x1ee60u);
    fp_dp1_p(c, 0x1142u);
    fp_op_p(c, 0x100040u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1021u);
    v_ldp_p(c, 0x8b4c62u);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x2c1u);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    c->x[20] = (uint64_t)(c->x[20] & 0xffffffff00000000ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x283u);
    c->x[30] = 0x1195154ull; f_123c3a4(c);
    v_ld_u(c, 0x6ea61u);
    fp_fromint_s(c, 0, (uint32_t)c->x[21], 32, 0, 0);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    fp_op_p(c, 0x3021u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x3421u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x20u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_11950ec; }
L_1195170:;
    v_ldp_p(c, 0x437d09u);
    v_ldp_p(c, 0x337d4bu);
    v_ldp_p(c, 0x237d8du);
    v_ldp_p(c, 0x137dcfu);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1195198(Cpu *c) {
    FN_ENTER(0x1195198ull);
L_1195198:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1c108u);
    rt_blr(c, 8, 0x11951b4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11951cc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xad08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11951c8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11951d8; }
L_11951cc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_11951d8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xbd01u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11951f0(Cpu *c) {
    FN_ENTER(0x11951f0ull);
L_11951f0:;
    g_addi64(c, 0x607ffu);
    v_stp_p(c, 0x137d4bu);
    g_st64_u(c, 0x1bf5u);
    v_stp_p(c, 0x237d09u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    v_ld_u(c, 0x1ee60u);
    c->x[30] = 0x1195218ull; f_12d461c(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x20e60u);
    v_ld_u(c, 0x3a8d01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1195230ull; f_12d461c(c);
    v_ld_u(c, 0x22e60u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x119523cull; f_12d461c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1195250ull; f_13ea64c(c);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x1195264u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1195274u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1195284u);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_1195348; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1195294ull; f_13ceb50(c);
    g_ldst_s(c, 0x1ec0ba0u);
    c->x[8] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x2e74u);
    g_ld64_u(c, 0x7f508u);
    v_ld_u(c, 0x1ee68u);
    g_ld64_u(c, 0x9660u);
    g_ld64_u(c, 0x115u);
    c->x[30] = 0x11952b4ull; f_132e720(c);
    fp_dp1_p(c, 0x1000u);
    v_ld_u(c, 0x6ea61u);
    fp_imm_d(c, 10, 0xbfe0000000000000ull);
    fp_op_p(c, 0x102800u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1021u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x260u);
    fp_op_p(c, 0x100108u | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x11952e0u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2c00u);
    v_ld_u(c, 0x22e6bu);
    v_ld_u(c, 0x2d4d01u);
    fp_op_p(c, 0x100409u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x11952fcull; f_132e720(c);
    fp_dp1_p(c, 0x1000u);
    v_ld_u(c, 0x6ea61u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x102800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x24e60u);
    fp_op_p(c, 0x100562u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0xc010000000000000ull);
    fp_op_p(c, 0x100403u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x28e60u);
    fp_op_p(c, 0x100405u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 4, 0x3ff8000000000000ull);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x147a2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1195348ull; f_123c3a4(c);
L_1195348:;
    v_ldp_p(c, 0x237d09u);
    g_ld64_u(c, 0x1bf5u);
    v_ldp_p(c, 0x137d4bu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1195364(Cpu *c) {
    FN_ENTER(0x1195364ull);
L_1195364:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0x8fe8u);
    g_st64_u(c, 0x17f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x30109u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x34u);
    rt_blr(c, 9, 0x1195394u);
    g_ld64_u(c, 0xbe8u);
    if (c->x[8] == 0) { goto L_11953e0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x30109u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x11953b0u);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x11953c0u);
    c->x[8] = (uint32_t)(0x8000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x8u);
    g_addsub_rs(c, 0x1201fu);
    g_ld64_u(c, 0x7e0u);
    g_csel(c, 0x20fff5u);
    if (c->x[0] == 0) { goto L_11953e4; }
    c->x[30] = 0x11953dcull; f_1993698(c);
    goto L_11953e4;
L_11953e0:;
    c->x[21] = (uint32_t)(0u | 0u);
L_11953e4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11953f0; }
    c->x[30] = 0x11953f0ull; f_1993698(c);
L_11953f0:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_11954c0; }
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x20e68u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2a908u);
    rt_blr(c, 8, 0x1195408u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100108u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x1ee60u);
    v_ld_u(c, 0x22e62u);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1195424ull; f_13ea658(c);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x103e1u);
    rt_blr(c, 8, 0x1195438u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1195448u);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_NE(c)) { goto L_11954c0; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1195460u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1195470u);
    c->x[30] = 0x1195474ull; f_125b278(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x220901u);
    g_ld32_u(c, 0x17e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_fromint_s(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x1000u);
    fp_cmp_p(c, 0x808u);
    g_csel(c, 0x22fff4u);
    if (COND_MI(c)) { goto L_11954c4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11954b0u);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_11954c4; }
L_11954c0:;
    c->x[20] = (uint32_t)(0u | 0u);
L_11954c4:;
    v_ld_u(c, 0x8fe8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ld64_u(c, 0x17f5u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11954e0(Cpu *c) {
    FN_ENTER(0x11954e0ull);
L_11954e0:;
    v_stp_p(c, 0x3c3fd4bu);
    v_stp_p(c, 0x137d09u);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x2940u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2101u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    g_mov64(c, 0x13u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x190901u);
    v_bin_p(c, 0x38849u | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0x20u);
    if (COND_MI(c)) { goto L_11955a8; }
    fp_dp1_p(c, 0xc01u);
    fp_cmp_p(c, 0x21u);
    if (COND_VC(c)) { goto L_1195534; }
    c->x[30] = 0x1195530ull; f_1993768(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_1195534:;
    fp_imm_s(c, 0, 0x3f800000u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_MAX << 15));
    fp_op_p(c, 0x120u | ((uint32_t)FOP_DIV << 15));
    g_ld64_r(c, 8, 0x25ebcb8u);
    v_ld_u(c, 0x90bu);
    fp_op_p(c, 0x2809u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x200au | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x54a60u);
    fp_op_p(c, 0x2c00u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1195560ull; f_12d4334(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x54a60u);
    fp_op_p(c, 0x160u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1195570ull; f_12d4428(c);
    fp_op_p(c, 0x2901u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x124u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x481u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x24e62u);
    fp_op_p(c, 0x2503u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x145u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1460u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1000u);
    v_st_u(c, 0x24e61u);
    v_ld_u(c, 0x28e61u);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x28e60u);
L_11955a8:;
    v_ldp_p(c, 0x137d09u);
    g_ld64_u(c, 0x13f3u);
    g_ldp64_d(c, 0xd7fddu);
    v_ldp_p(c, 0x42fd4bu);
    return;
}
void f_11955bc(Cpu *c) {
    FN_ENTER(0x11955bcull);
L_11955bc:;
    g_addi64(c, 0x407ffu);
    v_st_u(c, 0x4fe8u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    v_ld_u(c, 0x1ee60u);
    c->x[30] = 0x11955dcull; f_12d461c(c);
    v_ld_u(c, 0x22e60u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x11955e8ull; f_12d461c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11955fcull; f_13eaec8(c);
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x1195608ull; f_12388a0(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_119565c; }
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x20e68u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2a908u);
    rt_blr(c, 8, 0x1195628u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1195634ull; f_12d461c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1195640ull; f_13eaedc(c);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    c->x[3] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x119565cu);
L_119565c:;
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1195670(Cpu *c) {
    FN_ENTER(0x1195670ull);
L_1195670:;
    g_addi64(c, 0x407ffu);
    v_st_u(c, 0x4fe8u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    v_ld_u(c, 0x1ee60u);
    c->x[30] = 0x1195690ull; f_12d461c(c);
    v_ld_u(c, 0x22e60u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x119569cull; f_12d461c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11956b0ull; f_13eaec8(c);
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x11956bcull; f_12388a0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1195704; }
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x20e68u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2a908u);
    rt_blr(c, 8, 0x11956d4u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x11956e0ull; f_12d461c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11956ecull; f_13eaedc(c);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x1195700u);
    goto L_1195708;
L_1195704:;
    fp_imm_s(c, 0, 0u);
L_1195708:;
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_119571c(Cpu *c) {
    FN_ENTER(0x119571cull);
L_119571c:;
    g_st64_u(c, 0x2c01u);
    return;
}
void f_1195724(Cpu *c) {
    FN_ENTER(0x1195724ull);
L_1195724:;
    g_addi64(c, 0x407ffu);
    v_stp_p(c, 0xb7d40u);
    g_st64_u(c, 0x17f3u);
    v_stp_p(c, 0x1b7d09u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    v_st_u(c, 0xfe2u);
    g_ld64_u(c, 0x2e60u);
    fp_imm_d(c, 0, 0ull);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x3e2u);
    v_bin_p(c, 0x39089u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c68u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3842au | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1195764ull; f_12377c4(c);
    g_ld64_u(c, 0x7e8u);
    v_st_u(c, 0x20e6au);
    g_st64_u(c, 0x3e68u);
    g_ld64_u(c, 0x3e9u);
    g_st64_u(c, 0x3268u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x19a901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1e4902u);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x1ae6au);
    g_st64_u(c, 0x4669u);
    g_st64_u(c, 0x3a69u);
    c->x[30] = 0x119579cull; f_12d469c(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x18090au);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x2100u | ((uint32_t)FOP_SUB << 15));
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x17e901u);
    v_ld_u(c, 0x176923u);
    v_stp_p(c, 0x1514d28u);
    fp_op_p(c, 0x2902u | ((uint32_t)FOP_ADD << 15));
    v_stp_p(c, 0x1614d28u);
    fp_cmp_p(c, 0x20u);
    g_csel(c, 0x25ffe8u);
    fp_cmp_p(c, 0x60u);
    fp_csel_s(c, COND_MI(c), 2, 2, 8);
    if (COND_MI(c)) { goto L_11957e0; }
    if ((uint32_t)c->x[8] == 0) { goto L_11957f8; }
L_11957e0:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x18c903u);
    fp_op_p(c, 0xc43u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x20u);
    fp_csel_s(c, COND_LT(c), 0, 2, 3);
    v_st_u(c, 0x58a60u);
L_11957f8:;
    g_ld64_u(c, 0x268u);
    v_ldp_p(c, 0x7b4c20u);
    v_ld_u(c, 0x22e62u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x4d08u);
    rt_blr(c, 8, 0x1195810u);
    fp_cmp_p(c, 0x148u);
    if (COND_LT(c)) { goto L_1195834; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x18c900u);
L_1195820:;
    fp_op_p(c, 0x108u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x148u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_1195820; }
    goto L_1195834;
L_1195830:;
    fp_op_p(c, 0x2908u | ((uint32_t)FOP_ADD << 15));
L_1195834:;
    fp_cmp_p(c, 0x408u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_1195830; }
    fp_cmp_p(c, 0x149u);
    if (COND_LT(c)) { goto L_1195858; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x18c900u);
L_119584c:;
    fp_op_p(c, 0x129u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x149u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_119584c; }
L_1195858:;
    v_st_u(c, 0x54a68u);
    v_st_u(c, 0x56a69u);
    v_ld_u(c, 0x4feau);
    v_ldp_p(c, 0x1b7d09u);
    g_ld64_u(c, 0x17f3u);
    g_ldp64_d(c, 0xd7fddu);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1195878(Cpu *c) {
    FN_ENTER(0x1195878ull);
L_1195878:;
    g_addi64(c, 0x307ffu);
    v_stp_p(c, 0xb7d00u);
    g_st64_u(c, 0xff3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    v_st_u(c, 0xfe2u);
    g_ld64_u(c, 0x2e60u);
    fp_imm_d(c, 0, 0ull);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x3e2u);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x11958acull; f_12377c4(c);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x3e68u);
    v_st_u(c, 0x20e68u);
    g_ld64_u(c, 0x3e9u);
    g_ld64_u(c, 0x26au);
    g_st64_u(c, 0x3268u);
    v_st_u(c, 0x1ae68u);
    g_st64_u(c, 0x3a69u);
    g_st64_u(c, 0x4669u);
    fp_imm_d(c, 0, c->x[8]);
    fp_imm_d(c, 2, c->x[9]);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x4d4au);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 10, 0x11958e8u);
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xff3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_11958fc(Cpu *c) {
    FN_ENTER(0x11958fcull);
L_11958fc:;
    v_ld_u(c, 0x4822u);
    v_bin_p(c, 0x38424u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38003u | ((uint32_t)VOP_ORR << 18));
    v_ldp_p(c, 0x10420u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 2, 3, 0, 0, 2, 2, 0, -1, 0, 0, -1, 0x0ull);
    g_ld64_u(c, 0x8u);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    fp_imm_d(c, 5, 0x3fe0000000000000ull);
    fp_scalar_fromint_d(c, 0, 0, 2, 2);
    fp_op_p(c, 0x101442u | ((uint32_t)FOP_ADD << 15));
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    g_ld64_u(c, 0xd101u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1195938(Cpu *c) {
    FN_ENTER(0x1195938ull);
L_1195938:;
    g_ld64_u(c, 0x8u);
    v_st_u(c, 0x1ec00u);
    v_st_u(c, 0x18c00u);
    v_st_u(c, 0x40c00u);
    v_st_u(c, 0x20c01u);
    v_st_u(c, 0x1ac01u);
    v_st_u(c, 0x42c01u);
    v_st_u(c, 0x22c02u);
    v_st_u(c, 0x1cc02u);
    v_st_u(c, 0x44c02u);
    v_st_u(c, 0x54803u);
    v_st_u(c, 0x56804u);
    g_ld64_u(c, 0x4d01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1195970(Cpu *c) {
    FN_ENTER(0x1195970ull);
L_1195970:;
    g_ld64_u(c, 0x28u);
    v_ldp_p(c, 0x7b0020u);
    v_ldp_p(c, 0x7b2062u);
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x22d03u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x22c02u);
    fp_dp1_p(c, 0x5021u);
    fp_dp1_p(c, 0x5000u);
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x421u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x5042u);
    fp_op_p(c, 0x0u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x841u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0xc01u);
    fp_cmp_p(c, 0x21u);
    if (COND_VS(c)) { goto L_11959c4; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
L_11959c4:;
    TAIL_CALL(f_1993768(c));
}
void f_11959c8(Cpu *c) {
    FN_ENTER(0x11959c8ull);
L_11959c8:;
    v_ldp_p(c, 0x7b0083u);
    fp_op_p(c, 0x100481u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100060u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x22c03u);
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100841u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    return;
}
void f_11959f4(Cpu *c) {
    FN_ENTER(0x11959f4ull);
L_11959f4:;
    v_ldp_p(c, 0x7b0020u);
    v_ld_u(c, 0x22c02u);
    g_mov64(c, 0x20u);
    TAIL_CALL(f_13fcea8(c));
}
void f_1195a04(Cpu *c) {
    FN_ENTER(0x1195a04ull);
L_1195a04:;
    v_ldp_p(c, 0x7b0020u);
    v_ld_u(c, 0x22c02u);
    g_mov64(c, 0x20u);
    TAIL_CALL(f_13fceec(c));
}
void f_1195a14(Cpu *c) {
    FN_ENTER(0x1195a14ull);
L_1195a14:;
    v_ldp_p(c, 0x7b0083u);
    fp_op_p(c, 0x100481u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100060u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x22c03u);
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100841u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x4c01u);
    fp_cmp_p(c, 0x821u);
    if (COND_VS(c)) { goto L_1195a50; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
L_1195a50:;
    TAIL_CALL(f_19938e8(c));
}
void f_1195a54(Cpu *c) {
    FN_ENTER(0x1195a54ull);
L_1195a54:;
    g_ld64_u(c, 0x28u);
    v_ldp_p(c, 0x7b0020u);
    v_ldp_p(c, 0x7b2062u);
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x22d03u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x22c02u);
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100841u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    return;
}
void f_1195a8c(Cpu *c) {
    FN_ENTER(0x1195a8cull);
L_1195a8c:;
    return;
}
void f_1195a90(Cpu *c) {
    FN_ENTER(0x1195a90ull);
L_1195a90:;
    g_addi64(c, 0x507ffu);
    v_stp_p(c, 0x137d09u);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x2f115u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1195ad0; }
    c->x[30] = 0x1195ad0ull; f_19936c8(c);
L_1195ad0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x1195adcu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1195aec; }
    c->x[30] = 0x1195aecull; f_1993698(c);
L_1195aec:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_1195bf4; }
    g_ld64_u(c, 0x268u);
    g_ld8_u(c, 0x47109u);
    if ((uint32_t)c->x[9] != 0) { goto L_1195bf4; }
    g_ld8_u(c, 0x47289u);
    if ((uint32_t)c->x[9] != 0) { goto L_1195bf4; }
    v_ld_u(c, 0x1ed00u);
    v_ld_u(c, 0x1ee81u);
    fp_op_p(c, 0x100408u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x22d00u);
    v_ld_u(c, 0x22e81u);
    fp_op_p(c, 0x100409u | ((uint32_t)FOP_SUB << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1195b28ull; f_12d46f0(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x2d0d00u);
    fp_cmp_p(c, 0x801u);
    if (COND_LT(c)) { goto L_1195bf4; }
    fp_dp1_p(c, 0x4c20u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_1195b50; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1195b50ull; f_19938e8(c);
L_1195b50:;
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100022u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_MIN << 15));
    fp_op_p(c, 0x100102u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x100442u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100403u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x302d01u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1ad08u);
    fp_op_p(c, 0x100442u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100465u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x90a81u);
    fp_imm_s(c, 3, 0x3f800000u);
    fp_op_p(c, 0x461u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x1021u);
    g_mov64(c, 0x280u);
    fp_op_p(c, 0x100829u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101428u | ((uint32_t)FOP_MUL << 15));
    rt_blr(c, 8, 0x1195ba4u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1195bc4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xdd08u);
    fp_dp1_p(c, 0x4920u);
    fp_dp1_p(c, 0x4902u);
    fp_imm_d(c, 1, 0ull);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1195bc4u);
L_1195bc4:;
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1ad08u);
    rt_blr(c, 8, 0x1195bd4u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1195bf4; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xdd08u);
    fp_imm_d(c, 1, 0ull);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x1195bf4u);
L_1195bf4:;
    v_ldp_p(c, 0x137d09u);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1195c0c(Cpu *c) {
    FN_ENTER(0x1195c0cull);
L_1195c0c:;
    v_ldp_p(c, 0x930083u);
    fp_op_p(c, 0x100481u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100060u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x28c03u);
    v_st_u(c, 0x24c00u);
    fp_op_p(c, 0x100860u | ((uint32_t)FOP_ADD << 15));
    c->x[8] = (uint32_t)(0u | 0x1u);
    v_st_u(c, 0x26c01u);
    g_st8_u(c, 0x62408u);
    v_st_u(c, 0x28c00u);
    return;
}
void f_1195c38(Cpu *c) {
    FN_ENTER(0x1195c38ull);
L_1195c38:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x31008u);
    return;
}
void f_1195c44(Cpu *c) {
    FN_ENTER(0x1195c44ull);
L_1195c44:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1fd08u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x1195c64u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1195c74; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1195c70ull; f_1153018(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1195c84; }
L_1195c74:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xe108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1195c84u);
L_1195c84:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1195c94(Cpu *c) {
    FN_ENTER(0x1195c94ull);
L_1195c94:;
    v_stp_p(c, 0x3d3fd4bu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_ldp_p(c, 0x1510141u);
    fp_imm_s(c, 2, 0x3f800000u);
    fp_cmp_p(c, 0x40u);
    if (COND_NE(c)) { goto L_1195cf0; }
    g_ld64_r(c, 8, 0x25ebcb8u);
    v_ld_u(c, 0x90bu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x2c20u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x1c6901u);
    fp_op_p(c, 0x28u | ((uint32_t)FOP_SUB << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1195cd8ull; f_12d4428(c);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1195ce4ull; f_12d4334(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x2d4au | ((uint32_t)FOP_NMUL << 15));
    goto L_1195d44;
L_1195cf0:;
    v_ldp_p(c, 0x1610062u);
    fp_op_p(c, 0xd44u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x21u | ((uint32_t)FOP_MUL << 15));
    g_ld64_r(c, 8, 0x25ebcb8u);
    fp_op_p(c, 0x84u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x440u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x90bu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1c6901u);
    fp_op_p(c, 0x160u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x28u | ((uint32_t)FOP_SUB << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x106au | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1195d30ull; f_12d4428(c);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1195d3cull; f_12d4334(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x296au | ((uint32_t)FOP_NMUL << 15));
L_1195d44:;
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1195d4cull; f_12d4428(c);
    fp_dp1_p(c, 0x80bu);
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1195d58ull; f_12d4334(c);
    fp_op_p(c, 0x2d01u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1023u);
    fp_op_p(c, 0x2d25u | ((uint32_t)FOP_MUL << 15));
    v_ldp_p(c, 0x137d09u);
    fp_dp1_p(c, 0x1001u);
    g_ldp64_d(c, 0x97fddu);
    fp_dp1_p(c, 0x10a2u);
    v_bin_p(c, 0x38c60u | ((uint32_t)VOP_ORR << 18));
    v_ldp_p(c, 0x32fd4bu);
    TAIL_CALL(f_13fbe74(c));
}
void f_1195d80(Cpu *c) {
    FN_ENTER(0x1195d80ull);
L_1195d80:;
    v_stp_p(c, 0x3d3fd4bu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 9, 0x25ebcb8u);
    v_ld_u(c, 0x92bu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x560u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x1c6901u);
    fp_op_p(c, 0x29u | ((uint32_t)FOP_SUB << 15));
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1195db8ull; f_12d4428(c);
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1195dc4ull; f_12d4334(c);
    fp_op_p(c, 0x2168u | ((uint32_t)FOP_NMUL << 15));
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1195dd4ull; f_12d4428(c);
    fp_dp1_p(c, 0x80bu);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1195de0ull; f_12d4334(c);
    fp_op_p(c, 0x2d21u | ((uint32_t)FOP_MUL << 15));
    v_ldp_p(c, 0x137d09u);
    fp_dp1_p(c, 0x1023u);
    fp_op_p(c, 0x2d45u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1001u);
    g_ldp64_d(c, 0x97fddu);
    fp_dp1_p(c, 0x10a2u);
    v_bin_p(c, 0x38c60u | ((uint32_t)VOP_ORR << 18));
    v_ldp_p(c, 0x32fd4bu);
    TAIL_CALL(f_13fbe74(c));
}
void f_1195e08(Cpu *c) {
    FN_ENTER(0x1195e08ull);
L_1195e08:;
    v_st_s(c, 0xe86feau);
    v_stp_p(c, 0xb7d09u);
    g_st64_u(c, 0xff3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    v_ldp_p(c, 0x7b4d28u);
    fp_imm_s(c, 1, 0x3f800000u);
    fp_cmp_p(c, 0x20u);
    if (COND_NE(c)) { goto L_1195e50; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2a908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1195e40u);
    fp_dp1_p(c, 0x1000u);
    v_ld_u(c, 0x22e62u);
    fp_op_p(c, 0x100121u | ((uint32_t)FOP_ADD << 15));
    goto L_1195e9c;
L_1195e50:;
    v_ldp_p(c, 0x634c41u);
    fp_op_p(c, 0x100503u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x100au);
    fp_op_p(c, 0x100d40u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100028u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100920u | ((uint32_t)FOP_SUB << 15));
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2a908u);
    fp_op_p(c, 0x100141u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x260u);
    fp_op_p(c, 0x100449u | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x1195e80u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100121u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x1ce60u);
    v_ld_u(c, 0x22e62u);
    fp_op_p(c, 0x100042u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100942u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_ADD << 15));
L_1195e9c:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ldp_p(c, 0xb7d09u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xff3u);
    v_ld_s(c, 0x182feau);
    TAIL_CALL(f_13fbe74(c));
}
void f_1195eb4(Cpu *c) {
    FN_ENTER(0x1195eb4ull);
L_1195eb4:;
    v_st_s(c, 0xc06fecu);
    v_stp_p(c, 0xb7d4bu);
    g_st64_u(c, 0x17fbu);
    v_stp_p(c, 0x1b7d09u);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    v_ldp_p(c, 0x7b4d6au);
    v_bin_p(c, 0x38429u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    fp_imm_s(c, 0, 0x3f800000u);
    fp_cmp_p(c, 0x9u);
    if (COND_NE(c)) { goto L_1195f18; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2a908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1195f08u);
    fp_dp1_p(c, 0x1000u);
    v_ld_u(c, 0x22e62u);
    fp_op_p(c, 0x100161u | ((uint32_t)FOP_ADD << 15));
    goto L_1195f64;
L_1195f18:;
    v_ldp_p(c, 0x634c20u);
    fp_op_p(c, 0x100142u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x112cu);
    fp_op_p(c, 0x100982u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10080au | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100560u | ((uint32_t)FOP_SUB << 15));
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2a908u);
    fp_op_p(c, 0x100183u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x260u);
    fp_op_p(c, 0x100c2bu | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x1195f48u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100161u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x1ce60u);
    v_ld_u(c, 0x22e62u);
    fp_op_p(c, 0x100042u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100982u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_ADD << 15));
L_1195f64:;
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1195f6cull; f_13fbe74(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xe908u);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1195f84u);
    v_ldp_p(c, 0x30020u);
    v_ld_u(c, 0x4c02u);
    g_mov64(c, 0x280u);
    fp_op_p(c, 0x102021u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102042u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1195fa0ull; f_13fc38c(c);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x1195facull; f_16e9460(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1196060; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x1195fb8ull; f_16e9460(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119606c; }
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[0] = (uint32_t)(0x28u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[30] = 0x1195fd4ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0x557ffu);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_stp64_d(c, 0x157ffu);
    g_ld64_u(c, 0x70d29u);
    g_ld64_u(c, 0x13au);
    c->x[9] = (uint64_t)(ROR64(c->x[26], 61) & 0xfffffff8ull);
    g_st32_u(c, 0x22a8u);
    c->x[8] = (uint64_t)(ROR64(c->x[26], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[25]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    c->x[30] = 0x1196024ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x35f58u);
    g_st64_u(c, 0x2ffu);
    c->x[30] = 0x119603cull; f_118fac4(c);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x1509u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[8]);
    if (c->x[10] == 0) { goto L_1196074; }
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { goto L_1196078; }
    c->x[10] = (uint64_t)(udiv64(c->x[24], c->x[8]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[10] * c->x[8]);
    goto L_1196078;
L_1196060:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint32_t)(0u | 0u);
    goto L_11962dc;
L_119606c:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_11962d8;
L_1196074:;
    c->x[24] = (uint64_t)(c->x[9] & c->x[24]);
L_1196078:;
    g_ld64_u(c, 0x2aau);
    g_ldst_x(c, 0x5be14bu);
    if (c->x[11] == 0) { goto L_1196094; }
    g_ld64_u(c, 0x168u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x177u);
    goto L_11960dc;
L_1196094:;
    g_mov64(c, 0x2abu);
    g_ldst_s(c, 0x10dd6cu);
    g_st64_u(c, 0x2ecu);
    g_st64_u(c, 0x177u);
    g_ldst_x(c, 0x59e14bu);
    g_ld64_u(c, 0x2eau);
    if (c->x[10] == 0) { goto L_11960dc; }
    g_ld64_u(c, 0x54au);
    c->x[11] = (uint64_t)(c->x[9] & c->x[8]);
    if (c->x[11] == 0) { goto L_11960d0; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CC(c)) { goto L_11960d4; }
    c->x[9] = (uint64_t)(udiv64(c->x[10], c->x[8]));
    c->x[10] = (uint64_t)(c->x[10] - c->x[9] * c->x[8]);
    goto L_11960d4;
L_11960d0:;
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
L_11960d4:;
    g_ld64_u(c, 0x2a8u);
    g_ldst_x(c, 0x59a917u);
L_11960dc:;
    g_ld64_u(c, 0xea8u);
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0xea9u);
    g_ld64_r(c, 9, 0x25ea228u);
    g_ld64_u(c, 0x6b8u);
    g_ld64_u(c, 0x13bu);
    c->x[10] = (uint64_t)(ROR64(c->x[27], 61) & 0xfffffff8ull);
    c->x[9] = (uint64_t)(ROR64(c->x[27], 32) & 0xffffffffull);
    g_addi64(c, 0x814au);
    c->x[10] = (uint64_t)(c->x[10] ^ c->x[9]);
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[25]);
    c->x[9] = (uint64_t)(c->x[10] ^ c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] ^ (c->x[10] >> 47));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[25]);
    c->x[9] = (uint64_t)(c->x[9] ^ (c->x[9] >> 47));
    c->x[25] = (uint64_t)(0ull + c->x[9] * c->x[25]);
    if (c->x[24] == 0) { goto L_11961c0; }
    g_addi64(c, 0x170au);
    c->x[11] = (uint64_t)(c->x[10] & c->x[24]);
    if (c->x[11] == 0) { goto L_1196148; }
    g_addsub_rs(c, 0x1e33fu);
    g_mov64(c, 0x33au);
    if (COND_CC(c)) { goto L_119614c; }
    c->x[9] = (uint64_t)(udiv64(c->x[25], c->x[24]));
    c->x[26] = (uint64_t)(c->x[25] - c->x[9] * c->x[24]);
    goto L_119614c;
L_1196148:;
    c->x[26] = (uint64_t)(c->x[25] & c->x[10]);
L_119614c:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5be929u);
    if (c->x[9] == 0) { goto L_11961c0; }
    if (c->x[11] == 0) { goto L_1196194; }
    c->x[4] = (uint32_t)(0u | 0x1u);
L_1196160:;
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_11961c0; }
    g_ld64_u(c, 0x52au);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_CC(c)) { goto L_119617c; }
    c->x[11] = (uint64_t)(udiv64(c->x[10], c->x[24]));
    c->x[10] = (uint64_t)(c->x[10] - c->x[11] * c->x[24]);
L_119617c:;
    g_addsub_rs(c, 0x1e95fu);
    if (COND_NE(c)) { goto L_11961c0; }
    g_ld64_u(c, 0x92au);
    g_addsub_rs(c, 0x1ed5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1196160; }
    goto L_11962dc;
L_1196194:;
    c->x[4] = (uint32_t)(0u | 0x1u);
L_1196198:;
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_11961c0; }
    g_ld64_u(c, 0x52bu);
    c->x[11] = (uint64_t)(c->x[11] & c->x[10]);
    g_addsub_rs(c, 0x1e97fu);
    if (COND_NE(c)) { goto L_11961c0; }
    g_ld64_u(c, 0x92bu);
    g_addsub_rs(c, 0x1ed7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1196198; }
    goto L_11962dc;
L_11961c0:;
    g_addi64(c, 0x2108u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    fp_fromint_s(c, 8, c->x[8], 64, 1, 0);
    c->x[30] = 0x11961d0ull; f_19935a8(c);
    v_ld_u(c, 0x10aa0u);
    g_mov64(c, 0x17u);
    g_st64_u(c, 0xafbu);
    g_stp64_d(c, 0x15f3fu);
    if (c->x[24] == 0) { goto L_11961f4; }
    fp_fromint_s(c, 1, c->x[24], 64, 1, 0);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x28u);
    if (COND_LE(c)) { goto L_1196264; }
L_11961f4:;
    c->x[8] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f1fu);
    if (COND_CC(c)) { goto L_1196210; }
    g_addi64(c, 0x1709u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[24])));
    g_csel(c, 0x20ffe9u);
    goto L_1196214;
L_1196210:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1196214:;
    fp_op_p(c, 0x100u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1196234ull; f_118fac4(c);
    g_ld64_u(c, 0x6b8u);
    g_addi64(c, 0x1708u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[24]);
    if (c->x[9] == 0) { goto L_1196254; }
    g_addsub_rs(c, 0x1e33fu);
    if (COND_CS(c)) { goto L_119625c; }
    g_mov64(c, 0x33au);
    goto L_1196264;
L_1196254:;
    c->x[26] = (uint64_t)(c->x[8] & c->x[25]);
    goto L_1196264;
L_119625c:;
    c->x[8] = (uint64_t)(udiv64(c->x[25], c->x[24]));
    c->x[26] = (uint64_t)(c->x[25] - c->x[8] * c->x[24]);
L_1196264:;
    g_ld64_u(c, 0x2a8u);
    g_ldst_x(c, 0x5be909u);
    if (c->x[9] == 0) { goto L_1196280; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    goto L_11962cc;
L_1196280:;
    g_mov64(c, 0x2a9u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x2eau);
    g_st64_u(c, 0x137u);
    g_ldst_x(c, 0x59e909u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_11962cc; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1709u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[24]);
    if (c->x[10] == 0) { goto L_11962c0; }
    g_addsub_rs(c, 0x1e11fu);
    if (COND_CC(c)) { goto L_11962c4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
    goto L_11962c4;
L_11962c0:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_11962c4:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x59a137u);
L_11962cc:;
    g_ld64_u(c, 0xea8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xea8u);
L_11962d8:;
    c->x[4] = (uint32_t)(0u | 0x1u);
L_11962dc:;
    g_ld64_u(c, 0x2e60u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x2a7u);
    c->x[30] = 0x11962fcull; f_123bb3c(c);
    g_mov64(c, 0x13u);
    if (c->x[21] == 0) { goto L_1196334; }
    g_ld64_u(c, 0xaa0u);
    if (c->x[0] == 0) { goto L_119631c; }
L_119630c:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x1196314ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_119630c; }
L_119631c:;
    g_ld64_u(c, 0x2a0u);
    g_st64_u(c, 0x2bfu);
    if (c->x[0] == 0) { goto L_119632c; }
    c->x[30] = 0x119632cull; f_19935d8(c);
L_119632c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1196334ull; f_19935d8(c);
L_1196334:;
    v_ldp_p(c, 0x1b7d09u);
    g_mov64(c, 0x260u);
    v_ldp_p(c, 0xb7d4bu);
    g_ld64_u(c, 0x17fbu);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    v_ld_s(c, 0x402fecu);
    return;
}
void f_1196360(Cpu *c) {
    FN_ENTER(0x1196360ull);
L_1196360:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1196368(Cpu *c) {
    FN_ENTER(0x1196368ull);
L_1196368:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1196370(Cpu *c) {
    FN_ENTER(0x1196370ull);
L_1196370:;
    return;
}
void f_1196374(Cpu *c) {
    FN_ENTER(0x1196374ull);
L_1196374:;
    v_ldp_p(c, 0x7b0083u);
    fp_op_p(c, 0x100481u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100060u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x22c03u);
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100841u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xfd01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    TAIL_CALL(rt_br(c, 1));
}
void f_11963a8(Cpu *c) {
    FN_ENTER(0x11963a8ull);
L_11963a8:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10101u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11963b4(Cpu *c) {
    FN_ENTER(0x11963b4ull);
L_11963b4:;
    v_st_s(c, 0xf06fe8u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29d08u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x11963d0u);
    c->x[30] = 0x11963d4ull; f_1001a88(c);
    g_ld64_r(c, 8, 0x25ef5d8u);
    fp_cmp_p(c, 0x800u);
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_csel_d(c, COND_VS(c), 0, 1, 0);
    v_ld_u(c, 0xd01u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2dcd02u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_MUL << 15));
    g_ldp64_d(c, 0x57fddu);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x900u);
    g_csel(c, 0x26ffe0u);
    v_ld_s(c, 0x102fe8u);
    return;
}
void f_1196414(Cpu *c) {
    FN_ENTER(0x1196414ull);
L_1196414:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa80u);
    g_mov64(c, 0x33u);
    if (c->x[0] == 0) { goto L_1196444; }
    c->x[30] = 0x1196444ull; f_19936d8(c);
L_1196444:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1196454ull; f_11a8d08(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1196460; }
    c->x[30] = 0x1196460ull; f_1993698(c);
L_1196460:;
    g_ld8_u(c, 0x36e88u);
    if ((uint32_t)c->x[8] != 0) { goto L_11964d4; }
    g_ld8_u(c, 0x63e8u);
    g_ld64_u(c, 0x13e9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82548u);
    if (c->x[8] == 0) { goto L_11964d4; }
    c->x[21] = 0x1c8d6f4ull;
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1196498ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11964a8ull; f_19935f8(c);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11964b8ull; f_10a8c58(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11964c0ull; f_1993608(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x11964ccull; f_11964f8(c);
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_11964d8;
L_11964d4:;
    c->x[19] = (uint32_t)(0u | 0u);
L_11964d8:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x11964e0ull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x1bf5u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11964f8(Cpu *c) {
    FN_ENTER(0x11964f8ull);
L_11964f8:;
    g_addi64(c, 0xb07ffu);
    v_stp_p(c, 0x537d09u);
    g_st64_u(c, 0x33f9u);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    c->x[21] = 0x1c92234ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x1fffu);
    c->x[30] = 0x1196538ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1196548ull; f_19935f8(c);
    v_ldp_p(c, 0x7b5020u);
    v_ld_u(c, 0x22e82u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x1196558ull; f_1196f6c(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1196568ull; f_10a8944(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1196570ull; f_1993608(c);
    c->x[21] = 0x1c9ac68ull;
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1196588ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1196598ull; f_19935f8(c);
    v_ldp_p(c, 0x935020u);
    v_ld_u(c, 0x28e82u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x11965a8ull; f_1196f6c(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11965b8ull; f_10a8944(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x11965c0ull; f_1993608(c);
    c->x[21] = 0x1c9ac84ull;
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11965d8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11965e8ull; f_19935f8(c);
    v_ldp_p(c, 0x1515128u);
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x11965f4ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0x5u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1196600ull; f_10e2cbc(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1196608ull; f_19935a8(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x16u);
    c->x[30] = 0x1196614ull; f_10c91f8(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1196620ull; f_10e3274(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1196628ull; f_19935a8(c);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x16u);
    c->x[30] = 0x1196634ull; f_10c91f8(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1196640ull; f_10e3274(c);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1196650ull; f_10a8944(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1196658ull; f_1993608(c);
    c->x[21] = 0x1c9aca8ull;
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1196670ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1196680ull; f_19935f8(c);
    v_ld_u(c, 0x78a80u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1196690ull; f_10a8b68(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1196698ull; f_1993608(c);
    c->x[21] = 0x1c9acdcull;
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11966b0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11966c0ull; f_19935f8(c);
    g_ld32_u(c, 0x13a82u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11966d0ull; f_10a8a18(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x11966d8ull; f_1993608(c);
    c->x[21] = 0x1c9acf0ull;
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11966f0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1196700ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ef590u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xa689u);
    g_lds_u(c, 0x1800108u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x1902u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x119672cull; f_10a8a18(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1196734ull; f_1993608(c);
    c->x[21] = 0x1c9ad00ull;
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x119674cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x119675cull; f_19935f8(c);
    g_ld8_u(c, 0x30282u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x119676cull; f_10a8dcc(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1196774ull; f_1993608(c);
    c->x[21] = 0x1c9a28cull;
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x119678cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x119679cull; f_19935f8(c);
    g_ld32_u(c, 0x19a82u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11967acull; f_10a8a88(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x11967b4ull; f_1993608(c);
    c->x[21] = 0x1c9ad24ull;
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11967ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11967dcull; f_19935f8(c);
    g_ld64_u(c, 0xa688u);
    if (c->x[8] == 0) { goto L_1196808; }
    g_ld64_r(c, 9, 0x25ef588u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6108u);
    c->x[2] = (uint32_t)(ROR32((uint32_t)c->x[8], 2) & 0x1u);
    goto L_119680c;
L_1196808:;
    c->x[2] = (uint32_t)(0u | 0u);
L_119680c:;
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1196818ull; f_10a8dcc(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1196820ull; f_1993608(c);
    c->x[21] = 0x1c9ad58ull;
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1196838ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1196848ull; f_19935f8(c);
    g_ld32_u(c, 0x18e82u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1196858ull; f_10a8a88(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1196860ull; f_1993608(c);
    c->x[21] = 0x1c9ad94ull;
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1196878ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1196888ull; f_19935f8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x25909u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x119689cu);
    g_addi64(c, 0x383e1u);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11968acull; f_10a8c58(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x11968b4ull; f_1993608(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x11968bcull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x27509u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x11968d0u);
    g_ld8_u(c, 0x23e8u);
    g_ld64_u(c, 0xbe9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x83e0u);
    g_csel(c, 0x82555u);
    c->x[30] = 0x11968ecull; f_1993608(c);
    if (c->x[21] == 0) { goto L_1196a74; }
    c->x[21] = 0x1c93b4cull;
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1196908ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1196918ull; f_19935f8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x27509u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x119692cu);
    g_addi64(c, 0x383e1u);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x119693cull; f_10a8c58(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1196944ull; f_1993608(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x119694cull; f_1993608(c);
    c->x[21] = 0x1c9ada8ull;
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1196964ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1196974ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ef5c8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xa689u);
    g_lds_u(c, 0x1800108u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6102u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11969a0ull; f_10a8dcc(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x11969a8ull; f_1993608(c);
    c->x[21] = 0x1c9ae08ull;
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11969c0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11969d0ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ef5b8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xa689u);
    g_lds_u(c, 0x1800108u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x18101u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x11969f8ull; f_1993638(c);
    g_addi64(c, 0x383e1u);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1196a08ull; f_10a8c58(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1196a10ull; f_1993608(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1196a18ull; f_1993608(c);
    c->x[21] = 0x1c9ae30ull;
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1196a30ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1196a40ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ef5c0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xa689u);
    g_lds_u(c, 0x1800108u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6102u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1196a6cull; f_10a8dcc(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1196a74ull; f_1993608(c);
L_1196a74:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x28108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1196a84u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1196ad8; }
    c->x[21] = 0x1c8d49cull;
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1196aa0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1196ab0ull; f_19935f8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x28108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1196ac0u);
    c->x[2] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1196ad0ull; f_10a8dcc(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1196ad8ull; f_1993608(c);
L_1196ad8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1196ae8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1196b3c; }
    c->x[21] = 0x1c9ae68ull;
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1196b04ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1196b14ull; f_19935f8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1196b24u);
    c->x[2] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1196b34ull; f_10a8dcc(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1196b3cull; f_1993608(c);
L_1196b3c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1196b4cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1196ba0; }
    c->x[21] = 0x1c8d580ull;
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1196b68ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1196b78ull; f_19935f8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1196b88u);
    c->x[2] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1196b98ull; f_10a8dcc(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1196ba0ull; f_1993608(c);
L_1196ba0:;
    g_ld8_u(c, 0x84288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1196be8; }
    c->x[21] = 0x1c9ae84ull;
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1196bc0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1196bd0ull; f_19935f8(c);
    g_ld8_u(c, 0x84282u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1196be0ull; f_10a8dcc(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1196be8ull; f_1993608(c);
L_1196be8:;
    g_ld64_u(c, 0x11688u);
    if (c->x[8] == 0) { goto L_1196cc4; }
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x1196bf8ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1196c04ull; f_10e2cbc(c);
    g_ld64_u(c, 0x10e99u);
    g_addi64(c, 0x220298u);
    goto L_1196c7c;
L_1196c10:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_addi64(c, 0x20336u);
    c->x[30] = 0x1196c1cull; f_19935a8(c);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x1196c28ull; f_13a0718(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1196c34ull; f_10e3274(c);
    g_ld64_u(c, 0x728u);
    if (c->x[8] == 0) { goto L_1196c4c; }
L_1196c3c:;
    g_mov64(c, 0x119u);
    g_ld64_u(c, 0x328u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1196c3c; }
    goto L_1196c7c;
L_1196c4c:;
    g_mov64(c, 0x328u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1e55fu);
    g_mov64(c, 0x139u);
    if (COND_EQ(c)) { goto L_1196c7c; }
L_1196c64:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd19u);
    g_ld64_u(c, 0x32au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1196c64; }
L_1196c7c:;
    g_addsub_rs(c, 0x1e33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1196c10; }
    c->x[22] = 0x1c9aea4ull;
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1196c9cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1196cacull; f_19935f8(c);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1196cbcull; f_10a8944(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1196cc4ull; f_1993608(c);
L_1196cc4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x11508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1196cd8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1ad08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1196ce8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1196e2c; }
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x1196cf4ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1196d00ull; f_10e2cbc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1196d10u);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1196d1cull; f_1194c54(c);
    g_ld64_u(c, 0x1ff8u);
    goto L_1196d28;
L_1196d24:;
    g_addi64(c, 0x10318u);
L_1196d28:;
    g_ld64_u(c, 0x23e8u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_EQ(c)) { goto L_1196dac; }
    g_ld64_u(c, 0x700u);
    if (c->x[0] == 0) { goto L_1196d50; }
    c->x[30] = 0x1196d40ull; f_19936d8(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1196d54; }
    g_ld64_u(c, 0x316u);
    goto L_1196d58;
L_1196d50:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1196d54:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_1196d58:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1196d60ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    c->x[30] = 0x1196d68ull; f_10a835c(c);
    if (c->x[22] == 0) { goto L_1196d8c; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1196d78ull; f_1196414(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1196d8c; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1196d88ull; f_10e3274(c);
    goto L_1196d9c;
L_1196d8c:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1196d9cu);
L_1196d9c:;
    if (c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_1196d24; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1196da8ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_1196d24;
L_1196dac:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1196dbcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1196dd4; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1196dd0u);
    goto L_1196de8;
L_1196dd4:;
    g_ld64_r(c, 1, 0x25ef540u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1196de8ull; f_10a8944(c);
L_1196de8:;
    g_ld64_u(c, 0x1ff4u);
    if (c->x[20] == 0) { goto L_1196e2c; }
    g_ld64_u(c, 0x23e8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1196e24; }
L_1196dfc:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x23e9u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_1196e14; }
    c->x[30] = 0x1196e10ull; f_19936f8(c);
    g_ld64_u(c, 0x23e9u);
L_1196e14:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1196dfc; }
    g_ld64_u(c, 0x1ff4u);
L_1196e24:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1196e2cull; f_19935d8(c);
L_1196e2c:;
    v_ldp_p(c, 0x537d09u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x33f9u);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1196e50(Cpu *c) {
    FN_ENTER(0x1196e50ull);
L_1196e50:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa80u);
    g_mov64(c, 0x33u);
    if (c->x[0] == 0) { goto L_1196e80; }
    c->x[30] = 0x1196e80ull; f_19936d8(c);
L_1196e80:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1196e90ull; f_11a8d08(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1196e9c; }
    c->x[30] = 0x1196e9cull; f_1993698(c);
L_1196e9c:;
    g_ld8_u(c, 0x36e88u);
    if ((uint32_t)c->x[8] != 0) { goto L_1196ef4; }
    g_ld8_u(c, 0x63e8u);
    g_ld64_u(c, 0x13e9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82548u);
    if (c->x[8] == 0) { goto L_1196ef4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1a908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1196eccu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1196ef4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2e508u);
    c->x[1] = (uint32_t)(0xc800000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1196ee8u);
    g_ld64_u(c, 0x808u);
    g_addsub_is(c, 0x2d1fu);
    if (COND_NE(c)) { goto L_1196f18; }
L_1196ef4:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1196ef8:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1196f00ull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x1bf5u);
    g_addi64(c, 0x603ffu);
    return;
L_1196f18:;
    c->x[21] = 0x1c8d6f4ull;
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1196f30ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1196f40ull; f_19935f8(c);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1196f50ull; f_10a8c58(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1196f58ull; f_1993608(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1196f64ull; f_11964f8(c);
    c->x[19] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_1196ef8;
}
void f_1196f6c(Cpu *c) {
    FN_ENTER(0x1196f6cull);
L_1196f6c:;
    g_addi64(c, 0xf07ffu);
    v_st_u(c, 0x30fe8u);
    g_st64_u(c, 0x67f5u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    c->x[0] = (uint32_t)(0x28u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    v_stp_p(c, 0x2d7ce6u);
    v_stp_p(c, 0x1d7ca4u);
    v_st_u(c, 0x13e1u);
    g_stp64_d(c, 0x257ce6u);
    g_stp64_d(c, 0x217ca4u);
    g_stp64_d(c, 0x1d7c62u);
    v_stp_p(c, 0xd7c62u);
    c->x[30] = 0x1196fb0ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1196fbcull; f_10e2cbc(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1196fc4ull; f_19935a8(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x15u);
    c->x[30] = 0x1196fd0ull; f_10b51d8(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1196fdcull; f_10e3274(c);
    c->x[8] = (uint32_t)(0xffffff90u);
    c->x[9] = (uint32_t)(0xffffffd0u);
    g_addi64(c, 0x3eau);
    g_stp32_d(c, 0xed7509u);
    g_addi64(c, 0x703e9u);
    g_addi64(c, 0x70148u);
    g_addi64(c, 0x30129u);
    g_stp64_d(c, 0xf37509u);
    g_addi64(c, 0x103a8u);
    g_addsub_is(c, 0x4a9fu);
    g_ldst_s(c, 0x1c00fa8u);
    if (COND_CC(c)) { goto L_1197070; }
    c->x[21] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    goto L_1197020;
L_1197014:;
    g_ldst_s(c, 0x1d01fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    goto L_1197044;
L_1197020:;
    g_ldst_s(c, 0x1dc2ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_1197038; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x10u);
    g_ldst_s(c, 0x1dc0ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_1197014; }
L_1197038:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_1197044:;
    v_ld_u(c, 0xd08u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1197050ull; f_19935a8(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x14u);
    c->x[30] = 0x119705cull; f_10b51d8(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1197068ull; f_10e3274(c);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    if ((uint32_t)c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1197020; }
L_1197070:;
    v_ld_u(c, 0x30fe8u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x67f5u);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_119708c(Cpu *c) {
    FN_ENTER(0x119708cull);
L_119708c:;
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa408u);
    g_ld64_u(c, 0x2c929u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x1900u);
    return;
}
void f_11970b0(Cpu *c) {
    FN_ENTER(0x11970b0ull);
L_11970b0:;
    g_ld64_u(c, 0xa408u);
    if (c->x[8] == 0) { goto L_11970e8; }
    g_ld64_r(c, 9, 0x25ef588u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[1] & 31));
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x1908u);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9])));
    g_csel(c, 0x207fe0u);
    return;
L_11970e8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_11970f0(Cpu *c) {
    FN_ENTER(0x11970f0ull);
L_11970f0:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x4bf9u);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    c->x[21] = 0x1c92234ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0xed77ffu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x34u);
    g_ldst_s(c, 0x1a80fbfu);
    c->x[30] = 0x119712cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x119713cull; f_19935f8(c);
    g_addi64(c, 0x587a1u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119714cull; f_10a93d8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x1197158ull; f_1993608(c);
    c->x[22] = 0x1c9ac68ull;
    g_ldst_s(c, 0x1a80fbfu);
    g_stp64_d(c, 0xed77ffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1197170ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1197180ull; f_19935f8(c);
    g_addi64(c, 0x587a1u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1197190ull; f_10a93d8(c);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x119719cull; f_1993608(c);
    c->x[22] = 0x1c9ac84ull;
    g_ldst_s(c, 0x1a80fbfu);
    g_stp64_d(c, 0xed77ffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11971b4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11971c4ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x5u);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11971d4ull; f_10a93d8(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x11971e0ull; f_1993608(c);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11971ecull; f_10e3658(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    v_st_u(c, 0x24e60u);
    c->x[30] = 0x11971fcull; f_10e3658(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2e0u);
    v_st_u(c, 0x26e60u);
    c->x[30] = 0x119720cull; f_10e3658(c);
    v_ld_u(c, 0x24e61u);
    fp_dp1_p(c, 0x4422u);
    fp_imm_d(c, 1, 0x4024000000000000ull);
    v_st_u(c, 0x28e60u);
    fp_cmp_p(c, 0x822u);
    if (COND_LE(c)) { goto L_1197228; }
    g_st64_u(c, 0x4a7fu);
L_1197228:;
    v_ld_u(c, 0x26e62u);
    fp_dp1_p(c, 0x4442u);
    fp_cmp_p(c, 0x822u);
    if (COND_LE(c)) { goto L_119723c; }
    g_st64_u(c, 0x4e7fu);
L_119723c:;
    fp_dp1_p(c, 0x4400u);
    fp_cmp_p(c, 0x820u);
    if (COND_LE(c)) { goto L_119724c; }
    g_st64_u(c, 0x527fu);
L_119724c:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1197258ull; f_10e3658(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    v_st_u(c, 0x1ee60u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x119726cull; f_10e3658(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    v_st_u(c, 0x20e60u);
    c->x[30] = 0x119727cull; f_10e3658(c);
    g_ldp64_d(c, 0x1f4d28u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    v_st_u(c, 0x22e60u);
    v_st_u(c, 0x44e60u);
    g_stp64_d(c, 0x414d28u);
    v_st_u(c, 0x1ce60u);
    g_stp64_d(c, 0x194d28u);
    c->x[30] = 0x11972a0ull; f_10e36c4(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    v_st_u(c, 0x54a60u);
    c->x[30] = 0x11972b0ull; f_10e36c4(c);
    v_st_u(c, 0x56a60u);
    g_ld64_u(c, 0x5668u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_stp32_d(c, 0x594d28u);
    g_ld64_u(c, 0x269u);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    g_ld64_u(c, 0x21529u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x11972d4u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x54a60u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x21908u);
    rt_blr(c, 8, 0x11972e8u);
    c->x[21] = 0x1c9aca8ull;
    g_ldst_s(c, 0x1a80fbfu);
    g_stp64_d(c, 0xed77ffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1197300ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1197310ull; f_19935f8(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119731cull; f_10a90cc(c);
    g_addi64(c, 0x587a0u);
    v_st_u(c, 0x78a60u);
    c->x[30] = 0x1197328ull; f_1993608(c);
    c->x[21] = 0x1c9acdcull;
    g_ldst_s(c, 0x1a80fbfu);
    g_stp64_d(c, 0xed77ffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1197340ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1197350ull; f_19935f8(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119735cull; f_10a8f58(c);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    g_addi64(c, 0x587a0u);
    g_st32_u(c, 0x13a68u);
    c->x[30] = 0x119736cull; f_1993608(c);
    c->x[21] = 0x1c9acf0ull;
    g_ldst_s(c, 0x1a80fbfu);
    g_stp64_d(c, 0xed77ffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1197384ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1197394ull; f_19935f8(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11973a0ull; f_10a8f58(c);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa678u);
    g_ld64_u(c, 0x2c908u);
    g_ld64_u(c, 0x116u);
    g_lds_u(c, 0x18002c8u);
    c->x[8] = (uint64_t)(c->x[24] + (c->x[8] << 3));
    g_ld64_u(c, 0x515u);
    g_ld32_u(c, 0x1aa8u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_1197400; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x11973dcu);
    g_ld64_u(c, 0x300u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x11973f0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11973fcull; f_13b8d3c(c);
    g_st8_u(c, 0x200717u);
L_1197400:;
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x1197408ull; f_1993608(c);
    c->x[21] = 0x1c9ad00ull;
    g_ldst_s(c, 0x1a80fbfu);
    g_stp64_d(c, 0xed77ffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1197420ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1197430ull; f_19935f8(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119743cull; f_10a9478(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x587a0u);
    g_st8_u(c, 0x30268u);
    c->x[30] = 0x119744cull; f_1993608(c);
    c->x[21] = 0x1c9a28cull;
    g_ldst_s(c, 0x1a80fbfu);
    g_stp64_d(c, 0xed77ffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1197464ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1197474ull; f_19935f8(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1197480ull; f_10a8e5c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x119748cull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_11974d0; }
    c->x[21] = 0x1c9a28cull;
    g_ldst_s(c, 0x1a80fbfu);
    g_stp64_d(c, 0xed77ffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11974a8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11974b8ull; f_19935f8(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11974c4ull; f_10a8fd4(c);
    g_st32_u(c, 0x19a60u);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x11974d0ull; f_1993608(c);
L_11974d0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x20516u);
    c->x[21] = 0x1c9ad24ull;
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1a80fbfu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x11974f0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1197500ull; f_19935f8(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119750cull; f_10a9478(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x1197518u);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x1197520ull; f_1993608(c);
    c->x[21] = 0x1c9ad58ull;
    g_ldst_s(c, 0x1a80fbfu);
    g_stp64_d(c, 0xed77ffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1197538ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1197548ull; f_19935f8(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1197554ull; f_10a8fd4(c);
    g_st32_u(c, 0x18e60u);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x1197560ull; f_1993608(c);
    c->x[21] = 0x1c9ad94ull;
    g_ldst_s(c, 0x1a80fbfu);
    g_stp64_d(c, 0xed77ffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1197578ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1197588ull; f_19935f8(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1197594ull; f_10a8e5c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x11975a0ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_119763c; }
    c->x[22] = 0x1c9ad94ull;
    g_st64_u(c, 0x33ffu);
    g_stp64_d(c, 0x1b7fffu);
    g_mov64(c, 0x2c0u);
    g_addi64(c, 0x1b8275u);
    c->x[30] = 0x11975c0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x603e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11975d0ull; f_19935f8(c);
    g_addi64(c, 0x587a8u);
    g_addi64(c, 0x603e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11975e0ull; f_10a91c4(c);
    g_ld8_u(c, 0x6e268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_11975f4; }
    g_st32_u(c, 0x6bfu);
    g_st8_u(c, 0x2bfu);
    goto L_1197600;
L_11975f4:;
    g_ld64_u(c, 0xe668u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0xe27fu);
L_1197600:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x119760cull; f_1993798(c);
    g_ldst_s(c, 0x1b81fa8u);
    g_st64_u(c, 0xaa8u);
    g_ldst_s(c, 0x1b01fa8u);
    g_st64_u(c, 0x6a8u);
    g_ldst_s(c, 0x1a81fa8u);
    g_addi64(c, 0x587a0u);
    g_st64_u(c, 0x2a8u);
    g_stp64_d(c, 0xed77ffu);
    g_ldst_s(c, 0x1a80fbfu);
    c->x[30] = 0x1197634ull; f_1993608(c);
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x119763cull; f_1993608(c);
L_119763c:;
    g_ld64_u(c, 0x268u);
    v_ldp_p(c, 0x7b4c20u);
    v_ld_u(c, 0x22e62u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x4d08u);
    rt_blr(c, 8, 0x1197654u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ldp_p(c, 0x1514c20u);
    v_ld_u(c, 0x180902u);
    fp_cmp_p(c, 0x40u);
    if (COND_LT(c)) { goto L_1197684; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x18c903u);
L_1197670:;
    fp_op_p(c, 0xc00u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_1197670; }
    goto L_1197684;
L_1197680:;
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
L_1197684:;
    fp_cmp_p(c, 0x400u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_1197680; }
    fp_cmp_p(c, 0x41u);
    if (COND_LT(c)) { goto L_11976a8; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x18c903u);
L_119769c:;
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x41u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_119769c; }
L_11976a8:;
    c->x[21] = 0x1c93b4cull;
    g_mov64(c, 0x2a0u);
    v_stp_p(c, 0x1514c20u);
    g_stp64_d(c, 0xed77ffu);
    g_ldst_s(c, 0x1a80fbfu);
    c->x[30] = 0x11976c4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11976d4ull; f_19935f8(c);
    g_addi64(c, 0x587a1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11976e4ull; f_10a8e7c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11978d8; }
    c->x[21] = 0x1c93b4cull;
    g_st64_u(c, 0x33ffu);
    g_stp64_d(c, 0x1b7fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1197700ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x603e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1197710ull; f_19935f8(c);
    g_addi64(c, 0x483e8u);
    g_addi64(c, 0x603e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1197720ull; f_10a91c4(c);
    g_ld8_u(c, 0x123e8u);
    g_ld64_u(c, 0x2be9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x483e0u);
    g_csel(c, 0x82555u);
    c->x[30] = 0x119773cull; f_1993608(c);
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x1197744ull; f_1993608(c);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x119774cull; f_1993608(c);
    if (c->x[21] == 0) { goto L_11978e0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x27116u);
    c->x[21] = 0x1c93b4cull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x33ffu);
    g_stp64_d(c, 0x1b7fffu);
    c->x[30] = 0x1197770ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x603e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1197780ull; f_19935f8(c);
    g_addi64(c, 0x587a8u);
    g_addi64(c, 0x603e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1197790ull; f_10a91c4(c);
    c->x[21] = 0x1c9ae08ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11977a8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11977b8ull; f_19935f8(c);
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11977c8ull; f_10a91c4(c);
    c->x[21] = 0x1c9ada8ull;
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11977e0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11977f0ull; f_19935f8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11977fcull; f_10a9478(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x587a1u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x1197810u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1197818ull; f_1993608(c);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x1197820ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1197828ull; f_1993608(c);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x1197830ull; f_1993608(c);
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x1197838ull; f_1993608(c);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa677u);
    g_ld64_u(c, 0x2e108u);
    g_ld64_u(c, 0x115u);
    c->x[22] = 0x1c9ae30ull;
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x1b80fbfu);
    g_stp64_d(c, 0xeb77ffu);
    c->x[30] = 0x1197860ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1197870ull; f_19935f8(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119787cull; f_10a9478(c);
    g_lds_u(c, 0x18002a8u);
    c->x[8] = (uint64_t)(c->x[23] + (c->x[8] << 3));
    g_ld64_u(c, 0x516u);
    g_ld8_u(c, 0x62c8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_11978d8; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x11978b0u);
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x11978c4u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x11978d4ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006f5u);
L_11978d8:;
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x11978e0ull; f_1993608(c);
L_11978e0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x27d16u);
    c->x[21] = 0x1c8d49cull;
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1a80fbfu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x1197900ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1197910ull; f_19935f8(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119791cull; f_10a9478(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x1197928u);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x1197930ull; f_1993608(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d16u);
    c->x[21] = 0x1c9ae68ull;
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1a80fbfu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x1197950ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1197960ull; f_19935f8(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119796cull; f_10a9478(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x1197978u);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x1197980ull; f_1993608(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9516u);
    c->x[21] = 0x1c8d580ull;
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1a80fbfu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x11979a0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11979b0ull; f_19935f8(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11979bcull; f_10a9478(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x11979c8u);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x11979d0ull; f_1993608(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1cd16u);
    c->x[21] = 0x1c9ae84ull;
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1a80fbfu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x11979f0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1197a00ull; f_19935f8(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1197a0cull; f_10a9478(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x1197a18u);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x1197a20ull; f_1993608(c);
    c->x[21] = 0x1c9aea4ull;
    g_ldst_s(c, 0x1a80fbfu);
    g_stp64_d(c, 0xed77ffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1197a38ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1197a48ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x9u);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1197a58ull; f_10a8e7c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x1197a64ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1197b8c; }
    g_ld64_u(c, 0x11261u);
    g_addi64(c, 0x218275u);
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x220276u);
    c->x[30] = 0x1197a7cull; f_119bc80(c);
    g_st64_u(c, 0x10e76u);
    c->x[22] = 0x1c9aea4ull;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x1167fu);
    g_st64_u(c, 0x1127fu);
    g_stp64_d(c, 0xed77ffu);
    g_ldst_s(c, 0x1a80fbfu);
    c->x[30] = 0x1197aa0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1197ab0ull; f_19935f8(c);
    g_addi64(c, 0x587a1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1197ac0ull; f_10a93d8(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x1197accull; f_1993608(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1197ad4ull; f_10e37d0(c);
    g_addsub_is(c, 0x80081fu);
    c->x[8] = (uint32_t)(0u | 0x400u);
    g_csel(c, 0x60119u);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_1197b8c; }
    c->x[23] = (uint32_t)(0u | 0u);
L_1197aec:;
    g_addi64(c, 0x587a8u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x1197afcull; f_10e3730(c);
    g_addi64(c, 0x603e1u);
    g_addi64(c, 0x587a2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1197b0cull; f_119bebc(c);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    if (c->x[8] != 0) { goto L_1197b78; }
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x1197b20ull; f_19935a8(c);
    g_ldst_s(c, 0x1b81fa9u);
    g_mov64(c, 0x8u);
    g_st64_u(c, 0x1909u);
    g_ldp64_d(c, 0xeb752au);
    g_ldst_s(c, 0x1a80fbfu);
    g_stp64_d(c, 0xed77ffu);
    g_stp64_d(c, 0x123ffu);
    g_stp64_d(c, 0x9212au);
    g_ld64_u(c, 0x33e9u);
    g_st64_u(c, 0x909u);
    g_st64_u(c, 0x308u);
    g_ld64_u(c, 0x2a9u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_1197b60; }
    g_st64_u(c, 0x2a9u);
    g_ld64_u(c, 0x308u);
L_1197b60:;
    g_ld64_u(c, 0x11260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x1197b6cull; f_1030558(c);
    g_ld64_u(c, 0x11668u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x11668u);
L_1197b78:;
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x1197b80ull; f_1993608(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x166ffu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1197aec; }
L_1197b8c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x11108u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1197ba0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x10d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1197bb0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1197bcc; }
    g_ld64_u(c, 0x268u);
    v_ldp_p(c, 0x7b4c20u);
    v_ld_u(c, 0x22e62u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x4d08u);
    rt_blr(c, 8, 0x1197bccu);
L_1197bcc:;
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x4bf9u);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_1197be8(Cpu *c) {
    FN_ENTER(0x1197be8ull);
L_1197be8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa415u);
    g_ld64_u(c, 0x2c908u);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x513u);
    g_ld32_u(c, 0x1a68u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_1197c58; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1197c30u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1197c44u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1197c54ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006b4u);
L_1197c58:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1197c68(Cpu *c) {
    FN_ENTER(0x1197c68ull);
L_1197c68:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1197c70(Cpu *c) {
    FN_ENTER(0x1197c70ull);
L_1197c70:;
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x11d23u);
    fp_imm_s(c, 0, 0u);
    TAIL_CALL(rt_br(c, 3));
}
void f_1197c80(Cpu *c) {
    FN_ENTER(0x1197c80ull);
L_1197c80:;
    g_addi64(c, 0x607ffu);
    v_st_u(c, 0x4fe8u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x12118u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x37u);
    c->x[30] = 0x1197cc0ull; f_19935a8(c);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1197cd4ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x3f5u);
    c->x[30] = 0x1197ce0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55abfu);
    g_st64_u(c, 0x7f6u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_1197d10; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1197d38; }
L_1197d10:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1197d18ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1197d20ull; f_19936e8(c);
    g_ld64_u(c, 0x6a0u);
    g_stp64_d(c, 0x156d5u);
    if (c->x[0] == 0) { goto L_1197d30; }
    c->x[30] = 0x1197d30ull; f_19936f8(c);
L_1197d30:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1197d38ull; f_1993698(c);
L_1197d38:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x288u);
    g_mov64(c, 0x260u);
    rt_blr(c, 24, 0x1197d4cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1197d58; }
    c->x[30] = 0x1197d58ull; f_1993698(c);
L_1197d58:;
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1197d74(Cpu *c) {
    FN_ENTER(0x1197d74ull);
L_1197d74:;
    g_addi64(c, 0x707ffu);
    v_st_u(c, 0x8feau);
    v_stp_p(c, 0x2b7d09u);
    g_st64_u(c, 0x1ff7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2c0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x1008u);
    if ((uint32_t)c->x[8] == 0) { goto L_1197eb4; }
    c->x[30] = 0x1197db4ull; f_1225e70(c);
    if (c->x[0] == 0) { goto L_1197eb4; }
    c->x[0] = (uint32_t)(0x2c8u);
    c->x[30] = 0x1197dc0ull; f_19935a8(c);
    fp_dp1_p(c, 0x1101u);
    v_ldp_p(c, 0x7b5409u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2eb7u);
    fp_op_p(c, 0x100028u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22eaau);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1197df0; }
    c->x[30] = 0x1197df0ull; f_19936c8(c);
L_1197df0:;
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1197e0cull; f_1221890(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1197e14ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ecb40u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55a9fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_1197e40; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1197e68; }
L_1197e40:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1197e48ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1197e50ull; f_19936e8(c);
    g_ld64_u(c, 0xa80u);
    g_stp64_d(c, 0x352d4u);
    if (c->x[0] == 0) { goto L_1197e60; }
    c->x[30] = 0x1197e60ull; f_19936f8(c);
L_1197e60:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1197e68ull; f_1993698(c);
L_1197e68:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1197e74; }
    c->x[30] = 0x1197e74ull; f_1993698(c);
L_1197e74:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1197e7cull; f_1223460(c);
    g_ld64_u(c, 0x2eb5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9917u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x17ed4u);
    c->x[30] = 0x1197e94ull; f_19936c8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 23, 0x1197ea0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1197eac; }
    c->x[30] = 0x1197eacull; f_1993698(c);
L_1197eac:;
    g_stp64_d(c, 0x14ed4u);
    goto L_1197eb8;
L_1197eb4:;
    g_stp64_d(c, 0x14fffu);
L_1197eb8:;
    v_ldp_p(c, 0x2b7d09u);
    v_ld_u(c, 0x8feau);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x1ff7u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1197ed8(Cpu *c) {
    FN_ENTER(0x1197ed8ull);
L_1197ed8:;
    g_ld8_u(c, 0x36c08u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_1197ee8(Cpu *c) {
    FN_ENTER(0x1197ee8ull);
L_1197ee8:;
    g_addi64(c, 0x707ffu);
    v_stp_p(c, 0x237d4bu);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x47268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1198074; }
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x80000000u);
    c->x[2] = (uint32_t)(0u | 0x80000000u);
    c->x[3] = (uint32_t)(0u | 0x80000000u);
    c->x[30] = 0x1197f24ull; f_13ea64c(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x162909u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x17c90au);
    fp_imm_s(c, 8, 0xbf000000u);
    c->x[22] = (uint32_t)(0u | 0u);
L_1197f3c:;
    g_addsub_is(c, 0xadfu);
    g_csel(c, 0x255ac8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[8]);
    fp_fromint_s(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2a908u);
    fp_op_p(c, 0x2021u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x2421u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x20e60u);
    g_mov64(c, 0x260u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x10002bu | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x1197f74u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100160u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1197f80ull; f_12d461c(c);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[22] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[22], 1) & 0x7fffffffu));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x252109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffffeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    fp_fromint_s(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x2021u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x6ea62u);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2841u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x1ee60u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1197fbcull; f_12d461c(c);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[22] >> 31) & 1)) & 0xc0000000u) | (ROR32((uint32_t)c->x[22], 2) & 0x3fffffffu));
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x252109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffffeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    fp_fromint_s(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x2021u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x6ea62u);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2841u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x22e60u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1197ff8ull; f_12d461c(c);
    g_ldp32_d(c, 0x97d49u);
    g_ld32_u(c, 0x1bebu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1553fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[10], (uint32_t)c->x[20]); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[11], (uint32_t)c->x[8]); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_1198068; }
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x1198028ull; f_13ea64c(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x1be8u);
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x103e1u);
    rt_blr(c, 8, 0x119804cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1198058u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    rt_blr(c, 8, 0x1198064u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1198094; }
L_1198068:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_is(c, 0x10adfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1197f3c; }
L_1198074:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1198078:;
    v_ldp_p(c, 0x337d09u);
    v_ldp_p(c, 0x237d4bu);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
L_1198094:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_1198078;
}
void f_119809c(Cpu *c) {
    FN_ENTER(0x119809cull);
L_119809c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_11980a4(Cpu *c) {
    FN_ENTER(0x11980a4ull);
L_11980a4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_11980ac(Cpu *c) {
    FN_ENTER(0x11980acull);
L_11980ac:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x30109u);
    g_addi64(c, 0x103e8u);
    rt_blr(c, 9, 0x11980d4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1a908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11980e4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1198108; }
    g_ld64_u(c, 0xbe8u);
    g_ld8_u(c, 0x36d08u);
    if ((uint32_t)c->x[8] == 0) { goto L_1198108; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x15908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1198104u);
    goto L_11982a4;
L_1198108:;
    g_ld64_u(c, 0x268u);
    g_stp64_d(c, 0x274fffu);
    g_st64_u(c, 0x4a7fu);
    g_ld64_u(c, 0x5108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1198120u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1a908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1198130u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11982a4; }
    g_ld64_u(c, 0xbf4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x13915u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1198154; }
    c->x[30] = 0x1198154ull; f_19936d8(c);
L_1198154:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x1198164u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1198170; }
    c->x[30] = 0x1198170ull; f_1993698(c);
L_1198170:;
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1198180u);
    c->x[8] = (uint32_t)(0xa800000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_11982a4; }
    g_ld64_u(c, 0xbe8u);
    v_ld_u(c, 0x54902u);
    v_ld_u(c, 0x58903u);
    v_ldp_p(c, 0xcb4c01u);
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x1042u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x34e60u);
    v_ld_u(c, 0x56902u);
    v_ld_u(c, 0x5a903u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x370d03u);
    fp_dp1_p(c, 0x1042u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x32e61u);
    fp_cmp_p(c, 0x860u);
    if (COND_LT(c)) { goto L_11981f0; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x392d02u);
L_11981e0:;
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x860u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_11981e0; }
    v_st_u(c, 0x34e60u);
L_11981f0:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x390d02u);
    fp_cmp_p(c, 0x840u);
    if (COND_PL(c)) { goto L_1198218; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x340d04u);
L_1198208:;
    fp_op_p(c, 0x101000u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x840u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_1198208; }
    v_st_u(c, 0x34e60u);
L_1198218:;
    fp_cmp_p(c, 0x861u);
    if (COND_LT(c)) { goto L_1198238; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x392d04u);
L_1198228:;
    fp_op_p(c, 0x101021u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x861u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_1198228; }
    v_st_u(c, 0x32e61u);
L_1198238:;
    fp_cmp_p(c, 0x841u);
    if (COND_PL(c)) { goto L_1198258; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x340d03u);
L_1198248:;
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x841u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_1198248; }
    v_st_u(c, 0x32e61u);
L_1198258:;
    fp_imm_d(c, 2, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100803u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 4, 0x4024000000000000ull);
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_MIN << 15));
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_MIN << 15));
    fp_imm_d(c, 4, 0xc024000000000000ull);
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_MAX << 15));
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_MAX << 15));
    v_ldp_p(c, 0x1514ca4u);
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x5063u);
    v_stp_p(c, 0xcb4c01u);
    fp_op_p(c, 0xc80u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x54a60u);
    fp_dp1_p(c, 0x5040u);
    fp_op_p(c, 0x1400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x56a60u);
L_11982a4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11982b0; }
    c->x[30] = 0x11982b0ull; f_1993698(c);
L_11982b0:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11982c4(Cpu *c) {
    FN_ENTER(0x11982c4ull);
L_11982c4:;
    g_addi64(c, 0x507ffu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x2d915u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1198304; }
    c->x[30] = 0x1198304ull; f_19936c8(c);
L_1198304:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x1198310u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1198320; }
    c->x[30] = 0x1198320ull; f_1993698(c);
L_1198320:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_119836c; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4d16u);
    g_ld64_u(c, 0x268u);
    v_ldp_p(c, 0x7b4d28u);
    g_ld64_u(c, 0x14508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1198344u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x14108u);
    fp_op_p(c, 0x100129u | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x1198358u);
    fp_op_p(c, 0x100121u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22e62u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x119836cu);
L_119836c:;
    v_ldp_p(c, 0x137d09u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1198384(Cpu *c) {
    FN_ENTER(0x1198384ull);
L_1198384:;
    return;
}
void f_1198388(Cpu *c) {
    FN_ENTER(0x1198388ull);
L_1198388:;
    fp_imm_d(c, 0, 0ull);
    return;
}
void f_1198390(Cpu *c) {
    FN_ENTER(0x1198390ull);
L_1198390:;
    v_ld_u(c, 0x70800u);
    fp_dp1_p(c, 0x1000u);
    fp_imm_d(c, 1, 0x3fe8000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    return;
}
void f_11983a4(Cpu *c) {
    FN_ENTER(0x11983a4ull);
L_11983a4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x14d14u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11983d8; }
    c->x[30] = 0x11983d8ull; f_19936c8(c);
L_11983d8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 20, 0x11983e8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11983f8; }
    c->x[30] = 0x11983f8ull; f_1993698(c);
L_11983f8:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_119840c(Cpu *c) {
    FN_ENTER(0x119840cull);
L_119840c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (((c->x[2] >> 0) & 1) != 0) { goto L_11984c8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x15115u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_119844c; }
    c->x[30] = 0x119844cull; f_19936c8(c);
L_119844c:;
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x1198458u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11984a0; }
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x16916u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_119847c; }
    c->x[30] = 0x119847cull; f_19936d8(c);
L_119847c:;
    g_st64_u(c, 0xfe0u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x119848cu);
    c->x[21] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11984a4; }
    c->x[30] = 0x119849cull; f_1993698(c);
    goto L_11984a4;
L_11984a0:;
    c->x[21] = (uint32_t)(0u | 0x1u);
L_11984a4:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11984bc; }
    c->x[30] = 0x11984b0ull; f_1993698(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_11984c8; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1198550;
L_11984bc:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_11984c8; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1198550;
L_11984c8:;
    g_ld64_u(c, 0x268u);
    g_stp64_d(c, 0x334fffu);
    g_ld64_u(c, 0x1a908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11984dcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11984f0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x15908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11984f0u);
L_11984f0:;
    g_ldp64_d(c, 0x15295u);
    if (c->x[20] == 0) { goto L_1198500; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1198500ull; f_19936c8(c);
L_1198500:;
    g_ld64_u(c, 0x2660u);
    g_stp64_d(c, 0x114e95u);
    if (c->x[0] == 0) { goto L_1198514; }
    c->x[30] = 0x1198510ull; f_1993698(c);
    g_ld64_u(c, 0x2275u);
L_1198514:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x16114u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1198530; }
    c->x[30] = 0x1198530ull; f_19936d8(c);
L_1198530:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 20, 0x1198540u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_119854c; }
    c->x[30] = 0x119854cull; f_1993698(c);
L_119854c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1198550:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1198564(Cpu *c) {
    FN_ENTER(0x1198564ull);
L_1198564:;
    g_ld32_u(c, 0x3808u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x257fe0u);
    return;
}
void f_1198574(Cpu *c) {
    FN_ENTER(0x1198574ull);
L_1198574:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x20de98u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[24]);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 4) & 0xfffffffffffffffull);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_1198634; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 35) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[9], 4) & 0xffffffffull));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 35) & 1)) & 0xfffffff000000000ull) | (c->x[9] & 0xfffffffffull));
    g_addi64(c, 0x1156u);
    g_addi64(c, 0x8537u);
    goto L_11985c4;
L_11985bc:;
    g_ldp64_d(c, 0x94d18u);
    g_addi64(c, 0x106f7u);
L_11985c4:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[24]);
    g_addi64(c, 0x26c9u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1a51fu);
    if (COND_HI(c)) { goto L_11985e4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11985e0ull; f_19936b8(c);
    g_ld64_u(c, 0x298u);
L_11985e4:;
    g_ldst_x(c, 0x1bdf00u);
    if (c->x[0] == 0) { goto L_1198604; }
    c->x[30] = 0x11985f0ull; f_19936d8(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_119860c; }
    c->x[8] = (uint64_t)(c->x[24] + c->x[23]);
    g_ldst_s(c, 0x1f81d00u);
    goto L_1198610;
L_1198604:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_1198610;
L_119860c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1198610:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x15908u);
    rt_blr(c, 8, 0x119861cu);
    if (c->x[21] == 0) { goto L_1198628; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1198628ull; f_1993698(c);
L_1198628:;
    g_addi64(c, 0x16d6u);
    g_addsub_is(c, 0x4edfu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_11985bc; }
L_1198634:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1198648(Cpu *c) {
    FN_ENTER(0x1198648ull);
L_1198648:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2b6u);
    g_ldst_s(c, 0x40ded4u);
    if (c->x[20] == 0) { goto L_11986d8; }
    g_ld64_u(c, 0x26b3u);
    if (c->x[19] == 0) { goto L_1198690; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x119867cull; f_19936c8(c);
    g_ld64_u(c, 0x26a0u);
    g_stp64_d(c, 0x15bffu);
    if (c->x[0] == 0) { goto L_1198694; }
    c->x[30] = 0x119868cull; f_1993698(c);
    goto L_1198694;
L_1198690:;
    g_stp64_d(c, 0x15bffu);
L_1198694:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x16516u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xaa0u);
    if (c->x[0] == 0) { goto L_11986b0; }
    c->x[30] = 0x11986b0ull; f_19936d8(c);
L_11986b0:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x11986c0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11986cc; }
    c->x[30] = 0x11986ccull; f_1993698(c);
L_11986cc:;
    if (c->x[19] == 0) { goto L_11986d8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11986d8ull; f_1993698(c);
L_11986d8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_11986ec(Cpu *c) {
    FN_ENTER(0x11986ecull);
L_11986ec:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x2b3u);
    g_mov64(c, 0x16u);
    if (c->x[19] == 0) { goto L_1198820; }
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1198718ull; f_19935a8(c);
    g_st64_u(c, 0x1bf3u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1198730; }
    c->x[30] = 0x1198730ull; f_19936c8(c);
L_1198730:;
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119873cull; f_10a62cc(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1198744ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ef618u);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x54e9fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14fe8u);
    g_ld64_u(c, 0x1288u);
    if (c->x[8] == 0) { goto L_1198770; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1198798; }
L_1198770:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1198778ull; f_19936c8(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1198780ull; f_19936e8(c);
    g_ld64_u(c, 0x1280u);
    g_stp64_d(c, 0x75274u);
    if (c->x[0] == 0) { goto L_1198790; }
    c->x[30] = 0x1198790ull; f_19936f8(c);
L_1198790:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1198798ull; f_1993698(c);
L_1198798:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_11987a4; }
    c->x[30] = 0x11987a4ull; f_1993698(c);
L_11987a4:;
    g_ld64_u(c, 0x2ec0u);
    c->x[30] = 0x11987acull; f_1756bec(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11987c8; }
    c->x[30] = 0x11987c8ull; f_19936c8(c);
L_11987c8:;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11987d8ull; f_16a92a4(c);
    g_ld64_u(c, 0x13f5u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17e74u);
    c->x[30] = 0x11987e8ull; f_19936c8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11987f4ull; f_17dc690(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1198800; }
    c->x[30] = 0x1198800ull; f_1993698(c);
L_1198800:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_119880c; }
    c->x[30] = 0x119880cull; f_1993698(c);
L_119880c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1198818; }
    c->x[30] = 0x1198818ull; f_1993698(c);
L_1198818:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1198820ull; f_1993698(c);
L_1198820:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1198834(Cpu *c) {
    FN_ENTER(0x1198834ull);
L_1198834:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x30109u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x1198858u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x15908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1198868u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1198874ull; f_11986ec(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1198880; }
    c->x[30] = 0x1198880ull; f_1993698(c);
L_1198880:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1198890(Cpu *c) {
    FN_ENTER(0x1198890ull);
L_1198890:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[8] != 0) { goto L_1198934; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    c->x[21] = (uint32_t)(0xc800000u);
    rt_blr(c, 8, 0x11988ccu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[21]);
    g_addsub_rs(c, 0x1551fu);
    if (COND_NE(c)) { goto L_1198934; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d109u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x11988ecu);
    g_ld64_u(c, 0xbe8u);
    if (c->x[8] == 0) { goto L_11989ac; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d109u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x1198908u);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1198918u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[21]);
    g_ld64_u(c, 0x7e0u);
    g_addsub_rs(c, 0x1551fu);
    g_csel(c, 0x207ff6u);
    if (c->x[0] == 0) { goto L_11989b0; }
    c->x[30] = 0x1198930ull; f_1993698(c);
    goto L_11989b0;
L_1198934:;
    g_addi64(c, 0x20275u);
L_1198938:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1198950; }
    c->x[30] = 0x1198950ull; f_19936e8(c);
L_1198950:;
    g_ldp64_d(c, 0xb4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_1198980; }
    g_ld64_u(c, 0xbe9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0xfe9u);
    g_st64_u(c, 0x509u);
    g_stp64_d(c, 0x57fffu);
    g_ld64_u(c, 0x1668u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1668u);
    goto L_1198998;
L_1198980:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x119898cull; f_119c68c(c);
L_119898c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1198998; }
    c->x[30] = 0x1198998ull; f_19936f8(c);
L_1198998:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_11989ac:;
    c->x[22] = (uint32_t)(0u | 0x1u);
L_11989b0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11989bc; }
    c->x[30] = 0x11989bcull; f_1993698(c);
L_11989bc:;
    g_addi64(c, 0x20275u);
    if ((uint32_t)c->x[22] == 0) { __asm__ volatile("" ::: "memory"); goto L_1198938; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2b3u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11989e0; }
    c->x[30] = 0x11989e0ull; f_19936e8(c);
L_11989e0:;
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x11989f0ull; f_11989f4(c);
    __asm__ volatile("" ::: "memory"); goto L_119898c;
}
void f_11989f4(Cpu *c) {
    FN_ENTER(0x11989f4ull);
L_11989f4:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x15316u);
    g_mov64(c, 0x33u);
    c->x[8] = (uint64_t)(c->x[19] - c->x[22]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    g_ld64_u(c, 0xa88u);
    g_mov64(c, 0x55u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CS(c)) { goto L_1198ad4; }
    g_addsub_rs(c, 0x1e27fu);
    if (COND_EQ(c)) { goto L_1198c00; }
    g_addi64(c, 0x10268u);
    c->x[8] = (uint64_t)(c->x[24] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    g_addi64(c, 0x10709u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_CS(c)) { goto L_1198d98; }
    c->x[10] = (uint64_t)(0ull - c->x[8]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[23]);
    c->x[10] = (uint64_t)(c->x[24] + (c->x[10] << 4));
    c->x[11] = (uint64_t)(0ull | (uint64_t)~c->x[22]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 4) & 0xfffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x1ull);
    if (c->x[11] == 0) { goto L_1198d70; }
    g_addi64(c, 0x154cu);
    c->x[11] = (uint64_t)(c->x[12] - c->x[11]);
    g_mov64(c, 0x30cu);
L_1198a84:;
    g_ld64_u(c, 0x12du);
    g_st64_u(c, 0x18du);
    g_ld64_u(c, 0x52du);
    g_st64_u(c, 0x58du);
    g_stp64_d(c, 0x127ffu);
    g_ld64_u(c, 0x68cu);
    g_addi64(c, 0x1018du);
    g_st64_u(c, 0x68du);
    g_ld64_u(c, 0x92du);
    g_st64_u(c, 0x98du);
    g_ld64_u(c, 0xd2du);
    g_st64_u(c, 0xd8du);
    g_stp64_d(c, 0x527ffu);
    g_ld64_u(c, 0x68cu);
    g_addi64(c, 0x20129u);
    g_addi64(c, 0x1018cu);
    g_addi64(c, 0x216bu);
    g_st64_u(c, 0x68cu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1198a84; }
    goto L_1198d74;
L_1198ad4:;
    c->x[9] = (uint64_t)(c->x[24] - c->x[22]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_addi64(c, 0x10299u);
    g_addi64(c, 0x113au);
    c->x[9] = (uint64_t)(ROR64(c->x[26], 60) & 0xfull);
    if (c->x[9] == 0) { goto L_1198b00; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1198af4ull; f_1993648(c);
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0x298u);
    goto L_1198b04;
L_1198b00:;
    g_mov64(c, 0x2d8u);
L_1198b04:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[24]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x7fffffffffffffeull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_1198b28; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1e91fu);
    g_csel(c, 0x9a35au);
    goto L_1198b2c;
L_1198b28:;
    c->x[26] = (uint64_t)(0ull | 0xfffffffffffffffull);
L_1198b2c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x97f3fu);
    if (c->x[26] == 0) { goto L_1198b48; }
    c->x[8] = (uint64_t)(ROR64(c->x[26], 60) & 0xfull);
    if (c->x[8] != 0) { goto L_1198e20; }
    c->x[0] = (uint64_t)(ROR64(c->x[26], 60) & 0xfffffffffffffff0ull);
    c->x[30] = 0x1198b48ull; f_19935a8(c);
L_1198b48:;
    c->x[8] = (uint64_t)(c->x[19] - c->x[24]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[0] + (c->x[8] << 4));
    g_st64_u(c, 0xfe8u);
    g_stp64_d(c, 0x37d00u);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[26] << 4));
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x13e8u);
    c->x[30] = 0x1198b70ull; f_119c44c(c);
    g_ld64_u(c, 0x289u);
    g_ld64_u(c, 0xbf5u);
    g_addsub_rs(c, 0x1cd3fu);
    g_mov64(c, 0x2a8u);
    if (COND_EQ(c)) { goto L_1198c54; }
    c->x[8] = (uint64_t)(c->x[22] + (c->x[23] << 4));
    g_addi64(c, 0x1050au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 4) & 0xfffffffffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[9] = (uint64_t)(c->x[9] & 0x1ull);
    if (c->x[11] == 0) { goto L_1198c28; }
    g_addi64(c, 0x2050au);
    g_addi64(c, 0x1528u);
    c->x[11] = (uint64_t)(c->x[8] - c->x[11]);
    g_mov64(c, 0x2a8u);
L_1198bb0:;
    g_ld64_u(c, 0x94cu);
    g_ldst_s(c, 0x1f00d0cu);
    g_ld64_u(c, 0xd4cu);
    g_ldst_s(c, 0x1f80d0cu);
    g_stp64_d(c, 0x52bffu);
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x1050cu);
    g_st64_u(c, 0xbecu);
    g_ld64_u(c, 0x14cu);
    g_ldst_s(c, 0x1e00d0cu);
    g_ld64_u(c, 0x54cu);
    g_ldst_s(c, 0x1e80d0cu);
    g_addi64(c, 0x216bu);
    g_stp64_d(c, 0xf8abffu);
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x10508u);
    g_st64_u(c, 0xbe8u);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1198bb0; }
    g_addi64(c, 0x2014au);
    goto L_1198c30;
L_1198c00:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x6a9u);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[23] << 4));
    g_st64_u(c, 0x509u);
    g_stp64_d(c, 0x157ffu);
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x688u);
    goto L_1198dfc;
L_1198c28:;
    g_mov64(c, 0x2a8u);
    g_mov64(c, 0x26au);
L_1198c30:;
    if (c->x[9] == 0) { goto L_1198c54; }
    g_ldst_s(c, 0x1f01d49u);
    g_ldst_s(c, 0x1f00d09u);
    g_ldst_s(c, 0x1f81d49u);
    g_ldst_s(c, 0x1f80d09u);
    g_stp64_d(c, 0xfd2bffu);
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x10508u);
    g_st64_u(c, 0xbe8u);
L_1198c54:;
    g_ld64_u(c, 0x68au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_EQ(c)) { goto L_1198d00; }
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[23]);
    c->x[8] = (uint64_t)(c->x[10] + (c->x[8] << 4));
    g_ld64_u(c, 0xfe9u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[8] = (uint64_t)(c->x[8] & 0x1ull);
    if (c->x[10] == 0) { goto L_1198cd4; }
    g_addi64(c, 0x150bu);
    c->x[10] = (uint64_t)(c->x[11] - c->x[10]);
L_1198c88:;
    g_ld64_u(c, 0x26bu);
    g_st64_u(c, 0x12bu);
    g_ld64_u(c, 0x66bu);
    g_st64_u(c, 0x52bu);
    g_stp64_d(c, 0x14fffu);
    g_ld64_u(c, 0xfe9u);
    g_addi64(c, 0x1012bu);
    g_st64_u(c, 0xfebu);
    g_ld64_u(c, 0xa6bu);
    g_st64_u(c, 0x92bu);
    g_ld64_u(c, 0xe6bu);
    g_st64_u(c, 0xd2bu);
    g_stp64_d(c, 0x54fffu);
    g_ld64_u(c, 0xfe9u);
    g_addi64(c, 0x20273u);
    g_addi64(c, 0x10129u);
    g_addi64(c, 0x214au);
    g_st64_u(c, 0xfe9u);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1198c88; }
L_1198cd4:;
    if (c->x[8] == 0) { goto L_1198cf8; }
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x528u);
    g_stp64_d(c, 0x14fffu);
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xfe8u);
L_1198cf8:;
    g_ld64_u(c, 0xbe8u);
    g_ld64_u(c, 0x68au);
L_1198d00:;
    g_ld64_u(c, 0x289u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0xbe9u);
    g_st64_u(c, 0x688u);
    g_ld64_u(c, 0x13e9u);
    g_st64_u(c, 0xfeau);
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0xa89u);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0xbf3u);
    g_st64_u(c, 0x13e8u);
    g_st64_u(c, 0x7e0u);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_EQ(c)) { goto L_1198d64; }
L_1198d3c:;
    g_addi64(c, 0x10548u);
    g_st64_u(c, 0xfe8u);
    g_ldst_s(c, 0x1f81d40u);
    if (c->x[0] == 0) { goto L_1198d54; }
    c->x[30] = 0x1198d50ull; f_19936f8(c);
    g_ld64_u(c, 0xfe8u);
L_1198d54:;
    g_addsub_rs(c, 0x1cd1fu);
    g_mov64(c, 0x10au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1198d3c; }
    g_ld64_u(c, 0x7e0u);
L_1198d64:;
    if (c->x[0] == 0) { goto L_1198e00; }
    c->x[30] = 0x1198d6cull; f_19935d8(c);
    goto L_1198e00;
L_1198d70:;
    g_mov64(c, 0x30cu);
L_1198d74:;
    if (c->x[10] == 0) { goto L_1198d98; }
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x18au);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x58au);
    g_stp64_d(c, 0x127ffu);
    g_ld64_u(c, 0x689u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x689u);
L_1198d98:;
    if (c->x[8] == 0) { goto L_1198ddc; }
    c->x[9] = (uint64_t)(c->x[23] + c->x[8]);
    c->x[9] = (uint64_t)(c->x[22] + (c->x[9] << 4));
    c->x[26] = (uint64_t)(0ull - (c->x[8] << 4));
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x10539u);
L_1198db0:;
    c->x[8] = (uint64_t)(c->x[25] + c->x[20]);
    g_ldp64_d(c, 0x12149u);
    g_stp64_d(c, 0x123ffu);
    c->x[8] = (uint64_t)(c->x[24] + c->x[20]);
    g_ldst_s(c, 0x1f81d00u);
    g_stp64_d(c, 0xfd2149u);
    if (c->x[0] == 0) { goto L_1198dd0; }
    c->x[30] = 0x1198dd0ull; f_19936f8(c);
L_1198dd0:;
    g_addi64(c, 0x10694u);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1198db0; }
L_1198ddc:;
    g_ldp64_d(c, 0x15528u);
    g_stp64_d(c, 0x157ffu);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[23] << 4));
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x509u);
    if (c->x[0] == 0) { goto L_1198dfc; }
    c->x[30] = 0x1198dfcull; f_19936f8(c);
L_1198dfc:;
    g_mov64(c, 0x275u);
L_1198e00:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
L_1198e20:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x1198e30ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1be8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x1198e54ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1198e68ull; f_1993678(c);
    c->x[30] = 0x1198e6cull; f_1993688(c);
    TAIL_CALL(f_1198e6c(c));
}
void f_1198e6c(Cpu *c) {
    FN_ENTER(0x1198e6cull);
L_1198e6c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_1198ec8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x30109u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x1198ea8u);
    g_ld64_u(c, 0xa80u);
    if (c->x[0] == 0) { goto L_1198ebc; }
    c->x[30] = 0x1198eb4ull; f_19936d8(c);
    if (c->x[0] == 0) { goto L_1198ebc; }
    c->x[30] = 0x1198ebcull; f_1993698(c);
L_1198ebc:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1198ec8; }
    c->x[30] = 0x1198ec8ull; f_1993698(c);
L_1198ec8:;
    g_ldp64_d(c, 0x952f5u);
    g_addsub_rs(c, 0x1debfu);
    if (COND_EQ(c)) { goto L_1198f80; }
L_1198ed4:;
    g_ld64_u(c, 0x6a0u);
    if (c->x[0] == 0) { goto L_1198f00; }
    c->x[30] = 0x1198ee0ull; f_19936d8(c);
    if (c->x[0] == 0) { goto L_1198f00; }
    g_ld64_u(c, 0x2b6u);
    c->x[30] = 0x1198eecull; f_1993698(c);
    if (c->x[22] == 0) { goto L_1198f00; }
    g_ld64_u(c, 0x1697u);
    g_addi64(c, 0x102b5u);
    g_mov64(c, 0x2f6u);
    goto L_1198f78;
L_1198f00:;
    g_ld64_u(c, 0x1696u);
    g_addi64(c, 0x102b8u);
    g_addsub_rs(c, 0x1db1fu);
    if (COND_EQ(c)) { goto L_1198f4c; }
L_1198f10:;
    g_ldp64_d(c, 0x16128u);
    g_ldst_s(c, 0x1f81f00u);
    g_stp64_d(c, 0x163ffu);
    g_stp64_d(c, 0xfd6128u);
    if (c->x[0] == 0) { goto L_1198f28; }
    c->x[30] = 0x1198f28ull; f_19936f8(c);
L_1198f28:;
    g_addi64(c, 0x10318u);
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1198f10; }
    g_ld64_u(c, 0x1697u);
    c->x[8] = (uint64_t)(c->x[24] - c->x[23]);
    g_addi64(c, 0x10716u);
    g_addsub_is(c, 0x20d1fu);
    if (COND_NE(c)) { goto L_1198f54; }
    goto L_1198f78;
L_1198f4c:;
    g_mov64(c, 0x2b6u);
    g_mov64(c, 0x317u);
L_1198f54:;
    g_addi64(c, 0x106e8u);
    g_st64_u(c, 0x1688u);
    g_ldst_s(c, 0x1f81ee0u);
    g_mov64(c, 0x117u);
    if (c->x[0] == 0) { goto L_1198f70; }
    c->x[30] = 0x1198f6cull; f_19936f8(c);
    g_ld64_u(c, 0x1697u);
L_1198f70:;
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1198f54; }
L_1198f78:;
    g_addsub_rs(c, 0x1dabfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1198ed4; }
L_1198f80:;
    g_ld64_u(c, 0x279u);
    if (c->x[25] == 0) { goto L_11990b0; }
    g_ld64_u(c, 0x675u);
    if (c->x[21] == 0) { goto L_1198fb8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1198f98ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1198fa0ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1198fa8ull; f_1993698(c);
    g_ldp64_d(c, 0x952f8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1198fb4ull; f_19936c8(c);
    goto L_1198fbc;
L_1198fb8:;
    g_ld64_u(c, 0x1298u);
L_1198fbc:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_1199010; }
L_1198fc4:;
    g_ld64_u(c, 0x716u);
    if (c->x[22] == 0) { goto L_1199004; }
    g_ld64_u(c, 0x31au);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1198fd8ull; f_19936e8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1198fe0ull; f_19936d8(c);
    if (c->x[0] == 0) { goto L_1198ffc; }
    c->x[30] = 0x1198fe8ull; f_1993698(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1198ff0ull; f_19936f8(c);
    g_addsub_rs(c, 0x1eb3fu);
    if (COND_NE(c)) { goto L_1199004; }
    goto L_1199010;
L_1198ffc:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1199004ull; f_19936f8(c);
L_1199004:;
    g_addi64(c, 0x10318u);
    g_addsub_rs(c, 0x1e2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1198fc4; }
L_1199010:;
    g_ld64_u(c, 0x1697u);
    g_addi64(c, 0x10316u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_119905c; }
L_1199020:;
    g_ldp64_d(c, 0x15928u);
    g_ldst_s(c, 0x1f81ec0u);
    g_stp64_d(c, 0x15bffu);
    g_stp64_d(c, 0xfd5928u);
    if (c->x[0] == 0) { goto L_1199038; }
    c->x[30] = 0x1199038ull; f_19936f8(c);
L_1199038:;
    g_addi64(c, 0x102d6u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1199020; }
    g_ld64_u(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[22] - c->x[8]);
    g_addsub_is(c, 0x20d3fu);
    if (COND_EQ(c)) { goto L_1199080; }
    g_addi64(c, 0x106d8u);
    g_mov64(c, 0x116u);
L_119905c:;
    g_addi64(c, 0x106c8u);
    g_st64_u(c, 0x1688u);
    g_ldst_s(c, 0x1f81ec0u);
    if (c->x[0] == 0) { goto L_1199074; }
    c->x[30] = 0x1199070ull; f_19936f8(c);
    g_ld64_u(c, 0x1688u);
L_1199074:;
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x116u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_119905c; }
L_1199080:;
    if (c->x[21] == 0) { goto L_11990a4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x119908cull; f_1993698(c);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0u | 0x3cu);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x3909u);
    c->x[30] = 0x11990a0ull; f_1993698(c);
    goto L_11990b0;
L_11990a4:;
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0u | 0x3cu);
    g_st32_u(c, 0x3909u);
L_11990b0:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11990cc(Cpu *c) {
    FN_ENTER(0x11990ccull);
L_11990cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d508u);
    rt_blr(c, 8, 0x11990e0u);
    g_ldp64_d(c, 0x10128u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_11990f4(Cpu *c) {
    FN_ENTER(0x11990f4ull);
L_11990f4:;
    v_stp_p(c, 0x3d3fd09u);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    v_bin_p(c, 0x39088u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c69u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x119911cu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x180900u);
    fp_cmp_p(c, 0x9u);
    if (COND_LT(c)) { goto L_1199148; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x18c901u);
L_1199134:;
    fp_op_p(c, 0x529u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x9u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_1199134; }
    goto L_1199148;
L_1199144:;
    fp_op_p(c, 0x129u | ((uint32_t)FOP_ADD << 15));
L_1199148:;
    fp_cmp_p(c, 0x409u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_1199144; }
    fp_cmp_p(c, 0x8u);
    if (COND_LT(c)) { goto L_119916c; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x18c901u);
L_1199160:;
    fp_op_p(c, 0x508u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x8u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_1199160; }
L_119916c:;
    v_st_u(c, 0x54a69u);
    v_st_u(c, 0x56a68u);
    g_ld64_u(c, 0xbf3u);
    g_ldp64_d(c, 0x97fddu);
    v_ldp_p(c, 0x32fd09u);
    return;
}
void f_1199184(Cpu *c) {
    FN_ENTER(0x1199184ull);
L_1199184:;
    fp_imm_s(c, 0, 0u);
    return;
}
void f_119918c(Cpu *c) {
    FN_ENTER(0x119918cull);
L_119918c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1199194(Cpu *c) {
    FN_ENTER(0x1199194ull);
L_1199194:;
    v_ldp_p(c, 0x1510001u);
    TAIL_CALL(f_12a56f0(c));
}
void f_119919c(Cpu *c) {
    FN_ENTER(0x119919cull);
L_119919c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17908u);
    rt_blr(c, 8, 0x11991b0u);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_13fcc5c(c));
}
void f_11991b8(Cpu *c) {
    FN_ENTER(0x11991b8ull);
L_11991b8:;
    v_stp_p(c, 0x3a3fd4bu);
    v_stp_p(c, 0x137d09u);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x18e68u);
    g_mov64(c, 0x34u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_1199200; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x18508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11991f8u);
    g_st32_u(c, 0x18e60u);
    goto L_119936c;
L_1199200:;
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_1199364; }
    g_addi64(c, 0x19c275u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x119921cull; f_13eae40(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1199364; }
    g_ld32_u(c, 0xa88u);
    g_st32_u(c, 0xaa8u);
    g_ld64_u(c, 0x288u);
    g_ld64_r(c, 9, 0x25eb000u);
    g_st64_u(c, 0x2a8u);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x2e61u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1199248ull; f_1320328(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1199250ull; f_10247d0(c);
    c->x[30] = 0x1199254ull; f_115ffd8(c);
    g_ld64_r(c, 22, 0x25ebb48u);
    g_ld64_u(c, 0x2d7u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119926cull; f_10247c0(c);
    g_addsub_rs(c, 0x1debfu);
    g_csel(c, 0x28u);
    g_mov64(c, 0x280u);
    fp_fromint_d(c, 8, (uint32_t)c->x[8], 32, 0, 0);
    c->x[30] = 0x1199280ull; f_10247d0(c);
    c->x[30] = 0x1199284ull; f_115ffd8(c);
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x88269u);
    g_addi64(c, 0x7826au);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x82928u);
    v_ld_u(c, 0xd0au);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11992a4ull; f_10247d0(c);
    c->x[30] = 0x11992a8ull; f_1160394(c);
    c->x[30] = 0x11992acull; f_1160300(c);
    g_ld64_r(c, 8, 0x25eeda8u);
    g_ld64_u(c, 0x108u);
    fp_imm_d(c, 9, 0ull);
    fp_imm_d(c, 0, 0x3ff0000000000000ull);
    g_addsub_rs(c, 0x1a01fu);
    fp_csel_d(c, COND_EQ(c), 0, 0, 9);
    g_mov64(c, 0x280u);
    fp_op_p(c, 0x10014au | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x11992d4ull; f_10247d8(c);
    fp_fromint_d(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    fp_op_p(c, 0x100102u | ((uint32_t)FOP_SUB << 15));
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x11992e8ull; f_12d4b20(c);
    fp_dp1_p(c, 0x4408u);
    v_ld_u(c, 0x20e60u);
    fp_imm_d(c, 1, 0xbff0000000000000ull);
    g_mov64(c, 0x280u);
    fp_op_p(c, 0x10040au | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1199300ull; f_10247c0(c);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    g_mov64(c, 0x280u);
    fp_fromint_d(c, 11, (uint32_t)c->x[8], 32, 0, 0);
    c->x[30] = 0x1199310ull; f_10247c0(c);
    c->x[21] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119931cull; f_10247e0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[0]);
    fp_fromint_d(c, 2, (uint32_t)c->x[8], 32, 0, 0);
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad61u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1199330ull; f_12d4b20(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1199340ull; f_13fbe0c(c);
    g_st64_u(c, 0xd660u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119934cull; f_10247d0(c);
    g_st64_u(c, 0xda60u);
    if (c->x[20] == 0) { goto L_1199364; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x119935cull; f_10247b0(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1199364ull; f_19935d8(c);
L_1199364:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x64268u);
L_119936c:;
    v_ldp_p(c, 0x137d09u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    v_ldp_p(c, 0x62fd4bu);
    return;
}
void f_1199388(Cpu *c) {
    FN_ENTER(0x1199388ull);
L_1199388:;
    c->x[0] = (uint32_t)(0x12cu);
    return;
}
void f_1199390(Cpu *c) {
    FN_ENTER(0x1199390ull);
L_1199390:;
    v_st_u(c, 0x24c00u);
    v_st_u(c, 0x26c01u);
    v_st_u(c, 0x28c02u);
    return;
}
void f_11993a0(Cpu *c) {
    FN_ENTER(0x11993a0ull);
L_11993a0:;
    return;
}
void f_11993a4(Cpu *c) {
    FN_ENTER(0x11993a4ull);
L_11993a4:;
    return;
}
void f_11993a8(Cpu *c) {
    FN_ENTER(0x11993a8ull);
L_11993a8:;
    g_ldp64_d(c, 0x7d0028u);
    g_mov64(c, 0x100u);
    return;
}
void f_11993b4(Cpu *c) {
    FN_ENTER(0x11993b4ull);
L_11993b4:;
    g_ldp64_d(c, 0x7d0028u);
    g_mov64(c, 0x100u);
    return;
}
void f_11993c0(Cpu *c) {
    FN_ENTER(0x11993c0ull);
L_11993c0:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x19508u);
    rt_blr(c, 8, 0x11993ecu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x19908u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x1199404u);
    g_ld32_u(c, 0x20a68u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[8] != 0) { goto L_1199470; }
    g_addsub_rs(c, 0x52bfu);
    if (COND_NE(c)) { goto L_1199428; }
    g_st64_u(c, 0x1027fu);
    g_st32_u(c, 0x20a7fu);
    goto L_1199470;
L_1199428:;
    c->x[26] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[21]);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[0] = (uint64_t)((c->x[0] & 0xfffffff000000000ull) | (((c->x[0] & 0xfffffff00000000full) | (ROR64(c->x[26], 60) & 0xffffffff0ull)) & 0xfffffffffull));
    c->x[24] = (uint64_t)(ROR64(c->x[26], 60) & 0xfffffffffffffff0ull);
    c->x[30] = 0x119943cull; f_19935b8(c);
    g_mov64(c, 0x19u);
    g_ldst_s(c, 0x84f3au);
    if ((uint32_t)c->x[26] == 0) { goto L_1199458; }
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x302u);
    hle_memset(c);
L_1199458:;
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x302u);
    hle_memset(c);
    g_st64_u(c, 0x10279u);
    g_st32_u(c, 0x20a7au);
L_1199470:;
    if ((uint32_t)c->x[21] == 0) { goto L_11994b4; }
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_119947c:;
    c->x[8] = (uint64_t)(c->x[23] + c->x[25]);
    g_ld64_u(c, 0x1027bu);
    g_ldp64_d(c, 0x1231cu);
    if (c->x[24] == 0) { goto L_1199494; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1199494ull; f_19936c8(c);
L_1199494:;
    c->x[8] = (uint64_t)(c->x[27] + c->x[25]);
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x1231cu);
    if (c->x[0] == 0) { goto L_11994a8; }
    c->x[30] = 0x11994a8ull; f_1993698(c);
L_11994a8:;
    g_addi64(c, 0x10339u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
    if ((uint32_t)c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_119947c; }
L_11994b4:;
    if ((uint32_t)c->x[20] == 0) { goto L_1199500; }
    g_addi64(c, 0x82d6u);
L_11994bc:;
    g_ld64_u(c, 0x10278u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[25] = (uint64_t)(c->x[24] + ((uint64_t)(uint32_t)c->x[21] << 4));
    g_ldp64_d(c, 0xff5abau);
    if (c->x[21] == 0) { goto L_11994d8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11994d8ull; f_19936c8(c);
L_11994d8:;
    c->x[8] = (uint64_t)(c->x[24] + (c->x[23] << 4));
    g_st64_u(c, 0x33au);
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x515u);
    if (c->x[0] == 0) { goto L_11994f0; }
    c->x[30] = 0x11994f0ull; f_1993698(c);
L_11994f0:;
    c->x[21] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addi64(c, 0x102d6u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    if ((uint32_t)c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_11994bc; }
L_1199500:;
    g_ld64_u(c, 0x10260u);
    g_ld64_u(c, 0x10661u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_1199524(Cpu *c) {
    FN_ENTER(0x1199524ull);
L_1199524:;
    return;
}
void f_1199528(Cpu *c) {
    FN_ENTER(0x1199528ull);
L_1199528:;
    g_ld64_u(c, 0x2c08u);
    if (c->x[8] == 0) { goto L_1199540; }
    g_ld8_u(c, 0x7a108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe9u);
    goto L_1199544;
L_1199540:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_1199544:;
    g_ld8_u(c, 0x51408u);
    if ((uint32_t)c->x[8] == 0) { goto L_1199558; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_1199558:;
    g_ld32_u(c, 0x13808u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x26ffe8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_1199594; }
    g_ld64_u(c, 0xa408u);
    if (c->x[8] == 0) { goto L_1199594; }
    g_ld64_r(c, 9, 0x25ef588u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
L_1199594:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_119959c(Cpu *c) {
    FN_ENTER(0x119959cull);
L_119959c:;
    g_ld64_u(c, 0x2008u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_11995ac(Cpu *c) {
    FN_ENTER(0x11995acull);
L_11995ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d508u);
    rt_blr(c, 8, 0x11995c0u);
    g_ldp64_d(c, 0x10128u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_11995d4(Cpu *c) {
    FN_ENTER(0x11995d4ull);
L_11995d4:;
    g_ld64_u(c, 0xa408u);
    if (c->x[8] == 0) { goto L_1199600; }
    g_ld64_r(c, 9, 0x25ef588u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6108u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x1u);
    return;
L_1199600:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1199608(Cpu *c) {
    FN_ENTER(0x1199608ull);
L_1199608:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xa415u);
    if (c->x[21] == 0) { goto L_119968c; }
    g_ld64_r(c, 8, 0x25ef588u);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x513u);
    g_ld32_u(c, 0x1a68u);
    if (((c->x[1] >> 0) & 1) == 0) { goto L_1199648; }
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    goto L_119964c;
L_1199648:;
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffdu);
L_119964c:;
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_119968c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1199664u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1199678u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1199688ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006b4u);
L_119968c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_119969c(Cpu *c) {
    FN_ENTER(0x119969cull);
L_119969c:;
    g_ld64_u(c, 0xa408u);
    if (c->x[8] == 0) { goto L_11996c8; }
    g_ld64_r(c, 9, 0x25ef588u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6108u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 6) & 0x1u);
    return;
L_11996c8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_11996d0(Cpu *c) {
    FN_ENTER(0x11996d0ull);
L_11996d0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xa415u);
    if (c->x[21] == 0) { goto L_1199754; }
    g_ld64_r(c, 8, 0x25ef588u);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x513u);
    g_ld32_u(c, 0x1a68u);
    if (((c->x[1] >> 0) & 1) == 0) { goto L_1199710; }
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x40u);
    goto L_1199714;
L_1199710:;
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xffffffbfu);
L_1199714:;
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_1199754; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119972cu);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1199740u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1199750ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006b4u);
L_1199754:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1199764(Cpu *c) {
    FN_ENTER(0x1199764ull);
L_1199764:;
    g_ld64_u(c, 0xa408u);
    if (c->x[8] == 0) { goto L_1199790; }
    g_ld64_r(c, 9, 0x25ef588u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6108u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 3) & 0x1u);
    return;
L_1199790:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1199798(Cpu *c) {
    FN_ENTER(0x1199798ull);
L_1199798:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xa415u);
    if (c->x[21] == 0) { goto L_119981c; }
    g_ld64_r(c, 8, 0x25ef588u);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x513u);
    g_ld32_u(c, 0x1a68u);
    if (((c->x[1] >> 0) & 1) == 0) { goto L_11997d8; }
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x8u);
    goto L_11997dc;
L_11997d8:;
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff7u);
L_11997dc:;
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_119981c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11997f4u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1199808u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1199818ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006b4u);
L_119981c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_119982c(Cpu *c) {
    FN_ENTER(0x119982cull);
L_119982c:;
    g_ld8_u(c, 0x84008u);
    if ((uint32_t)c->x[8] == 0) { goto L_119983c; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_119983c:;
    g_ld64_u(c, 0x2c08u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1199874; }
    g_ld64_u(c, 0xa408u);
    if (c->x[8] == 0) { goto L_119987c; }
    g_ld64_r(c, 9, 0x25ef588u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6508u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
L_1199874:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_119987c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1199884(Cpu *c) {
    FN_ENTER(0x1199884ull);
L_1199884:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x84008u);
    g_ld64_u(c, 0x2c08u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_119991c; }
    g_ld64_u(c, 0xa415u);
    if (c->x[21] == 0) { goto L_119991c; }
    g_ld64_r(c, 8, 0x25ef588u);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x513u);
    g_ld32_u(c, 0x1a68u);
    if (((c->x[1] >> 0) & 1) == 0) { goto L_11998d8; }
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x100u);
    goto L_11998dc;
L_11998d8:;
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xfffffeffu);
L_11998dc:;
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_119991c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11998f4u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1199908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1199918ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006b4u);
L_119991c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_119992c(Cpu *c) {
    FN_ENTER(0x119992cull);
L_119992c:;
    g_ld64_u(c, 0xa408u);
    if (c->x[8] == 0) { goto L_1199958; }
    g_ld64_r(c, 9, 0x25ef588u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6108u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 5) & 0x1u);
    return;
L_1199958:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1199960(Cpu *c) {
    FN_ENTER(0x1199960ull);
L_1199960:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x20u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d508u);
    rt_blr(c, 8, 0x1199980u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1199994; }
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    return;
L_1199994:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d101u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11999ac(Cpu *c) {
    FN_ENTER(0x11999acull);
L_11999ac:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x11999d0u);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_1199a0c; }
    g_ldp64_d(c, 0x35015u);
    if (c->x[0] == 0) { goto L_1199a14; }
    c->x[30] = 0x11999ecull; f_19936d8(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1199a18; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11999fcull; f_19936c8(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1199a04ull; f_1993698(c);
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_1199a1c;
L_1199a0c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_1199a64;
L_1199a14:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_1199a18:;
    c->x[22] = (uint32_t)(0u | 0x1u);
L_1199a1c:;
    g_ld64_u(c, 0x2e80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x11d08u);
    rt_blr(c, 8, 0x1199a2cu);
    g_ld64_u(c, 0x31aa8u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x316a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x312a8u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x30ea8u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x1199a54ull; f_135bb08(c);
    g_mov64(c, 0x14u);
    if (((c->x[22] >> 0) & 1) != 0) { goto L_1199a64; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1199a64ull; f_1993698(c);
L_1199a64:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1199a7c(Cpu *c) {
    FN_ENTER(0x1199a7cull);
L_1199a7c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1e100u);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x20u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d908u);
    rt_blr(c, 8, 0x1199aa8u);
    g_ld64_u(c, 0x7e2u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1199ac0(Cpu *c) {
    FN_ENTER(0x1199ac0ull);
L_1199ac0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d908u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x1199ae0u);
    if (c->x[0] == 0) { goto L_1199b0c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1199af4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x902u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
L_1199b0c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1199b18(Cpu *c) {
    FN_ENTER(0x1199b18ull);
L_1199b18:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xa415u);
    if (c->x[21] == 0) { goto L_1199b9c; }
    g_ld64_r(c, 8, 0x25ef588u);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x513u);
    g_ld32_u(c, 0x1a68u);
    if (((c->x[1] >> 0) & 1) == 0) { goto L_1199b58; }
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x20u);
    goto L_1199b5c;
L_1199b58:;
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xffffffdfu);
L_1199b5c:;
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_1199b9c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1199b74u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1199b88u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1199b98ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006b4u);
L_1199b9c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1199bac(Cpu *c) {
    FN_ENTER(0x1199bacull);
L_1199bac:;
    g_ld64_u(c, 0xa408u);
    if (c->x[8] == 0) { goto L_1199bd8; }
    g_ld64_r(c, 9, 0x25ef588u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6108u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 7) & 0x1ffffffu);
    return;
L_1199bd8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1199be0(Cpu *c) {
    FN_ENTER(0x1199be0ull);
L_1199be0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xa415u);
    if (c->x[21] == 0) { goto L_1199c64; }
    g_ld64_r(c, 8, 0x25ef588u);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x513u);
    g_ld32_u(c, 0x1a68u);
    if (((c->x[1] >> 0) & 1) == 0) { goto L_1199c20; }
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x80u);
    goto L_1199c24;
L_1199c20:;
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xffffff7fu);
L_1199c24:;
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_1199c64; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1199c3cu);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1199c50u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1199c60ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006b4u);
L_1199c64:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1199c74(Cpu *c) {
    FN_ENTER(0x1199c74ull);
L_1199c74:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xe508u);
    g_ld64_u(c, 0x5bd29u);
    g_ld64_u(c, 0x121u);
    fp_imm_s(c, 0, 0x40a00000u);
    rt_blr(c, 8, 0x1199ca0u);
    g_ld32_u(c, 0x13a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x13a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_1199cbc; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_1199cbc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6102u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1199cd8(Cpu *c) {
    FN_ENTER(0x1199cd8ull);
L_1199cd8:;
    return;
}
void f_1199cdc(Cpu *c) {
    FN_ENTER(0x1199cdcull);
L_1199cdc:;
    g_addi64(c, 0x907ffu);
    v_stp_p(c, 0x337d8du);
    v_stp_p(c, 0x437d4bu);
    v_stp_p(c, 0x537d09u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x203e0u);
    v_bin_p(c, 0x38849u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1199d14ull; f_13ea658(c);
    g_ld64_u(c, 0x268u);
    v_ldp_p(c, 0x417d6cu);
    v_ld_u(c, 0x14bedu);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2e74u);
    g_ld64_u(c, 0x29d08u);
    rt_blr(c, 8, 0x1199d30u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1199d40ull; f_123d894(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0u);
    if (c->x[8] == 0) { goto L_1199fc8; }
    g_ldp64_d(c, 0x12109u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_1199fc4; }
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 12, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_op_p(c, 0x10014cu | ((uint32_t)FOP_SUB << 15));
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 13, 2, 0, -1, 0, 0, -1, 0x0ull);
    g_ld64_r(c, 22, 0x25ea130u);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_addi64(c, 0x203e0u);
    v_st_u(c, 0x13e0u);
    g_ld64_u(c, 0x2ad08u);
    g_ld64_u(c, 0x2d4u);
    v_ld_u(c, 0xd0au);
    g_ld64_u(c, 0x2e75u);
    c->x[30] = 0x1199d90ull; f_13eaa3c(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1199da4ull; f_1241700(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1199dc0; }
    fp_cmp_p(c, 0x94cu);
    if (COND_PL(c)) { goto L_1199dc0; }
    g_ld64_r(c, 8, 0x25ea118u);
    g_ld64_u(c, 0x114u);
    v_bin_p(c, 0x3b18au | ((uint32_t)VOP_ORR << 18));
L_1199dc0:;
    v_ld_u(c, 0x13e0u);
    g_ld64_u(c, 0x2e75u);
    g_addi64(c, 0x203e0u);
    fp_scalar_fromint_d(c, 0, 0, 13, 0);
    c->x[30] = 0x1199dd4ull; f_13eaaa4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1199de8ull; f_1241700(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1199e0c; }
    fp_imm_d(c, 0, 0x3ff0000000000000ull);
    fp_op_p(c, 0x103000u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x940u);
    if (COND_PL(c)) { goto L_1199e0c; }
    g_ld64_r(c, 8, 0x25ea120u);
    g_ld64_u(c, 0x114u);
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
L_1199e0c:;
    g_ld64_u(c, 0x2e75u);
    g_addi64(c, 0x203e0u);
    fp_op_p(c, 0x103529u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x1199e1cull; f_13ea96c(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1199e30ull; f_1241700(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1199e4c; }
    fp_cmp_p(c, 0x949u);
    if (COND_PL(c)) { goto L_1199e4c; }
    g_ld64_r(c, 8, 0x25ea138u);
    g_ld64_u(c, 0x114u);
    v_bin_p(c, 0x3a52au | ((uint32_t)VOP_ORR << 18));
L_1199e4c:;
    g_ld64_u(c, 0x2e75u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1199e58ull; f_13ea9d4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1199e6cull; f_1241700(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1199e90; }
    fp_imm_d(c, 0, 0x3ff0000000000000ull);
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x940u);
    if (COND_PL(c)) { goto L_1199e90; }
    g_ld64_r(c, 8, 0x25ea140u);
    g_ld64_u(c, 0x114u);
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
L_1199e90:;
    g_ld64_u(c, 0x2e75u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1199e9cull; f_13ea874(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1199eb0ull; f_1241700(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1199ed4; }
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 11, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_SUB << 15));
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x940u);
    if (COND_PL(c)) { goto L_1199ed4; }
    g_ld64_u(c, 0x2d4u);
L_1199ed4:;
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x1199edcull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x16c901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x162901u);
    g_mov64(c, 0x280u);
    fp_op_p(c, 0x408u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1199efcull; f_1160300(c);
    c->x[30] = 0x1199f00ull; f_1160984(c);
    fp_fromint_s(c, 9, (uint32_t)c->x[0], 32, 0, 0);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1199f0cull; f_115ffd8(c);
    g_ld64_r(c, 8, 0x25ebb48u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1199f2c; }
    fp_op_p(c, 0x2500u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    v_st_u(c, 0x24e60u);
L_1199f2c:;
    g_ld64_u(c, 0x2e75u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2116u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1199f40ull; f_13ea874(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x1199f54u);
    g_ld64_r(c, 8, 0x25ea190u);
    g_ld64_u(c, 0x116u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1199f6cull; f_115ffd8(c);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_1199f88; }
    g_ld64_r(c, 8, 0x25ea898u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1199f94; }
L_1199f88:;
    fp_op_p(c, 0x2500u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    v_st_u(c, 0x26e60u);
L_1199f94:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1199f9cull; f_115ffd8(c);
    g_ld64_r(c, 8, 0x25ec908u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1199fbc; }
    fp_op_p(c, 0x2500u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    v_st_u(c, 0x28e60u);
L_1199fbc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1199fc8;
L_1199fc4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1199fc8:;
    v_ldp_p(c, 0x537d09u);
    v_ldp_p(c, 0x437d4bu);
    v_ldp_p(c, 0x337d8du);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1199fe8(Cpu *c) {
    FN_ENTER(0x1199fe8ull);
L_1199fe8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x36008u);
    g_ld16_u(c, 0x1ec08u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0xf01fu);
    g_st16_u(c, 0x1e81fu);
    g_st16_u(c, 0x1ec08u);
    return;
}
void f_119a008(Cpu *c) {
    FN_ENTER(0x119a008ull);
L_119a008:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x27908u);
    rt_blr(c, 8, 0x119a028u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119a048; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x27501u);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_119a048:;
    c->x[20] = 0x1c8c1a0ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119a060ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_119a078(Cpu *c) {
    FN_ENTER(0x119a078ull);
L_119a078:;
    g_ld64_u(c, 0xa409u);
    if (c->x[9] == 0) { goto L_119a0d8; }
    g_ld64_r(c, 10, 0x25ef588u);
    g_ld64_u(c, 0x14au);
    g_lds_u(c, 0x180014au);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[10] << 3));
    g_ld64_u(c, 0x529u);
    g_ld32_u(c, 0x1929u);
    c->x[8] = (uint32_t)(0u | 0u);
    if (((c->x[9] >> 2) & 1) == 0) { goto L_119a0d0; }
    g_ld64_r(c, 9, 0x25ea788u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1853fu);
    if (COND_EQ(c)) { goto L_119a0d0; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x20u);
    c->x[30] = 0x119a0c8ull; f_1153438(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    g_ldp64_d(c, 0x4ffddu);
L_119a0d0:;
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
L_119a0d8:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
}
void f_119a0e4(Cpu *c) {
    FN_ENTER(0x119a0e4ull);
L_119a0e4:;
    g_ld64_u(c, 0xa408u);
    if (c->x[8] == 0) { goto L_119a110; }
    g_ld64_r(c, 9, 0x25ef588u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6108u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 2) & 0x1u);
    return;
L_119a110:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_119a118(Cpu *c) {
    FN_ENTER(0x119a118ull);
L_119a118:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xa415u);
    if (c->x[21] == 0) { goto L_119a19c; }
    g_ld64_r(c, 8, 0x25ef588u);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x513u);
    g_ld32_u(c, 0x1a68u);
    if (((c->x[1] >> 0) & 1) == 0) { goto L_119a158; }
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    goto L_119a15c;
L_119a158:;
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffbu);
L_119a15c:;
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_119a19c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119a174u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x119a188u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x119a198ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006b4u);
L_119a19c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_119a1ac(Cpu *c) {
    FN_ENTER(0x119a1acull);
L_119a1ac:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_119a1b4(Cpu *c) {
    FN_ENTER(0x119a1b4ull);
L_119a1b4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldp64_d(c, 0x30014u);
    g_mov64(c, 0x33u);
    if (c->x[0] == 0) { goto L_119a1e8; }
    c->x[30] = 0x119a1d0ull; f_19936d8(c);
    g_ld64_u(c, 0x268u);
    g_addsub_rs(c, 0x1a29fu);
    g_csel(c, 0x20fff3u);
    if (c->x[0] == 0) { goto L_119a1f4; }
    c->x[30] = 0x119a1e4ull; f_1993698(c);
    goto L_119a1f4;
L_119a1e8:;
    g_ld64_u(c, 0x268u);
    g_addsub_rs(c, 0x1a29fu);
    g_csel(c, 0x20fff3u);
L_119a1f4:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_119a204(Cpu *c) {
    FN_ENTER(0x119a204ull);
L_119a204:;
    fp_imm_s(c, 0, 0u);
    return;
}
void f_119a20c(Cpu *c) {
    FN_ENTER(0x119a20cull);
L_119a20c:;
    return;
}
void f_119a210(Cpu *c) {
    FN_ENTER(0x119a210ull);
L_119a210:;
    return;
}
void f_119a214(Cpu *c) {
    FN_ENTER(0x119a214ull);
L_119a214:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_119a21c(Cpu *c) {
    FN_ENTER(0x119a21cull);
L_119a21c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_119a224(Cpu *c) {
    FN_ENTER(0x119a224ull);
L_119a224:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd102u);
    g_ld64_u(c, 0x28u);
    v_ldp_p(c, 0x7b2020u);
    v_ld_u(c, 0x22d02u);
    v_ldp_p(c, 0x1512083u);
    TAIL_CALL(rt_br(c, 2));
}
void f_119a240(Cpu *c) {
    FN_ENTER(0x119a240ull);
L_119a240:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x295u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x119a268ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x119a270ull; f_10a835c(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x119a27cull; f_11964f8(c);
    c->x[22] = 0x1c9a28cull;
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x119a298ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x119a2a8ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x119a2b4ull; f_10a94f4(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x119a2bcull; f_1993608(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x10908u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x119a2d0u);
    if (c->x[21] == 0) { goto L_119a2e4; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x119a2e4u);
L_119a2e4:;
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x18d08u);
    g_st32_u(c, 0x18e68u);
    g_ld64_u(c, 0x289u);
    g_addi64(c, 0x19c12au);
    g_ld32_u(c, 0x1a529u);
    g_st32_u(c, 0x1a669u);
    g_ld64_u(c, 0x149u);
    g_addi64(c, 0x19c268u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd508u);
    g_st64_u(c, 0xd668u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd908u);
    g_st64_u(c, 0xda68u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_119a338(Cpu *c) {
    FN_ENTER(0x119a338ull);
L_119a338:;
    g_addi64(c, 0x1407ffu);
    v_stp_p(c, 0xb37d8du);
    g_st64_u(c, 0x73fcu);
    v_stp_p(c, 0xc37d4bu);
    v_stp_p(c, 0xd37d09u);
    g_stp64_d(c, 0x3d7f3au);
    g_stp64_d(c, 0x417ef8u);
    g_stp64_d(c, 0x457eb6u);
    g_stp64_d(c, 0x497e74u);
    g_stp64_d(c, 0x4d7fddu);
    g_addi64(c, 0x1303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x2e88u);
    g_ld8_u(c, 0x7a108u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if ((uint32_t)c->x[8] != 0) { goto L_119a4f8; }
    g_ld8_u(c, 0x36e88u);
    if ((uint32_t)c->x[8] != 0) { goto L_119a4f8; }
    g_ld64_r(c, 8, 0x25eab10u);
    g_ld64_u(c, 0x117u);
    g_ld32_u(c, 0x19a98u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x119a3a0ull; f_16f2724(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x119a3b0ull; f_16f2724(c);
    g_mov64(c, 0x16u);
    g_addsub_is(c, 0x2b1fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x2b3fu);
    g_csel(c, 0x20ffe9u);
    c->x[26] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x2b5fu);
    if (COND_NE(c)) { goto L_119a3e0; }
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x119a3dcull; f_16f2724(c);
    g_mov64(c, 0x16u);
L_119a3e0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x119a3f0u);
    c->x[8] = (uint32_t)(0x8000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x9u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_119a40c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x36e88u);
    goto L_119a4f8;
L_119a40c:;
    g_ld64_u(c, 0x688u);
    g_ldst_s(c, 0x1700fa8u);
    g_ld64_u(c, 0xa80u);
    if (c->x[0] == 0) { goto L_119a420; }
    c->x[30] = 0x119a420ull; f_19936d8(c);
L_119a420:;
    g_ldst_s(c, 0x1780fa0u);
    g_addi64(c, 0x907a1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x119a430ull; f_1758040(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1781fa0u);
    if (c->x[0] == 0) { goto L_119a440; }
    c->x[30] = 0x119a440ull; f_1993698(c);
L_119a440:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_119a4f8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x119a454u);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_119a488; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x119a474u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x119a484ull; f_1246650(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119a4f8; }
L_119a488:;
    g_ld64_u(c, 0xc2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    rt_blr(c, 8, 0x119a498u);
    c->x[30] = 0x119a49cull; f_10abce8(c);
    g_ld64_u(c, 0x2e97u);
    g_st32_u(c, 0x19a80u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xa918u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x4be8u);
    g_ld64_u(c, 0xa80u);
    if (c->x[0] == 0) { goto L_119a4c0; }
    c->x[30] = 0x119a4c0ull; f_19936d8(c);
L_119a4c0:;
    g_st64_u(c, 0x4fe0u);
    g_addi64(c, 0x903e1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 24, 0x119a4d0u);
    g_ld64_u(c, 0x4fe0u);
    if (c->x[0] == 0) { goto L_119a4dc; }
    c->x[30] = 0x119a4dcull; f_1993698(c);
L_119a4dc:;
    g_st8_u(c, 0x36e9fu);
    g_addsub_is(c, 0x2b3fu);
    if (COND_NE(c)) { goto L_119a528; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x119a4f0ull; f_17554ec(c);
    g_mov64(c, 0x17u);
    goto L_119a668;
L_119a4f8:;
    g_stp64_d(c, 0x14fffu);
L_119a4fc:;
    v_ldp_p(c, 0xd37d09u);
    g_ld64_u(c, 0x73fcu);
    v_ldp_p(c, 0xc37d4bu);
    v_ldp_p(c, 0xb37d8du);
    g_ldp64_d(c, 0x4d7fddu);
    g_ldp64_d(c, 0x497e74u);
    g_ldp64_d(c, 0x457eb6u);
    g_ldp64_d(c, 0x417ef8u);
    g_ldp64_d(c, 0x3d7f3au);
    g_addi64(c, 0x1403ffu);
    return;
L_119a528:;
    v_ld_u(c, 0x1ee80u);
    v_ld_u(c, 0x22e81u);
    v_st_u(c, 0x12fe0u);
    c->x[23] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    v_st_u(c, 0x18fe1u);
    c->x[24] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 1));
    if ((uint32_t)c->x[25] == 0) { goto L_119a554; }
    g_addsub_is(c, 0x233fu);
    if (COND_NE(c)) { goto L_119a5cc; }
    fp_imm_d(c, 10, 0x3fc0000000000000ull);
    goto L_119a558;
L_119a554:;
    fp_imm_d(c, 10, 0x4020000000000000ull);
L_119a558:;
    g_mov64(c, 0x2c0u);
    fp_op_p(c, 0x102808u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x119a564ull; f_12458e8(c);
    c->x[30] = 0x119a568ull; f_1433e48(c);
    fp_imm_d(c, 11, 0x4030000000000000ull);
    g_mov64(c, 0x2c0u);
    fp_op_p(c, 0x102c09u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x119a578ull; f_12458e8(c);
    c->x[30] = 0x119a57cull; f_1433ea4(c);
    fp_imm_d(c, 12, 0xc030000000000000ull);
    fp_op_p(c, 0x103002u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x119a590ull; f_12d46b0(c);
    v_st_u(c, 0x12fe0u);
    v_ld_u(c, 0x18fe0u);
    g_mov64(c, 0x2c0u);
    fp_op_p(c, 0x10280du | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x119a5a4ull; f_12458e8(c);
    c->x[30] = 0x119a5a8ull; f_1433f00(c);
    g_mov64(c, 0x2c0u);
    fp_op_p(c, 0x102c09u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x119a5b4ull; f_12458e8(c);
    c->x[30] = 0x119a5b8ull; f_1433f5c(c);
    fp_op_p(c, 0x103002u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3b5a0u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x119a5c8ull; f_12d46b0(c);
    v_st_u(c, 0x18fe0u);
L_119a5cc:;
    g_ld64_u(c, 0x2e80u);
    fp_imm_d(c, 0, 0ull);
    g_addi64(c, 0x483e1u);
    g_addi64(c, 0x603e2u);
    c->x[30] = 0x119a5e0ull; f_12377c4(c);
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x12fe0u);
    v_ld_u(c, 0x20e81u);
    fp_imm_s(c, 4, 0u);
    g_mov64(c, 0x280u);
    v_ld_u(c, 0x18fe2u);
    v_ld_u(c, 0x1e4923u);
    v_ld_u(c, 0x54a88u);
    g_ld64_u(c, 0xd108u);
    rt_blr(c, 8, 0x119a60cu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x119a614ull; f_17576d0(c);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x43e8u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0xa80u);
    if (c->x[0] == 0) { goto L_119a62c; }
    c->x[30] = 0x119a62cull; f_19936d8(c);
L_119a62c:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x47e0u);
    g_addi64(c, 0x803e1u);
    g_mov64(c, 0x320u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x119a648ull; f_131c654(c);
    g_ld64_u(c, 0x47e0u);
    if (c->x[0] == 0) { goto L_119a654; }
    c->x[30] = 0x119a654ull; f_1993698(c);
L_119a654:;
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x119a65cull; f_19935a8(c);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x119a668ull; f_13ea66c(c);
L_119a668:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xc518u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x3be8u);
    g_ld64_u(c, 0xa80u);
    if (c->x[0] == 0) { goto L_119a684; }
    c->x[30] = 0x119a684ull; f_19936d8(c);
L_119a684:;
    g_st64_u(c, 0x3fe0u);
    g_addi64(c, 0x703e1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 24, 0x119a698u);
    g_ld64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_119a6a4; }
    c->x[30] = 0x119a6a4ull; f_1993698(c);
L_119a6a4:;
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_u(c, 0xa80u);
    if (c->x[0] == 0) { goto L_119a6b8; }
    c->x[30] = 0x119a6b8ull; f_19936d8(c);
L_119a6b8:;
    g_st64_u(c, 0x23e0u);
    g_addi64(c, 0x483e8u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x119a6c8ull; f_11a8d08(c);
    g_addi64(c, 0x603e8u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x119a6d8ull; f_11a82a0(c);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x119a6e0ull; f_1993608(c);
    g_ld64_u(c, 0x23e0u);
    if (c->x[0] == 0) { goto L_119a6ec; }
    c->x[30] = 0x119a6ecull; f_1993698(c);
L_119a6ec:;
    g_ld64_u(c, 0x33f8u);
    if (c->x[24] == 0) { goto L_119a838; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x22919u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0xa80u);
    if (c->x[0] == 0) { goto L_119a710; }
    c->x[30] = 0x119a710ull; f_19936d8(c);
L_119a710:;
    g_st64_u(c, 0x1be0u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x300u);
    rt_blr(c, 25, 0x119a720u);
    g_ld64_u(c, 0x1be0u);
    if (c->x[0] == 0) { goto L_119a72c; }
    c->x[30] = 0x119a72cull; f_1993698(c);
L_119a72c:;
    if ((uint32_t)c->x[26] == 0) { goto L_119a780; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x119a738ull; f_1245768(c);
    g_st64_u(c, 0x27e0u);
    g_st32_u(c, 0x53e1u);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x119a74cull; f_123e4dc(c);
    fp_fromint_d(c, 2, (uint32_t)c->x[1], 32, 0, 0);
    g_ld64_u(c, 0x33e8u);
    c->x[9] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    fp_fromint_d(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    fp_fromint_d(c, 1, (uint32_t)c->x[9], 32, 0, 0);
    fp_imm_d(c, 5, 0x3fe0000000000000ull);
    g_ld64_u(c, 0x109u);
    v_ldp_p(c, 0x1512083u);
    fp_op_p(c, 0x101442u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0xd129u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x119a77cu);
    goto L_119a7bc;
L_119a780:;
    v_ld_u(c, 0x4ae2u);
    v_ldp_p(c, 0x15c20u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 2, 3, 0, 0, 2, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    g_ld64_u(c, 0x33e0u);
    fp_scalar_fromint_d(c, 0, 0, 2, 2);
    g_ld64_u(c, 0x8u);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_imm_d(c, 5, 0x3fe0000000000000ull);
    v_ldp_p(c, 0x1510083u);
    fp_op_p(c, 0x101442u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0xd108u);
    rt_blr(c, 8, 0x119a7bcu);
L_119a7bc:;
    g_ld64_u(c, 0x33e8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ld8_u(c, 0x14118u);
    g_st8_u(c, 0x14109u);
    g_ld64_u(c, 0x2c9u);
    g_ld64_u(c, 0x9939u);
    g_ld64_u(c, 0x37e0u);
    g_stp64_d(c, 0x77c08u);
    if (c->x[0] == 0) { goto L_119a7e4; }
    c->x[30] = 0x119a7e4ull; f_19936c8(c);
L_119a7e4:;
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 25, 0x119a7f0u);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_119a7fc; }
    c->x[30] = 0x119a7fcull; f_1993698(c);
L_119a7fc:;
    g_ld64_u(c, 0x33e8u);
    g_st8_u(c, 0x14118u);
    g_ld64_u(c, 0x2c9u);
    g_ld64_u(c, 0xc538u);
    g_ld64_u(c, 0x37e0u);
    g_stp64_d(c, 0x37c08u);
    if (c->x[0] == 0) { goto L_119a81c; }
    c->x[30] = 0x119a81cull; f_19936c8(c);
L_119a81c:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 24, 0x119a82cu);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_119a838; }
    c->x[30] = 0x119a838ull; f_1993698(c);
L_119a838:;
    if (c->x[23] == 0) { goto L_119a844; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x119a844ull; f_19935d8(c);
L_119a844:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_st8_u(c, 0x36e88u);
    c->x[30] = 0x119a854ull; f_1753e70(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x119a85cull; f_1753e70(c);
    g_ldp64_d(c, 0x197d28u);
    g_stp64_d(c, 0x14d28u);
    __asm__ volatile("" ::: "memory"); goto L_119a4fc;
}
void f_119a868(Cpu *c) {
    FN_ENTER(0x119a868ull);
L_119a868:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_119a870(Cpu *c) {
    FN_ENTER(0x119a870ull);
L_119a870:;
    g_addi64(c, 0x407ffu);
    v_st_u(c, 0x4fe8u);
    g_st64_u(c, 0xff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x40u);
    g_mov64(c, 0x61u);
    rt_blr(c, 8, 0x119a8a0u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xf115u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa80u);
    if (c->x[0] == 0) { goto L_119a8c0; }
    c->x[30] = 0x119a8c0ull; f_19936d8(c);
L_119a8c0:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x119a8d0u);
    g_ld64_u(c, 0x7e0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    if (c->x[0] == 0) { goto L_119a8e0; }
    c->x[30] = 0x119a8e0ull; f_1993698(c);
L_119a8e0:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x4fe8u);
    g_ld64_u(c, 0xff5u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_119a8fc(Cpu *c) {
    FN_ENTER(0x119a8fcull);
L_119a8fc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_119a904(Cpu *c) {
    FN_ENTER(0x119a904ull);
L_119a904:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    return;
}
void f_119a90c(Cpu *c) {
    FN_ENTER(0x119a90cull);
L_119a90c:;
    g_addi64(c, 0x19c008u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1a401u);
    g_mov64(c, 0x100u);
    return;
}
void f_119a920(Cpu *c) {
    FN_ENTER(0x119a920ull);
L_119a920:;
    g_ld64_u(c, 0xd400u);
    return;
}
void f_119a928(Cpu *c) {
    FN_ENTER(0x119a928ull);
L_119a928:;
    g_ld64_u(c, 0xd800u);
    return;
}
void f_119a930(Cpu *c) {
    FN_ENTER(0x119a930ull);
L_119a930:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_119a938(Cpu *c) {
    FN_ENTER(0x119a938ull);
L_119a938:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1a501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_119a944(Cpu *c) {
    FN_ENTER(0x119a944ull);
L_119a944:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x1b8280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x119a960ull; f_1993828(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x1d0280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1993828(c));
}
void f_119a974(Cpu *c) {
    FN_ENTER(0x119a974ull);
L_119a974:;
    g_addi64(c, 0x1b8001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_119a980(Cpu *c) {
    FN_ENTER(0x119a980ull);
L_119a980:;
    g_addi64(c, 0x1d0001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_119a98c(Cpu *c) {
    FN_ENTER(0x119a98cull);
L_119a98c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_119a994(Cpu *c) {
    FN_ENTER(0x119a994ull);
L_119a994:;
    g_ld64_r(c, 8, 0x25ef5d8u);
    v_ld_u(c, 0xd00u);
    return;
}
void f_119a9a4(Cpu *c) {
    FN_ENTER(0x119a9a4ull);
L_119a9a4:;
    g_ld64_r(c, 8, 0x25ef5d8u);
    v_st_u(c, 0xd00u);
    return;
}
void f_119a9b4(Cpu *c) {
    FN_ENTER(0x119a9b4ull);
L_119a9b4:;
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1f921u);
    TAIL_CALL(rt_br(c, 1));
}
void f_119a9c0(Cpu *c) {
    FN_ENTER(0x119a9c0ull);
L_119a9c0:;
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1f921u);
    TAIL_CALL(rt_br(c, 1));
}
void f_119a9cc(Cpu *c) {
    FN_ENTER(0x119a9ccull);
L_119a9cc:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x16u);
    g_ld64_r(c, 0, 0x25ee910u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x119aa04ull; f_15bec08(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119aa84; }
    g_ld64_r(c, 0, 0x25ec280u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x119aa18ull; f_1588d1c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119aa84; }
    g_ld64_r(c, 8, 0x25ef5c0u);
    g_ld64_u(c, 0x117u);
    g_ld64_u(c, 0xa6d8u);
    g_lds_u(c, 0x18002e8u);
    c->x[8] = (uint64_t)(c->x[24] + (c->x[8] << 3));
    g_addi64(c, 0x1482d9u);
    g_ld64_u(c, 0x516u);
    g_ld8_u(c, 0x62c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_119aae8; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x119aa5cu);
    g_ld64_u(c, 0x300u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x119aa70u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x119aa7cull; f_13b8d3c(c);
    g_st8_u(c, 0x20071au);
    goto L_119aae8;
L_119aa84:;
    g_ld64_r(c, 8, 0x25ef5c0u);
    g_ld64_u(c, 0x117u);
    g_ld64_u(c, 0xa6d8u);
    g_lds_u(c, 0x18002e8u);
    c->x[8] = (uint64_t)(c->x[24] + (c->x[8] << 3));
    g_addi64(c, 0x1482d9u);
    g_ld64_u(c, 0x516u);
    g_ld8_u(c, 0x62c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_119aae8; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x119aac0u);
    g_ld64_u(c, 0x300u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x119aad4u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x119aae4ull; f_13b8d3c(c);
    g_st8_u(c, 0x200717u);
L_119aae8:;
    g_ld64_r(c, 8, 0x25ef5c8u);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0x336u);
    g_lds_u(c, 0x1800308u);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_ld64_u(c, 0x517u);
    g_ld8_u(c, 0x62e8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[21]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_119ab58; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x119ab2cu);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x119ab40u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x119ab50ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006d5u);
    g_ld64_u(c, 0x336u);
L_119ab58:;
    g_ld64_r(c, 8, 0x25ef5b8u);
    g_ld64_u(c, 0x115u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x119ab70ull; f_1993638(c);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x119ab80ull; f_10eb140(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x119ab88ull; f_1993608(c);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x334u);
    g_ld64_u(c, 0x2cd08u);
    g_ld64_u(c, 0x115u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x119aba4ull; f_1993638(c);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x119abb4ull; f_10eb140(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x119abbcull; f_1993608(c);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_119abd8(Cpu *c) {
    FN_ENTER(0x119abd8ull);
L_119abd8:;
    c->x[10] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa409u);
    g_ld64_u(c, 0x2cd4au);
    g_ld64_u(c, 0x14au);
    g_lds_u(c, 0x180014au);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[10] << 3));
    g_ld64_u(c, 0x529u);
    g_addi64(c, 0x18121u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_119ac00(Cpu *c) {
    FN_ENTER(0x119ac00ull);
L_119ac00:;
    c->x[10] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa409u);
    g_ld64_u(c, 0x2dd4au);
    g_ld64_u(c, 0x14au);
    g_lds_u(c, 0x180014au);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[10] << 3));
    g_ld64_u(c, 0x529u);
    g_addi64(c, 0x18121u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_119ac28(Cpu *c) {
    FN_ENTER(0x119ac28ull);
L_119ac28:;
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa408u);
    g_ld64_u(c, 0x2e529u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6100u);
    return;
}
void f_119ac4c(Cpu *c) {
    FN_ENTER(0x119ac4cull);
L_119ac4c:;
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa408u);
    g_ld64_u(c, 0x2e129u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6100u);
    return;
}
void f_119ac70(Cpu *c) {
    FN_ENTER(0x119ac70ull);
L_119ac70:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25ef598u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa669u);
    g_addi64(c, 0x183e0u);
    g_lds_u(c, 0x1800108u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x18101u);
    c->x[30] = 0x119acacull; f_1993638(c);
    g_ld8_u(c, 0x63e8u);
    g_ld64_u(c, 0x13e9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x183e0u);
    g_csel(c, 0x82554u);
    c->x[30] = 0x119acc8ull; f_1993608(c);
    if (c->x[20] == 0) { goto L_119ad94; }
    g_ld64_r(c, 8, 0x25ef5b8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xa669u);
    g_lds_u(c, 0x1800108u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x18101u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x119acf4ull; f_1993638(c);
    g_ld64_r(c, 0, 0x25ec280u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x119ad04ull; f_1588d1c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x119ad10ull; f_1993608(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_119ad1c; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_119ad5c;
L_119ad1c:;
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[30] = 0x119ad28ull; f_1588cec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119ad34; }
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_119ad5c;
L_119ad34:;
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa668u);
    g_ld64_u(c, 0x2e529u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207ff4u);
L_119ad5c:;
    g_ld64_r(c, 8, 0x25ef5c0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xa669u);
    g_lds_u(c, 0x1800108u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_ld64_u(c, 0x508u);
    c->x[0] = (uint64_t)(0x25ee000ull);
    g_ld8_u(c, 0x6113u);
    g_ld64_u(c, 0x48800u);
    c->x[30] = 0x119ad88ull; f_15bec08(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119ad9c; }
    if ((uint32_t)c->x[20] == 0) { goto L_119ad9c; }
    if ((uint32_t)c->x[19] != 0) { goto L_119ad9c; }
L_119ad94:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_119adb0;
L_119ad9c:;
    g_ld64_r(c, 0, 0x25ee910u);
    c->x[30] = 0x119ada8ull; f_15bec08(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] | (uint32_t)~(uint32_t)c->x[20]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
L_119adb0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_119adc0(Cpu *c) {
    FN_ENTER(0x119adc0ull);
L_119adc0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa415u);
    g_ld64_u(c, 0x2d108u);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x513u);
    g_ld8_u(c, 0x6268u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[1]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_119ae3c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119ae14u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x119ae28u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x119ae38ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006b4u);
L_119ae3c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_119ae4c(Cpu *c) {
    FN_ENTER(0x119ae4cull);
L_119ae4c:;
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa408u);
    g_ld64_u(c, 0x2d129u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6100u);
    return;
}
void f_119ae70(Cpu *c) {
    FN_ENTER(0x119ae70ull);
L_119ae70:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8c288u);
    g_ld64_u(c, 0x288u);
    v_ldp_p(c, 0x1515083u);
    g_ld64_u(c, 0xd108u);
    rt_blr(c, 8, 0x119aea0u);
    g_ld64_u(c, 0x2e93u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xc515u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa80u);
    if (c->x[0] == 0) { goto L_119aec0; }
    c->x[30] = 0x119aec0ull; f_19936d8(c);
L_119aec0:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 21, 0x119aed4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_119aee0; }
    c->x[30] = 0x119aee0ull; f_1993698(c);
L_119aee0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_119aef4(Cpu *c) {
    FN_ENTER(0x119aef4ull);
L_119aef4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28101u);
    TAIL_CALL(rt_br(c, 1));
}
void f_119af00(Cpu *c) {
    FN_ENTER(0x119af00ull);
L_119af00:;
    return;
}
void f_119af04(Cpu *c) {
    FN_ENTER(0x119af04ull);
L_119af04:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    v_ld_u(c, 0x54800u);
    fp_dp1_p(c, 0x1000u);
    fp_imm_d(c, 1, 0x4010000000000000ull);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x340d01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_DIV << 15));
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x119af34ull; f_12d461c(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x3u);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_1160498(c));
}
void f_119af40(Cpu *c) {
    FN_ENTER(0x119af40ull);
L_119af40:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29101u);
    TAIL_CALL(rt_br(c, 1));
}
void f_119af4c(Cpu *c) {
    FN_ENTER(0x119af4cull);
L_119af4c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_119af54(Cpu *c) {
    FN_ENTER(0x119af54ull);
L_119af54:;
    g_ld64_u(c, 0x5c00u);
    return;
}
void f_119af5c(Cpu *c) {
    FN_ENTER(0x119af5cull);
L_119af5c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29d01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_119af68(Cpu *c) {
    FN_ENTER(0x119af68ull);
L_119af68:;
    g_ld64_u(c, 0x5c00u);
    TAIL_CALL(f_1000a74(c));
}
void f_119af70(Cpu *c) {
    FN_ENTER(0x119af70ull);
L_119af70:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x70800u);
    v_ld_u(c, 0x1a2901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    return;
}
void f_119af84(Cpu *c) {
    FN_ENTER(0x119af84ull);
L_119af84:;
    g_ld8_u(c, 0x36400u);
    return;
}
void f_119af8c(Cpu *c) {
    FN_ENTER(0x119af8cull);
L_119af8c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_119af94(Cpu *c) {
    FN_ENTER(0x119af94ull);
L_119af94:;
    return;
}
void f_119af98(Cpu *c) {
    FN_ENTER(0x119af98ull);
L_119af98:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_119afa0(Cpu *c) {
    FN_ENTER(0x119afa0ull);
L_119afa0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_ldp_p(c, 0x7b0020u);
    fp_imm_d(c, 2, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22c02u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x119afc4ull; f_13ea658(c);
    g_ld64_u(c, 0x3e0u);
    g_ld32_u(c, 0xbe1u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_119afd8(Cpu *c) {
    FN_ENTER(0x119afd8ull);
L_119afd8:;
    v_ldp_p(c, 0x7b0020u);
    v_ld_u(c, 0x22c02u);
    TAIL_CALL(f_13fbe74(c));
}
void f_119afe4(Cpu *c) {
    FN_ENTER(0x119afe4ull);
L_119afe4:;
    g_ld64_u(c, 0x2c00u);
    return;
}
void f_119afec(Cpu *c) {
    FN_ENTER(0x119afecull);
L_119afec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x800u);
    if (c->x[0] == 0) { goto L_119b010; }
    c->x[30] = 0x119b010ull; f_19936d8(c);
L_119b010:;
    g_ldp64_d(c, 0x57fddu);
    g_st64_u(c, 0x660u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_119b020(Cpu *c) {
    FN_ENTER(0x119b020ull);
L_119b020:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_119b028(Cpu *c) {
    FN_ENTER(0x119b028ull);
L_119b028:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2ec0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[0] == 0) { goto L_119b0e4; }
    g_ld8_u(c, 0x7a008u);
    if ((uint32_t)c->x[8] != 0) { goto L_119b0e4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    g_ld64_u(c, 0xf6d5u);
    rt_blr(c, 8, 0x119b06cu);
    g_mov64(c, 0x17u);
    g_ldp64_d(c, 0x35818u);
    if (c->x[0] == 0) { goto L_119b084; }
    c->x[30] = 0x119b07cull; f_19936d8(c);
    g_mov64(c, 0x16u);
    goto L_119b088;
L_119b084:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_119b088:;
    if (c->x[24] == 0) { goto L_119b0a8; }
    g_addi64(c, 0x3e8u);
    g_stp64_d(c, 0x17ed8u);
    g_addi64(c, 0x8118u);
    if (c->x[22] == 0) { goto L_119b0b4; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x119b0a4ull; f_19936c8(c);
    goto L_119b0b4;
L_119b0a8:;
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8118u);
    g_stp64_d(c, 0x17fffu);
L_119b0b4:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x119b0ccull; f_10a7ab8(c);
    g_ld64_u(c, 0x300u);
    if (c->x[0] == 0) { goto L_119b0d8; }
    c->x[30] = 0x119b0d8ull; f_1993698(c);
L_119b0d8:;
    if (c->x[22] == 0) { goto L_119b0e4; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x119b0e4ull; f_1993698(c);
L_119b0e4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_119b0fc(Cpu *c) {
    FN_ENTER(0x119b0fcull);
L_119b0fc:;
    g_ld64_u(c, 0x2c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_119b10c(Cpu *c) {
    FN_ENTER(0x119b10cull);
L_119b10c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_119b114(Cpu *c) {
    FN_ENTER(0x119b114ull);
L_119b114:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_119b11c(Cpu *c) {
    FN_ENTER(0x119b11cull);
L_119b11c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x53u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x119b144u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xc000000u);
    c->x[9] = (uint32_t)(0u | 0xc000000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_119b1d0; }
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_119b190; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x33442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x119b174ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_119b190; }
    g_st64_u(c, 0xbe0u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_119b194; }
    c->x[30] = 0x119b18cull; f_19936c8(c);
    goto L_119b194;
L_119b190:;
    g_stp64_d(c, 0x57fffu);
L_119b194:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_119b1ac; }
    c->x[30] = 0x119b1acull; f_19936c8(c);
L_119b1ac:;
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x119b1b8ull; f_117d34c(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_119b1c4; }
    c->x[30] = 0x119b1c4ull; f_1993698(c);
L_119b1c4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_119b1d0; }
    c->x[30] = 0x119b1d0ull; f_1993698(c);
L_119b1d0:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x119b1dcull; f_117d544(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_119b1ec(Cpu *c) {
    FN_ENTER(0x119b1ecull);
L_119b1ec:;
    return;
}
void f_119b1f0(Cpu *c) {
    FN_ENTER(0x119b1f0ull);
L_119b1f0:;
    return;
}
void f_119b1f4(Cpu *c) {
    FN_ENTER(0x119b1f4ull);
L_119b1f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_ld_u(c, 0x54800u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x119b20cull; f_12d47e4(c);
    g_ld32_u(c, 0x1a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_119b234; }
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_119b240; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_119b24c; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x17e901u);
    goto L_119b248;
L_119b234:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1e4901u);
    goto L_119b248;
L_119b240:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x222901u);
L_119b248:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
L_119b24c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_119b258(Cpu *c) {
    FN_ENTER(0x119b258ull);
L_119b258:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_ld_u(c, 0x54800u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x119b270ull; f_12d47e4(c);
    g_ld32_u(c, 0x1a68u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_119b28c; }
    fp_dp1_p(c, 0x801u);
    g_addsub_is(c, 0x291fu);
    fp_csel_s(c, COND_NE(c), 0, 0, 1);
    goto L_119b298;
L_119b28c:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x17e901u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_SUB << 15));
L_119b298:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_119b2a4(Cpu *c) {
    FN_ENTER(0x119b2a4ull);
L_119b2a4:;
    g_stp64_d(c, 0x123ffu);
    return;
}
void f_119b2ac(Cpu *c) {
    FN_ENTER(0x119b2acull);
L_119b2ac:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_119b2b4(Cpu *c) {
    FN_ENTER(0x119b2b4ull);
L_119b2b4:;
    g_ld8_u(c, 0x8c008u);
    g_st8_u(c, 0x8c01fu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_119b2c4(Cpu *c) {
    FN_ENTER(0x119b2c4ull);
L_119b2c4:;
    g_addi64(c, 0x20000u);
    return;
}
void f_119b2cc(Cpu *c) {
    FN_ENTER(0x119b2ccull);
L_119b2cc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d508u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x119b2ecu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x15115u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { goto L_119b31c; }
    goto L_119b358;
L_119b300:;
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x102b5u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { goto L_119b31c; }
    goto L_119b358;
L_119b314:;
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_119b344;
L_119b31c:;
    g_ld64_u(c, 0x6a0u);
    if (c->x[0] == 0) { goto L_119b340; }
    c->x[30] = 0x119b328ull; f_19936d8(c);
    if (c->x[0] == 0) { goto L_119b340; }
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_119b340; }
    g_ld64_u(c, 0x269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_119b314; }
L_119b340:;
    c->x[22] = (uint32_t)(0u | 0u);
L_119b344:;
    if (c->x[0] == 0) { goto L_119b34c; }
    c->x[30] = 0x119b34cull; f_1993698(c);
L_119b34c:;
    if ((uint32_t)c->x[22] == 0) { __asm__ volatile("" ::: "memory"); goto L_119b300; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_119b35c;
L_119b358:;
    c->x[0] = (uint32_t)(0u | 0u);
L_119b35c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_119b36c(Cpu *c) {
    FN_ENTER(0x119b36cull);
L_119b36c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d508u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 8, 0x119b390u);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x15116u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_119b40c; }
    (void)(logic32(c, (uint32_t)c->x[19] & 0x3fu));
    g_csel(c, 0x107e77u);
L_119b3a8:;
    g_ld64_u(c, 0x6c0u);
    if (c->x[0] == 0) { goto L_119b3e4; }
    c->x[30] = 0x119b3b4ull; f_19936d8(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_119b3e8; }
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_119b3e8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x119b3d0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[23]);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_NE(c)) { goto L_119b3e8; }
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_119b3ec;
L_119b3e4:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_119b3e8:;
    c->x[24] = (uint32_t)(0u | 0u);
L_119b3ec:;
    if (c->x[21] == 0) { goto L_119b3f8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x119b3f8ull; f_1993698(c);
L_119b3f8:;
    if ((uint32_t)c->x[24] != 0) { goto L_119b414; }
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x102d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_119b3a8; }
L_119b40c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_119b418;
L_119b414:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_119b418:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_119b42c(Cpu *c) {
    FN_ENTER(0x119b42cull);
L_119b42c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d508u);
    g_mov64(c, 0x53u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 8, 0x119b458u);
    g_mov64(c, 0x15u);
    g_ldp64_d(c, 0x15516u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_119b504; }
    (void)(logic32(c, (uint32_t)c->x[20] & 0x3fu));
    g_csel(c, 0x107e97u);
L_119b470:;
    g_stp64_d(c, 0x17fffu);
    g_ld64_u(c, 0x6c0u);
    if (c->x[0] == 0) { goto L_119b494; }
    c->x[30] = 0x119b480ull; f_19936d8(c);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_119b49c; }
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x3e8u);
    goto L_119b4a0;
L_119b494:;
    g_st64_u(c, 0x7ffu);
    goto L_119b4f4;
L_119b49c:;
    g_ld64_u(c, 0x3e8u);
L_119b4a0:;
    if (c->x[8] == 0) { goto L_119b4ec; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x3129u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x119b4b4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[23]);
    g_addsub_rs(c, 0x1511fu);
    if (COND_NE(c)) { goto L_119b4d0; }
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x119b4d0ull; f_119c87c(c);
L_119b4d0:;
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2e108u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x119b4e8u);
    g_ld64_u(c, 0x7e0u);
L_119b4ec:;
    if (c->x[0] == 0) { goto L_119b4f4; }
    c->x[30] = 0x119b4f4ull; f_1993698(c);
L_119b4f4:;
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x102d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_119b470; }
L_119b504:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_119b51c(Cpu *c) {
    FN_ENTER(0x119b51cull);
L_119b51c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x119b53cull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a8u);
    g_st64_u(c, 0xabfu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x2a2u);
    g_ldst_s(c, 0x8cd1fu);
    g_st64_u(c, 0x2a8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2e108u);
    rt_blr(c, 8, 0x119b568u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_119b57c(Cpu *c) {
    FN_ENTER(0x119b57cull);
L_119b57c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x119b594ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x288u);
    g_st64_u(c, 0xa9fu);
    c->x[1] = (uint32_t)(0u | 0x8000000u);
    g_mov64(c, 0x282u);
    g_ldst_s(c, 0x8cd1fu);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2e108u);
    rt_blr(c, 8, 0x119b5c0u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_119b5d0(Cpu *c) {
    FN_ENTER(0x119b5d0ull);
L_119b5d0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d508u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x119b5f8u);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x15117u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { goto L_119b628; }
    goto L_119b6c0;
L_119b60c:;
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x102f7u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { goto L_119b628; }
    goto L_119b6c0;
L_119b620:;
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_119b6a8;
L_119b628:;
    g_ld64_u(c, 0x6e0u);
    if (c->x[0] == 0) { goto L_119b644; }
    c->x[30] = 0x119b634ull; f_19936d8(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_119b648; }
    g_ld64_u(c, 0x2f6u);
    goto L_119b64c;
L_119b644:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_119b648:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_119b64c:;
    g_ld64_u(c, 0x268u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_119b6a4; }
    if (c->x[22] == 0) { goto L_119b6a8; }
    g_ld64_u(c, 0x2c9u);
    g_ld64_u(c, 0x2f538u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_119b678; }
    c->x[30] = 0x119b678ull; f_19936c8(c);
L_119b678:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 24, 0x119b684u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_119b6a0; }
    c->x[30] = 0x119b694ull; f_1993698(c);
    if (((c->x[22] >> 0) & 1) != 0) { goto L_119b6a4; }
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_119b6a8;
L_119b6a0:;
    if (((c->x[22] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_119b620; }
L_119b6a4:;
    c->x[22] = (uint32_t)(0u | 0x1u);
L_119b6a8:;
    if (c->x[21] == 0) { goto L_119b6b4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x119b6b4ull; f_1993698(c);
L_119b6b4:;
    if ((uint32_t)c->x[22] == 0) { __asm__ volatile("" ::: "memory"); goto L_119b60c; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_119b6c4;
L_119b6c0:;
    c->x[0] = (uint32_t)(0u | 0u);
L_119b6c4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_119b6dc(Cpu *c) {
    FN_ENTER(0x119b6dcull);
L_119b6dc:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d508u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 8, 0x119b700u);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x15116u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_119b77c; }
    (void)(logic32(c, (uint32_t)c->x[19] & 0x3fu));
    g_csel(c, 0x107e77u);
L_119b718:;
    g_ld64_u(c, 0x6c0u);
    if (c->x[0] == 0) { goto L_119b754; }
    c->x[30] = 0x119b724ull; f_19936d8(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_119b758; }
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_119b758; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x119b740u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[23]);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_NE(c)) { goto L_119b758; }
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_119b75c;
L_119b754:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_119b758:;
    c->x[24] = (uint32_t)(0u | 0u);
L_119b75c:;
    if (c->x[21] == 0) { goto L_119b768; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x119b768ull; f_1993698(c);
L_119b768:;
    if ((uint32_t)c->x[24] != 0) { goto L_119b784; }
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x102d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_119b718; }
L_119b77c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_119b788;
L_119b784:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_119b788:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_119b79c(Cpu *c) {
    FN_ENTER(0x119b79cull);
L_119b79c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d109u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x3f4u);
    rt_blr(c, 9, 0x119b7c8u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_119b828; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x119b7dcu);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_119b828; }
    g_ldp64_d(c, 0x17e93u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8115u);
    if (c->x[20] == 0) { goto L_119b804; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x119b804ull; f_19936c8(c);
L_119b804:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x58108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119b814u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[20] == 0) { goto L_119b83c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x119b824ull; f_1993698(c);
    goto L_119b83c;
L_119b828:;
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20fff3u);
    g_addi64(c, 0x8295u);
L_119b83c:;
    g_ld64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_119b848; }
    c->x[30] = 0x119b848ull; f_1993698(c);
L_119b848:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_119b860(Cpu *c) {
    FN_ENTER(0x119b860ull);
L_119b860:;
    g_ld64_u(c, 0x2009u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x2400u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_119b878; }
    TAIL_CALL(f_19936c8(c));
L_119b878:;
    return;
}
void f_119b87c(Cpu *c) {
    FN_ENTER(0x119b87cull);
L_119b87c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_119b884(Cpu *c) {
    FN_ENTER(0x119b884ull);
L_119b884:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x414u);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x274u);
    g_ld64_u(c, 0x800u);
    if (c->x[0] == 0) { goto L_119b8b8; }
    c->x[30] = 0x119b8b0ull; f_19936d8(c);
    g_mov64(c, 0x15u);
    goto L_119b8bc;
L_119b8b8:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_119b8bc:;
    g_st64_u(c, 0x675u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1a908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x119b8d0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119b924; }
L_119b8d4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x30109u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x119b8e8u);
    g_ldp64_d(c, 0x17ed4u);
    g_stp64_d(c, 0x17fffu);
    g_stp64_d(c, 0x14ed4u);
    if (c->x[21] == 0) { goto L_119b90c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x119b900ull; f_1993698(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_119b90c; }
    c->x[30] = 0x119b90cull; f_1993698(c);
L_119b90c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1a908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x119b91cu);
    g_mov64(c, 0x2d5u);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_119b8d4; }
L_119b924:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_119b938(Cpu *c) {
    FN_ENTER(0x119b938ull);
L_119b938:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2ed09u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x33u);
    rt_blr(c, 9, 0x119b95cu);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2ed09u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x119b970u);
    g_ldp64_d(c, 0x37e60u);
    g_ld64_u(c, 0x3f4u);
    if (c->x[0] == 0) { goto L_119b980; }
    c->x[30] = 0x119b980ull; f_1993698(c);
L_119b980:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_119b98c; }
    c->x[30] = 0x119b98cull; f_1993698(c);
L_119b98c:;
    g_addsub_rs(c, 0x1d27fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_csel(c, 0x20ffe0u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_119b9a4(Cpu *c) {
    FN_ENTER(0x119b9a4ull);
L_119b9a4:;
    c->x[0] = (uint32_t)(0u | 0x6u);
    return;
}
void f_119b9ac(Cpu *c) {
    FN_ENTER(0x119b9acull);
L_119b9ac:;
    g_addi64(c, 0x234000u);
    c->x[2] = (uint32_t)(0x50u);
    TAIL_CALL(hle_memcpy(c));
}
void f_119b9b8(Cpu *c) {
    FN_ENTER(0x119b9b8ull);
L_119b9b8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_119b9c0(Cpu *c) {
    FN_ENTER(0x119b9c0ull);
L_119b9c0:;
    return;
}
void f_119b9c4(Cpu *c) {
    FN_ENTER(0x119b9c4ull);
L_119b9c4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_119b9cc(Cpu *c) {
    FN_ENTER(0x119b9ccull);
L_119b9cc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_119b9d4(Cpu *c) {
    FN_ENTER(0x119b9d4ull);
L_119b9d4:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d109u);
    g_addi64(c, 0x3e8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 9, 0x119b9f8u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_119ba24; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x119ba0cu);
    (void)(logic32(c, (uint32_t)c->x[19] & 0x3fu));
    g_csel(c, 0x107e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x14d1fu);
    g_csel(c, 0x20fff3u);
    goto L_119ba28;
L_119ba24:;
    c->x[19] = (uint32_t)(0u | 0u);
L_119ba28:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_119ba34; }
    c->x[30] = 0x119ba34ull; f_1993698(c);
L_119ba34:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_119ba48(Cpu *c) {
    FN_ENTER(0x119ba48ull);
L_119ba48:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x3bf5u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    c->x[21] = 0x1c9aeb8ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x1fffu);
    c->x[30] = 0x119ba7cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x119ba8cull; f_19935f8(c);
    g_addi64(c, 0x407a0u);
    g_addi64(c, 0x383e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x119baa4ull; f_11fc06c(c);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_119baf0; }
    g_ldst_s(c, 0x1d01fa9u);
    g_st64_u(c, 0x909u);
    g_ldst_s(c, 0x1c81fa9u);
    g_st64_u(c, 0x509u);
    g_ldst_s(c, 0x1c01fa9u);
    g_st64_u(c, 0x109u);
    g_ldst_s(c, 0x1dc17a9u);
    g_stp64_d(c, 0xf377ffu);
    g_ldst_s(c, 0x1c00fbfu);
    g_st16_u(c, 0x3909u);
    g_ldst_s(c, 0x1d81ba9u);
    g_st32_u(c, 0x1909u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x668u);
    goto L_119bafc;
L_119baf0:;
    g_addi64(c, 0x407a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x119bafcull; f_101e0b8(c);
L_119bafc:;
    g_addi64(c, 0x407a0u);
    c->x[30] = 0x119bb04ull; f_1993608(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x119bb0cull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xc108u);
    g_ld64_u(c, 0x22929u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x119bb28u);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[0] = 0x1c9aed8ull;
    g_addi64(c, 0x203e8u);
    c->x[30] = 0x119bb3cull; f_13a0470(c);
    g_addi64(c, 0x407a0u);
    g_addi64(c, 0x203e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x119bb54ull; f_11fc06c(c);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_119bba0; }
    g_ldst_s(c, 0x1d01fa9u);
    g_st64_u(c, 0x909u);
    g_ldst_s(c, 0x1c81fa9u);
    g_st64_u(c, 0x509u);
    g_ldst_s(c, 0x1c01fa9u);
    g_st64_u(c, 0x109u);
    g_ldst_s(c, 0x1dc17a9u);
    g_stp64_d(c, 0xf377ffu);
    g_ldst_s(c, 0x1c00fbfu);
    g_st16_u(c, 0x3909u);
    g_ldst_s(c, 0x1d81ba9u);
    g_st32_u(c, 0x1909u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x668u);
    goto L_119bbac;
L_119bba0:;
    g_addi64(c, 0x407a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x119bbacull; f_101e0b8(c);
L_119bbac:;
    g_addi64(c, 0x407a0u);
    c->x[30] = 0x119bbb4ull; f_1993608(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x119bbbcull; f_1993608(c);
    g_ld64_r(c, 8, 0x25ef590u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xa689u);
    g_lds_u(c, 0x1800108u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x1901u);
    c->x[0] = 0x1c9af24ull;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x119bbecull; f_13a0470(c);
    g_addi64(c, 0x407a0u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x119bc04ull; f_11fc06c(c);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_119bc50; }
    g_ldst_s(c, 0x1d01fa9u);
    g_st64_u(c, 0x909u);
    g_ldst_s(c, 0x1c81fa9u);
    g_st64_u(c, 0x509u);
    g_ldst_s(c, 0x1c01fa9u);
    g_st64_u(c, 0x109u);
    g_ldst_s(c, 0x1dc17a9u);
    g_stp64_d(c, 0xf377ffu);
    g_ldst_s(c, 0x1c00fbfu);
    g_st16_u(c, 0x3909u);
    g_ldst_s(c, 0x1d81ba9u);
    g_st32_u(c, 0x1909u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x668u);
    goto L_119bc5c;
L_119bc50:;
    g_addi64(c, 0x407a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x119bc5cull; f_101e0b8(c);
L_119bc5c:;
    g_addi64(c, 0x407a0u);
    c->x[30] = 0x119bc64ull; f_1993608(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x119bc6cull; f_1993608(c);
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x3bf5u);
    g_ldp64_d(c, 0x217e74u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_119bc80(Cpu *c) {
    FN_ENTER(0x119bc80ull);
L_119bc80:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_119bcc8; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119bca4ull; f_119bc80(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119bcb0ull; f_119bc80(c);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x119bcb8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
L_119bcc8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_119bcd4(Cpu *c) {
    FN_ENTER(0x119bcd4ull);
L_119bcd4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x119bce8ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_119bcf8(Cpu *c) {
    FN_ENTER(0x119bcf8ull);
L_119bcf8:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_119bd0c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_119bd0c:;
    return;
}
void f_119bd10(Cpu *c) {
    FN_ENTER(0x119bd10ull);
L_119bd10:;
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x31129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_119bd2c(Cpu *c) {
    FN_ENTER(0x119bd2cull);
L_119bd2c:;
    TAIL_CALL(f_19935d8(c));
}
void f_119bd30(Cpu *c) {
    FN_ENTER(0x119bd30ull);
L_119bd30:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x119bd44ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_119bd54(Cpu *c) {
    FN_ENTER(0x119bd54ull);
L_119bd54:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0xc13u);
    if (c->x[19] == 0) { goto L_119bd80; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x119bd70ull; f_13b8dd8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
L_119bd80:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_119bd8c(Cpu *c) {
    FN_ENTER(0x119bd8cull);
L_119bd8c:;
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x31529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_119bda8(Cpu *c) {
    FN_ENTER(0x119bda8ull);
L_119bda8:;
    TAIL_CALL(f_19935d8(c));
}
void f_119bdac(Cpu *c) {
    FN_ENTER(0x119bdacull);
L_119bdac:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x11u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x119bdd4ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x119bddcull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x119bdecull; f_1993638(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x119bdf4ull; f_13b8cf4(c);
    g_ld64_r(c, 8, 0x25ef630u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x957ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2a8u);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x18cc1fu);
    g_st64_u(c, 0xab4u);
    c->x[30] = 0x119be1cull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x119be24ull; f_1993608(c);
    g_lds_u(c, 0x1800288u);
    c->x[9] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_119be44; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x119be40u);
    g_ld32_u(c, 0x288u);
L_119be44:;
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x515u);
    g_st8_u(c, 0x20027fu);
    c->x[30] = 0x119be58ull; f_170f49c(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_119be6c(Cpu *c) {
    FN_ENTER(0x119be6cull);
L_119be6c:;
    g_ld64_r(c, 8, 0x25ef630u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184c08u);
    TAIL_CALL(f_1993608(c));
}
void f_119be80(Cpu *c) {
    FN_ENTER(0x119be80ull);
L_119be80:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ef630u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x184c08u);
    c->x[30] = 0x119bea4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_119beb4(Cpu *c) {
    FN_ENTER(0x119beb4ull);
L_119beb4:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_1993828(c));
}
void f_119bebc(Cpu *c) {
    FN_ENTER(0x119bebcull);
L_119bebc:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x8de96u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    if (c->x[22] == 0) { goto L_119bffc; }
    g_addi64(c, 0x8014u);
    g_addi64(c, 0x42b7u);
    goto L_119bef8;
L_119bef4:;
    g_mov64(c, 0x116u);
L_119bef8:;
    g_mov64(c, 0x2d8u);
    g_ldst_s(c, 0x20d308u);
    g_ld8_u(c, 0x2a9u);
    g_ld64_u(c, 0x6aau);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82979u);
    g_ld64_u(c, 0x70au);
    c->x[11] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x8297au);
    g_addsub_rs(c, 0x1e75fu);
    g_csel(c, 0x9e742u);
    if (c->x[2] == 0) { goto L_119bf60; }
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0xaa9u);
    g_ld64_u(c, 0x1acau);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_csel(c, 0x826e0u);
    g_addi64(c, 0x4309u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82921u);
    c->x[30] = 0x119bf54ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_119bf60; }
    if (((c->x[0] >> 31) & 1) == 0) { goto L_119bf7c; }
    goto L_119bf68;
L_119bf60:;
    g_addsub_rs(c, 0x1eb3fu);
    if (COND_CS(c)) { goto L_119bf7c; }
L_119bf68:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_119c004; }
    g_mov64(c, 0x2d4u);
    g_mov64(c, 0x116u);
    __asm__ volatile("" ::: "memory"); goto L_119bef8;
L_119bf7c:;
    g_ld8_u(c, 0x82c8u);
    g_ld64_u(c, 0x16c9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82559u);
    g_ld8_u(c, 0x2a9u);
    g_ld64_u(c, 0x6aau);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x8297au);
    g_addsub_rs(c, 0x1e75fu);
    g_csel(c, 0x9e742u);
    if (c->x[2] == 0) { goto L_119bfe0; }
    g_ld64_u(c, 0x1acau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4309u);
    g_csel(c, 0x82920u);
    g_ld64_u(c, 0xaa9u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x826e1u);
    c->x[30] = 0x119bfd4ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_119bfe0; }
    if (((c->x[0] >> 31) & 1) != 0) { goto L_119bfe8; }
    goto L_119bff4;
L_119bfe0:;
    g_addsub_rs(c, 0x1eb3fu);
    if (COND_CS(c)) { goto L_119bff4; }
L_119bfe8:;
    g_mov64(c, 0x2d4u);
    g_ldst_s(c, 0x8de88u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_119bef4; }
L_119bff4:;
    g_st64_u(c, 0x276u);
    goto L_119c00c;
L_119bffc:;
    g_st64_u(c, 0x274u);
    goto L_119c00c;
L_119c004:;
    g_st64_u(c, 0x276u);
    g_mov64(c, 0x2d4u);
L_119c00c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_119c028(Cpu *c) {
    FN_ENTER(0x119c028ull);
L_119c028:;
    g_ld64_u(c, 0x29u);
    g_mov64(c, 0x2au);
    if (c->x[9] == 0) { goto L_119c048; }
    g_ld64_u(c, 0x428u);
    if (c->x[8] == 0) { goto L_119c05c; }
L_119c03c:;
    g_mov64(c, 0x10au);
    g_ld64_u(c, 0x148u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_119c03c; }
L_119c048:;
    g_ld64_u(c, 0x549u);
    if (c->x[9] != 0) { goto L_119c060; }
    c->x[11] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x1014cu);
    goto L_119c070;
L_119c05c:;
    g_mov64(c, 0x2au);
L_119c060:;
    g_mov64(c, 0x14cu);
    g_ldst_s(c, 0x10dd88u);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x928u);
L_119c070:;
    g_ld64_u(c, 0x188u);
    g_ld64_u(c, 0x10du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_EQ(c)) { goto L_119c090; }
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x188u);
    g_ld64_u(c, 0x108u);
    goto L_119c0b0;
L_119c090:;
    g_st64_u(c, 0x109u);
    g_addsub_rs(c, 0x1815fu);
    if (COND_EQ(c)) { goto L_119c0a8; }
    g_ld64_u(c, 0x188u);
    g_ld64_u(c, 0x508u);
    goto L_119c0b0;
L_119c0a8:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x120u);
L_119c0b0:;
    g_ld8_u(c, 0x614du);
    g_addsub_rs(c, 0x1855fu);
    if (COND_EQ(c)) { goto L_119c10c; }
    g_ld64_u(c, 0x82eu);
    g_st64_u(c, 0x18eu);
    g_ld64_u(c, 0x82cu);
    g_ld64_u(c, 0x18cu);
    g_addsub_rs(c, 0x1859fu);
    if (COND_EQ(c)) { goto L_119c0dc; }
    g_st64_u(c, 0x5cau);
    goto L_119c0e0;
L_119c0dc:;
    g_st64_u(c, 0x1cau);
L_119c0e0:;
    g_ld64_u(c, 0x2cu);
    g_st64_u(c, 0x14cu);
    g_st64_u(c, 0x98au);
    g_ld64_u(c, 0x42cu);
    g_st64_u(c, 0x54cu);
    if (c->x[12] == 0) { goto L_119c0fc; }
    g_st64_u(c, 0x98au);
L_119c0fc:;
    g_ld8_u(c, 0x602cu);
    g_addsub_rs(c, 0x1841fu);
    g_csel(c, 0x80140u);
    g_st8_u(c, 0x614cu);
L_119c10c:;
    if ((uint32_t)c->x[13] == 0) { goto L_119c448; }
    if (c->x[0] == 0) { goto L_119c448; }
    if (((c->x[11] >> 0) & 1) == 0) { goto L_119c124; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x6128u);
    return;
L_119c124:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_119c130;
L_119c12c:;
    g_ld64_u(c, 0x568u);
L_119c130:;
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x14cu);
    g_ld8_u(c, 0x610bu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_EQ(c)) { goto L_119c188; }
    if ((uint32_t)c->x[11] != 0) { goto L_119c1e8; }
    g_st8_u(c, 0x6109u);
    g_st8_u(c, 0x615fu);
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x54bu);
    g_ld64_u(c, 0x16cu);
    g_st64_u(c, 0x54cu);
    if (c->x[12] == 0) { goto L_119c168; }
    g_st64_u(c, 0x98au);
L_119c168:;
    g_ld64_u(c, 0x94cu);
    g_st64_u(c, 0x96cu);
    g_ld64_u(c, 0x94cu);
    g_ld64_u(c, 0x18du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_EQ(c)) { goto L_119c1cc; }
    g_st64_u(c, 0x58bu);
    goto L_119c1d0;
L_119c188:;
    if ((uint32_t)c->x[11] != 0) { goto L_119c250; }
    g_st8_u(c, 0x6109u);
    g_st8_u(c, 0x615fu);
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x14bu);
    g_ld64_u(c, 0x56cu);
    g_st64_u(c, 0x14cu);
    if (c->x[12] == 0) { goto L_119c1ac; }
    g_st64_u(c, 0x98au);
L_119c1ac:;
    g_ld64_u(c, 0x94cu);
    g_st64_u(c, 0x96cu);
    g_ld64_u(c, 0x94cu);
    g_ld64_u(c, 0x18du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_EQ(c)) { goto L_119c234; }
    g_st64_u(c, 0x58bu);
    goto L_119c238;
L_119c1cc:;
    g_st64_u(c, 0x18bu);
L_119c1d0:;
    g_st64_u(c, 0x16au);
    g_st64_u(c, 0x94bu);
    g_ld64_u(c, 0x10au);
    g_addsub_rs(c, 0x1a81fu);
    g_csel(c, 0x80100u);
    g_ld64_u(c, 0x548u);
L_119c1e8:;
    g_ld64_u(c, 0x10au);
    if (c->x[10] == 0) { goto L_119c1f8; }
    g_ld8_u(c, 0x614bu);
    if ((uint32_t)c->x[11] == 0) { goto L_119c2b0; }
L_119c1f8:;
    g_ld64_u(c, 0x50bu);
    if (c->x[11] == 0) { goto L_119c208; }
    g_ld8_u(c, 0x616cu);
    if ((uint32_t)c->x[12] == 0) { goto L_119c2b8; }
L_119c208:;
    g_ld64_u(c, 0x90au);
    g_st8_u(c, 0x611fu);
    g_addsub_rs(c, 0x1815fu);
    if (COND_EQ(c)) { goto L_119c2a4; }
    g_ld8_u(c, 0x6148u);
    if ((uint32_t)c->x[8] == 0) { goto L_119c2a0; }
    g_ld64_u(c, 0x94bu);
    g_ld64_u(c, 0x168u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_119c130; }
    __asm__ volatile("" ::: "memory"); goto L_119c12c;
L_119c234:;
    g_st64_u(c, 0x18bu);
L_119c238:;
    g_st64_u(c, 0x56au);
    g_st64_u(c, 0x94bu);
    g_ld64_u(c, 0x50au);
    g_addsub_rs(c, 0x1a81fu);
    g_csel(c, 0x80100u);
    g_ld64_u(c, 0x148u);
L_119c250:;
    g_ld64_u(c, 0x10au);
    if (c->x[10] == 0) { goto L_119c260; }
    g_ld8_u(c, 0x614bu);
    if ((uint32_t)c->x[11] == 0) { goto L_119c310; }
L_119c260:;
    g_ld64_u(c, 0x50bu);
    if (c->x[11] == 0) { goto L_119c270; }
    g_ld8_u(c, 0x616bu);
    if ((uint32_t)c->x[11] == 0) { goto L_119c30c; }
L_119c270:;
    g_ld64_u(c, 0x90au);
    g_st8_u(c, 0x611fu);
    g_addsub_rs(c, 0x1815fu);
    if (COND_EQ(c)) { goto L_119c300; }
    g_ld8_u(c, 0x6148u);
    if ((uint32_t)c->x[8] == 0) { goto L_119c300; }
    g_ld64_u(c, 0x94bu);
    g_ld64_u(c, 0x168u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_119c130; }
    g_ld64_u(c, 0x568u);
    __asm__ volatile("" ::: "memory"); goto L_119c130;
L_119c2a0:;
    g_mov64(c, 0x140u);
L_119c2a4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x6008u);
    return;
L_119c2b0:;
    g_ld64_u(c, 0x50bu);
    if (c->x[11] == 0) { goto L_119c2c0; }
L_119c2b8:;
    g_ld8_u(c, 0x6169u);
    if ((uint32_t)c->x[9] == 0) { goto L_119c35c; }
L_119c2c0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x6149u);
    g_ld64_u(c, 0x109u);
    g_st8_u(c, 0x611fu);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x10au);
    if (c->x[10] == 0) { goto L_119c2e0; }
    g_st64_u(c, 0x948u);
L_119c2e0:;
    g_ld64_u(c, 0x90au);
    g_st64_u(c, 0x92au);
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x14bu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_EQ(c)) { goto L_119c364; }
    g_st64_u(c, 0x549u);
    goto L_119c368;
L_119c300:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x6148u);
    return;
L_119c30c:;
    if (c->x[10] == 0) { goto L_119c318; }
L_119c310:;
    g_ld8_u(c, 0x6149u);
    if ((uint32_t)c->x[9] == 0) { goto L_119c3d4; }
L_119c318:;
    g_ld64_u(c, 0x509u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x612au);
    g_ld64_u(c, 0x509u);
    g_st8_u(c, 0x611fu);
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x50au);
    if (c->x[10] == 0) { goto L_119c33c; }
    g_st64_u(c, 0x948u);
L_119c33c:;
    g_ld64_u(c, 0x90au);
    g_st64_u(c, 0x92au);
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x14bu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_EQ(c)) { goto L_119c3dc; }
    g_st64_u(c, 0x549u);
    goto L_119c3e0;
L_119c35c:;
    g_mov64(c, 0x109u);
    goto L_119c370;
L_119c364:;
    g_st64_u(c, 0x149u);
L_119c368:;
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x909u);
L_119c370:;
    g_ld64_u(c, 0x928u);
    g_ld8_u(c, 0x610au);
    g_st8_u(c, 0x612au);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x610au);
    g_ld64_u(c, 0x528u);
    g_st8_u(c, 0x610au);
    g_ld64_u(c, 0x928u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x50au);
    if (c->x[10] == 0) { goto L_119c3a4; }
    g_st64_u(c, 0x948u);
L_119c3a4:;
    g_ld64_u(c, 0x90au);
    g_st64_u(c, 0x92au);
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x14bu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_EQ(c)) { goto L_119c3c8; }
    g_st64_u(c, 0x549u);
    g_st64_u(c, 0x128u);
    goto L_119c444;
L_119c3c8:;
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x128u);
    goto L_119c444;
L_119c3d4:;
    g_mov64(c, 0x109u);
    goto L_119c3e8;
L_119c3dc:;
    g_st64_u(c, 0x149u);
L_119c3e0:;
    g_st64_u(c, 0x128u);
    g_st64_u(c, 0x909u);
L_119c3e8:;
    g_ld64_u(c, 0x928u);
    g_ld8_u(c, 0x610au);
    g_st8_u(c, 0x612au);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x610au);
    g_ld64_u(c, 0x128u);
    g_st8_u(c, 0x610au);
    g_ld64_u(c, 0x928u);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x10au);
    if (c->x[10] == 0) { goto L_119c41c; }
    g_st64_u(c, 0x948u);
L_119c41c:;
    g_ld64_u(c, 0x90au);
    g_st64_u(c, 0x92au);
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x14bu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_EQ(c)) { goto L_119c43c; }
    g_st64_u(c, 0x549u);
    goto L_119c440;
L_119c43c:;
    g_st64_u(c, 0x149u);
L_119c440:;
    g_st64_u(c, 0x528u);
L_119c444:;
    g_st64_u(c, 0x909u);
L_119c448:;
    return;
}
void f_119c44c(Cpu *c) {
    FN_ENTER(0x119c44cull);
L_119c44c:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x54d18u);
    g_mov64(c, 0x34u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { goto L_119c600; }
    g_ldp64_d(c, 0x14ef5u);
    g_addsub_rs(c, 0x1d6e9u);
    if (COND_LS(c)) { goto L_119c4e4; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_addi64(c, 0x1109u);
    g_addi64(c, 0x210au);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x2da148u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    c->x[21] = (uint64_t)(0ull - c->x[8]);
    g_addsub_rs(c, 0x1e2ffu);
    if (COND_EQ(c)) { goto L_119c584; }
    c->x[22] = (uint64_t)(ROR64(c->x[21], 60) & 0xfffffffffffffff0ull);
L_119c4b0:;
    g_ldp64_d(c, 0x15d28u);
    c->x[10] = (uint64_t)(c->x[22] + c->x[23]);
    g_stp64_d(c, 0x15fffu);
    g_ld64_u(c, 0x540u);
    g_stp64_d(c, 0x12928u);
    if (c->x[0] == 0) { goto L_119c4cc; }
    c->x[30] = 0x119c4ccull; f_19936f8(c);
L_119c4cc:;
    g_addi64(c, 0x102f7u);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_119c4b0; }
    g_ld64_u(c, 0x678u);
    c->x[8] = (uint64_t)(c->x[23] + (c->x[21] << 4));
    goto L_119c588;
L_119c4e4:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0xd1fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x82128u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 60) & 0xfull);
    if (c->x[9] != 0) { goto L_119c640; }
    c->x[22] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_mov64(c, 0x2c0u);
    c->x[25] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    c->x[30] = 0x119c514ull; f_19935a8(c);
    c->x[9] = (uint64_t)(c->x[0] + c->x[25]);
    c->x[8] = (uint64_t)(c->x[0] + c->x[22]);
    g_addsub_rs(c, 0x1e2ffu);
    if (COND_EQ(c)) { goto L_119c594; }
    g_addi64(c, 0x1070au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[23]);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 4) & 0xfffffffffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[11] = (uint64_t)(c->x[11] & 0x1ull);
    if (c->x[10] == 0) { goto L_119c5a0; }
    g_addi64(c, 0x156cu);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    g_mov64(c, 0x12au);
L_119c548:;
    g_ld64_u(c, 0x2edu);
    g_st64_u(c, 0x14du);
    g_ld64_u(c, 0x6edu);
    g_st64_u(c, 0x54du);
    g_ld64_u(c, 0xaedu);
    g_addi64(c, 0x218cu);
    g_stp64_d(c, 0x15fffu);
    g_st64_u(c, 0x94du);
    g_ld64_u(c, 0xeedu);
    g_st64_u(c, 0xd4du);
    g_addi64(c, 0x2014au);
    g_stp64_d(c, 0x55fffu);
    g_addi64(c, 0x202f7u);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_119c548; }
    goto L_119c5a4;
L_119c584:;
    c->x[8] = (uint64_t)(c->x[23] - (c->x[8] << 4));
L_119c588:;
    c->x[9] = (uint64_t)(c->x[24] + (c->x[21] << 4));
    g_stp64_d(c, 0x34d09u);
    goto L_119c600;
L_119c594:;
    g_stp64_d(c, 0x14d20u);
    g_stp64_d(c, 0x54d09u);
    goto L_119c5f4;
L_119c5a0:;
    g_mov64(c, 0x12au);
L_119c5a4:;
    if (c->x[11] == 0) { goto L_119c5c0; }
    g_ld64_u(c, 0x2ebu);
    g_st64_u(c, 0x14bu);
    g_ld64_u(c, 0x6ebu);
    g_st64_u(c, 0x54bu);
    g_addi64(c, 0x1014au);
    g_stp64_d(c, 0x15fffu);
L_119c5c0:;
    g_ldp64_d(c, 0x14ed5u);
    g_ld64_u(c, 0xa6bu);
    g_stp64_d(c, 0x14d20u);
    g_addsub_rs(c, 0x1d97fu);
    g_stp64_d(c, 0x54d0au);
    if (COND_EQ(c)) { goto L_119c5f4; }
L_119c5d8:;
    g_ldst_s(c, 0x1f81d60u);
    g_addi64(c, 0x10577u);
    if (c->x[0] == 0) { goto L_119c5e8; }
    c->x[30] = 0x119c5e8ull; f_19936f8(c);
L_119c5e8:;
    g_addsub_rs(c, 0x1dedfu);
    g_mov64(c, 0x2ebu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_119c5d8; }
L_119c5f4:;
    if (c->x[21] == 0) { goto L_119c600; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x119c600ull; f_19935d8(c);
L_119c600:;
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x289u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x689u);
    g_st64_u(c, 0x509u);
    g_stp64_d(c, 0x153ffu);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_119c640:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x119c650ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x119c674ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x119c688ull; f_1993678(c);
    c->x[30] = 0x119c68cull; f_1993688(c);
    TAIL_CALL(f_119c68c(c));
}
void f_119c68c(Cpu *c) {
    FN_ENTER(0x119c68cull);
L_119c68c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d28u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_mov64(c, 0x34u);
    g_addi64(c, 0x1135u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 60) & 0xfull);
    if (c->x[9] == 0) { goto L_119c6cc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x119c6c8ull; f_1993648(c);
    g_ld64_u(c, 0x268u);
L_119c6cc:;
    g_ld64_u(c, 0xa69u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[11] = (uint64_t)(0ull | 0x7ffffffffffffffull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_119c754; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    g_csel(c, 0x9a6b6u);
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    if (c->x[22] == 0) { goto L_119c874; }
    c->x[8] = (uint64_t)(ROR64(c->x[22], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_119c764; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x119c718ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x119c73cull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x119c750ull; f_1993678(c);
    c->x[30] = 0x119c754ull; f_1993688(c);
L_119c754:;
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull | 0xfffffffffffffffull);
L_119c764:;
    c->x[0] = (uint64_t)(ROR64(c->x[22], 60) & 0xfffffffffffffff0ull);
    c->x[30] = 0x119c76cull; f_19935a8(c);
L_119c76c:;
    g_ld64_u(c, 0x28au);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[21] << 4));
    g_st64_u(c, 0x12au);
    g_ld64_u(c, 0x68au);
    g_st64_u(c, 0x52au);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[22] << 4));
    g_stp64_d(c, 0x153ffu);
    g_addi64(c, 0x1012au);
    g_ldp64_d(c, 0x14d8bu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_EQ(c)) { goto L_119c814; }
    g_addi64(c, 0x1058du);
    c->x[11] = (uint64_t)(c->x[13] - c->x[11]);
    c->x[13] = (uint64_t)(ROR64(c->x[11], 4) & 0xfffffffffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[11] = (uint64_t)(c->x[11] & 0x1ull);
    if (c->x[13] == 0) { goto L_119c7f0; }
    g_addi64(c, 0x156eu);
    g_addi64(c, 0x2058cu);
    c->x[13] = (uint64_t)(c->x[14] - c->x[13]);
L_119c7bc:;
    g_ld64_u(c, 0x98eu);
    g_ldst_s(c, 0x1f00d2eu);
    g_ld64_u(c, 0xd8eu);
    g_ldst_s(c, 0x1f80d2eu);
    g_ld64_u(c, 0x18eu);
    g_addi64(c, 0x21adu);
    g_stp64_d(c, 0x533ffu);
    g_ldst_s(c, 0x1e0cd2eu);
    g_ld64_u(c, 0x58eu);
    g_st64_u(c, 0x52eu);
    g_stp64_d(c, 0xf8b3ffu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_119c7bc; }
    g_addi64(c, 0x2018cu);
L_119c7f0:;
    if (c->x[11] == 0) { goto L_119c80c; }
    g_ldst_s(c, 0x1f01d8bu);
    g_ldst_s(c, 0x1f00d2bu);
    g_ldst_s(c, 0x1f81d8bu);
    g_ldst_s(c, 0x1f80d2bu);
    g_addi64(c, 0x10529u);
    g_stp64_d(c, 0xfd33ffu);
L_119c80c:;
    g_ldp64_d(c, 0x14d74u);
    goto L_119c818;
L_119c814:;
    g_mov64(c, 0x174u);
L_119c818:;
    g_stp64_d(c, 0x14d49u);
    g_addsub_rs(c, 0x1d17fu);
    g_st64_u(c, 0xa68u);
    if (COND_EQ(c)) { goto L_119c844; }
L_119c828:;
    g_ldst_s(c, 0x1f81d60u);
    g_addi64(c, 0x10573u);
    if (c->x[0] == 0) { goto L_119c838; }
    c->x[30] = 0x119c838ull; f_19936f8(c);
L_119c838:;
    g_addsub_rs(c, 0x1ce9fu);
    g_mov64(c, 0x26bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_119c828; }
L_119c844:;
    if (c->x[20] == 0) { goto L_119c860; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(f_19935d8(c));
L_119c860:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_119c874:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_119c76c;
}
void f_119c87c(Cpu *c) {
    FN_ENTER(0x119c87cull);
L_119c87c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x276u);
    g_mov64(c, 0x54u);
    g_ldst_s(c, 0x8ded7u);
    if (c->x[23] == 0) { goto L_119c8ec; }
    g_ld64_u(c, 0x28u);
    g_addi64(c, 0x8276u);
    goto L_119c8b8;
L_119c8b0:;
    g_mov64(c, 0x2f6u);
    g_mov64(c, 0x137u);
L_119c8b8:;
    g_ld64_u(c, 0x12e9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_119c8d0; }
    g_ld64_u(c, 0x2e9u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_119c8b0; }
    goto L_119c8f4;
L_119c8d0:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_119c8f8; }
    g_mov64(c, 0x2f6u);
    g_ldst_s(c, 0x8dec9u);
    if (c->x[9] == 0) { goto L_119c8f8; }
    g_mov64(c, 0x137u);
    __asm__ volatile("" ::: "memory"); goto L_119c8b8;
L_119c8ec:;
    g_mov64(c, 0x2d7u);
    goto L_119c8f8;
L_119c8f4:;
    g_mov64(c, 0x2f6u);
L_119c8f8:;
    g_ld64_u(c, 0x2d5u);
    if (c->x[21] == 0) { goto L_119c908; }
    c->x[1] = (uint64_t)(0ull | 0ull);
    goto L_119c968;
L_119c908:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x119c910ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x15u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x16a0u);
    if (c->x[0] == 0) { goto L_119c92c; }
    c->x[30] = 0x119c92cull; f_19936c8(c);
L_119c92c:;
    g_stp64_d(c, 0x157ffu);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0xab7u);
    g_st64_u(c, 0x2d5u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_119c950; }
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x2c1u);
L_119c950:;
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x119c958ull; f_1030558(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xa68u);
L_119c968:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_119c980(Cpu *c) {
    FN_ENTER(0x119c980ull);
L_119c980:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2619740ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x119c99cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x119c9a4ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x119c9acull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x119c9b4ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x119c9bcull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x119c9c4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_119c9d4(Cpu *c) {
    FN_ENTER(0x119c9d4ull);
L_119c9d4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2619000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x740273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x119ca04ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x119ca14ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x119ca30ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x119ca40ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x119ca5cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x119ca6cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x119ca88ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x119ca98ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x119cab0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x119cac0ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x119c980ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_119caf0(Cpu *c) {
    FN_ENTER(0x119caf0ull);
L_119caf0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x119cb0cull; f_1153028(c);
    g_ld64_r(c, 8, 0x25ef638u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x94fffu);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x15295u);
    if (c->x[20] == 0) { goto L_119cb44; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x119cb30ull; f_19936c8(c);
    g_ld64_u(c, 0x1660u);
    g_stp64_d(c, 0x94e95u);
    if (c->x[0] == 0) { goto L_119cb48; }
    c->x[30] = 0x119cb40ull; f_1993698(c);
    goto L_119cb48;
L_119cb44:;
    g_stp64_d(c, 0x94e95u);
L_119cb48:;
    g_st8_u(c, 0xc27fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_119cb5c(Cpu *c) {
    FN_ENTER(0x119cb5cull);
L_119cb5c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xc008u);
    return;
}
void f_119cb68(Cpu *c) {
    FN_ENTER(0x119cb68ull);
L_119cb68:;
    g_ld8_u(c, 0xc000u);
    return;
}
void f_119cb70(Cpu *c) {
    FN_ENTER(0x119cb70ull);
L_119cb70:;
    g_ld64_u(c, 0x1009u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x1400u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_119cb88; }
    TAIL_CALL(f_19936c8(c));
L_119cb88:;
    return;
}
void f_119cb8c(Cpu *c) {
    FN_ENTER(0x119cb8cull);
L_119cb8c:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x43f7u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1280u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x113u);
    if (c->x[0] == 0) { goto L_119cc04; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x119cbc4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xc000000u);
    c->x[9] = (uint32_t)(0u | 0xc000000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_119cc04; }
    g_ldp64_d(c, 0x952f6u);
    if (c->x[23] == 0) { goto L_119cd30; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x119cbe4ull; f_19936c8(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x43d09u);
    g_addi64(c, 0x407a8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 9, 0x119cbf8u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x119cc00ull; f_1993698(c);
    goto L_119cc08;
L_119cc04:;
    g_stp64_d(c, 0xf177ffu);
L_119cc08:;
    c->x[22] = 0x1c8c1a0ull;
    g_st64_u(c, 0x2fffu);
    g_stp64_d(c, 0x197fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x119cc20ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x119cc30ull; f_19935f8(c);
    g_ld64_u(c, 0x1280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x119cc40u);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_119cc88; }
    g_ldp64_d(c, 0x952d7u);
    if (c->x[22] == 0) { goto L_119cc60; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x119cc60ull; f_19936c8(c);
L_119cc60:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1109u);
    g_addi64(c, 0x403e8u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 9, 0x119cc74u);
    g_ld8_u(c, 0x163e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_119ccf4; }
    g_st32_u(c, 0x5fffu);
    g_st8_u(c, 0x163ffu);
    goto L_119cd00;
L_119cc88:;
    g_ld64_u(c, 0x1280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x119cc98u);
    c->x[8] = (uint32_t)(0xd000000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_119cd88; }
    g_ldp64_d(c, 0x952d7u);
    if (c->x[22] == 0) { goto L_119ccb8; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x119ccb8ull; f_19936c8(c);
L_119ccb8:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x27908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x119ccc8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119cd7c; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x27509u);
    g_addi64(c, 0x403e8u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 9, 0x119cce0u);
    g_ld8_u(c, 0x163e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_119cd48; }
    g_st32_u(c, 0x5fffu);
    g_st8_u(c, 0x163ffu);
    goto L_119cd54;
L_119ccf4:;
    g_ld64_u(c, 0x37e8u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x33ffu);
L_119cd00:;
    g_addi64(c, 0x583e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x119cd0cull; f_1993798(c);
    g_ldp64_d(c, 0x137d09u);
    g_addi64(c, 0x403e0u);
    g_stp64_d(c, 0x197d09u);
    g_ld64_u(c, 0x23e8u);
    g_stp64_d(c, 0x117fffu);
    g_stp64_d(c, 0x157d1fu);
    c->x[30] = 0x119cd28ull; f_1993608(c);
    if (c->x[22] != 0) { goto L_119cd80; }
    goto L_119cd88;
L_119cd30:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x43d09u);
    g_addi64(c, 0x407a8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 9, 0x119cd44u);
    __asm__ volatile("" ::: "memory"); goto L_119cc08;
L_119cd48:;
    g_ld64_u(c, 0x37e8u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x33ffu);
L_119cd54:;
    g_addi64(c, 0x583e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x119cd60ull; f_1993798(c);
    g_ldp64_d(c, 0x137d09u);
    g_addi64(c, 0x403e0u);
    g_stp64_d(c, 0x197d09u);
    g_ld64_u(c, 0x23e8u);
    g_stp64_d(c, 0x117fffu);
    g_stp64_d(c, 0x157d1fu);
    c->x[30] = 0x119cd7cull; f_1993608(c);
L_119cd7c:;
    if (c->x[22] == 0) { goto L_119cd88; }
L_119cd80:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x119cd88ull; f_1993698(c);
L_119cd88:;
    g_ldst_s(c, 0x1c01fa0u);
    if (c->x[0] == 0) { goto L_119ce74; }
    c->x[30] = 0x119cd94ull; f_1229204(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119ce74; }
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x119cda0ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x26d09u);
    g_addi64(c, 0x403e8u);
    rt_blr(c, 9, 0x119cdb8u);
    g_ld64_u(c, 0x1288u);
    g_ld32_u(c, 0x1e95u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x1680u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_119cdd4; }
    c->x[30] = 0x119cdd4ull; f_19936c8(c);
L_119cdd4:;
    g_ldst_s(c, 0x1c01fa0u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x119cde0ull; f_1228190(c);
    g_addi64(c, 0x403e1u);
    g_addi64(c, 0x303e3u);
    g_addi64(c, 0x583e4u);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x119cdfcull; f_1098724(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x276u);
    c->x[30] = 0x119ce08ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ec668u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x552dfu);
    g_st64_u(c, 0x674u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0x42c8u);
    if (c->x[8] == 0) { goto L_119ce38; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_119ce60; }
L_119ce38:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x119ce40ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119ce48ull; f_19936e8(c);
    g_ld64_u(c, 0x42c0u);
    g_stp64_d(c, 0x1f5a96u);
    if (c->x[0] == 0) { goto L_119ce58; }
    c->x[30] = 0x119ce58ull; f_19936f8(c);
L_119ce58:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x119ce60ull; f_1993698(c);
L_119ce60:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x119ce68ull; f_1993608(c);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] != 0) { goto L_119cf34; }
    goto L_119cf38;
L_119ce74:;
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x119ce7cull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x26d09u);
    g_addi64(c, 0x403e8u);
    rt_blr(c, 9, 0x119ce94u);
    g_ld64_u(c, 0x1288u);
    g_ld32_u(c, 0x1a95u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x1680u);
    g_st64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_119ceb0; }
    c->x[30] = 0x119ceb0ull; f_19936c8(c);
L_119ceb0:;
    g_addi64(c, 0x403e1u);
    g_addi64(c, 0x83e3u);
    g_addi64(c, 0x583e4u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x119cec8ull; f_1098530(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x276u);
    c->x[30] = 0x119ced4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ec668u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x552dfu);
    g_st64_u(c, 0x674u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0x42c8u);
    if (c->x[8] == 0) { goto L_119cf04; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_119cf2c; }
L_119cf04:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x119cf0cull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119cf14ull; f_19936e8(c);
    g_ld64_u(c, 0x42c0u);
    g_stp64_d(c, 0x1f5a96u);
    if (c->x[0] == 0) { goto L_119cf24; }
    c->x[30] = 0x119cf24ull; f_19936f8(c);
L_119cf24:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x119cf2cull; f_1993698(c);
L_119cf2c:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_119cf38; }
L_119cf34:;
    c->x[30] = 0x119cf38ull; f_1993698(c);
L_119cf38:;
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x119cf40ull; f_1993608(c);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x119cf48ull; f_1993608(c);
    g_ldst_s(c, 0x1c81fa0u);
    if (c->x[0] == 0) { goto L_119cf54; }
    c->x[30] = 0x119cf54ull; f_1993698(c);
L_119cf54:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x43f7u);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_119cf6c(Cpu *c) {
    FN_ENTER(0x119cf6cull);
L_119cf6c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_119cfc8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x119cf90u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xc000000u);
    c->x[9] = (uint32_t)(0u | 0xc000000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_119cfc4; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x119cfb0u);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x207fe0u);
    goto L_119cfc8;
L_119cfc4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_119cfc8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_119cfd4(Cpu *c) {
    FN_ENTER(0x119cfd4ull);
L_119cfd4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x119cfecull; f_19935a8(c);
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
    if (c->x[0] == 0) { goto L_119d02c; }
    c->x[30] = 0x119d02cull; f_19936c8(c);
L_119d02c:;
    g_ld8_u(c, 0xc268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0xc288u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_119d044(Cpu *c) {
    FN_ENTER(0x119d044ull);
L_119d044:;
    g_ld64_u(c, 0x1008u);
    v_ldp_p(c, 0x7b2020u);
    v_ld_u(c, 0x22d02u);
    TAIL_CALL(f_13fbe74(c));
}
void f_119d054(Cpu *c) {
    FN_ENTER(0x119d054ull);
L_119d054:;
    g_ld64_r(c, 8, 0x25ef638u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x1400u);
    if (c->x[0] == 0) { goto L_119d070; }
    TAIL_CALL(f_1993698(c));
L_119d070:;
    return;
}
void f_119d074(Cpu *c) {
    FN_ENTER(0x119d074ull);
L_119d074:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x31d08u);
    g_ld64_u(c, 0x1660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_119d0a0; }
    c->x[30] = 0x119d0a0ull; f_1993698(c);
L_119d0a0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_119d0b0(Cpu *c) {
    FN_ENTER(0x119d0b0ull);
L_119d0b0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x119d0c4ull; f_12f8898(c);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 8, 0x25ef640u);
    g_st32_u(c, 0x2a7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st8_u(c, 0xb27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_119d0ec(Cpu *c) {
    FN_ENTER(0x119d0ecull);
L_119d0ec:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x119d10cull; f_12f8898(c);
    g_stp64_d(c, 0x757ffu);
    g_ld64_r(c, 8, 0x25ef640u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2a8u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x119d128ull; f_1191574(c);
    g_st32_u(c, 0x2aa0u);
    g_st8_u(c, 0xb2b3u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_119d140(Cpu *c) {
    FN_ENTER(0x119d140ull);
L_119d140:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119d164u);
    g_st32_u(c, 0x2a80u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119d178u);
    g_st8_u(c, 0xb280u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_119d188(Cpu *c) {
    FN_ENTER(0x119d188ull);
L_119d188:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x2a81u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x119d1b0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2102u);
    g_ld8_u(c, 0xb281u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
}
void f_119d1cc(Cpu *c) {
    FN_ENTER(0x119d1ccull);
L_119d1cc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9514u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_119d1fc; }
    c->x[30] = 0x119d1fcull; f_19936d8(c);
L_119d1fc:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x119d20cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_119d218; }
    c->x[30] = 0x119d218ull; f_1993698(c);
L_119d218:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_119d228(Cpu *c) {
    FN_ENTER(0x119d228ull);
L_119d228:;
    c->x[0] = (uint32_t)(0x5u);
    return;
}
void f_119d230(Cpu *c) {
    FN_ENTER(0x119d230ull);
L_119d230:;
    g_ld32_u(c, 0x2800u);
    return;
}
void f_119d238(Cpu *c) {
    FN_ENTER(0x119d238ull);
L_119d238:;
    g_ld8_u(c, 0xb000u);
    return;
}
void f_119d240(Cpu *c) {
    FN_ENTER(0x119d240ull);
L_119d240:;
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_119d24c; }
    TAIL_CALL(f_19936f8(c));
L_119d24c:;
    return;
}
void f_119d250(Cpu *c) {
    FN_ENTER(0x119d250ull);
L_119d250:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_119d26c; }
    c->x[30] = 0x119d26cull; f_19936f8(c);
L_119d26c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_119d27c(Cpu *c) {
    FN_ENTER(0x119d27cull);
L_119d27c:;
    c->x[0] = (uint32_t)(0x26u);
    return;
}
void f_119d284(Cpu *c) {
    FN_ENTER(0x119d284ull);
L_119d284:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26197e8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x119d2a0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x119d2a8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x119d2b0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x119d2b8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x119d2c0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x119d2c8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_119d2d8(Cpu *c) {
    FN_ENTER(0x119d2d8ull);
L_119d2d8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ef648u);
    g_addi64(c, 0x90260u);
    c->x[30] = 0x119d2f4ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x119d2fcull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x119d304ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x119d30cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x119d314ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x119d31cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_119d32c(Cpu *c) {
    FN_ENTER(0x119d32cull);
L_119d32c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ef650u);
    g_addi64(c, 0x90260u);
    c->x[30] = 0x119d348ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x119d350ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x119d358ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x119d360ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x119d368ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x119d370ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_119d380(Cpu *c) {
    FN_ENTER(0x119d380ull);
L_119d380:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ef658u);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x119d39cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x119d3a4ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x119d3acull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x119d3b4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_119d3c4(Cpu *c) {
    FN_ENTER(0x119d3c4ull);
L_119d3c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ef660u);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x119d3e0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x119d3e8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x119d3f0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x119d3f8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_119d408(Cpu *c) {
    FN_ENTER(0x119d408ull);
L_119d408:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2619000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x7e8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x119d43cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x119d44cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x119d468ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x119d478ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x119d494ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x119d4a4ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x119d4c0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x119d4d0ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x119d4e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x119d4f8ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[0] = (uint64_t)(0x119d000ull);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0x284000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 19, 0x25ea148u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x119d520ull; f_100019c(c);
    g_ld64_r(c, 20, 0x25ef668u);
    c->x[21] = 0x1c9af64ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x119d540ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x119d550ull; f_19935f8(c);
    g_ld64_r(c, 0, 0x25ea8e8u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x119d564ull; f_100019c(c);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x119d56cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ef670u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25ef678u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x119d590ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x334d00u);
    fp_imm_d(c, 1, 0ull);
    fp_imm_d(c, 2, 0x4000000000000000ull);
    c->x[2] = (uint32_t)(0x5u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x14u);
    c->x[30] = 0x119d5b0ull; f_1332bb8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x119d5c4u);
    g_ld64_r(c, 8, 0x25ef680u);
    g_st64_u(c, 0x100u);
    g_ld64_r(c, 20, 0x25ef648u);
    c->x[21] = 0x1c9af90ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x119d5f0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x119d600ull; f_19935f8(c);
    c->x[22] = 0x1c9afd0ull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x953ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x18cebfu);
    c->x[30] = 0x119d61cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x119d62cull; f_19935f8(c);
    c->x[22] = 0x1c9b014ull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0xf53ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x30cebfu);
    c->x[30] = 0x119d648ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x119d658ull; f_19935f8(c);
    c->x[22] = 0x1c9b060ull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x1553ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x48cebfu);
    c->x[30] = 0x119d674ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x119d684ull; f_19935f8(c);
    c->x[22] = 0x1c9b0a0ull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x1b53ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x60cebfu);
    c->x[30] = 0x119d6a0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x119d6b0ull; f_19935f8(c);
    c->x[22] = 0x1c9b0e0ull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x2153ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x78cebfu);
    c->x[30] = 0x119d6ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x119d6dcull; f_19935f8(c);
    c->x[21] = 0x1c9b11cull;
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x90ce9fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x119d6f4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x119d704ull; f_19935f8(c);
    c->x[0] = 0x119d2d8ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x262u);
    c->x[30] = 0x119d718ull; f_100019c(c);
    g_ld64_r(c, 20, 0x25ef650u);
    c->x[21] = 0x1c9b16cull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x119d738ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x119d748ull; f_19935f8(c);
    c->x[22] = 0x1c9b17cull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x953ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x18cebfu);
    c->x[30] = 0x119d764ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x119d774ull; f_19935f8(c);
    c->x[22] = 0x1c9b18cull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0xf53ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x30cebfu);
    c->x[30] = 0x119d790ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x119d7a0ull; f_19935f8(c);
    c->x[22] = 0x1c9b19cull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x1553ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x48cebfu);
    c->x[30] = 0x119d7bcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x119d7ccull; f_19935f8(c);
    c->x[22] = 0x1c9b1acull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x1b53ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x60cebfu);
    c->x[30] = 0x119d7e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x119d7f8ull; f_19935f8(c);
    c->x[22] = 0x1c9b1bcull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x2153ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x78cebfu);
    c->x[30] = 0x119d814ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x119d824ull; f_19935f8(c);
    c->x[21] = 0x1c9b1ccull;
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x90ce9fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x119d83cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x119d84cull; f_19935f8(c);
    c->x[0] = 0x119d32cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x262u);
    c->x[30] = 0x119d860ull; f_100019c(c);
    g_ld64_r(c, 21, 0x25ef658u);
    c->x[20] = 0x1c8c1a0ull;
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x2bfu);
    g_stp64_d(c, 0x357ffu);
    c->x[30] = 0x119d880ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x119d890ull; f_19935f8(c);
    c->x[23] = 0x1c9b1dcull;
    g_mov64(c, 0x2b6u);
    g_stp64_d(c, 0x957ffu);
    g_mov64(c, 0x2e0u);
    g_ldst_s(c, 0x18cedfu);
    c->x[30] = 0x119d8acull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x119d8bcull; f_19935f8(c);
    c->x[23] = 0x1c9b240ull;
    g_mov64(c, 0x2b6u);
    g_stp64_d(c, 0xf57ffu);
    g_mov64(c, 0x2e0u);
    g_ldst_s(c, 0x30cedfu);
    c->x[30] = 0x119d8d8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x119d8e8ull; f_19935f8(c);
    c->x[23] = 0x1c9b2b8ull;
    g_mov64(c, 0x2b6u);
    g_stp64_d(c, 0x1557ffu);
    g_mov64(c, 0x2e0u);
    g_ldst_s(c, 0x48cedfu);
    c->x[30] = 0x119d904ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x119d914ull; f_19935f8(c);
    c->x[22] = 0x1c9b32cull;
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x60cebfu);
    g_stp64_d(c, 0x357ffu);
    c->x[30] = 0x119d92cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x119d93cull; f_19935f8(c);
    c->x[0] = 0x119d380ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x262u);
    c->x[30] = 0x119d950ull; f_100019c(c);
    g_ld64_r(c, 21, 0x25ef660u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x357ffu);
    g_st64_u(c, 0x2bfu);
    c->x[30] = 0x119d968ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x119d978ull; f_19935f8(c);
    c->x[22] = 0x1c9b3a0ull;
    g_mov64(c, 0x2b4u);
    g_stp64_d(c, 0x957ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x119d994ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x119d9a4ull; f_19935f8(c);
    c->x[22] = 0x1c9b3b0ull;
    g_mov64(c, 0x2b4u);
    g_stp64_d(c, 0xf57ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x119d9c0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x119d9d0ull; f_19935f8(c);
    c->x[22] = 0x1c9b3c0ull;
    g_mov64(c, 0x2b4u);
    g_stp64_d(c, 0x1557ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x119d9ecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x119d9fcull; f_19935f8(c);
    c->x[20] = 0x1c9b3d0ull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60cebfu);
    g_stp64_d(c, 0x357ffu);
    c->x[30] = 0x119da14ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x119da24ull; f_19935f8(c);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint64_t)(0x119d000ull);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x3c4000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_100019c(c));
}
void f_119da48(Cpu *c) {
    FN_ENTER(0x119da48ull);
L_119da48:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x119da68u);
    c->x[8] = (uint32_t)(0x2d640000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_119daac; }
    g_ldp64_d(c, 0x14e74u);
    if (c->x[19] == 0) { goto L_119da88; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x119da88ull; f_19936c8(c);
L_119da88:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x67d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x119da98u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[19] == 0) { goto L_119dab0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x119daa8ull; f_1993698(c);
    goto L_119dab0;
L_119daac:;
    c->x[20] = (uint32_t)(0u | 0u);
L_119dab0:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_119dac0(Cpu *c) {
    FN_ENTER(0x119dac0ull);
L_119dac0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25ea6d8u);
    c->x[19] = (uint32_t)(0x2d640000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x1u);
    c->x[20] = (uint32_t)(0xd640000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_st32_u(c, 0xff3u);
    g_ld64_u(c, 0x115u);
    c->x[30] = 0x119dafcull; f_13b8e18(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x119db10ull; f_1010200(c);
    g_st32_u(c, 0x16u);
    if (c->x[21] == 0) { goto L_119db30; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x119db2cu);
    goto L_119db34;
L_119db30:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_119db34:;
    c->x[8] = (uint64_t)(0x25ef000ull);
    c->x[23] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x34508u);
    g_ld64_u(c, 0x302f7u);
    g_ld64_u(c, 0x2f5u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0xff3u);
    c->x[30] = 0x119db5cull; f_13b8e18(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x119db70ull; f_1010200(c);
    g_st32_u(c, 0x16u);
    if (c->x[21] == 0) { goto L_119db90; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x119db8cu);
    goto L_119db94;
L_119db90:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_119db94:;
    g_ld64_r(c, 8, 0x25ef690u);
    g_ld64_u(c, 0x2f5u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0xff3u);
    c->x[30] = 0x119dbb4ull; f_13b8e18(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x119dbc8ull; f_1010200(c);
    g_st32_u(c, 0x16u);
    if (c->x[21] == 0) { goto L_119dbe8; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x119dbe4u);
    goto L_119dbec;
L_119dbe8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_119dbec:;
    c->x[8] = (uint64_t)(0x25ef000ull);
    c->x[9] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x34d08u);
    g_ld64_u(c, 0xfd29u);
    g_ld64_u(c, 0x135u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0xff3u);
    c->x[30] = 0x119dc14ull; f_13b8e18(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x119dc28ull; f_1010200(c);
    g_st32_u(c, 0x16u);
    if (c->x[21] == 0) { goto L_119dc48; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x119dc44u);
    goto L_119dc4c;
L_119dc48:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_119dc4c:;
    g_ld64_r(c, 8, 0x25ef6a0u);
    g_ld64_u(c, 0x2f5u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0xff3u);
    c->x[30] = 0x119dc6cull; f_13b8e18(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x119dc80ull; f_1010200(c);
    g_st32_u(c, 0x13u);
    if (c->x[21] == 0) { goto L_119dca0; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x119dc9cu);
    goto L_119dca4;
L_119dca0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_119dca4:;
    g_ld64_r(c, 8, 0x25ef6a8u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_119dcc4(Cpu *c) {
    FN_ENTER(0x119dcc4ull);
L_119dcc4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x119dcdcull; f_10546d8(c);
    g_ld64_r(c, 8, 0x25ef6b0u);
    g_st64_u(c, 0x3367fu);
    g_st64_u(c, 0x34a7fu);
    g_st64_u(c, 0x3467fu);
    g_addi64(c, 0x10109u);
    g_st64_u(c, 0x269u);
    g_addi64(c, 0xed0109u);
    g_addi64(c, 0xef8108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x32e69u);
    g_addi64(c, 0x6c8274u);
    g_st32_u(c, 0x6ea7fu);
    g_st64_u(c, 0x33268u);
    g_st64_u(c, 0x3727fu);
    g_st64_u(c, 0x36e7fu);
    g_st64_u(c, 0x36a7fu);
    g_st64_u(c, 0x3667fu);
    c->x[30] = 0x119dd28ull; f_119e1f4(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x33508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119dd38u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3c115u);
    g_ld64_u(c, 0x41d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119dd4cu);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x119dd54u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x119dd5cull; f_19935a8(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x119dd68ull; f_12679c8(c);
    g_addi64(c, 0x67d268u);
    g_st64_u(c, 0x33675u);
    g_st8_u(c, 0x1a967fu);
    g_st64_u(c, 0x3467fu);
    g_st64_u(c, 0x11fu);
    g_ld64_u(c, 0x34a60u);
    g_st64_u(c, 0x33e7fu);
    g_st64_u(c, 0x33a7fu);
    g_st64_u(c, 0x34a7fu);
    if (c->x[0] == 0) { goto L_119dd94; }
    c->x[30] = 0x119dd94ull; f_1993698(c);
L_119dd94:;
    g_addi64(c, 0x69c268u);
    g_st8_u(c, 0x1a627fu);
    g_st8_u(c, 0x1a927fu);
    g_st64_u(c, 0x11fu);
    g_addi64(c, 0x6bc268u);
    c->x[1] = (uint64_t)(0x1c8c000ull);
    g_addi64(c, 0x6ac269u);
    g_st32_u(c, 0x6c67fu);
    g_addi64(c, 0x1a0021u);
    g_st64_u(c, 0x11fu);
    g_addi64(c, 0x6b4268u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x11fu);
    g_st64_u(c, 0x13fu);
    c->x[30] = 0x119ddd0ull; f_1993748(c);
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x119ddd8ull; f_19935b8(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x6ea68u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x37260u);
    g_stp32_d(c, 0x10108u);
    g_st32_u(c, 0x808u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x224920u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    g_st8_u(c, 0x1bc27fu);
    v_ld_u(c, 0x21e921u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x4908u);
    rt_blr(c, 8, 0x119de14u);
    g_ld64_u(c, 0x268u);
    g_st8_u(c, 0x5167fu);
    g_ld64_u(c, 0x68d08u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x119de2cu);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x11a68u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6b508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119de44u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x50901u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
}
void f_119de60(Cpu *c) {
    FN_ENTER(0x119de60ull);
L_119de60:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x35908u);
    g_ld64_u(c, 0x37260u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xed010au);
    g_addi64(c, 0xef8108u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x32e6au);
    g_st64_u(c, 0x33268u);
    if (c->x[0] == 0) { goto L_119de9c; }
    c->x[30] = 0x119de9cull; f_19935c8(c);
L_119de9c:;
    g_addi64(c, 0x6c8260u);
    c->x[30] = 0x119dea4ull; f_1993608(c);
    g_ld64_u(c, 0x34a60u);
    if (c->x[0] == 0) { goto L_119deb0; }
    c->x[30] = 0x119deb0ull; f_1993698(c);
L_119deb0:;
    g_ld64_r(c, 8, 0x25eba78u);
    g_ld64_u(c, 0x32260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_119decc; }
    c->x[30] = 0x119deccull; f_19936f8(c);
L_119decc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1301550(c));
}
void f_119dedc(Cpu *c) {
    FN_ENTER(0x119dedcull);
L_119dedc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ef6b0u);
    g_addi64(c, 0x658413u);
    g_addi64(c, 0x10109u);
    g_st64_u(c, 0x269u);
    g_addi64(c, 0xed0109u);
    g_addi64(c, 0xef8108u);
    g_stp64_d(c, 0x10109u);
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_119df14; }
    c->x[30] = 0x119df14ull; f_19935c8(c);
L_119df14:;
    g_addi64(c, 0x6c8260u);
    c->x[30] = 0x119df1cull; f_1993608(c);
    g_ld64_u(c, 0x34a60u);
    if (c->x[0] == 0) { goto L_119df28; }
    c->x[30] = 0x119df28ull; f_1993698(c);
L_119df28:;
    g_ld64_r(c, 8, 0x25eba78u);
    g_ld64_u(c, 0x32260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_119df44; }
    c->x[30] = 0x119df44ull; f_19936f8(c);
L_119df44:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1301550(c));
}
void f_119df54(Cpu *c) {
    FN_ENTER(0x119df54ull);
L_119df54:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x35908u);
    g_ld64_u(c, 0x37260u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xed010au);
    g_addi64(c, 0xef8108u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x32e6au);
    g_st64_u(c, 0x33268u);
    if (c->x[0] == 0) { goto L_119df90; }
    c->x[30] = 0x119df90ull; f_19935c8(c);
L_119df90:;
    g_addi64(c, 0x6c8260u);
    c->x[30] = 0x119df98ull; f_1993608(c);
    g_ld64_u(c, 0x34a60u);
    if (c->x[0] == 0) { goto L_119dfa4; }
    c->x[30] = 0x119dfa4ull; f_1993698(c);
L_119dfa4:;
    g_ld64_r(c, 8, 0x25eba78u);
    g_ld64_u(c, 0x32260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_119dfc0; }
    c->x[30] = 0x119dfc0ull; f_19936f8(c);
L_119dfc0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x119dfc8ull; f_1301550(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_119dfd8(Cpu *c) {
    FN_ENTER(0x119dfd8ull);
L_119dfd8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ef6b0u);
    g_addi64(c, 0x658413u);
    g_addi64(c, 0x10109u);
    g_st64_u(c, 0x269u);
    g_addi64(c, 0xed0109u);
    g_addi64(c, 0xef8108u);
    g_stp64_d(c, 0x10109u);
    g_ld64_u(c, 0x4400u);
    if (c->x[0] == 0) { goto L_119e010; }
    c->x[30] = 0x119e010ull; f_19935c8(c);
L_119e010:;
    g_addi64(c, 0x6c8260u);
    c->x[30] = 0x119e018ull; f_1993608(c);
    g_ld64_u(c, 0x34a60u);
    if (c->x[0] == 0) { goto L_119e024; }
    c->x[30] = 0x119e024ull; f_1993698(c);
L_119e024:;
    g_ld64_r(c, 8, 0x25eba78u);
    g_ld64_u(c, 0x32260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_119e040; }
    c->x[30] = 0x119e040ull; f_19936f8(c);
L_119e040:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x119e048ull; f_1301550(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_119e058(Cpu *c) {
    FN_ENTER(0x119e058ull);
L_119e058:;
    v_st_s(c, 0xe86fe8u);
    g_st64_u(c, 0x7f5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_addi64(c, 0x470293u);
    c->x[30] = 0x119e07cull; f_19935a8(c);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x119e088ull; f_11d26d0(c);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x119e09cull; f_11e97d0(c);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x119e0a4ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x372d08u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x119e0bcull; f_1300234(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x119e0d0ull; f_11e97d0(c);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x119e0d8ull; f_19935a8(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x119e0e8ull; f_134b9c0(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x119e0fcull; f_11e97d0(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x119e104ull; f_19935a8(c);
    fp_imm_d(c, 8, 0x3ff0000000000000ull);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x119e118ull; f_108919c(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x119e12cull; f_11e97d0(c);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x119e134ull; f_19935a8(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x119e144ull; f_11d7e70(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x119e158ull; f_11e97d0(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x119e160ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x334d00u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x119e174ull; f_13321dc(c);
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x119e188ull; f_11e97d0(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x119e190ull; f_19935a8(c);
    g_ld64_r(c, 2, 0x25ea1a8u);
    fp_imm_s(c, 0, 0x40c00000u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x119e1a8ull; f_1297ff0(c);
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x119e1bcull; f_11e97d0(c);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x119e1c4ull; f_19935a8(c);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x119e1d0ull; f_1330cc8(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    g_ld64_u(c, 0x7f5u);
    g_ldp64_d(c, 0x97fddu);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_ldp64_d(c, 0x57e74u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    v_ld_s(c, 0x182fe8u);
    TAIL_CALL(f_11e97d0(c));
}
void f_119e1f4(Cpu *c) {
    FN_ENTER(0x119e1f4ull);
L_119e1f4:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x119e214ull; f_105475c(c);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa675u);
    g_ld64_u(c, 0x34508u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x119e22cull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x119e234ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x119e23cull; f_13b8cf4(c);
    g_ld64_r(c, 8, 0x25ea728u);
    g_st64_u(c, 0xa96u);
    g_st8_u(c, 0x629fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_lds_u(c, 0x18002c8u);
    c->x[9] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_119e274; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x119e270u);
    g_ld32_u(c, 0x2c8u);
L_119e274:;
    c->x[8] = (uint64_t)(c->x[21] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x514u);
    g_st8_u(c, 0x2002bfu);
    c->x[30] = 0x119e288ull; f_170f49c(c);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa676u);
    g_ld64_u(c, 0x34908u);
    g_ld64_u(c, 0x118u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x119e2a0ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x119e2a8ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x119e2b0ull; f_13b8cf4(c);
    g_ld64_r(c, 23, 0x25ea648u);
    g_st64_u(c, 0xa98u);
    g_st32_u(c, 0x1a9fu);
    g_addi64(c, 0x102f5u);
    g_st64_u(c, 0x295u);
    g_lds_u(c, 0x1800308u);
    c->x[9] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_119e2e8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x119e2e4u);
    g_ld32_u(c, 0x308u);
L_119e2e8:;
    c->x[8] = (uint64_t)(c->x[22] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x514u);
    g_st8_u(c, 0x2002dfu);
    c->x[30] = 0x119e2fcull; f_170f49c(c);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa676u);
    g_ld64_u(c, 0x34d08u);
    g_ld64_u(c, 0x118u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x119e314ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x119e31cull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x119e324ull; f_13b8cf4(c);
    g_st64_u(c, 0x295u);
    g_st64_u(c, 0xa98u);
    g_st32_u(c, 0x1a9fu);
    g_lds_u(c, 0x1800308u);
    c->x[9] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_119e350; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x119e34cu);
    g_ld32_u(c, 0x308u);
L_119e350:;
    c->x[8] = (uint64_t)(c->x[22] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x514u);
    g_st8_u(c, 0x2002dfu);
    c->x[30] = 0x119e364ull; f_170f49c(c);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa674u);
    g_ld64_u(c, 0x35108u);
    g_ld64_u(c, 0x115u);
    c->x[22] = 0x1c8c1a0ull;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0xbffu);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x119e38cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x119e39cull; f_19935f8(c);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x119e3a8ull; f_1993638(c);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x119e3b8ull; f_119bdac(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x119e3c0ull; f_1993608(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x119e3c8ull; f_1993608(c);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa674u);
    g_ld64_u(c, 0x35508u);
    g_ld64_u(c, 0x115u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x119e3e0ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x119e3e8ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x119e3f0ull; f_13b8cf4(c);
    g_addi64(c, 0x102e8u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0xa75u);
    g_st32_u(c, 0x1a7fu);
    g_lds_u(c, 0x18002a8u);
    c->x[9] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_119e420; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x119e41cu);
    g_ld32_u(c, 0x2a8u);
L_119e420:;
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x513u);
    g_st8_u(c, 0x20029fu);
    c->x[30] = 0x119e434ull; f_170f49c(c);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_119e44c(Cpu *c) {
    FN_ENTER(0x119e44cull);
L_119e44c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa676u);
    g_ld64_u(c, 0x34908u);
    g_ld64_u(c, 0x114u);
    g_mov64(c, 0x20u);
    c->x[30] = 0x119e478ull; f_10d4f1c(c);
    g_lds_u(c, 0x1800289u);
    c->x[9] = (uint64_t)(c->x[22] + (c->x[9] << 3));
    g_ld64_u(c, 0x535u);
    g_ld32_u(c, 0x1aa9u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_119e4d0; }
    g_ld64_u(c, 0x2a9u);
    g_ld64_u(c, 0xd29u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x119e4a8u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x119e4bcu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x119e4ccull; f_13b8d3c(c);
    g_st8_u(c, 0x2006d4u);
L_119e4d0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6d901u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
}
void f_119e4ec(Cpu *c) {
    FN_ENTER(0x119e4ecull);
L_119e4ec:;
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa408u);
    g_ld64_u(c, 0x34929u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x1900u);
    TAIL_CALL(f_10d4f24(c));
}
void f_119e510(Cpu *c) {
    FN_ENTER(0x119e510ull);
L_119e510:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa676u);
    g_ld64_u(c, 0x34d08u);
    g_ld64_u(c, 0x115u);
    g_lds_u(c, 0x18002a8u);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_ld64_u(c, 0x514u);
    g_ld32_u(c, 0x1a88u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_119e584; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x119e55cu);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x119e570u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x119e580ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006d5u);
L_119e584:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6d901u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
}
void f_119e5a0(Cpu *c) {
    FN_ENTER(0x119e5a0ull);
L_119e5a0:;
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa408u);
    g_ld64_u(c, 0x34d29u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x1900u);
    return;
}
void f_119e5c4(Cpu *c) {
    FN_ENTER(0x119e5c4ull);
L_119e5c4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x27908u);
    rt_blr(c, 8, 0x119e5e4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119e604; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x27501u);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_119e604:;
    c->x[20] = 0x1c8c1a0ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119e61cull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_119e634(Cpu *c) {
    FN_ENTER(0x119e634ull);
L_119e634:;
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa408u);
    g_ld64_u(c, 0x34529u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6108u);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[1])));
    g_csel(c, 0x207fe0u);
    return;
}
void f_119e660(Cpu *c) {
    FN_ENTER(0x119e660ull);
L_119e660:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ef688u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0xa415u);
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x513u);
    g_ld8_u(c, 0x6268u);
    if (((c->x[2] >> 0) & 1) == 0) { goto L_119e6a4; }
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[1]);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[1]))));
    if (COND_NE(c)) { goto L_119e6b4; }
    goto L_119e6ec;
L_119e6a4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[1] ^ 0xffu);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_119e6ec; }
L_119e6b4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119e6c4u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x119e6d8u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x119e6e8ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006b4u);
L_119e6ec:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_119e6fc(Cpu *c) {
    FN_ENTER(0x119e6fcull);
L_119e6fc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x34108u);
    rt_blr(c, 8, 0x119e710u);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_119e720(Cpu *c) {
    FN_ENTER(0x119e720ull);
L_119e720:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x64102u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    TAIL_CALL(rt_br(c, 2));
}
void f_119e730(Cpu *c) {
    FN_ENTER(0x119e730ull);
L_119e730:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x64901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_119e73c(Cpu *c) {
    FN_ENTER(0x119e73cull);
L_119e73c:;
    c->x[10] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa409u);
    g_ld64_u(c, 0x3514au);
    g_ld64_u(c, 0x14au);
    g_lds_u(c, 0x180014au);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[10] << 3));
    g_ld64_u(c, 0x529u);
    g_addi64(c, 0x18121u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_119e764(Cpu *c) {
    FN_ENTER(0x119e764ull);
L_119e764:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa413u);
    g_ld64_u(c, 0x35108u);
    g_ld64_u(c, 0x114u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x119e78cull; f_1993638(c);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x119e79cull; f_10eb140(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x119e7a4ull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_119e7b4(Cpu *c) {
    FN_ENTER(0x119e7b4ull);
L_119e7b4:;
    fp_imm_s(c, 0, 0x3f000000u);
    return;
}
void f_119e7bc(Cpu *c) {
    FN_ENTER(0x119e7bcull);
L_119e7bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    if (((c->x[1] >> 0) & 1) == 0) { goto L_119e7e4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x65d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119e7e0u);
    goto L_119e7e8;
L_119e7e4:;
    fp_imm_s(c, 0, 0x3f800000u);
L_119e7e8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_105421c(c));
}
void f_119e7f8(Cpu *c) {
    FN_ENTER(0x119e7f8ull);
L_119e7f8:;
    g_ld8_u(c, 0x1a1000u);
    return;
}
void f_119e800(Cpu *c) {
    FN_ENTER(0x119e800ull);
L_119e800:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x64503u);
    c->x[2] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    TAIL_CALL(rt_br(c, 3));
}
void f_119e814(Cpu *c) {
    FN_ENTER(0x119e814ull);
L_119e814:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x1a1008u);
    return;
}
void f_119e820(Cpu *c) {
    FN_ENTER(0x119e820ull);
L_119e820:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x63508u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x119e844u);
    c->x[30] = 0x119e848ull; f_10d4e8c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119e854; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_119e888;
L_119e854:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_119e86c; }
    c->x[30] = 0x119e86cull; f_19936c8(c);
L_119e86c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x119e878ull; f_12c2894(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_119e888; }
    c->x[30] = 0x119e888ull; f_1993698(c);
L_119e888:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_119e89c(Cpu *c) {
    FN_ENTER(0x119e89cull);
L_119e89c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    fp_imm_s(c, 1, 0x40c00000u);
    g_mov64(c, 0x13u);
    fp_cmp_p(c, 0x20u);
    if (COND_LE(c)) { goto L_119e8e8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x67508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119e8c8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119e8e8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x70902u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
L_119e8e8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_119e8f4(Cpu *c) {
    FN_ENTER(0x119e8f4ull);
L_119e8f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x63508u);
    rt_blr(c, 8, 0x119e910u);
    c->x[30] = 0x119e914ull; f_10d4e2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119e934; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x64102u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
L_119e934:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_119e944(Cpu *c) {
    FN_ENTER(0x119e944ull);
L_119e944:;
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa408u);
    g_ld64_u(c, 0x35529u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x1900u);
    TAIL_CALL(f_10d49d4(c));
}
void f_119e968(Cpu *c) {
    FN_ENTER(0x119e968ull);
L_119e968:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x64102u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    TAIL_CALL(rt_br(c, 2));
}
void f_119e978(Cpu *c) {
    FN_ENTER(0x119e978ull);
L_119e978:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x64102u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    TAIL_CALL(rt_br(c, 2));
}
void f_119e988(Cpu *c) {
    FN_ENTER(0x119e988ull);
L_119e988:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x64102u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    TAIL_CALL(rt_br(c, 2));
}
void f_119e998(Cpu *c) {
    FN_ENTER(0x119e998ull);
L_119e998:;
    g_ld8_u(c, 0x1a6000u);
    return;
}
void f_119e9a0(Cpu *c) {
    FN_ENTER(0x119e9a0ull);
L_119e9a0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_119e9d4; }
    c->x[30] = 0x119e9d4ull; f_19936c8(c);
L_119e9d4:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x119e9dcull; f_10d49e8(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_119e9ec; }
    c->x[30] = 0x119e9ecull; f_1993698(c);
L_119e9ec:;
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xa677u);
    g_ld64_u(c, 0x35508u);
    g_ld64_u(c, 0x115u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119ea04ull; f_10d49b0(c);
    g_lds_u(c, 0x18002a9u);
    c->x[9] = (uint64_t)(c->x[23] + (c->x[9] << 3));
    g_ld64_u(c, 0x536u);
    g_ld32_u(c, 0x1ac9u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_119ea5c; }
    g_ld64_u(c, 0x2c9u);
    g_ld64_u(c, 0xd29u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x119ea34u);
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x119ea48u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x119ea58ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006f5u);
L_119ea5c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6d908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119ea6cu);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_119eb08; }
    g_ld64_u(c, 0x268u);
    c->x[21] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x61eb5u);
    g_ld64_u(c, 0x2a1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119ea94u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    c->x[1] = (uint32_t)(0x15u);
    rt_blr(c, 8, 0x119eaa4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119eaacull; f_10d49c4(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[20] == 0) { goto L_119eb08; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x2a1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119eac8u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d16u);
    c->x[30] = 0x119eadcull; f_19935a8(c);
    fp_fromint_d(c, 0, (uint32_t)c->x[20], 32, 0, 0);
    c->x[1] = (uint32_t)(0x15u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x119eaf0ull; f_1060014(c);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x119eafcull; f_1060148(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x119eb08u);
L_119eb08:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_119eb20(Cpu *c) {
    FN_ENTER(0x119eb20ull);
L_119eb20:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x64503u);
    c->x[2] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    TAIL_CALL(rt_br(c, 3));
}
void f_119eb34(Cpu *c) {
    FN_ENTER(0x119eb34ull);
L_119eb34:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_119eb5c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x31108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119eb5cu);
L_119eb5c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x64503u);
    c->x[2] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 3));
}
void f_119eb7c(Cpu *c) {
    FN_ENTER(0x119eb7cull);
L_119eb7c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x1a6008u);
    return;
}
void f_119eb88(Cpu *c) {
    FN_ENTER(0x119eb88ull);
L_119eb88:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_119ebb0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x31108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119ebb0u);
L_119ebb0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x64503u);
    c->x[2] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 3));
}
void f_119ebd0(Cpu *c) {
    FN_ENTER(0x119ebd0ull);
L_119ebd0:;
    g_ld32_u(c, 0x69c00u);
    return;
}
void f_119ebd8(Cpu *c) {
    FN_ENTER(0x119ebd8ull);
L_119ebd8:;
    g_st32_u(c, 0x69c01u);
    return;
}
void f_119ebe0(Cpu *c) {
    FN_ENTER(0x119ebe0ull);
L_119ebe0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x69908u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 8, 0x119ec00u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6d108u);
    c->x[19] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[19]);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x119ec14u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x119ec24ull; f_12d4688(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x69d08u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x119ec3cu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_119ec4c(Cpu *c) {
    FN_ENTER(0x119ec4cull);
L_119ec4c:;
    g_addi64(c, 0x807ffu);
    v_st_u(c, 0x10fe8u);
    g_st64_u(c, 0x27f7u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x64d08u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x119ec80u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119ed2c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x303e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x119ec98u);
    g_ld64_u(c, 0x1be0u);
    if (c->x[0] == 0) { goto L_119ed10; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x119ecacu);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_119ed10; }
    g_ldp64_d(c, 0xd7eb6u);
    if (c->x[21] == 0) { goto L_119eccc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x119ecccull; f_19936c8(c);
L_119eccc:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x54517u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x65509u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x119ece8u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 23, 0x119ecf4u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x119ed00ull; f_1993608(c);
    if (c->x[21] == 0) { goto L_119ed0c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x119ed0cull; f_1993698(c);
L_119ed0c:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_119edac; }
L_119ed10:;
    c->x[21] = (uint32_t)(0u | 0u);
L_119ed14:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_119ed20; }
    c->x[30] = 0x119ed20ull; f_1993698(c);
L_119ed20:;
    if ((uint32_t)c->x[21] == 0) { goto L_119ed2c; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_119ede4;
L_119ed2c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x303e8u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x303f6u);
    rt_blr(c, 9, 0x119ed44u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1ad08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x119ed54u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119edc0; }
    g_ld64_u(c, 0x1be8u);
    if (c->x[8] == 0) { goto L_119edc0; }
    g_ld64_u(c, 0x289u);
    g_ld64_u(c, 0x2f535u);
    g_ld64_u(c, 0x1fe0u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0x8117u);
    g_st64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_119ed84; }
    c->x[30] = 0x119ed84ull; f_19936c8(c);
L_119ed84:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x119ed90u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_119edb4; }
    c->x[30] = 0x119eda0ull; f_1993698(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_119edc0; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_119edd8;
L_119edac:;
    c->x[21] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_119ed14;
L_119edb4:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_119edc0; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_119edd8;
L_119edc0:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x119edd0ull; f_1054bac(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x82d7u);
L_119edd8:;
    g_ld64_u(c, 0x2e0u);
    if (c->x[0] == 0) { goto L_119ede4; }
    c->x[30] = 0x119ede4ull; f_1993698(c);
L_119ede4:;
    v_ld_u(c, 0x10fe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ld64_u(c, 0x27f7u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_119ee04(Cpu *c) {
    FN_ENTER(0x119ee04ull);
L_119ee04:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1ad08u);
    rt_blr(c, 8, 0x119ee18u);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_119ee28(Cpu *c) {
    FN_ENTER(0x119ee28ull);
L_119ee28:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    v_ld_u(c, 0x1ee60u);
    c->x[30] = 0x119ee48ull; f_12d461c(c);
    v_ld_u(c, 0x22e60u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x119ee54ull; f_12d461c(c);
    g_ld64_u(c, 0x2e73u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2915u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x119ee74ull; f_13ea64c(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x119ee80u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_119ee98(Cpu *c) {
    FN_ENTER(0x119ee98ull);
L_119ee98:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_119ef18; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x66d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119eec8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119ef18; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x11914u);
    g_ld64_r(c, 8, 0x25eaeb8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x119eee4ull; f_120a484(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x3e8u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x119eef8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_119ef04; }
    c->x[30] = 0x119ef04ull; f_1993698(c);
L_119ef04:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x68d08u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x119ef18u);
L_119ef18:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_119ef28(Cpu *c) {
    FN_ENTER(0x119ef28ull);
L_119ef28:;
    g_addi64(c, 0x707ffu);
    v_stp_p(c, 0x137d4bu);
    g_st64_u(c, 0x1bf7u);
    v_stp_p(c, 0x237d09u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6f908u);
    rt_blr(c, 8, 0x119ef58u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119ef68u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_119f000; }
    g_ld64_u(c, 0x2e74u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8d17u);
    g_stp64_d(c, 0x17fffu);
    c->x[8] = (uint64_t)(0x25ef000ull);
    v_ldp_p(c, 0x7b4d28u);
    v_ld_u(c, 0x22e6au);
    g_ld64_u(c, 0x35d08u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x30908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119efa0u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x119efacull; f_132e720(c);
    g_ld64_u(c, 0x9660u);
    v_bin_p(c, 0x3800bu | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x119efb8ull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x160u | ((uint32_t)FOP_SUB << 15));
    fp_imm_s(c, 3, 0x3f800000u);
    v_ld_u(c, 0x16c901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0xc04u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 5, 0x41800000u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 23, 0x119eff4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_119f000; }
    c->x[30] = 0x119f000ull; f_1993698(c);
L_119f000:;
    v_ldp_p(c, 0x237d09u);
    g_ld64_u(c, 0x1bf7u);
    v_ldp_p(c, 0x137d4bu);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_119f020(Cpu *c) {
    FN_ENTER(0x119f020ull);
L_119f020:;
    g_addi64(c, 0x807ffu);
    v_stp_p(c, 0x237d4bu);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    fp_imm_s(c, 0, 0x3f800000u);
    g_mov64(c, 0x13u);
    fp_cmp_p(c, 0x9u);
    if (COND_LE(c)) { goto L_119f080; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ef000ull);
    fp_imm_s(c, 1, 0x3f800000u);
    g_ld64_u(c, 0x8508u);
    g_ld64_u(c, 0x36129u);
    g_ld64_u(c, 0x121u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1cc920u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119f080u);
L_119f080:;
    fp_imm_s(c, 11, 0x3f000000u);
    fp_op_p(c, 0x2d20u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0xc0400000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x119f098ull; f_12d4654(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_119f298; }
    fp_fromint_s(c, 8, (uint32_t)c->x[0], 32, 0, 0);
    g_ld64_u(c, 0x268u);
    c->x[23] = (uint64_t)(0x25ee000ull);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0xe508u);
    g_ld64_u(c, 0x34ef7u);
    g_ld64_u(c, 0x2e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119f0c4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1ad08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119f0d4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119f190; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2e908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119f0e8u);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x85e98u);
    goto L_119f188;
L_119f0f4:;
    g_ldp64_d(c, 0x962d5u);
    if (c->x[22] == 0) { goto L_119f128; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x119f104ull; f_19936c8(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xe508u);
    g_ld64_u(c, 0x2e1u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x119f11cu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x119f124ull; f_1993698(c);
    goto L_119f140;
L_119f128:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xe508u);
    g_ld64_u(c, 0x2e1u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x119f140u);
L_119f140:;
    g_ld64_u(c, 0x708u);
    if (c->x[8] == 0) { goto L_119f158; }
L_119f148:;
    g_mov64(c, 0x118u);
    g_ld64_u(c, 0x308u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_119f148; }
    goto L_119f188;
L_119f158:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1e15fu);
    g_mov64(c, 0x138u);
    if (COND_EQ(c)) { goto L_119f188; }
L_119f170:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd18u);
    g_ld64_u(c, 0x30au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_119f170; }
L_119f188:;
    g_addsub_rs(c, 0x1d31fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_119f0f4; }
L_119f190:;
    g_ld64_u(c, 0x2e74u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1515u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3aad02u);
    g_addi64(c, 0x103e0u);
    v_ldp_p(c, 0x7b4c20u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x58a62u);
    fp_dp1_p(c, 0x1042u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x22e62u);
    c->x[30] = 0x119f1c4ull; f_13ea658(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x119f1d0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x119f1dcu);
    g_ld64_r(c, 8, 0x25ea1f0u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x3289u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_119f298; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119f208u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_119f298; }
    g_ld64_u(c, 0x2e75u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2a94u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x8d17u);
    g_stp64_d(c, 0x17fffu);
    v_ld_u(c, 0x22e6au);
    v_ldp_p(c, 0x7b4d28u);
    c->x[30] = 0x119f230ull; f_1288dbc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x30908u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119f244u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119f250ull; f_1288da4(c);
    g_mov64(c, 0x280u);
    fp_op_p(c, 0x2c0bu | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x119f25cull; f_1288dac(c);
    fp_imm_s(c, 1, 0x3f400000u);
    fp_op_p(c, 0x404u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 5, 0x41800000u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad63u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 23, 0x119f28cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_119f298; }
    c->x[30] = 0x119f298ull; f_1993698(c);
L_119f298:;
    v_ldp_p(c, 0x337d09u);
    v_ldp_p(c, 0x237d4bu);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_119f2b8(Cpu *c) {
    FN_ENTER(0x119f2b8ull);
L_119f2b8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x63508u);
    rt_blr(c, 8, 0x119f2d4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x66d08u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x119f2e8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119f300; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x119f2f4ull; f_10d4e2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119f300; }
    c->x[0] = (uint32_t)(0x11u);
    goto L_119f304;
L_119f300:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_119f304:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_119f310(Cpu *c) {
    FN_ENTER(0x119f310ull);
L_119f310:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x34675u);
    g_ld64_u(c, 0x34a74u);
    if (c->x[20] == 0) { goto L_119f344; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x119f344ull; f_19936c8(c);
L_119f344:;
    c->x[0] = (uint32_t)(0x48u);
    c->x[30] = 0x119f34cull; f_19935a8(c);
    c->x[23] = 0x1c9b3e0ull;
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x119f368ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x119f378ull; f_19935f8(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6b108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119f388u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x119f398ull; f_1055a30(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x119f3a0ull; f_19935a8(c);
    g_ld64_r(c, 9, 0x25ef6c8u);
    g_mov64(c, 0x8u);
    g_stp64_d(c, 0x522dfu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x123e9u);
    g_st64_u(c, 0x34676u);
    g_ld64_u(c, 0x34a60u);
    g_st64_u(c, 0x34a68u);
    if (c->x[0] == 0) { goto L_119f3cc; }
    c->x[30] = 0x119f3ccull; f_1993698(c);
L_119f3cc:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x119f3d4ull; f_1993608(c);
    g_ld64_u(c, 0x34676u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x6117u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1f909u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x119f3f4u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 23, 0x119f400u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x119f408ull; f_1993608(c);
    if (c->x[21] == 0) { goto L_119f4d8; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5908u);
    g_addi64(c, 0x658276u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x119f424u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x119f434u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x34660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x119f448u);
    g_addsub_rs(c, 0x15c1fu);
    g_csel(c, 0x1dc19u);
    g_addsub_is(c, 0x2b3fu);
    if (COND_LT(c)) { goto L_119f4c4; }
    c->x[23] = (uint32_t)(0u | 0u);
L_119f45c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 9, 0x119f474u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_119f4ac; }
    g_ld64_u(c, 0x34678u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x291au);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x119f490ull; f_1226de4(c);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 26, 0x119f4a0u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_119f4ac; }
    c->x[30] = 0x119f4acull; f_1993698(c);
L_119f4ac:;
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_119f4b8; }
    c->x[30] = 0x119f4b8ull; f_1993698(c);
L_119f4b8:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x166ffu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_119f45c; }
L_119f4c4:;
    if (c->x[20] == 0) { goto L_119f4dc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x119f4d0ull; f_1993698(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_119f4dc;
L_119f4d8:;
    g_addi64(c, 0x658276u);
L_119f4dc:;
    g_ld64_u(c, 0x34660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x119f4f0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6b908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119f500u);
    if (c->x[20] == 0) { goto L_119f50c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x119f50cull; f_1993698(c);
L_119f50c:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_119f528(Cpu *c) {
    FN_ENTER(0x119f528ull);
L_119f528:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_119f5d8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x34660u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x69514u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x103e8u);
    rt_blr(c, 9, 0x119f568u);
    g_ld64_u(c, 0xbe8u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x119f57cu);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_119f588; }
    c->x[30] = 0x119f588ull; f_1993698(c);
L_119f588:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x63508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119f598u);
    c->x[30] = 0x119f59cull; f_10d4f04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119f5d8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x34660u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x68514u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x119f5c0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x119f5ccu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_119f5d8; }
    c->x[30] = 0x119f5d8ull; f_1993698(c);
L_119f5d8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_119f5e8(Cpu *c) {
    FN_ENTER(0x119f5e8ull);
L_119f5e8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x67108u);
    rt_blr(c, 8, 0x119f608u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6c908u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119f61cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6b908u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119f630u);
    g_ld32_u(c, 0x13268u);
    g_addsub_is(c, 0x2a91fu);
    if (COND_LT(c)) { goto L_119f6ec; }
    g_ld64_r(c, 8, 0x25ef6d0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { goto L_119f668; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x67108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119f660u);
    g_addsub_rs(c, 0x182bfu);
    if (COND_NE(c)) { goto L_119f680; }
L_119f668:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x67108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119f678u);
    g_addsub_rs(c, 0x182bfu);
    if (COND_EQ(c)) { goto L_119f6a4; }
L_119f680:;
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ef000ull);
    fp_imm_s(c, 0, 0x3f000000u);
    fp_imm_s(c, 1, 0x3f800000u);
    g_ld64_u(c, 0x8508u);
    g_ld64_u(c, 0x36d29u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119f6a4u);
L_119f6a4:;
    if (((c->x[20] >> 0) & 1) != 0) { goto L_119f6ec; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6c908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119f6b8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119f6ec; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8502u);
    g_ld64_r(c, 8, 0x25ef6e0u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    fp_imm_s(c, 0, 0x3f000000u);
    g_ldp64_d(c, 0x57e74u);
    fp_imm_s(c, 1, 0x3f800000u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 2));
L_119f6ec:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_119f6fc(Cpu *c) {
    FN_ENTER(0x119f6fcull);
L_119f6fc:;
    g_addi64(c, 0x658400u);
    TAIL_CALL(f_119f5e8(c));
}
void f_119f704(Cpu *c) {
    FN_ENTER(0x119f704ull);
L_119f704:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6a508u);
    rt_blr(c, 8, 0x119f720u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1054f50(c));
}
void f_119f730(Cpu *c) {
    FN_ENTER(0x119f730ull);
L_119f730:;
    g_addi64(c, 0x707ffu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x36u);
    g_ld64_u(c, 0x2c14u);
    g_ld64_u(c, 0x2c0u);
    g_st64_u(c, 0x3e0u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x6c8u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x7e8u);
    if (c->x[8] == 0) { goto L_119f780; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x119f77cull; f_19936c8(c);
    g_ld64_u(c, 0x2c0u);
L_119f780:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29d08u);
    rt_blr(c, 8, 0x119f78cu);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x119f79cull; f_1000aa8(c);
    g_ld64_r(c, 8, 0x25ef678u);
    g_ld64_u(c, 0x103u);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x119f7bcull; f_1242dc4(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_119f7cc; }
    c->x[30] = 0x119f7ccull; f_1993698(c);
L_119f7cc:;
    g_ldp64_d(c, 0x1551au);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_EQ(c)) { goto L_119f864; }
    g_ld64_r(c, 8, 0x25ec558u);
    v_ld_u(c, 0xd09u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
L_119f7ec:;
    g_ldp64_d(c, 0x16b19u);
    if (c->x[24] == 0) { goto L_119f7fc; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x119f7fcull; f_19936c8(c);
L_119f7fc:;
    g_ld64_u(c, 0x2c8u);
    v_ldp_p(c, 0x7b2020u);
    v_ld_u(c, 0x22d02u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x119f810ull; f_11959c8(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0x928u);
    if (COND_PL(c)) { goto L_119f840; }
    if (c->x[24] == 0) { goto L_119f828; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x119f828ull; f_19936c8(c);
L_119f828:;
    if (c->x[20] == 0) { goto L_119f834; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x119f834ull; f_1993698(c);
L_119f834:;
    v_bin_p(c, 0x3a109u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x337u);
    g_mov64(c, 0x314u);
L_119f840:;
    if (c->x[24] == 0) { goto L_119f84c; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x119f84cull; f_1993698(c);
L_119f84c:;
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x1035au);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_119f7ec; }
    g_ld64_u(c, 0x2b6u);
    goto L_119f870;
L_119f864:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x356u);
L_119f870:;
    if (c->x[22] == 0) { goto L_119f8ac; }
    g_addsub_rs(c, 0x1db5fu);
    if (COND_EQ(c)) { goto L_119f8a4; }
L_119f87c:;
    g_addi64(c, 0x10748u);
    g_st64_u(c, 0x6a8u);
    g_ldst_s(c, 0x1f81f40u);
    if (c->x[0] == 0) { goto L_119f894; }
    c->x[30] = 0x119f890ull; f_1993698(c);
    g_ld64_u(c, 0x6a8u);
L_119f894:;
    g_addsub_rs(c, 0x1d91fu);
    g_mov64(c, 0x11au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_119f87c; }
    g_ld64_u(c, 0x2b6u);
L_119f8a4:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x119f8acull; f_19935d8(c);
L_119f8ac:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x119f8b4ull; f_19935d8(c);
    if (c->x[23] == 0) { goto L_119f8ec; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    g_mov64(c, 0x2e0u);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x37442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x119f8d4ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_119f8ec; }
    g_stp64_d(c, 0x14e80u);
    if (c->x[20] == 0) { goto L_119f8fc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x119f8e8ull; f_19936c8(c);
    goto L_119f8f4;
L_119f8ec:;
    g_stp64_d(c, 0x14fffu);
    if (c->x[20] == 0) { goto L_119f8fc; }
L_119f8f4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x119f8fcull; f_1993698(c);
L_119f8fc:;
    v_ldp_p(c, 0x137d09u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_119f91c(Cpu *c) {
    FN_ENTER(0x119f91cull);
L_119f91c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x34129u);
    g_ld64_u(c, 0x121u);
    rt_blr(c, 8, 0x119f93cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1501u);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(rt_br(c, 1));
}
void f_119f94c(Cpu *c) {
    FN_ENTER(0x119f94cull);
L_119f94c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6f908u);
    rt_blr(c, 8, 0x119f968u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x63508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119f978u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_10d4e1c(c));
}
void f_119f984(Cpu *c) {
    FN_ENTER(0x119f984ull);
L_119f984:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6f908u);
    rt_blr(c, 8, 0x119f9a0u);
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x119f9acull; f_132e6a0(c);
    if ((uint32_t)c->x[0] != 0) { goto L_119f9c0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x71108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119f9c0u);
L_119f9c0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x63508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119f9d0u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_10d4e14(c));
}
void f_119f9dc(Cpu *c) {
    FN_ENTER(0x119f9dcull);
L_119f9dc:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x64102u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    TAIL_CALL(rt_br(c, 2));
}
void f_119f9ec(Cpu *c) {
    FN_ENTER(0x119f9ecull);
L_119f9ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6f908u);
    rt_blr(c, 8, 0x119fa08u);
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0xau);
    c->x[30] = 0x119fa14ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] != 0) { goto L_119fa3c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x45d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119fa28u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_119fa3c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x71108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119fa3cu);
L_119fa3c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x63508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119fa4cu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_10d4e0c(c));
}
void f_119fa58(Cpu *c) {
    FN_ENTER(0x119fa58ull);
L_119fa58:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6f908u);
    rt_blr(c, 8, 0x119fa74u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x71108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119fa84u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x63508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119fa94u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x119fa9cull; f_10d4e8c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119faa8; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_119facc;
L_119faa8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x119fab0ull; f_10d4e5c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119fac0; }
    g_ld64_r(c, 8, 0x25ef6f0u);
    goto L_119fac8;
L_119fac0:;
    g_ld64_r(c, 8, 0x25ef6f8u);
L_119fac8:;
    g_ld64_u(c, 0x100u);
L_119facc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_119fad8(Cpu *c) {
    FN_ENTER(0x119fad8ull);
L_119fad8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x9680u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x119faf4ull; f_132e6a0(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x63508u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x119fb08u);
    g_ld64_r(c, 8, 0x25ed628u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_119fb3c; }
    g_ld64_r(c, 8, 0x25ed608u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_119fb4c; }
    g_ld64_r(c, 8, 0x25ea330u);
    goto L_119fb44;
L_119fb3c:;
    g_ld64_r(c, 8, 0x25ea320u);
L_119fb44:;
    g_ld64_u(c, 0x100u);
    goto L_119fb60;
L_119fb4c:;
    g_ld64_r(c, 8, 0x25eb700u);
    g_ld64_u(c, 0x108u);
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x823e0u);
L_119fb60:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_119fb6c(Cpu *c) {
    FN_ENTER(0x119fb6cull);
L_119fb6c:;
    g_addi64(c, 0x607ffu);
    v_st_u(c, 0x4fe8u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x55u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1ed08u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x119fba4u);
    g_ld64_u(c, 0x2e77u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1518u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x119fbbcull; f_13ea874(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 24, 0x119fbd0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x119fbdcu);
    g_ld64_r(c, 8, 0x25eaf80u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_119fc00; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1ed08u);
    rt_blr(c, 8, 0x119fbfcu);
    g_mov64(c, 0x14u);
L_119fc00:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x119fc08ull; f_13cedc4(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x119fc14u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x119fc20u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_119fd94; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x63508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119fc34u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1ad08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119fc48u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119fc58; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x119fc54ull; f_10d4e5c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_119fc80; }
L_119fc58:;
    g_ld64_r(c, 8, 0x25eec20u);
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8536u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_119fd58; }
    g_ld64_r(c, 8, 0x25ef700u);
    goto L_119fd60;
L_119fc80:;
    g_ld32_u(c, 0x6c66au);
    c->x[9] = (uint32_t)(0x55550000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x5556u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[9] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    g_st32_u(c, 0x6c668u);
    g_addsub_is(c, 0xa95fu);
    if (COND_LT(c)) { goto L_119fd48; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[9] << 1));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_119fd48; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8517u);
    g_ld64_r(c, 8, 0x25ef708u);
    g_ld64_u(c, 0x116u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119fcd4ull; f_1288da4(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1a6901u);
    g_mov64(c, 0x280u);
    fp_op_p(c, 0x408u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x119fce8ull; f_1288dac(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 23, 0x119fcfcu);
    g_ld64_r(c, 8, 0x25ed5a8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { goto L_119fd94; }
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0xau);
    c->x[30] = 0x119fd1cull; f_132e6a0(c);
    if ((uint32_t)c->x[0] != 0) { goto L_119fd94; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8516u);
    g_ld64_r(c, 8, 0x25ef710u);
    g_ld64_u(c, 0x115u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119fd3cull; f_1288da4(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1ee901u);
    goto L_119fd74;
L_119fd48:;
    g_addsub_is(c, 0xa91fu);
    if (COND_GT(c)) { goto L_119fd94; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8516u);
L_119fd58:;
    g_ld64_r(c, 8, 0x25ef718u);
L_119fd60:;
    g_ld64_u(c, 0x115u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x119fd6cull; f_1288da4(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1a6901u);
L_119fd74:;
    g_mov64(c, 0x280u);
    fp_op_p(c, 0x408u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x119fd80ull; f_1288dac(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 22, 0x119fd94u);
L_119fd94:;
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_119fdb0(Cpu *c) {
    FN_ENTER(0x119fdb0ull);
L_119fdb0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x119fdc4ull; f_12be87c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x43508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119fdd4u);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x34129u);
    g_ld64_u(c, 0x121u);
    rt_blr(c, 8, 0x119fdecu);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x75929u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119fe08u);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3acd20u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x119fe1cu);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x1c529u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119fe38u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1101u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    g_ldp64_d(c, 0x57fddu);
    v_ld_u(c, 0x3aed00u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
}
void f_119fe54(Cpu *c) {
    FN_ENTER(0x119fe54ull);
L_119fe54:;
    c->x[0] = (uint32_t)(0u | 0x6u);
    return;
}
void f_119fe5c(Cpu *c) {
    FN_ENTER(0x119fe5cull);
L_119fe5c:;
    c->x[0] = (uint32_t)(0x64u);
    return;
}
void f_119fe64(Cpu *c) {
    FN_ENTER(0x119fe64ull);
L_119fe64:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x17c900u);
    return;
}
void f_119fe70(Cpu *c) {
    FN_ENTER(0x119fe70ull);
L_119fe70:;
    c->x[0] = (uint32_t)(0x190u);
    return;
}
void f_119fe78(Cpu *c) {
    FN_ENTER(0x119fe78ull);
L_119fe78:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x63508u);
    rt_blr(c, 8, 0x119fe94u);
    g_ld64_r(c, 8, 0x25ed5a8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_119fed0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x67108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x119feb8u);
    g_ld64_r(c, 8, 0x25ef6d0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x207fe0u);
    goto L_119fed4;
L_119fed0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_119fed4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_119fee0(Cpu *c) {
    FN_ENTER(0x119fee0ull);
L_119fee0:;
    c->x[1] = 0x1c8c1a0ull;
    g_addi64(c, 0x6c8000u);
    TAIL_CALL(f_1993748(c));
}
